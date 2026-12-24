// Copyright 2026 Gem5 x CVA6 Project
// AXI4 slave in front of the shared L2: AXI bursts of the four CVA6 cores -> one L2 request per
// line, and the memory data of each request.
//
// The L2 RTL holds tags, state and timing only, so the data lives in the memory array of the top
// level (one 64-byte line per access). The L2 decides WHEN a response goes out:
//   read   data taken in the cycle the L2 answers (resp_valid_i), then R beats
//   write  committed in the cycle the L2 grants it, B after the L2 acknowledge
//   AMO    L2 read, then L2 write; read-modify-write in the grant cycle of the write (atomic)
//   LR/SC  one reservation (8 bytes) per core, cleared by any write to it; a failed SC does not
//          reach the L2
// One read and one write (or AMO) per core can be outstanding, which is what the crossbar allows
// (MaxMstTrans 1 as in ariane_testharness). The core number is the crossbar port in the ID MSBs.

module axi_l2_frontend
    import cva6_4core_l2_pkg::*;
#(
    parameter int unsigned AXI_ID_WIDTH = 7,
    parameter int unsigned PORT_ID_W    = 2        // ID bits added by the crossbar
) (
    input  logic                             clk_i,
    input  logic                             rst_ni,
    AXI_BUS.Slave                            slv,

    // L2 request: cand = a core wants the L2, gnt = the L2 takes it in this cycle
    output logic                             l2_cand_o,
    input  logic                             l2_gnt_i,
    output logic [1:0]                       l2_core_o,
    output logic                             l2_write_o,
    output logic [63:0]                      l2_addr_o,
    input  logic [NUM_CORES-1:0]             l2_busy_i,
    input  logic [NUM_CORES-1:0]             l2_resp_i,
    input  logic [5:0]                       l2_lat_i,     // > 1 only with L2_MODEL 0

    // Memory data, 64-byte lines
    output logic [NUM_CORES-1:0][57:0]       rd_line_o,
    input  logic [NUM_CORES-1:0][7:0][63:0]  rd_data_i,
    output logic                             wr_en_o,
    output logic [57:0]                      wr_line_o,
    output logic [7:0][63:0]                 wr_data_o,
    output logic [7:0][7:0]                  wr_be_o,
    input  logic [7:0][63:0]                 wr_old_i      // line wr_line_o before the write
);
    typedef enum logic [2:0] {R_IDLE, R_REQ, R_WAIT, R_LAT, R_DATA} rd_state_e;
    typedef enum logic [2:0] {W_IDLE, W_FILL, W_AREQ, W_AWAIT, W_ALAT, W_REQ, W_WAIT, W_RESP} wr_state_e;

    typedef struct packed {
        logic [AXI_ID_WIDTH-1:0] id;
        logic [63:0]             addr;
        logic [2:0]              len;
        logic                    wrap;
        logic [2:0]              size;
        logic                    lock;
        logic [5:0]              atop;
    } req_t;

    rd_state_e [NUM_CORES-1:0] rd_st_q;
    wr_state_e [NUM_CORES-1:0] wr_st_q;
    req_t      [NUM_CORES-1:0] rd_q, wr_q;
    logic [NUM_CORES-1:0][7:0][63:0] rd_buf_q, wr_buf_q;
    logic [NUM_CORES-1:0][7:0][7:0]  wr_be_q;
    logic [NUM_CORES-1:0][5:0] rd_lat_q, wr_lat_q;
    logic [NUM_CORES-1:0][63:0] amo_old_q;
    logic [NUM_CORES-1:0]      wr_exok_q, b_pend_q, amo_r_pend_q;
    logic [NUM_CORES-1:0]      resv_v_q;
    logic [NUM_CORES-1:0][60:0] resv_a_q;

    // 64-bit word inside the line of beat b
    function automatic logic [2:0] beat_word(input logic [2:0] first, input logic [2:0] len,
                                             input logic wrap, input logic [2:0] b);
        return wrap ? ((first & ~len) | ((first + b) & len)) : (first + b);
    endfunction

    // ---- AR, AW, W ----
    logic [PORT_ID_W-1:0] ar_port, aw_port;
    logic [1:0]           ar_c, aw_c;
    logic                 w_act_q;
    logic [1:0]           w_core_q;
    logic [2:0]           w_beat_q;
    assign ar_port = slv.ar_id[AXI_ID_WIDTH-1 -: PORT_ID_W];
    assign aw_port = slv.aw_id[AXI_ID_WIDTH-1 -: PORT_ID_W];
    assign ar_c    = ar_port[1:0];
    assign aw_c    = aw_port[1:0];
    assign slv.ar_ready = rd_st_q[ar_c] == R_IDLE;
    assign slv.w_ready  = w_act_q;
    assign slv.aw_ready = (wr_st_q[aw_c] == W_IDLE) &&
                          (!w_act_q || (slv.w_valid && slv.w_last));

    // ---- one L2 request per cycle: round robin over the cores, read / write alternate ----
    logic [1:0]           rr_q, cid;
    logic [NUM_CORES-1:0] want_rd, want_wr, sc_ok, pick_wr, last_wr_q, pend_wr_q;
    logic                 cand;
    logic [1:0]           core;
    always_comb begin
        for (int c = 0; c < NUM_CORES; c++) begin
            sc_ok[c]   = resv_v_q[c] && (resv_a_q[c] == wr_q[c].addr[63:3]);
            want_rd[c] = rd_st_q[c] == R_REQ;
            want_wr[c] = (wr_st_q[c] == W_AREQ) ||
                         ((wr_st_q[c] == W_REQ) && (!wr_q[c].lock || sc_ok[c]));
            pick_wr[c] = want_wr[c] && !(want_rd[c] && last_wr_q[c]);
        end
        cand = 1'b0;
        core = 2'd0;
        cid  = 2'd0;
        for (int k = 0; k < NUM_CORES; k++) begin
            cid = rr_q + k[1:0];
            if (!cand && (want_rd[cid] || want_wr[cid]) && !l2_busy_i[cid]) begin
                cand = 1'b1;
                core = cid;
            end
        end
    end
    assign l2_cand_o  = cand;
    assign l2_core_o  = core;
    assign l2_write_o = pick_wr[core] && (wr_st_q[core] == W_REQ);
    assign l2_addr_o  = pick_wr[core] ? wr_q[core].addr : rd_q[core].addr;

    // ---- memory write in the grant cycle ----
    logic [63:0] amo_op, amo_a, amo_b, amo_res, amo_new;
    logic [2:0]  amo_w;
    logic        amo32, amo_hi;
    always_comb begin
        wr_en_o   = l2_gnt_i && l2_write_o;
        wr_line_o = wr_q[core].addr[63:6];
        wr_data_o = wr_buf_q[core];
        wr_be_o   = wr_be_q[core];
        // AMO on one 32- or 64-bit word
        amo_w   = wr_q[core].addr[5:3];
        amo32   = wr_q[core].size == 3'd2;
        amo_hi  = wr_q[core].addr[2];
        amo_op  = wr_buf_q[core][amo_w];
        amo_a   = wr_old_i[amo_w];
        amo_b   = amo_op;
        if (amo32) begin
            amo_a = amo_hi ? 64'($signed(wr_old_i[amo_w][63:32])) : 64'($signed(wr_old_i[amo_w][31:0]));
            amo_b = amo_hi ? 64'($signed(amo_op[63:32]))          : 64'($signed(amo_op[31:0]));
        end
        unique case (wr_q[core].atop[2:0])
            axi_pkg::ATOP_ADD:  amo_res = amo_a + amo_b;
            axi_pkg::ATOP_CLR:  amo_res = amo_a & ~amo_b;
            axi_pkg::ATOP_SET:  amo_res = amo_a | amo_b;
            axi_pkg::ATOP_EOR:  amo_res = amo_a ^ amo_b;
            axi_pkg::ATOP_SMAX: amo_res = ($signed(amo_a) > $signed(amo_b)) ? amo_a : amo_b;
            axi_pkg::ATOP_SMIN: amo_res = ($signed(amo_a) < $signed(amo_b)) ? amo_a : amo_b;
            axi_pkg::ATOP_UMAX: amo_res = (amo_a > amo_b) ? amo_a : amo_b;
            default:            amo_res = (amo_a < amo_b) ? amo_a : amo_b;   // ATOP_UMIN
        endcase
        if (wr_q[core].atop == axi_pkg::ATOP_ATOMICSWAP) amo_res = amo_b;
        amo_new = amo32 ? {2{amo_res[31:0]}} : amo_res;
        if (wr_q[core].atop != 6'd0) wr_data_o[amo_w] = amo_new;
    end
    for (genvar c = 0; c < NUM_CORES; c++) assign rd_line_o[c] = rd_q[c].addr[63:6];

    // ---- R: 4 reads + 4 AMO results, B: 4 writes; a chosen burst keeps the channel ----
    logic [7:0] r_src;
    logic       r_any, r_lock_q;
    logic [2:0] r_sel, r_sel_q, r_rr_q, r_beat_q, r_idx;
    logic [1:0] r_c;
    logic       b_any, b_lock_q;
    logic [1:0] b_sel, b_sel_q, b_rr_q, b_idx;
    always_comb begin
        for (int c = 0; c < NUM_CORES; c++) begin
            r_src[c]     = rd_st_q[c] == R_DATA;
            r_src[c + 4] = amo_r_pend_q[c];
        end
        r_any = r_lock_q;
        r_sel = r_sel_q;
        r_idx = 3'd0;
        for (int k = 0; k < 8; k++) begin
            r_idx = r_rr_q + k[2:0];
            if (!r_any && r_src[r_idx]) begin
                r_any = 1'b1;
                r_sel = r_idx;
            end
        end
        b_any = b_lock_q;
        b_sel = b_sel_q;
        b_idx = 2'd0;
        for (int k = 0; k < NUM_CORES; k++) begin
            b_idx = b_rr_q + k[1:0];
            if (!b_any && b_pend_q[b_idx]) begin
                b_any = 1'b1;
                b_sel = b_idx;
            end
        end
    end
    assign r_c         = r_sel[1:0];
    assign slv.r_valid = r_any;
    assign slv.r_id    = r_sel[2] ? wr_q[r_c].id : rd_q[r_c].id;
    assign slv.r_data  = r_sel[2] ? amo_old_q[r_c]
                                  : rd_buf_q[r_c][beat_word(rd_q[r_c].addr[5:3], rd_q[r_c].len,
                                                            rd_q[r_c].wrap, r_beat_q)];
    assign slv.r_resp  = (!r_sel[2] && rd_q[r_c].lock) ? axi_pkg::RESP_EXOKAY : axi_pkg::RESP_OKAY;
    assign slv.r_last  = r_sel[2] || (r_beat_q == rd_q[r_c].len);
    assign slv.r_user  = '0;
    assign slv.b_valid = b_any;
    assign slv.b_id    = wr_q[b_sel].id;
    assign slv.b_resp  = wr_exok_q[b_sel] ? axi_pkg::RESP_EXOKAY : axi_pkg::RESP_OKAY;
    assign slv.b_user  = '0;

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            rd_st_q      <= '{default: R_IDLE};
            wr_st_q      <= '{default: W_IDLE};
            rd_q         <= '0;
            wr_q         <= '0;
            rd_buf_q     <= '0;
            wr_buf_q     <= '0;
            wr_be_q      <= '0;
            rd_lat_q     <= '0;
            wr_lat_q     <= '0;
            amo_old_q    <= '0;
            wr_exok_q    <= '0;
            b_pend_q     <= '0;
            amo_r_pend_q <= '0;
            resv_v_q     <= '0;
            resv_a_q     <= '0;
            w_act_q      <= 1'b0;
            w_core_q     <= 2'd0;
            w_beat_q     <= 3'd0;
            rr_q         <= 2'd0;
            last_wr_q    <= '0;
            pend_wr_q    <= '0;
            r_lock_q     <= 1'b0;
            r_sel_q      <= 3'd0;
            r_rr_q       <= 3'd0;
            r_beat_q     <= 3'd0;
            b_lock_q     <= 1'b0;
            b_sel_q      <= 2'd0;
            b_rr_q       <= 2'd0;
        end else begin
            // L2 answers and latency counters
            for (int c = 0; c < NUM_CORES; c++) begin
                if (l2_resp_i[c] && !pend_wr_q[c]) begin
                    rd_buf_q[c] <= rd_data_i[c];
                    rd_lat_q[c] <= l2_lat_i - 6'd1;
                    rd_st_q[c]  <= (l2_lat_i > 6'd1) ? R_LAT : R_DATA;
                    if (rd_q[c].lock) begin
                        resv_v_q[c] <= 1'b1;
                        resv_a_q[c] <= rd_q[c].addr[63:3];
                    end
                end
                if (l2_resp_i[c] && pend_wr_q[c]) begin
                    wr_lat_q[c] <= l2_lat_i - 6'd1;
                    if (wr_st_q[c] == W_AWAIT) wr_st_q[c] <= (l2_lat_i > 6'd1) ? W_ALAT : W_REQ;
                    if (wr_st_q[c] == W_WAIT) begin
                        wr_st_q[c]      <= W_RESP;
                        b_pend_q[c]     <= 1'b1;
                        amo_r_pend_q[c] <= wr_q[c].atop[axi_pkg::ATOP_R_RESP];
                    end
                end
                if (rd_st_q[c] == R_LAT) begin
                    rd_lat_q[c] <= rd_lat_q[c] - 6'd1;
                    if (rd_lat_q[c] == 6'd1) rd_st_q[c] <= R_DATA;
                end
                if (wr_st_q[c] == W_ALAT) begin
                    wr_lat_q[c] <= wr_lat_q[c] - 6'd1;
                    if (wr_lat_q[c] == 6'd1) wr_st_q[c] <= W_REQ;
                end
                // failed SC: answer without an L2 access
                if ((wr_st_q[c] == W_REQ) && wr_q[c].lock && !sc_ok[c]) begin
                    wr_st_q[c]   <= W_RESP;
                    b_pend_q[c]  <= 1'b1;
                    wr_exok_q[c] <= 1'b0;
                end
                if ((wr_st_q[c] == W_RESP) && !b_pend_q[c] && !amo_r_pend_q[c]) wr_st_q[c] <= W_IDLE;
            end

            // grant
            if (l2_gnt_i) begin
                rr_q            <= core + 2'd1;
                last_wr_q[core] <= pick_wr[core];
                pend_wr_q[core] <= pick_wr[core];
                if (!pick_wr[core])                  rd_st_q[core] <= R_WAIT;
                else if (wr_st_q[core] == W_AREQ)    wr_st_q[core] <= W_AWAIT;
                else begin
                    wr_st_q[core]   <= W_WAIT;
                    wr_exok_q[core] <= wr_q[core].lock;
                    amo_old_q[core] <= wr_old_i[amo_w];
                    for (int c = 0; c < NUM_CORES; c++) begin     // after the LR above: the write wins
                        if (resv_a_q[c][60:3] == wr_line_o && |wr_be_q[core][resv_a_q[c][2:0]])
                            resv_v_q[c] <= 1'b0;
                        if (l2_resp_i[c] && !pend_wr_q[c] && rd_q[c].addr[63:6] == wr_line_o &&
                            |wr_be_q[core][rd_q[c].addr[5:3]]) resv_v_q[c] <= 1'b0;
                    end
                end
            end

            // W beats, then AW (a new burst can start in the cycle of the last beat)
            if (w_act_q && slv.w_valid) begin
                wr_buf_q[w_core_q][beat_word(wr_q[w_core_q].addr[5:3], wr_q[w_core_q].len,
                                             wr_q[w_core_q].wrap, w_beat_q)] <= slv.w_data;
                wr_be_q[w_core_q][beat_word(wr_q[w_core_q].addr[5:3], wr_q[w_core_q].len,
                                            wr_q[w_core_q].wrap, w_beat_q)]  <= slv.w_strb;
                w_beat_q <= w_beat_q + 3'd1;
                if (slv.w_last) begin
                    w_act_q           <= 1'b0;
                    wr_st_q[w_core_q] <= (wr_q[w_core_q].atop != 6'd0) ? W_AREQ : W_REQ;
                end
            end
            if (slv.aw_valid && slv.aw_ready) begin
                wr_q[aw_c]    <= '{id: slv.aw_id, addr: slv.aw_addr, len: slv.aw_len[2:0],
                                   wrap: slv.aw_burst == axi_pkg::BURST_WRAP, size: slv.aw_size,
                                   lock: slv.aw_lock, atop: slv.aw_atop};
                wr_be_q[aw_c] <= '0;
                wr_st_q[aw_c] <= W_FILL;
                w_act_q       <= 1'b1;
                w_core_q      <= aw_c;
                w_beat_q      <= 3'd0;
            end
            if (slv.ar_valid && slv.ar_ready) begin
                rd_q[ar_c]    <= '{id: slv.ar_id, addr: slv.ar_addr, len: slv.ar_len[2:0],
                                   wrap: slv.ar_burst == axi_pkg::BURST_WRAP, size: slv.ar_size,
                                   lock: slv.ar_lock, atop: 6'd0};
                rd_st_q[ar_c] <= R_REQ;
            end

            // R and B
            if (r_any) begin
                r_lock_q <= !(slv.r_ready && slv.r_last);
                r_sel_q  <= r_sel;
                if (slv.r_ready) begin
                    r_beat_q <= slv.r_last ? 3'd0 : r_beat_q + 3'd1;
                    if (slv.r_last) begin
                        r_rr_q <= r_sel + 3'd1;
                        if (r_sel[2]) amo_r_pend_q[r_c] <= 1'b0;
                        else          rd_st_q[r_c]      <= R_IDLE;
                    end
                end
            end
            if (b_any) begin
                b_lock_q <= !slv.b_ready;
                b_sel_q  <= b_sel;
                if (slv.b_ready) begin
                    b_rr_q          <= b_sel + 2'd1;
                    b_pend_q[b_sel] <= 1'b0;
                end
            end
        end
    end

    // synthesis translate_off
    always_ff @(posedge clk_i) begin
        if (rst_ni && slv.ar_valid && slv.ar_ready && (slv.ar_len > 8'd7 ||
            (slv.ar_burst != axi_pkg::BURST_WRAP && 4'(slv.ar_addr[5:3]) + slv.ar_len[3:0] > 4'd7) ||
            (slv.ar_len != 8'd0 && slv.ar_size != 3'd3)))
            $fatal(1, "axi_l2_frontend: unsupported AR (id %h addr %h len %0d size %0d)",
                   slv.ar_id, slv.ar_addr, slv.ar_len, slv.ar_size);
        if (rst_ni && slv.aw_valid && slv.aw_ready && (slv.aw_len > 8'd7 ||
            (slv.aw_burst != axi_pkg::BURST_WRAP && 4'(slv.aw_addr[5:3]) + slv.aw_len[3:0] > 4'd7) ||
            (slv.aw_len != 8'd0 && slv.aw_size != 3'd3) ||
            (slv.aw_atop != 6'd0 && slv.aw_atop[5:4] != axi_pkg::ATOP_ATOMICLOAD &&
             slv.aw_atop != axi_pkg::ATOP_ATOMICSWAP)))
            $fatal(1, "axi_l2_frontend: unsupported AW (id %h addr %h len %0d size %0d atop %h)",
                   slv.aw_id, slv.aw_addr, slv.aw_len, slv.aw_size, slv.aw_atop);
    end
    // synthesis translate_on
endmodule
