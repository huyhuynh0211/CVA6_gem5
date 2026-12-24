// Copyright 2026 Gem5 x CVA6 Project
// Synthesizable shared L2 of the 4-core CVA6 cluster, configuration seg8 (./spec.md section 0):
//   AXI4 slave, 64 bit with ATOPs  <- crossbar of the four cores
//   AXI4 master, 256 bit           -> memory controller
//   128 data SRAM macros of 4 KiB (way x segment) and 32 tag SRAM macros, power pins driven by
//   l2_seg_power_ctrl (WS_POLICY 2, 8 segments)

module l2_subsystem
    import l2_syn_pkg::*;
#(
    parameter int unsigned ID_W     = 7,
    parameter int unsigned PORT_W   = 2,
    parameter bit          PERF_CNT = 1'b0         // telemetry counters of the power controller
) (
    input  logic                  clk_i,
    input  logic                  rst_ni,
    input  logic                  ws_enable_i,     // 0 = all ways on, no sleep; static
    input  logic                  hold_i,          // 1 = take no request in this cycle (test), else 0
    output logic                  mem_err_o,       // the memory answered with an error (sticky)

    // AXI slave
    input  logic                  s_aw_valid_i,
    output logic                  s_aw_ready_o,
    input  logic [ID_W-1:0]       s_aw_id_i,
    input  logic [63:0]           s_aw_addr_i,
    input  logic [7:0]            s_aw_len_i,
    input  logic [2:0]            s_aw_size_i,
    input  logic [1:0]            s_aw_burst_i,
    input  logic                  s_aw_lock_i,
    input  logic [5:0]            s_aw_atop_i,
    input  logic                  s_w_valid_i,
    output logic                  s_w_ready_o,
    input  logic [63:0]           s_w_data_i,
    input  logic [7:0]            s_w_strb_i,
    input  logic                  s_w_last_i,
    output logic                  s_b_valid_o,
    input  logic                  s_b_ready_i,
    output logic [ID_W-1:0]       s_b_id_o,
    output logic [1:0]            s_b_resp_o,
    input  logic                  s_ar_valid_i,
    output logic                  s_ar_ready_o,
    input  logic [ID_W-1:0]       s_ar_id_i,
    input  logic [63:0]           s_ar_addr_i,
    input  logic [7:0]            s_ar_len_i,
    input  logic [2:0]            s_ar_size_i,
    input  logic [1:0]            s_ar_burst_i,
    input  logic                  s_ar_lock_i,
    output logic                  s_r_valid_o,
    input  logic                  s_r_ready_i,
    output logic [ID_W-1:0]       s_r_id_o,
    output logic [63:0]           s_r_data_o,
    output logic [1:0]            s_r_resp_o,
    output logic                  s_r_last_o,

    // AXI master, whole lines
    output logic                  m_ar_valid_o,
    input  logic                  m_ar_ready_i,
    output logic [MSHR_W-1:0]     m_ar_id_o,
    output logic [PADDR_W-1:0]    m_ar_addr_o,
    output logic [7:0]            m_ar_len_o,
    output logic [2:0]            m_ar_size_o,
    output logic [1:0]            m_ar_burst_o,
    input  logic                  m_r_valid_i,
    output logic                  m_r_ready_o,
    input  logic [MSHR_W-1:0]     m_r_id_i,
    input  logic [DATA_W-1:0]     m_r_data_i,
    input  logic [1:0]            m_r_resp_i,
    input  logic                  m_r_last_i,
    output logic                  m_aw_valid_o,
    input  logic                  m_aw_ready_i,
    output logic [MSHR_W-1:0]     m_aw_id_o,
    output logic [PADDR_W-1:0]    m_aw_addr_o,
    output logic [7:0]            m_aw_len_o,
    output logic [2:0]            m_aw_size_o,
    output logic [1:0]            m_aw_burst_o,
    output logic                  m_w_valid_o,
    input  logic                  m_w_ready_i,
    output logic [DATA_W-1:0]     m_w_data_o,
    output logic [DATA_W/8-1:0]   m_w_strb_o,
    output logic                  m_w_last_o,
    input  logic                  m_b_valid_i,
    output logic                  m_b_ready_o,
    input  logic [1:0]            m_b_resp_i
);
    logic                         req_cand, req_gnt, req_write;
    logic [CORE_W-1:0]            req_core;
    logic [PADDR_W-1:0]           req_addr;
    logic [REQ_W-1:0]             s1_wdata;
    logic [REQ_W/8-1:0]           s1_be;
    logic [N_CORES-1:0]           resp_valid, core_busy;
    logic [N_CORES-1:0][REQ_W-1:0] resp_data;

    l2_axi_slave #(.ID_W(ID_W), .PORT_W(PORT_W)) i_slave (
        .clk_i, .rst_ni,
        .aw_valid_i(s_aw_valid_i), .aw_ready_o(s_aw_ready_o), .aw_id_i(s_aw_id_i), .aw_addr_i(s_aw_addr_i),
        .aw_len_i(s_aw_len_i), .aw_size_i(s_aw_size_i), .aw_burst_i(s_aw_burst_i), .aw_lock_i(s_aw_lock_i),
        .aw_atop_i(s_aw_atop_i),
        .w_valid_i(s_w_valid_i), .w_ready_o(s_w_ready_o), .w_data_i(s_w_data_i), .w_strb_i(s_w_strb_i),
        .w_last_i(s_w_last_i),
        .b_valid_o(s_b_valid_o), .b_ready_i(s_b_ready_i), .b_id_o(s_b_id_o), .b_resp_o(s_b_resp_o),
        .ar_valid_i(s_ar_valid_i), .ar_ready_o(s_ar_ready_o), .ar_id_i(s_ar_id_i), .ar_addr_i(s_ar_addr_i),
        .ar_len_i(s_ar_len_i), .ar_size_i(s_ar_size_i), .ar_burst_i(s_ar_burst_i), .ar_lock_i(s_ar_lock_i),
        .r_valid_o(s_r_valid_o), .r_ready_i(s_r_ready_i), .r_id_o(s_r_id_o), .r_data_o(s_r_data_o),
        .r_resp_o(s_r_resp_o), .r_last_o(s_r_last_o),
        .req_cand_o(req_cand), .req_gnt_i(req_gnt), .req_core_o(req_core), .req_write_o(req_write),
        .req_addr_o(req_addr), .s1_wdata_o(s1_wdata), .s1_be_o(s1_be),
        .resp_valid_i(resp_valid), .resp_data_i(resp_data), .core_busy_i(core_busy)
    );

    logic [N_SEGS-1:0][N_WAYS-1:0] seg_en, seg_sd;
    logic [N_SEGS-1:0]             seg_ret;
    logic [3:0]                    req_extra;
    logic                          miss_alloc, fill_try, fill_full, fill_go;
    logic [SET_W-1:0]              miss_set, fill_set;
    logic [5:0]                    miss_need;
    logic [4:0]                    miss_free;
    logic                          rd_valid, rd_ready, rd_block;
    logic [LINE_W-1:0]             rd_line, wb_line, aw_line;
    logic                          wb_ready, wb_alloc, wb_line_valid, wb_data_valid;
    logic [BEAT_W-1:0]             wb_beat;
    logic [DATA_W-1:0]             wb_data;

    // No request before the SRAM macros can be used after a reset (all of them with ws_enable_i = 0)
    logic [3:0] init_q;
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni)                init_q <= 4'd0;
        else if (init_q != 4'd15)   init_q <= init_q + 4'd1;
    end

    l2_core i_core (
        .clk_i, .rst_ni,
        .req_cand_i(req_cand && !hold_i && (init_q == 4'd15)), .req_gnt_o(req_gnt), .req_core_i(req_core), .req_write_i(req_write),
        .req_addr_i(req_addr), .s1_wdata_i(s1_wdata), .s1_be_i(s1_be),
        .resp_valid_o(resp_valid), .resp_data_o(resp_data), .core_busy_o(core_busy),
        .seg_en_i(seg_en), .seg_sd_i(seg_sd), .seg_ret_i(seg_ret), .req_extra_i(req_extra[2:0]),
        .miss_alloc_o(miss_alloc), .miss_set_o(miss_set), .miss_need_o(miss_need), .miss_free_o(miss_free),
        .fill_try_o(fill_try), .fill_set_o(fill_set), .fill_full_o(fill_full), .fill_go_i(fill_go),
        .rd_valid_o(rd_valid), .rd_ready_i(rd_ready), .rd_id_o(m_ar_id_o), .rd_line_o(rd_line),
        .mem_r_valid_i(m_r_valid_i), .mem_r_id_i(m_r_id_i), .mem_r_data_i(m_r_data_i),
        .wb_ready_i(wb_ready), .wb_alloc_o(wb_alloc), .wb_line_valid_o(wb_line_valid), .wb_line_o(wb_line),
        .wb_data_valid_o(wb_data_valid), .wb_beat_o(wb_beat), .wb_data_o(wb_data)
    );

    logic [63:0] unused_cnt [5];
    l2_seg_power_ctrl #(
        .SG_SEGS(N_SEGS), .SG_START(0), .WAKEUP_CYCLES(6), .SG_SLEEP_IDLE(256), .SG_SLEEP_WAKE(2),
        .SG_SLEEP_NEXT(4), .SG_SLEEP_SHIFT(8), .WAKE_STALL(1'b0), .PERF_CNT(PERF_CNT)
    ) i_power (
        .clk_i, .rst_ni, .ws_enable_i,
        .req_valid_i(req_gnt), .req_set_i(req_addr[OFS_W +: SET_W]), .req_extra_o(req_extra),
        .miss_alloc_i(miss_alloc), .miss_set_i(miss_set), .miss_need_i(miss_need), .miss_free_i(miss_free),
        .fill_try_i(fill_try), .fill_set_i(fill_set), .fill_full_i(fill_full), .fill_go_o(fill_go),
        .seg_en_o(seg_en), .seg_sd_o(seg_sd), .seg_ret_o(seg_ret),
        .cnt_wakeups_o(unused_cnt[0]), .cnt_active_way_cycles_o(unused_cnt[1]),
        .cnt_awake_way_cycles_o(unused_cnt[2]), .cnt_sleep_wakes_o(unused_cnt[3]),
        .cnt_sleep_delay_o(unused_cnt[4])
    );

    l2_wb_buffer i_wb (
        .clk_i, .rst_ni,
        .ready_o(wb_ready), .alloc_i(wb_alloc), .line_valid_i(wb_line_valid), .line_i(wb_line),
        .data_valid_i(wb_data_valid), .beat_i(wb_beat), .data_i(wb_data),
        .rd_line_i(rd_line), .rd_block_o(rd_block),
        .aw_valid_o(m_aw_valid_o), .aw_ready_i(m_aw_ready_i), .aw_line_o(aw_line),
        .w_valid_o(m_w_valid_o), .w_ready_i(m_w_ready_i), .w_data_o(m_w_data_o), .w_last_o(m_w_last_o),
        .b_valid_i(m_b_valid_i)
    );

    localparam logic [2:0] BEAT_SIZE = 3'($clog2(DATA_W / 8));
    assign m_ar_valid_o = rd_valid && !rd_block;
    assign rd_ready     = m_ar_ready_i && !rd_block;
    assign m_ar_addr_o  = {rd_line, {OFS_W{1'b0}}};
    assign m_ar_len_o   = 8'(N_BEATS - 1);
    assign m_ar_size_o  = BEAT_SIZE;
    assign m_ar_burst_o = 2'b01;
    assign m_r_ready_o  = 1'b1;                    // an MSHR waits for every beat
    assign m_aw_id_o    = '0;
    assign m_aw_addr_o  = {aw_line, {OFS_W{1'b0}}};
    assign m_aw_len_o   = 8'(N_BEATS - 1);
    assign m_aw_size_o  = BEAT_SIZE;
    assign m_aw_burst_o = 2'b01;
    assign m_w_strb_o   = '1;
    assign m_b_ready_o  = 1'b1;

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) mem_err_o <= 1'b0;
        else if ((m_r_valid_i && m_r_resp_i[1]) || (m_b_valid_i && m_b_resp_i[1])) mem_err_o <= 1'b1;
    end
endmodule
