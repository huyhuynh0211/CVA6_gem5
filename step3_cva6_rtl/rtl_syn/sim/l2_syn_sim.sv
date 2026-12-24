// Copyright 2026 Gem5 x CVA6 Project
// Simulation wrapper of l2_subsystem: memory model, the counters of cva6_shared_l2_16way_ws.sv (same
// meaning and same values in a given cycle), writes seen by the testbench, and a data check:
//   shadow memory in the order in which the L2 takes the writes; every read answer and every AMO
//   operand is compared with it (data_err_o).

module l2_syn_sim
    import l2_syn_pkg::*;
#(
    parameter int unsigned ID_W   = 7,
    parameter int unsigned PORT_W = 2,
    parameter int unsigned WORDS  = 4 * 1024 * 1024
) (
    input  logic                  clk_i,
    input  logic                  rst_ni,
    input  logic                  ws_enable_i,
    input  logic                  hold_i,
    // AXI slave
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
    // request side of l2_core, for the comparison with the C++ model (tb_random)
    output logic                  dbg_cand_o,
    output logic                  dbg_gnt_o,
    output logic [CORE_W-1:0]     dbg_core_o,
    output logic                  dbg_write_o,
    output logic [63:0]           dbg_addr_o,
    output logic [N_CORES-1:0]    dbg_resp_o,
    // write or AMO taken by the L2 in the last cycle, with its final data
    output logic                  mon_wr_o,
    output logic [63:0]           mon_addr_o,     // 16-byte aligned
    output logic [127:0]          mon_data_o,
    output logic [15:0]           mon_be_o,
    // checks
    output logic [63:0]           data_err_o,     // wrong read data / AMO operands
    output logic [63:0]           data_chk_o,     // answers compared
    output logic [63:0]           wb_stall_o,     // cycles in which a fill waited for a write-back buffer
    output logic [63:0]           rd_block_o,     // cycles in which a line read waited for its write-back
    // counters
    output logic [N_WAYS-1:0]     l2_way_en_o,
    output logic [N_WAYS-1:0]     l2_way_sd_o,
    output logic [63:0]           l2_accesses_o,
    output logic [63:0]           l2_hits_o,
    output logic [63:0]           l2_misses_o,
    output logic [63:0]           l2_read_acc_o,
    output logic [63:0]           l2_write_acc_o,
    output logic [63:0]           l2_writebacks_o,
    output logic [63:0]           l2_tag_lookups_o,
    output logic [63:0]           l2_way_hits_o   [N_WAYS],
    output logic [63:0]           l2_core_acc_o   [N_CORES],
    output logic [63:0]           l2_core_hits_o  [N_CORES],
    output logic [63:0]           l2_core_misses_o[N_CORES],
    output logic [63:0]           l2_mshr_merges_o,
    output logic [63:0]           l2_mshr_max_used_o,
    output logic [63:0]           l2_mshr_full_cycles_o,
    output logic [63:0]           l2_fill_port_cycles_o,
    output logic [63:0]           l2_demand_wait_fill_cycles_o,
    output logic [63:0]           l2_read_wait_cnt_o,
    output logic [63:0]           l2_read_wait_lat_sum_o,
    output logic [63:0]           ws_wakeups_o,
    output logic [63:0]           ws_active_way_cycles_o,
    output logic [63:0]           ws_awake_way_cycles_o,
    output logic [63:0]           ws_sleep_wakes_o,
    output logic [63:0]           ws_sleep_delay_o,
    output logic [63:0]           ws_segs_o,
    output logic [63:0]           ws_seg_on_cycles_o,
    output logic [63:0]           ws_seg_awake_cycles_o
);
    logic                 mar_v, mar_r, mr_v, mr_r, mr_l, maw_v, maw_r, mw_v, mw_r, mw_l, mb_v, mb_r;
    logic [MSHR_W-1:0]    mar_id, mr_id;
    logic [PADDR_W-1:0]   mar_a, maw_a;
    logic [DATA_W-1:0]    mr_d, mw_d;
    logic [DATA_W/8-1:0]  mw_s;

    l2_subsystem #(.ID_W(ID_W), .PORT_W(PORT_W), .PERF_CNT(1'b1)) i_l2 (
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

    l2_axi_mem #(.WORDS(WORDS)) i_mem (
        .clk_i, .rst_ni, .ar_valid_i(mar_v), .ar_ready_o(mar_r), .ar_id_i(mar_id), .ar_addr_i(mar_a),
        .r_valid_o(mr_v), .r_ready_i(mr_r), .r_id_o(mr_id), .r_data_o(mr_d), .r_last_o(mr_l),
        .aw_valid_i(maw_v), .aw_ready_o(maw_r), .aw_addr_i(maw_a), .w_valid_i(mw_v), .w_ready_o(mw_r),
        .w_data_i(mw_d), .w_strb_i(mw_s), .w_last_i(mw_l), .b_valid_o(mb_v), .b_ready_i(mb_r)
    );

    // Shorthands into the design
    wire                  gnt     = i_l2.req_gnt;
    wire [CORE_W-1:0]     g_core  = i_l2.req_core;
    wire                  g_write = i_l2.req_write;
    wire [PADDR_W-1:0]    g_addr  = i_l2.req_addr;
    wire                  s1_go   = i_l2.i_core.s1_go;
    wire                  s1_hit  = i_l2.i_core.s1_hit;
    wire [CORE_W-1:0]     s1_core = i_l2.i_core.s1_core_q;
    wire                  f_start = i_l2.i_core.f_start;
    wire                  f_act   = i_l2.i_core.f_act_q;
    wire                  full    = i_l2.i_core.mshr_full;
    wire                  cand    = i_l2.i_core.req_cand_i;

    // ------------------------------------------------------------------------------------------
    // Counters. Hits, misses and merges are known in S1, one cycle after the grant: the outputs
    // include the request that is in S1 now.
    // ------------------------------------------------------------------------------------------
    logic [63:0] hits_q, miss_q, merge_q, way_q [N_WAYS], chit_q [N_CORES], cmiss_q [N_CORES];
    logic [15:0] elap_q [N_CORES];
    wire  hit_now = s1_go && s1_hit, miss_now = i_l2.i_core.s1_alloc, merge_now = i_l2.i_core.s1_merge;
    wire [4:0]   used_now = i_l2.i_core.used_q + 5'(miss_now);
    assign l2_hits_o        = hits_q  + 64'(hit_now);
    assign l2_misses_o      = miss_q  + 64'(miss_now);
    assign l2_mshr_merges_o = merge_q + 64'(merge_now);
    for (genvar w = 0; w < N_WAYS; w++) assign l2_way_hits_o[w] = way_q[w] + 64'(hit_now && i_l2.i_core.s1_way == WAY_W'(w));
    for (genvar c = 0; c < N_CORES; c++) begin : gen_c
        assign l2_core_hits_o[c]   = chit_q[c]  + 64'(hit_now  && s1_core == CORE_W'(c));
        assign l2_core_misses_o[c] = cmiss_q[c] + 64'(miss_now && s1_core == CORE_W'(c));
    end
    assign ws_segs_o              = 64'(N_SEGS);
    assign ws_wakeups_o           = i_l2.i_power.cnt_wakeups_o;
    assign ws_active_way_cycles_o = i_l2.i_power.cnt_active_way_cycles_o;
    assign ws_awake_way_cycles_o  = i_l2.i_power.cnt_awake_way_cycles_o;
    assign ws_sleep_wakes_o       = i_l2.i_power.cnt_sleep_wakes_o;
    assign ws_sleep_delay_o       = i_l2.i_power.cnt_sleep_delay_o;
    always_comb begin
        l2_way_en_o = '0;
        l2_way_sd_o = '1;
        for (int g = 0; g < N_SEGS; g++) begin
            l2_way_en_o = l2_way_en_o | i_l2.seg_en[g];
            l2_way_sd_o = l2_way_sd_o & i_l2.seg_sd[g];
        end
    end
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            hits_q  <= '0;
            miss_q  <= '0;
            merge_q <= '0;
            way_q   <= '{default: '0};
            chit_q  <= '{default: '0};
            cmiss_q <= '{default: '0};
            elap_q  <= '{default: '0};
            l2_accesses_o                <= '0;
            l2_read_acc_o                <= '0;
            l2_write_acc_o               <= '0;
            l2_writebacks_o              <= '0;
            l2_tag_lookups_o             <= '0;
            l2_core_acc_o                <= '{default: '0};
            l2_mshr_max_used_o           <= '0;
            l2_mshr_full_cycles_o        <= '0;
            l2_fill_port_cycles_o        <= '0;
            l2_demand_wait_fill_cycles_o <= '0;
            l2_read_wait_cnt_o           <= '0;
            l2_read_wait_lat_sum_o       <= '0;
            ws_seg_on_cycles_o           <= '0;
            ws_seg_awake_cycles_o        <= '0;
            wb_stall_o                   <= '0;
            rd_block_o                   <= '0;
        end else begin
            logic [63:0] on, aw, wc, ws;
            hits_q  <= l2_hits_o;
            miss_q  <= l2_misses_o;
            merge_q <= l2_mshr_merges_o;
            way_q   <= l2_way_hits_o;
            chit_q  <= l2_core_hits_o;
            cmiss_q <= l2_core_misses_o;
            if (gnt) begin
                l2_accesses_o         <= l2_accesses_o + 64'd1;
                l2_read_acc_o         <= l2_read_acc_o + 64'(!g_write);
                l2_write_acc_o        <= l2_write_acc_o + 64'(g_write);
                l2_core_acc_o[g_core] <= l2_core_acc_o[g_core] + 64'd1;
                l2_tag_lookups_o      <= l2_tag_lookups_o + 64'($countones(i_l2.seg_en[g_addr[OFS_W+SET_W-1 -: SEG_W]]));
            end
            if (64'(used_now) > l2_mshr_max_used_o) l2_mshr_max_used_o <= 64'(used_now);
            if (cand && full) l2_mshr_full_cycles_o <= l2_mshr_full_cycles_o + 64'd1;
            if (cand && !full && !gnt) l2_demand_wait_fill_cycles_o <= l2_demand_wait_fill_cycles_o + 64'd1;
            if (f_start || f_act) l2_fill_port_cycles_o <= l2_fill_port_cycles_o + 64'd1;
            if (f_start && i_l2.i_core.f_vd) l2_writebacks_o <= l2_writebacks_o + 64'd1;
            wc = '0;
            ws = '0;
            for (int c = 0; c < N_CORES; c++) begin
                elap_q[c] <= (gnt && g_core == CORE_W'(c)) ? 16'd1 : elap_q[c] + 16'd1;
                if (i_l2.i_core.m_resp[c]) begin
                    wc = wc + 64'd1;
                    ws = ws + 64'(elap_q[c]);
                end
            end
            l2_read_wait_cnt_o     <= l2_read_wait_cnt_o + wc;
            l2_read_wait_lat_sum_o <= l2_read_wait_lat_sum_o + ws;
            on = '0;
            aw = '0;
            for (int g = 0; g < N_SEGS; g++) begin
                on = on + 64'(!(&i_l2.seg_sd[g]));
                aw = aw + 64'(!(&i_l2.seg_sd[g]) && !i_l2.seg_ret[g]);
            end
            ws_seg_on_cycles_o    <= ws_seg_on_cycles_o + on;
            ws_seg_awake_cycles_o <= ws_seg_awake_cycles_o + aw;
            if (i_l2.i_core.h_v_q && i_l2.i_core.h_ready_q && !f_act && !i_l2.wb_ready) wb_stall_o <= wb_stall_o + 64'd1;
            if (i_l2.rd_valid && i_l2.rd_block) rd_block_o <= rd_block_o + 64'd1;
        end
    end

    // ------------------------------------------------------------------------------------------
    // Writes for the testbench
    // ------------------------------------------------------------------------------------------
    assign dbg_cand_o  = cand;
    assign dbg_gnt_o   = gnt;
    assign dbg_core_o  = g_core;
    assign dbg_write_o = g_write;
    assign dbg_addr_o  = 64'(g_addr);
    assign dbg_resp_o  = i_l2.resp_valid;
    assign mon_wr_o   = i_l2.i_slave.s1_new_q;
    assign mon_addr_o = 64'({i_l2.i_slave.s1_waddr_q[PADDR_W-1:4], 4'd0});
    assign mon_data_o = i_l2.s1_wdata;
    assign mon_be_o   = i_l2.s1_be;

    // ------------------------------------------------------------------------------------------
    // Data check
    // ------------------------------------------------------------------------------------------
    localparam int unsigned IW = $clog2(WORDS);
    logic [63:0]  shadow [WORDS] /* verilator public_flat_rw */;
    logic [PADDR_W-1:0] raddr_q [N_CORES];
    logic [127:0] exp_q [N_CORES];
    logic         rd_new_q;
    logic [CORE_W-1:0] rd_core_q;
    wire          w_new  = i_l2.i_slave.s1_new_q;
    wire [IW-2:0] w_pair = i_l2.i_slave.s1_waddr_q[4 +: IW-1];
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            data_err_o <= '0;
            data_chk_o <= '0;
            rd_new_q   <= 1'b0;
        end else begin
            logic [63:0]  e, n;
            logic [127:0] want;
            e = '0;
            n = '0;
            rd_new_q <= gnt && !g_write;
            if (gnt && !g_write) begin
                raddr_q[g_core] <= g_addr;
                rd_core_q       <= g_core;
            end
            // in S1 the shadow holds every write taken before this read
            if (rd_new_q)
                exp_q[rd_core_q] <= {shadow[{raddr_q[rd_core_q][4 +: IW-1], 1'b1}], shadow[{raddr_q[rd_core_q][4 +: IW-1], 1'b0}]};
            for (int c = 0; c < N_CORES; c++) begin
                if (i_l2.i_core.m_resp[c] || i_l2.i_core.s4_v_q[c]) begin
                    // hit: writes before the grant; miss: writes merged up to now as well
                    want = i_l2.i_core.m_resp[c] ? {shadow[{raddr_q[c][4 +: IW-1], 1'b1}], shadow[{raddr_q[c][4 +: IW-1], 1'b0}]}
                                                 : exp_q[c];
                    n = n + 64'd1;
                    if (i_l2.resp_data[c] != want) begin
                        e = e + 64'd1;
                        if (data_err_o < 64'd5)
                            $display("[L2 DATA ERROR] core %0d addr %h read %h expected %h (%s)", c, raddr_q[c],
                                     i_l2.resp_data[c], want, i_l2.i_core.m_resp[c] ? "miss" : "hit");
                    end
                end
            end
            if (w_new && i_l2.i_slave.s1_amo_q) begin
                n = n + 64'd1;
                if (i_l2.i_slave.amo_old_q[i_l2.i_core.s1_core_q] != shadow[i_l2.i_slave.s1_waddr_q[3 +: IW]]) begin
                    e = e + 64'd1;
                    if (data_err_o < 64'd5)
                        $display("[L2 DATA ERROR] AMO operand at %h: %h expected %h", {i_l2.i_slave.s1_waddr_q, 3'd0},
                                 i_l2.i_slave.amo_old_q[i_l2.i_core.s1_core_q], shadow[i_l2.i_slave.s1_waddr_q[3 +: IW]]);
                end
            end
            data_err_o <= data_err_o + e;
            data_chk_o <= data_chk_o + n;
        end
    end
    always_ff @(posedge clk_i) begin
        if (rst_ni && w_new)
            for (int b = 0; b < 16; b++)
                if (i_l2.s1_be[b]) shadow[{w_pair, 1'(b / 8)}][(b % 8) * 8 +: 8] <= i_l2.s1_wdata[b*8 +: 8];
    end
endmodule
