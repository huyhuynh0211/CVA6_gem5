// Copyright 2026 Gem5 x CVA6 Project
// Same ports as l2_syn_sim for the gate-level netlist of l2_subsystem (make gls): no look inside the
// design, so the counters are 0 and only the checks of tb_random.cpp apply (private lines, counters).

module l2_syn_sim
    import l2_syn_pkg::*;
(
    input  logic clk_i, rst_ni, ws_enable_i, hold_i,
    input  logic aw_valid_i, output logic aw_ready_o, input logic [6:0] aw_id_i, input logic [63:0] aw_addr_i,
    input  logic [7:0] aw_len_i, input logic [2:0] aw_size_i, input logic [1:0] aw_burst_i, input logic aw_lock_i,
    input  logic [5:0] aw_atop_i, input logic w_valid_i, output logic w_ready_o, input logic [63:0] w_data_i,
    input  logic [7:0] w_strb_i, input logic w_last_i, output logic b_valid_o, input logic b_ready_i,
    output logic [6:0] b_id_o, output logic [1:0] b_resp_o, input logic ar_valid_i, output logic ar_ready_o,
    input  logic [6:0] ar_id_i, input logic [63:0] ar_addr_i, input logic [7:0] ar_len_i, input logic [2:0] ar_size_i,
    input  logic [1:0] ar_burst_i, input logic ar_lock_i, output logic r_valid_o, input logic r_ready_i,
    output logic [6:0] r_id_o, output logic [63:0] r_data_o, output logic [1:0] r_resp_o, output logic r_last_o,
    output logic dbg_cand_o, dbg_gnt_o, output logic [1:0] dbg_core_o, output logic dbg_write_o,
    output logic [63:0] dbg_addr_o, output logic [3:0] dbg_resp_o,
    output logic [63:0] data_err_o, data_chk_o, wb_stall_o, rd_block_o, l2_accesses_o, l2_misses_o, l2_writebacks_o,
    output logic [63:0] l2_mshr_merges_o, l2_mshr_max_used_o, l2_mshr_full_cycles_o, ws_sleep_wakes_o, ws_wakeups_o
);
    logic                 mar_v, mar_r, mr_v, mr_r, mr_l, maw_v, maw_r, mw_v, mw_r, mw_l, mb_v, mb_r;
    logic [MSHR_W-1:0]    mar_id, mr_id;
    logic [PADDR_W-1:0]   mar_a, maw_a;
    logic [DATA_W-1:0]    mr_d, mw_d;
    logic [DATA_W/8-1:0]  mw_s;

    assign {dbg_cand_o, dbg_gnt_o, dbg_core_o, dbg_write_o, dbg_addr_o, dbg_resp_o} = '0;
    assign {data_err_o, data_chk_o, wb_stall_o, l2_accesses_o, l2_misses_o, l2_writebacks_o, l2_mshr_merges_o,
            l2_mshr_max_used_o, l2_mshr_full_cycles_o, ws_sleep_wakes_o, ws_wakeups_o} = '0;
    assign rd_block_o = 64'd1;                               // no comparison with the C++ model

    l2_subsystem i_l2 (
        .clk_i, .rst_ni, .ws_enable_i, .hold_i, .mem_err_o(),
        .s_aw_valid_i(aw_valid_i), .s_aw_ready_o(aw_ready_o), .s_aw_id_i(aw_id_i), .s_aw_addr_i(aw_addr_i),
        .s_aw_len_i(aw_len_i), .s_aw_size_i(aw_size_i), .s_aw_burst_i(aw_burst_i), .s_aw_lock_i(aw_lock_i),
        .s_aw_atop_i(aw_atop_i), .s_w_valid_i(w_valid_i), .s_w_ready_o(w_ready_o), .s_w_data_i(w_data_i),
        .s_w_strb_i(w_strb_i), .s_w_last_i(w_last_i), .s_b_valid_o(b_valid_o), .s_b_ready_i(b_ready_i),
        .s_b_id_o(b_id_o), .s_b_resp_o(b_resp_o), .s_ar_valid_i(ar_valid_i), .s_ar_ready_o(ar_ready_o),
        .s_ar_id_i(ar_id_i), .s_ar_addr_i(ar_addr_i), .s_ar_len_i(ar_len_i), .s_ar_size_i(ar_size_i),
        .s_ar_burst_i(ar_burst_i), .s_ar_lock_i(ar_lock_i), .s_r_valid_o(r_valid_o), .s_r_ready_i(r_ready_i),
        .s_r_id_o(r_id_o), .s_r_data_o(r_data_o), .s_r_resp_o(r_resp_o), .s_r_last_o(r_last_o),
        .m_ar_valid_o(mar_v), .m_ar_ready_i(mar_r), .m_ar_id_o(mar_id), .m_ar_addr_o(mar_a), .m_ar_len_o(),
        .m_ar_size_o(), .m_ar_burst_o(), .m_r_valid_i(mr_v), .m_r_ready_o(mr_r), .m_r_id_i(mr_id),
        .m_r_data_i(mr_d), .m_r_resp_i(2'b00), .m_r_last_i(mr_l), .m_aw_valid_o(maw_v), .m_aw_ready_i(maw_r),
        .m_aw_id_o(), .m_aw_addr_o(maw_a), .m_aw_len_o(), .m_aw_size_o(), .m_aw_burst_o(), .m_w_valid_o(mw_v),
        .m_w_ready_i(mw_r), .m_w_data_o(mw_d), .m_w_strb_o(mw_s), .m_w_last_o(mw_l), .m_b_valid_i(mb_v),
        .m_b_ready_o(mb_r), .m_b_resp_i(2'b00)
    );

    l2_axi_mem i_mem (
        .clk_i, .rst_ni, .ar_valid_i(mar_v), .ar_ready_o(mar_r), .ar_id_i(mar_id), .ar_addr_i(mar_a),
        .r_valid_o(mr_v), .r_ready_i(mr_r), .r_id_o(mr_id), .r_data_o(mr_d), .r_last_o(mr_l),
        .aw_valid_i(maw_v), .aw_ready_o(maw_r), .aw_addr_i(maw_a), .w_valid_i(mw_v), .w_ready_o(mw_r),
        .w_data_i(mw_d), .w_strb_i(mw_s), .w_last_i(mw_l), .b_valid_o(mb_v), .b_ready_i(mb_r)
    );
endmodule
