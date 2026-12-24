// Copyright 2026 Gem5 x CVA6 Project
// AXI4 slave (64 bit, ATOPs, exclusive accesses) in front of l2_core for the four CVA6 cores. Every
// burst lies in one 16-byte L1 line: one L2 request per burst. The core number is the crossbar port
// in the ID MSBs; one read and one write (or AMO) per core can be outstanding (crossbar setting).
//   write   sent with its data in the grant cycle, B after the acknowledge of the L2
//   AMO     L2 read, then L2 write. The operand of the L2 read is kept up to date with every write
//           that the L2 takes in between, so the read-modify-write is atomic without a lock.
//   LR/SC   one reservation (8 bytes) per core, set when the L2 takes the read, cleared when it
//           takes a write to these bytes; a failed SC does not reach the L2
// Same cycle behaviour as cva6_real/rtl/axi_l2_frontend.sv.

module l2_axi_slave
    import l2_syn_pkg::*;
#(
    parameter int unsigned ID_W   = 7,
    parameter int unsigned PORT_W = 2             // ID bits added by the crossbar
) (
    input  logic                  clk_i,
    input  logic                  rst_ni,
    // AXI
    input  logic                  aw_valid_i,
    output logic                  aw_ready_o,
    input  logic [ID_W-1:0]       aw_id_i,
    input  logic [63:0]           aw_addr_i,
    input  logic [7:0]            aw_len_i,
    input  logic [2:0]            aw_size_i,
    input  logic [1:0]            aw_burst_i,
    input  logic                  aw_lock_i,
    input  logic [5:0]            aw_atop_i,
    input  logic                  w_valid_i,
    output logic                  w_ready_o,
    input  logic [63:0]           w_data_i,
    input  logic [7:0]            w_strb_i,
    input  logic                  w_last_i,
    output logic                  b_valid_o,
    input  logic                  b_ready_i,
    output logic [ID_W-1:0]       b_id_o,
    output logic [1:0]            b_resp_o,
    input  logic                  ar_valid_i,
    output logic                  ar_ready_o,
    input  logic [ID_W-1:0]       ar_id_i,
    input  logic [63:0]           ar_addr_i,
    input  logic [7:0]            ar_len_i,
    input  logic [2:0]            ar_size_i,
    input  logic [1:0]            ar_burst_i,
    input  logic                  ar_lock_i,
    output logic                  r_valid_o,
    input  logic                  r_ready_i,
    output logic [ID_W-1:0]       r_id_o,
    output logic [63:0]           r_data_o,
    output logic [1:0]            r_resp_o,
    output logic                  r_last_o,
    // l2_core
    output logic                  req_cand_o,
    input  logic                  req_gnt_i,
    output logic [CORE_W-1:0]     req_core_o,
    output logic                  req_write_o,
    output logic [PADDR_W-1:0]    req_addr_o,
    output logic [REQ_W-1:0]      s1_wdata_o,
    output logic [REQ_W/8-1:0]    s1_be_o,
    input  logic [N_CORES-1:0]    resp_valid_i,
    input  logic [N_CORES-1:0][REQ_W-1:0] resp_data_i,
    input  logic [N_CORES-1:0]    core_busy_i
);
    localparam logic [1:0] RESP_OKAY = 2'b00, RESP_EXOKAY = 2'b01, BURST_WRAP = 2'b10;
    localparam logic [5:0] ATOP_SWAP = 6'b110000;
    localparam int unsigned ATOP_R   = 5;         // the AMO returns the old value on R

    function automatic logic [63:0] amo_ext(input logic [63:0] d, input logic word, input logic hi);
        return !word ? d : hi ? 64'($signed(d[63:32])) : 64'($signed(d[31:0]));
    endfunction

    typedef enum logic [1:0] {R_IDLE, R_REQ, R_WAIT, R_DATA} rd_state_e;
    typedef enum logic [2:0] {W_IDLE, W_FILL, W_AREQ, W_AWAIT, W_REQ, W_WAIT, W_RESP} wr_state_e;

    rd_state_e [N_CORES-1:0]            rd_st_q;
    wr_state_e [N_CORES-1:0]            wr_st_q;
    logic [N_CORES-1:0][ID_W-1:0]       rd_id_q, wr_id_q;
    logic [N_CORES-1:0][PADDR_W-1:0]    rd_addr_q, wr_addr_q;
    logic [N_CORES-1:0]                 rd_len_q, rd_lock_q, wr_lock_q, wr_word_q;
    logic [N_CORES-1:0][5:0]            wr_atop_q;
    logic [N_CORES-1:0][1:0][63:0]      rd_buf_q, wr_buf_q;
    logic [N_CORES-1:0][1:0][7:0]       wr_be_q;
    logic [N_CORES-1:0]                 wr_exok_q, b_pend_q, amo_r_pend_q;
    logic [N_CORES-1:0]                 resv_v_q;
    logic [N_CORES-1:0][PADDR_W-4:0]    resv_a_q;                 // 8-byte word
    logic [N_CORES-1:0]                 pend_wr_q, last_wr_q;     // last request was a write / AMO
    // AMO operand from memory: amo_old_q after the L2 read, before that the bytes written since
    logic [N_CORES-1:0][63:0]           amo_old_q;
    logic [N_CORES-1:0][7:0]            amo_new_be_q;

    wire [CORE_W-1:0] ar_c = CORE_W'(ar_id_i[ID_W-1 -: PORT_W]);
    wire [CORE_W-1:0] aw_c = CORE_W'(aw_id_i[ID_W-1 -: PORT_W]);
    logic              w_act_q, w_beat_q;
    logic [CORE_W-1:0] w_core_q;
    wire   w_word     = wr_addr_q[w_core_q][3] ^ w_beat_q;
    assign ar_ready_o = (rd_st_q[ar_c] == R_IDLE);
    assign w_ready_o  = w_act_q;
    assign aw_ready_o = (wr_st_q[aw_c] == W_IDLE) && (!w_act_q || (w_valid_i && w_last_i));

    // ------------------------------------------------------------------------------------------
    // One L2 request per cycle: round robin over the cores, read / write alternate
    // ------------------------------------------------------------------------------------------
    logic [CORE_W-1:0]  rr_q, core;
    logic [N_CORES-1:0] want_rd, want_wr, sc_ok, pick_wr, req_all;
    logic               cand;
    always_comb begin
        for (int c = 0; c < N_CORES; c++) begin
            sc_ok[c]   = resv_v_q[c] && (resv_a_q[c] == wr_addr_q[c][PADDR_W-1:3]);
            want_rd[c] = (rd_st_q[c] == R_REQ);
            want_wr[c] = (wr_st_q[c] == W_AREQ) ||
                         ((wr_st_q[c] == W_REQ) && (!wr_lock_q[c] || sc_ok[c]));
            pick_wr[c] = want_wr[c] && !(want_rd[c] && last_wr_q[c]);
        end
        req_all = (want_rd | want_wr) & ~core_busy_i;
        cand    = |req_all;
        core    = enc4(rr4(req_all, rr_q));
    end
    wire   gnt_write    = pick_wr[core] && (wr_st_q[core] == W_REQ);
    assign req_cand_o   = cand;
    assign req_core_o   = core;
    assign req_write_o  = gnt_write;
    assign req_addr_o   = pick_wr[core] ? wr_addr_q[core] : rd_addr_q[core];

    // ------------------------------------------------------------------------------------------
    // Cycle after the grant (S1 of l2_core): write data, result of an AMO
    // ------------------------------------------------------------------------------------------
    logic               s1_new_q, s1_amo_q, s1_word_q;
    logic [5:0]         s1_atop_q;
    logic [PADDR_W-1:3] s1_waddr_q;                               // first 8-byte word written
    logic [63:0]        s1_a_q, s1_b_q;                           // operands, words sign-extended
    logic [1:0][63:0]   s1_buf_q;
    logic [1:0][7:0]    s1_be_q;
    logic               amo_sub, amo_lt, amo_pick_a;
    logic [64:0]        amo_sum;
    logic [63:0]        amo_res;
    always_comb begin
        // one adder: a + b, or a - b for the four comparisons
        amo_sub    = s1_atop_q[2];
        amo_sum    = {1'b0, s1_a_q} + {1'b0, s1_b_q ^ {64{amo_sub}}} + 65'(amo_sub);
        // a < b: borrow for unsigned, signs first for signed (a word keeps its order when extended)
        amo_lt     = ((s1_a_q[63] ^ s1_b_q[63]) && !s1_atop_q[1]) ? s1_a_q[63] : !amo_sum[64];
        amo_pick_a = amo_lt ^ !s1_atop_q[0];                      // MIN takes a if a < b, MAX if not
        case (s1_atop_q[2:0])
            3'b000:  amo_res = amo_sum[63:0];                     // ADD
            3'b001:  amo_res = s1_a_q & ~s1_b_q;                  // CLR
            3'b010:  amo_res = s1_a_q ^ s1_b_q;                   // EOR
            3'b011:  amo_res = s1_a_q | s1_b_q;                   // SET
            default: amo_res = amo_pick_a ? s1_a_q : s1_b_q;      // SMAX, SMIN, UMAX, UMIN
        endcase
        if (s1_atop_q[4]) amo_res = s1_b_q;                       // swap
        if (s1_word_q)    amo_res[63:32] = amo_res[31:0];
        s1_wdata_o = s1_buf_q;
        for (int i = 0; i < 2; i++)
            if (s1_amo_q && (s1_waddr_q[3] == 1'(i))) s1_wdata_o[i*64 +: 64] = amo_res;
        s1_be_o    = s1_be_q;
    end

    // Bytes that the write in S1 puts into the word of a running AMO of core c (between its L2 read
    // and its L2 write), and the operand with them
    logic [N_CORES-1:0][7:0]  fw_be;
    logic [N_CORES-1:0][63:0] amo_cur;
    always_comb begin
        for (int c = 0; c < N_CORES; c++) begin
            fw_be[c] = (s1_new_q && ((wr_st_q[c] == W_AWAIT) || (wr_st_q[c] == W_REQ)) &&
                        (s1_waddr_q[PADDR_W-1:4] == wr_addr_q[c][PADDR_W-1:4])) ?
                       s1_be_q[wr_addr_q[c][3]] : 8'd0;
            for (int b = 0; b < 8; b++)
                amo_cur[c][b*8 +: 8] = fw_be[c][b] ? s1_wdata_o[(32'(wr_addr_q[c][3]) * 8 + b) * 8 +: 8]
                                                   : amo_old_q[c][b*8 +: 8];
        end
    end

    // ------------------------------------------------------------------------------------------
    // R: 4 reads + 4 AMO results, B: 4 writes; a chosen burst keeps the channel
    // ------------------------------------------------------------------------------------------
    logic [7:0]        r_src;
    logic              r_any, r_lock_q, r_beat_q, r_excl, r_len, b_any, b_lock_q, b_excl;
    logic [2:0]        r_rr_q, r_sel;
    logic [7:0]        r_one, r_one_q;
    logic [3:0]        b_one, b_one_q;
    logic [CORE_W-1:0] r_c, b_sel, b_rr_q;
    always_comb begin
        for (int c = 0; c < N_CORES; c++) begin
            r_src[c]     = (rd_st_q[c] == R_DATA);
            r_src[c + 4] = amo_r_pend_q[c];
        end
        r_any = r_lock_q || (r_src != '0);
        r_one = r_lock_q ? r_one_q : rr8(r_src, r_rr_q);
        r_sel = {r_one[7:4] != '0, enc4(r_one[7:4] | r_one[3:0])};
        b_any = b_lock_q || (b_pend_q != '0);
        b_one = b_lock_q ? b_one_q : rr4(b_pend_q, b_rr_q);
        b_sel = enc4(b_one);
        // AND-OR multiplexers on the one-hot choice
        r_id_o   = '0;
        r_data_o = '0;
        r_excl   = 1'b0;
        r_len    = 1'b0;
        b_id_o   = '0;
        b_excl   = 1'b0;
        for (int c = 0; c < N_CORES; c++) begin
            // two beats: from the addressed word, INCR and WRAP are the same inside 16 bytes
            r_id_o   = r_id_o   | ({ID_W{r_one[c]}} & rd_id_q[c]) | ({ID_W{r_one[c+4]}} & wr_id_q[c]);
            r_data_o = r_data_o | ({64{r_one[c] && (rd_addr_q[c][3] == r_beat_q)}} & rd_buf_q[c][0])
                                | ({64{r_one[c] && (rd_addr_q[c][3] != r_beat_q)}} & rd_buf_q[c][1])
                                | ({64{r_one[c+4]}} & amo_old_q[c]);
            r_excl   = r_excl   | (r_one[c] && rd_lock_q[c]);
            r_len    = r_len    | (r_one[c] && rd_len_q[c]);
            b_id_o   = b_id_o   | ({ID_W{b_one[c]}} & wr_id_q[c]);
            b_excl   = b_excl   | (b_one[c] && wr_exok_q[c]);
        end
    end
    assign r_c       = r_sel[1:0];
    assign r_valid_o = r_any;
    assign r_resp_o  = r_excl ? RESP_EXOKAY : RESP_OKAY;
    assign r_last_o  = (r_beat_q == r_len);                       // an AMO result has one beat
    assign b_valid_o = b_any;
    assign b_resp_o  = b_excl ? RESP_EXOKAY : RESP_OKAY;

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            for (int c = 0; c < N_CORES; c++) begin
                rd_st_q[c] <= R_IDLE;
                wr_st_q[c] <= W_IDLE;
            end
            wr_exok_q    <= '0;
            b_pend_q     <= '0;
            amo_r_pend_q <= '0;
            resv_v_q     <= '0;
            pend_wr_q    <= '0;
            last_wr_q    <= '0;
            w_act_q      <= 1'b0;
            w_beat_q     <= 1'b0;
            w_core_q     <= '0;
            rr_q         <= '0;
            r_lock_q     <= 1'b0;
            r_one_q      <= '0;
            r_rr_q       <= '0;
            r_beat_q     <= 1'b0;
            b_lock_q     <= 1'b0;
            b_one_q      <= '0;
            b_rr_q       <= '0;
            s1_new_q     <= 1'b0;
        end else begin
            // answers of the L2
            for (int c = 0; c < N_CORES; c++) begin
                if (resp_valid_i[c] && !pend_wr_q[c]) rd_st_q[c] <= R_DATA;
                if (resp_valid_i[c] && pend_wr_q[c]) begin
                    if (wr_st_q[c] == W_AWAIT) wr_st_q[c] <= W_REQ;
                    if (wr_st_q[c] == W_WAIT) begin
                        wr_st_q[c]      <= W_RESP;
                        b_pend_q[c]     <= 1'b1;
                        amo_r_pend_q[c] <= wr_atop_q[c][ATOP_R];
                    end
                end
                // failed SC: answer without an L2 access
                if ((wr_st_q[c] == W_REQ) && wr_lock_q[c] && !sc_ok[c]) begin
                    wr_st_q[c]   <= W_RESP;
                    b_pend_q[c]  <= 1'b1;
                    wr_exok_q[c] <= 1'b0;
                end
                if ((wr_st_q[c] == W_RESP) && !b_pend_q[c] && !amo_r_pend_q[c]) wr_st_q[c] <= W_IDLE;
            end

            // grant
            s1_new_q <= req_gnt_i && gnt_write;
            if (req_gnt_i) begin
                rr_q            <= core + 1'b1;
                last_wr_q[core] <= pick_wr[core];
                pend_wr_q[core] <= pick_wr[core];
                if (!pick_wr[core]) begin
                    rd_st_q[core] <= R_WAIT;
                    if (rd_lock_q[core]) resv_v_q[core] <= 1'b1;
                end else if (wr_st_q[core] == W_AREQ) begin
                    wr_st_q[core] <= W_AWAIT;
                end else begin
                    wr_st_q[core]   <= W_WAIT;
                    wr_exok_q[core] <= wr_lock_q[core];
                    for (int c = 0; c < N_CORES; c++)
                        if ((resv_a_q[c][PADDR_W-4:1] == wr_addr_q[core][PADDR_W-1:4]) &&
                            (wr_be_q[core][resv_a_q[c][0]] != 8'd0)) resv_v_q[c] <= 1'b0;
                end
            end

            // W beats, then AW (a new burst can start in the cycle of the last beat)
            if (w_act_q && w_valid_i) begin
                w_beat_q <= !w_last_i;
                if (w_last_i) begin
                    w_act_q           <= 1'b0;
                    wr_st_q[w_core_q] <= (wr_atop_q[w_core_q] != 6'd0) ? W_AREQ : W_REQ;
                end
            end
            if (aw_valid_i && aw_ready_o) begin
                wr_st_q[aw_c] <= W_FILL;
                w_act_q       <= 1'b1;
                w_core_q      <= aw_c;
                w_beat_q      <= 1'b0;
            end
            if (ar_valid_i && ar_ready_o) rd_st_q[ar_c] <= R_REQ;

            // R and B
            if (r_any) begin
                r_lock_q <= !(r_ready_i && r_last_o);
                r_one_q  <= r_one;
                if (r_ready_i) begin
                    r_beat_q <= !r_last_o;
                    if (r_last_o) begin
                        r_rr_q <= r_sel + 3'd1;
                        if (r_sel[2]) amo_r_pend_q[r_c] <= 1'b0;
                        else          rd_st_q[r_c]      <= R_IDLE;
                    end
                end
            end
            if (b_any) begin
                b_lock_q <= !b_ready_i;
                b_one_q  <= b_one;
                if (b_ready_i) begin
                    b_rr_q          <= b_sel + 1'b1;
                    b_pend_q[b_sel] <= 1'b0;
                end
            end
        end
    end

    // Registers without reset, each written before it is used
    always_ff @(posedge clk_i) begin
        if (ar_valid_i && ar_ready_o) begin
            rd_id_q[ar_c]   <= ar_id_i;
            rd_addr_q[ar_c] <= ar_addr_i[PADDR_W-1:0];
            rd_len_q[ar_c]  <= ar_len_i[0];
            rd_lock_q[ar_c] <= ar_lock_i;
        end
        if (w_act_q && w_valid_i) begin
            wr_buf_q[w_core_q][w_word] <= w_data_i;
            wr_be_q[w_core_q][w_word]  <= w_strb_i;
        end
        if (aw_valid_i && aw_ready_o) begin
            wr_id_q[aw_c]   <= aw_id_i;
            wr_addr_q[aw_c] <= aw_addr_i[PADDR_W-1:0];
            wr_word_q[aw_c] <= (aw_size_i == 3'd2);
            wr_lock_q[aw_c] <= aw_lock_i;
            wr_atop_q[aw_c] <= aw_atop_i;
            wr_be_q[aw_c]   <= '0;
        end
        if (req_gnt_i && !pick_wr[core] && rd_lock_q[core]) resv_a_q[core] <= rd_addr_q[core][PADDR_W-1:3];

        for (int c = 0; c < N_CORES; c++) begin
            if (resp_valid_i[c] && !pend_wr_q[c]) rd_buf_q[c] <= resp_data_i[c];
            // AMO operand: collect the bytes written after the L2 took the read, put them over its
            // answer, and go on until the L2 takes the write
            if (req_gnt_i && (core == CORE_W'(c)) && (wr_st_q[c] == W_AREQ) && pick_wr[c]) begin
                amo_new_be_q[c] <= 8'd0;
            end else begin
                for (int b = 0; b < 8; b++) begin
                    if (fw_be[c][b]) begin
                        amo_old_q[c][b*8 +: 8] <= amo_cur[c][b*8 +: 8];
                        amo_new_be_q[c][b]     <= 1'b1;
                    end else if (resp_valid_i[c] && (wr_st_q[c] == W_AWAIT) && !amo_new_be_q[c][b]) begin
                        amo_old_q[c][b*8 +: 8] <= resp_data_i[c][(32'(wr_addr_q[c][3]) * 8 + b) * 8 +: 8];
                    end
                end
            end
        end

        if (req_gnt_i) begin
            s1_amo_q   <= gnt_write && (wr_atop_q[core] != 6'd0);
            s1_atop_q  <= wr_atop_q[core];
            s1_word_q  <= wr_word_q[core];
            s1_waddr_q <= wr_addr_q[core][PADDR_W-1:3];
            s1_a_q     <= amo_ext(amo_cur[core], wr_word_q[core], wr_addr_q[core][2]);
            s1_b_q     <= amo_ext(wr_buf_q[core][wr_addr_q[core][3]], wr_word_q[core], wr_addr_q[core][2]);
            s1_buf_q   <= wr_buf_q[core];
            s1_be_q    <= wr_be_q[core];
        end
    end

`ifndef SYNTHESIS
    always_ff @(posedge clk_i) if (rst_ni) begin
        if (ar_valid_i && ar_ready_o && (ar_len_i > 8'd1 || ar_addr_i[63:PADDR_W] != '0 ||
            (ar_len_i == 8'd1 && (ar_size_i != 3'd3 || (ar_burst_i != BURST_WRAP && ar_addr_i[3])))))
            $fatal(1, "l2_axi_slave: unsupported AR (addr %h len %0d size %0d)", ar_addr_i, ar_len_i, ar_size_i);
        if (aw_valid_i && aw_ready_o && (aw_len_i > 8'd1 || aw_addr_i[63:PADDR_W] != '0 ||
            (aw_len_i == 8'd1 && (aw_size_i != 3'd3 || (aw_burst_i != BURST_WRAP && aw_addr_i[3]))) ||
            (aw_atop_i != 6'd0 && aw_atop_i[5:4] != 2'b10 && aw_atop_i != ATOP_SWAP)))
            $fatal(1, "l2_axi_slave: unsupported AW (addr %h len %0d size %0d atop %h)",
                   aw_addr_i, aw_len_i, aw_size_i, aw_atop_i);
    end
`endif
endmodule
