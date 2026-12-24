// Copyright 2026 Gem5 x CVA6 Project
// Simulation model of the memory behind l2_subsystem: first beat of a read LAT cycles after its AR
// handshake, one R channel (reads one after the other), writes acknowledged B_LAT cycles after the
// last beat. +MEM_LAT=n overrides LAT, +MEM_STALL=n makes every channel wait in n of 16 random cycles.

module l2_axi_mem
    import l2_syn_pkg::*;
#(
    parameter int unsigned WORDS = 4 * 1024 * 1024,          // 64-bit words
    parameter int unsigned LAT   = 28,
    parameter int unsigned B_LAT = 4
) (
    input  logic                  clk_i,
    input  logic                  rst_ni,
    input  logic                  ar_valid_i,
    output logic                  ar_ready_o,
    input  logic [MSHR_W-1:0]     ar_id_i,
    input  logic [PADDR_W-1:0]    ar_addr_i,
    output logic                  r_valid_o,
    input  logic                  r_ready_i,
    output logic [MSHR_W-1:0]     r_id_o,
    output logic [DATA_W-1:0]     r_data_o,
    output logic                  r_last_o,
    input  logic                  aw_valid_i,
    output logic                  aw_ready_o,
    input  logic [PADDR_W-1:0]    aw_addr_i,
    input  logic                  w_valid_i,
    output logic                  w_ready_o,
    input  logic [DATA_W-1:0]     w_data_i,
    input  logic [DATA_W/8-1:0]   w_strb_i,
    input  logic                  w_last_i,
    output logic                  b_valid_o,
    input  logic                  b_ready_i
);
    localparam int unsigned WPB = DATA_W / 64;               // words per beat
    localparam int unsigned IW  = $clog2(WORDS);
    localparam int unsigned QD  = 64;

    logic [63:0] dram_mem [WORDS] /* verilator public_flat_rw */;

    int unsigned lat = LAT, stall = 0;
    initial begin
        if (!$value$plusargs("MEM_LAT=%d", lat)) lat = LAT;
        if (!$value$plusargs("MEM_STALL=%d", stall)) stall = 0;
    end
    logic [31:0] rnd_q;                                      // xorshift32
    logic [3:0]  go;                                         // AR, R, AW + W, B
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) rnd_q <= 32'h1357_9BDF;
        else begin
            logic [31:0] x;
            x = rnd_q ^ (rnd_q << 13);
            x = x ^ (x >> 17);
            rnd_q <= x ^ (x << 5);
        end
    end
    always_comb for (int i = 0; i < 4; i++) go[i] = 32'(rnd_q[i*5 +: 4]) >= stall;

    logic [63:0]          cyc_q;
    logic [MSHR_W-1:0]    q_id   [QD];
    logic [IW-1:0]        q_word [QD];
    logic [63:0]          q_t    [QD];
    logic [5:0]           rin_q, rout_q;
    logic [6:0]           rcnt_q;
    logic [BEAT_W-1:0]    rb_q, wb_q;
    logic [IW-1:0]        a_word [QD];
    logic [5:0]           ain_q, aout_q;
    logic [6:0]           acnt_q;
    logic [B_LAT-1:0]     bpipe_q;
    logic [6:0]           bcnt_q;
    logic                 r_keep_q, b_keep_q;               // a valid stays until its handshake

    assign ar_ready_o = go[0] && (rcnt_q < 7'(QD));
    assign r_valid_o  = (rcnt_q != 7'd0) && (cyc_q >= q_t[rout_q]) && (go[1] || r_keep_q);
    assign r_id_o     = q_id[rout_q];
    assign r_last_o   = (rb_q == BEAT_W'(N_BEATS - 1));
    assign aw_ready_o = go[2] && (acnt_q < 7'(QD));
    assign w_ready_o  = go[2] && ((acnt_q != 7'd0) || (aw_valid_i && aw_ready_o));
    assign b_valid_o  = (bcnt_q != 7'd0) && (go[3] || b_keep_q);
    wire [IW-1:0] w_word = ((acnt_q != 7'd0) ? a_word[aout_q] : aw_addr_i[3 +: IW]) + IW'(wb_q) * IW'(WPB);
    always_comb for (int i = 0; i < WPB; i++) r_data_o[i*64 +: 64] = dram_mem[q_word[rout_q] + IW'(rb_q) * IW'(WPB) + IW'(i)];

    wire ar_hs = ar_valid_i && ar_ready_o, r_hs = r_valid_o && r_ready_i;
    wire aw_hs = aw_valid_i && aw_ready_o, w_hs = w_valid_i && w_ready_o, b_hs = b_valid_o && b_ready_i;
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            {cyc_q, rin_q, rout_q, rcnt_q, rb_q, wb_q, ain_q, aout_q, acnt_q, bpipe_q, bcnt_q} <= '0;
            {r_keep_q, b_keep_q} <= '0;
        end else begin
            cyc_q <= cyc_q + 64'd1;
            if (ar_hs) begin
                q_id[rin_q]   <= ar_id_i;
                q_word[rin_q] <= ar_addr_i[3 +: IW];
                q_t[rin_q]    <= cyc_q + 64'(lat);
                rin_q         <= rin_q + 6'd1;
            end
            if (r_hs) begin
                rb_q <= rb_q + 1'b1;
                if (r_last_o) rout_q <= rout_q + 6'd1;
            end
            if (aw_hs) begin
                a_word[ain_q] <= aw_addr_i[3 +: IW];
                ain_q         <= ain_q + 6'd1;
            end
            if (w_hs) begin
                wb_q <= wb_q + 1'b1;
                if (w_last_i) aout_q <= aout_q + 6'd1;
            end
            rcnt_q   <= rcnt_q + 7'(ar_hs) - 7'(r_hs && r_last_o);
            acnt_q   <= acnt_q + 7'(aw_hs) - 7'(w_hs && w_last_i);
            bpipe_q  <= {bpipe_q[B_LAT-2:0], w_hs && w_last_i};
            bcnt_q   <= bcnt_q + 7'(bpipe_q[B_LAT-1]) - 7'(b_hs);
            r_keep_q <= r_valid_o && !r_ready_i;
            b_keep_q <= b_valid_o && !b_ready_i;
        end
    end
    always_ff @(posedge clk_i) begin
        if (w_hs)
            for (int i = 0; i < WPB; i++)
                for (int b = 0; b < 8; b++)
                    if (w_strb_i[i*8 + b]) dram_mem[w_word + IW'(i)][b*8 +: 8] <= w_data_i[i*64 + b*8 +: 8];
    end
endmodule
