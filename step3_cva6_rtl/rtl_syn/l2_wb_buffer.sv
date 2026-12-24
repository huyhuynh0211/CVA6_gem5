// Copyright 2026 Gem5 x CVA6 Project
// Write-back buffers: a dirty victim is collected here and sent to the memory as one AXI write burst.
// The buffer is kept until the memory has acknowledged the write: a read of the same line waits
// (rd_block_o), because AXI does not order reads after writes.

module l2_wb_buffer
    import l2_syn_pkg::*;
(
    input  logic                  clk_i,
    input  logic                  rst_ni,
    // from l2_core: allocate, then the line address, then the beats
    output logic                  ready_o,
    input  logic                  alloc_i,
    input  logic                  line_valid_i,
    input  logic [LINE_W-1:0]     line_i,
    input  logic                  data_valid_i,
    input  logic [BEAT_W-1:0]     beat_i,
    input  logic [DATA_W-1:0]     data_i,
    // line of the next memory read
    input  logic [LINE_W-1:0]     rd_line_i,
    output logic                  rd_block_o,
    // AXI AW / W / B
    output logic                  aw_valid_o,
    input  logic                  aw_ready_i,
    output logic [LINE_W-1:0]     aw_line_o,
    output logic                  w_valid_o,
    input  logic                  w_ready_i,
    output logic [DATA_W-1:0]     w_data_o,
    output logic                  w_last_o,
    input  logic                  b_valid_i
);
    logic [N_WB-1:0]                          used_q, line_v_q;
    logic [N_WB-1:0][LINE_W-1:0]              line_q;
    logic [N_WB-1:0][N_BEATS-1:0][DATA_W-1:0] data_q;
    logic [WB_W-1:0]   in_q, fill_q, aw_q, w_q, b_q;         // circular, always in this order
    logic [BEAT_W-1:0] wbeat_q;
    logic [WB_W:0]     cnt_q, aw_todo_q, w_todo_q;

    assign ready_o    = (cnt_q < (WB_W+1)'(N_WB));            // alloc_i comes one cycle later
    assign aw_valid_o = (aw_todo_q != '0);
    assign aw_line_o  = line_q[aw_q];
    assign w_valid_o  = (w_todo_q != '0);
    assign w_data_o   = data_q[w_q][wbeat_q];
    assign w_last_o   = (wbeat_q == BEAT_W'(N_BEATS - 1));
    wire   full_now   = data_valid_i && (beat_i == BEAT_W'(N_BEATS - 1));
    wire   aw_hs      = aw_valid_o && aw_ready_i;
    wire   w_end      = w_valid_o && w_ready_i && w_last_o;

    always_comb begin
        rd_block_o = 1'b0;
        for (int i = 0; i < N_WB; i++)
            if (used_q[i] && line_v_q[i] && (line_q[i] == rd_line_i)) rd_block_o = 1'b1;
    end

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            used_q    <= '0;
            line_v_q  <= '0;
            line_q    <= '0;
            in_q      <= '0;
            fill_q    <= '0;
            aw_q      <= '0;
            w_q       <= '0;
            b_q       <= '0;
            wbeat_q   <= '0;
            cnt_q     <= '0;
            aw_todo_q <= '0;
            w_todo_q  <= '0;
        end else begin
            if (alloc_i) begin
                used_q[in_q]   <= 1'b1;
                line_v_q[in_q] <= 1'b0;
                fill_q         <= in_q;
                in_q           <= in_q + 1'b1;
            end
            if (line_valid_i) begin
                line_q[fill_q]   <= line_i;
                line_v_q[fill_q] <= 1'b1;
            end
            if (aw_hs) aw_q <= aw_q + 1'b1;
            if (w_valid_o && w_ready_i) wbeat_q <= w_last_o ? '0 : wbeat_q + 1'b1;
            if (w_end) w_q <= w_q + 1'b1;
            if (b_valid_i) begin
                used_q[b_q] <= 1'b0;
                b_q         <= b_q + 1'b1;
            end
            cnt_q     <= cnt_q + (WB_W+1)'(alloc_i) - (WB_W+1)'(b_valid_i);
            aw_todo_q <= aw_todo_q + (WB_W+1)'(full_now) - (WB_W+1)'(aw_hs);
            w_todo_q  <= w_todo_q + (WB_W+1)'(full_now) - (WB_W+1)'(w_end);
        end
    end
    always_ff @(posedge clk_i) if (data_valid_i) data_q[fill_q][beat_i] <= data_i;
endmodule
