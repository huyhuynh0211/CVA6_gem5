// Copyright 2026 Gem5 x CVA6 Project
// Top level with the real cores: 4 x OpenHW CVA6 (core/cva6.sv, target fpga_linux_cv64a6) +
// AXI4 crossbar + shared L2 of step 3 (cva6_shared_l2_16way_ws) + its way / segment controller.
//
//   cva6 x4 -> axi_xbar -> axi_l2_frontend -> L2 (tags, state, timing) + memory array (data)
//                      \-> boot ROM (jumps to 0x8000_0000)
//
// Drop-in replacement of rtl/cva6_4core_soc_ws_top.sv: same module name, parameters, counters and
// memory array, so tb/sim_main_ws.cpp (ELF loader, ROI, energy model, CSV_LINE) is used unchanged.
// Only the cores and the path to the L2 differ: there each core is cva6_core_tile_l1_ws.sv (blocking
// RV64IMA model with a tag-only L1), here it is the complete CVA6 with its HPDcache (I 16 KiB,
// D 32 KiB write-through, 16-byte lines). From corev_apu/tb/ariane_testharness.sv this top keeps the
// crossbar settings and the boot ROM and leaves out debug, CLINT, PLIC and UART, which the
// benchmarks do not use.
//
// With `L2_SYN (make syn8) everything behind the crossbar is the synthesizable L2 with its data in
// SRAM macros and an AXI memory (../../rtl_syn): L2_* and SG_* parameters have no effect then.

`include "axi/assign.svh"
`include "rvfi_types.svh"

module cva6_4core_soc_ws_top
    import cva6_4core_l2_pkg::*;
#(
    parameter int unsigned L2_REPL     = 0,   // L2: 0 = FIFO, 1 = DRRIP
    parameter int unsigned STREAM_WAYS = 2,   // ways kept in a streaming epoch
    parameter int unsigned WS_POLICY       = 2,   // 0 = atd_dirty_aware, 1 = footprint_guard, 2 = seg_guard
    parameter int unsigned FG_START_WAYS   = 2,   // footprint_guard: ways on after reset
    parameter int unsigned FG_STEP         = 1,   // footprint_guard: ways per wakeup
    parameter int unsigned FG_GROW_T       = 1,   // footprint_guard: conflict evictions per wakeup
    parameter int unsigned SG_SEGS         = 32,  // seg_guard: set segments per way
    parameter int unsigned SG_START        = 0,   // seg_guard: ways on per segment after reset
    parameter int unsigned SG_SLEEP_IDLE   = 256, // seg_guard: idle cycles before retention sleep, 0 = never
    parameter int unsigned SG_SLEEP_WAKE   = 2,   // seg_guard: extra cycles of the waking access
    parameter int unsigned SG_SLEEP_NEXT   = 4,   // seg_guard: last sets of a segment that wake the next one
    parameter int unsigned SG_SLEEP_SHIFT  = 8,   // seg_guard: 1 delay cycle per 2^n cycles
    // L2 internal port arbiter demand <-> flush (defaults = nominal MSHR L2 of docs/)
    parameter int unsigned PORT_ARB        = 1,   // 0 = flush beside demand, 1 = one port
    parameter int unsigned FLUSH_SETS      = 1,   // sets per flush scan slot
    parameter int unsigned FLUSH_WB_CYCLES = 4,   // port slots per dirty line written back
    parameter int unsigned FLUSH_STARVE_K  = 16,  // lost cycles before a forced flush slot
    // L2 MSHR + fill engine, port fill > demand > flush (L2_MODEL 1 needs PORT_ARB 1)
    parameter int unsigned L2_MODEL        = 1,   // 0 = fill in the grant cycle (steps 1-3)
    parameter int unsigned N_MSHR          = 16,  // MSHR entries: 4, 8, 16, 32
    parameter int unsigned VICTIM_WB_CYCLES = 4,  // port slots to read a dirty victim
    parameter config_pkg::cva6_cfg_t CVA6Cfg = build_config_pkg::build_config(cva6_config_pkg::cva6_cfg)
) (
    input  logic                 clk_i,
    input  logic                 rst_ni,
    input  logic                 ws_enable_i,

    // Status & HTIF tohost outputs
    output logic [63:0]          tohost_o,
    output logic [63:0]          tohost_checksum_o,
    output logic [63:0]          soc_cycles_o,

    // Per-Core Counters
    output logic [63:0]          core_instret_o        [NUM_CORES],

    // Shared L2 Cache & Way-Shutdown Counters
    output logic [L2_WAYS-1:0]   l2_way_en_o,
    output logic [L2_WAYS-1:0]   l2_way_sd_o,
    output logic [63:0]          l2_accesses_o,
    output logic [63:0]          l2_hits_o,
    output logic [63:0]          l2_misses_o,
    output logic [63:0]          l2_read_acc_o,
    output logic [63:0]          l2_write_acc_o,
    output logic [63:0]          l2_writebacks_o,
    output logic [63:0]          l2_shutdown_flushes_o,
    output logic [63:0]          l2_tag_lookups_o,
    output logic [63:0]          l2_way_hits_o         [L2_WAYS],
    output logic [63:0]          l2_core_acc_o         [NUM_CORES],
    output logic [63:0]          l2_core_hits_o        [NUM_CORES],
    output logic [63:0]          l2_core_misses_o      [NUM_CORES],
    output logic [63:0]          ws_epochs_o,
    output logic [63:0]          ws_shutdowns_o,
    output logic [63:0]          ws_wakeups_o,
    output logic [63:0]          ws_active_way_cycles_o,
    // seg_guard: the way-cycle counters count way-segments, ws_segs_o per way (else 1)
    output logic [63:0]          ws_segs_o,
    output logic [63:0]          ws_awake_way_cycles_o,   // powered and not asleep
    output logic [63:0]          ws_sleep_wakes_o,
    output logic [63:0]          ws_sleep_delay_o,
    output logic [63:0]          l2_flush_active_cycles_o,
    output logic [63:0]          l2_flush_port_cycles_o,
    output logic [63:0]          l2_demand_blocked_cycles_o,
    output logic [63:0]          l2_mshr_merges_o,
    output logic [63:0]          l2_mshr_max_used_o,
    output logic [63:0]          l2_mshr_full_cycles_o,
    output logic [63:0]          l2_fill_port_cycles_o,
    output logic [63:0]          l2_demand_wait_fill_cycles_o,
    output logic [63:0]          l2_read_wait_cnt_o,
    output logic [63:0]          l2_read_wait_lat_sum_o
`ifdef L2_SYN
    ,
    output logic [63:0]          ws_seg_on_cycles_o,      // segments with a powered way (tag SRAM on)
    output logic [63:0]          ws_seg_awake_cycles_o,   // of those, not asleep
    output logic                 mon_wr_o,                // write that the L2 took in the last cycle
    output logic [63:0]          mon_addr_o,
    output logic [127:0]         mon_data_o,
    output logic [15:0]          mon_be_o,
    output logic [63:0]          data_err_o,              // answers that differ from the shadow memory
    output logic [63:0]          data_chk_o,
    output logic [63:0]          wb_stall_o,
    output logic [63:0]          rd_block_o
`endif
);
`ifndef L2_SYN
    // Backing Main Memory Array (32 MiB starting at 0x8000_0000)
    logic [63:0] dram_mem [DRAM_WORDS] /* verilator public_flat_rw */;
`endif

    localparam int unsigned N_SLV  = NUM_CORES;
    localparam int unsigned N_MST  = 2;                          // 0 = L2 / memory, 1 = boot ROM
    localparam int unsigned AW     = 64;
    localparam int unsigned DW     = 64;
    localparam int unsigned UW     = CVA6Cfg.AxiUserWidth;
    localparam int unsigned IW_SLV = ariane_axi::IdWidth;
    localparam int unsigned IW_MST = IW_SLV + $clog2(N_SLV);

    localparam type rvfi_probes_instr_t = `RVFI_PROBES_INSTR_T(CVA6Cfg);
    localparam type rvfi_probes_csr_t   = `RVFI_PROBES_CSR_T(CVA6Cfg);
    localparam type rvfi_probes_t = struct packed {
        rvfi_probes_csr_t   csr;
        rvfi_probes_instr_t instr;
    };

    logic rst_n;
    rstgen i_rstgen (.clk_i, .rst_ni, .test_mode_i(1'b0), .rst_no(rst_n), .init_no());

    AXI_BUS #(.AXI_ADDR_WIDTH(AW), .AXI_DATA_WIDTH(DW), .AXI_ID_WIDTH(IW_SLV), .AXI_USER_WIDTH(UW)) slave  [N_SLV-1:0]();
    AXI_BUS #(.AXI_ADDR_WIDTH(AW), .AXI_DATA_WIDTH(DW), .AXI_ID_WIDTH(IW_MST), .AXI_USER_WIDTH(UW)) master [N_MST-1:0]();

    // 4 x CVA6 with their L1 caches
    for (genvar c = 0; c < NUM_CORES; c++) begin : gen_core
        ariane_axi::req_t  axi_req;
        ariane_axi::resp_t axi_resp;
        rvfi_probes_t      probes;
        ariane #(
            .CVA6Cfg             (CVA6Cfg),
            .rvfi_probes_instr_t (rvfi_probes_instr_t),
            .rvfi_probes_csr_t   (rvfi_probes_csr_t),
            .rvfi_probes_t       (rvfi_probes_t),
            .noc_req_t           (ariane_axi::req_t),
            .noc_resp_t          (ariane_axi::resp_t)
        ) i_ariane (
            .clk_i,
            .rst_ni        (rst_n),
            .boot_addr_i   (ariane_soc::ROMBase),
            .hart_id_i     (64'(c)),
            .irq_i         (2'b00),
            .ipi_i         (1'b0),
            .time_irq_i    (1'b0),
            .debug_req_i   (1'b0),
            .rvfi_probes_o (probes),
            .noc_req_o     (axi_req),
            .noc_resp_i    (axi_resp)
        );
        `AXI_ASSIGN_FROM_REQ(slave[c], axi_req)
        `AXI_ASSIGN_TO_RESP(axi_resp, slave[c])

        always_ff @(posedge clk_i or negedge rst_ni) begin
            if (!rst_ni) core_instret_o[c] <= 64'd0;
            else if (rst_n) core_instret_o[c] <= core_instret_o[c] +
                64'($countones(probes.instr.commit_ack & ~probes.instr.commit_drop));
        end
    end

    // Crossbar, settings of ariane_testharness: one read and one write per core in flight.
    // MaxSlvTrans 4 instead of 1: the L2 serves the four cores in parallel.
    axi_pkg::xbar_rule_64_t [N_MST-1:0] addr_map;
    assign addr_map = '{
        '{idx: 1, start_addr: ariane_soc::ROMBase,  end_addr: ariane_soc::ROMBase  + ariane_soc::ROMLength},
        '{idx: 0, start_addr: ariane_soc::DRAMBase, end_addr: ariane_soc::DRAMBase + ariane_soc::DRAMLength}
    };
    localparam axi_pkg::xbar_cfg_t XBAR_CFG = '{
        NoSlvPorts: N_SLV, NoMstPorts: N_MST, MaxMstTrans: 1, MaxSlvTrans: 4, FallThrough: 1'b0,
        LatencyMode: axi_pkg::NO_LATENCY, AxiIdWidthSlvPorts: IW_SLV, AxiIdUsedSlvPorts: IW_SLV,
        UniqueIds: 1'b0, AxiAddrWidth: AW, AxiDataWidth: DW, NoAddrRules: N_MST
    };
    axi_xbar_intf #(.AXI_USER_WIDTH(UW), .Cfg(XBAR_CFG), .rule_t(axi_pkg::xbar_rule_64_t)) i_axi_xbar (
        .clk_i, .rst_ni(rst_n), .test_i(1'b0), .slv_ports(slave), .mst_ports(master),
        .addr_map_i(addr_map), .en_default_mst_port_i('0), .default_mst_port_i('0)
    );

    logic        rom_req;
    logic [63:0] rom_addr, rom_rdata;
    axi2mem #(.AXI_ID_WIDTH(IW_MST), .AXI_ADDR_WIDTH(AW), .AXI_DATA_WIDTH(DW), .AXI_USER_WIDTH(UW)) i_axi2rom (
        .clk_i, .rst_ni(rst_n), .slave(master[1]), .req_o(rom_req), .we_o(), .addr_o(rom_addr),
        .be_o(), .user_o(), .data_o(), .user_i('0), .data_i(rom_rdata)
    );
    bootrom i_bootrom (.clk_i, .req_i(rom_req), .addr_i(rom_addr), .rdata_o(rom_rdata));

    // +JITTER=seed (0 = off): the L2 takes no request in 1 of 64 random cycles. Shifts the
    // interleaving of the four cores, to measure how much the run time of a benchmark moves
    // without any change of the L2 (compare configurations over several seeds).
    logic [31:0] jitter_q;
    logic        jitter_hold;
    int unsigned jitter_seed = 0;
    // synthesis translate_off
    initial if (!$value$plusargs("JITTER=%d", jitter_seed)) jitter_seed = 0;
    // synthesis translate_on
    assign jitter_hold = (jitter_seed != 0) && (jitter_q[5:0] == 6'd0);
    always_ff @(posedge clk_i or negedge rst_ni) begin           // xorshift32
        if (!rst_ni) jitter_q <= 32'h9E37_79B9;
        else begin
            logic [31:0] x;
            x = (soc_cycles_o == 64'd0) ? (jitter_q ^ (jitter_seed * 32'h85EB_CA6B)) : jitter_q;
            x = x ^ (x << 13);
            x = x ^ (x >> 17);
            jitter_q <= x ^ (x << 5);
        end
    end

`ifdef L2_SYN
    // Synthesizable L2 (../../rtl_syn) with its memory model, counters and data check
    l2_syn_sim #(.ID_W(IW_MST), .PORT_W($clog2(N_SLV)), .WORDS(DRAM_WORDS)) i_l2_syn (
        .clk_i, .rst_ni, .ws_enable_i, .hold_i(jitter_hold),      // reset as the L2 below
        .aw_valid_i(master[0].aw_valid), .aw_ready_o(master[0].aw_ready), .aw_id_i(master[0].aw_id),
        .aw_addr_i(master[0].aw_addr), .aw_len_i(master[0].aw_len), .aw_size_i(master[0].aw_size),
        .aw_burst_i(master[0].aw_burst), .aw_lock_i(master[0].aw_lock), .aw_atop_i(master[0].aw_atop),
        .w_valid_i(master[0].w_valid), .w_ready_o(master[0].w_ready), .w_data_i(master[0].w_data),
        .w_strb_i(master[0].w_strb), .w_last_i(master[0].w_last),
        .b_valid_o(master[0].b_valid), .b_ready_i(master[0].b_ready), .b_id_o(master[0].b_id),
        .b_resp_o(master[0].b_resp),
        .ar_valid_i(master[0].ar_valid), .ar_ready_o(master[0].ar_ready), .ar_id_i(master[0].ar_id),
        .ar_addr_i(master[0].ar_addr), .ar_len_i(master[0].ar_len), .ar_size_i(master[0].ar_size),
        .ar_burst_i(master[0].ar_burst), .ar_lock_i(master[0].ar_lock),
        .r_valid_o(master[0].r_valid), .r_ready_i(master[0].r_ready), .r_id_o(master[0].r_id),
        .r_data_o(master[0].r_data), .r_resp_o(master[0].r_resp), .r_last_o(master[0].r_last),
        .dbg_cand_o(), .dbg_gnt_o(), .dbg_core_o(), .dbg_write_o(), .dbg_addr_o(), .dbg_resp_o(),
        .mon_wr_o, .mon_addr_o, .mon_data_o, .mon_be_o,
        .data_err_o, .data_chk_o, .wb_stall_o, .rd_block_o,
        .l2_way_en_o, .l2_way_sd_o, .l2_accesses_o, .l2_hits_o, .l2_misses_o, .l2_read_acc_o,
        .l2_write_acc_o, .l2_writebacks_o, .l2_tag_lookups_o, .l2_way_hits_o, .l2_core_acc_o,
        .l2_core_hits_o, .l2_core_misses_o, .l2_mshr_merges_o, .l2_mshr_max_used_o,
        .l2_mshr_full_cycles_o, .l2_fill_port_cycles_o, .l2_demand_wait_fill_cycles_o,
        .l2_read_wait_cnt_o, .l2_read_wait_lat_sum_o, .ws_wakeups_o, .ws_active_way_cycles_o,
        .ws_awake_way_cycles_o, .ws_sleep_wakes_o, .ws_sleep_delay_o, .ws_segs_o,
        .ws_seg_on_cycles_o, .ws_seg_awake_cycles_o
    );
    assign master[0].b_user           = '0;
    assign master[0].r_user           = '0;
    assign l2_shutdown_flushes_o      = 64'd0;
    assign ws_epochs_o                = 64'd0;
    assign ws_shutdowns_o             = 64'd0;
    assign l2_flush_active_cycles_o   = 64'd0;
    assign l2_flush_port_cycles_o     = 64'd0;
    assign l2_demand_blocked_cycles_o = 64'd0;

    // Cycle counter and HTIF tohost monitor (0x8000_1000), in the cycle after the grant as below
    logic [63:0] tohost_q;
    wire         tohost_wr   = mon_wr_o && (mon_addr_o == 64'h8000_1000) && (mon_be_o[7:0] == 8'hFF);
    assign tohost_o          = tohost_wr ? mon_data_o[63:0] : tohost_q;
    assign tohost_checksum_o = tohost_o >> 1;
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            soc_cycles_o <= 64'd0;
            tohost_q     <= 64'd0;
        end else begin
            soc_cycles_o <= soc_cycles_o + 64'd1;
            tohost_q     <= tohost_o;
        end
    end
`else
    // AXI -> L2 requests
    logic        arb_cand_valid;   // a core wants the L2 (before the L2 port arbiter)
    logic        fe_cand;
    logic        arb_req_valid;    // request granted to the L2 this cycle
    logic        l2_flush_take;    // L2 tag/data port taken by the flush engine
    logic [1:0]  arb_req_core;
    logic        arb_req_write;
    logic [63:0] arb_req_addr;
    logic [NUM_CORES-1:0] l2_resp_valid;   // L2 response per core
    logic [NUM_CORES-1:0] l2_core_busy;    // core granted and not answered yet
    logic        l2_fill_busy;              // L2 port held by the fill engine (L2_MODEL 1)
    logic        l2_mshr_full;              // no free MSHR entry (L2_MODEL 1)
    logic        l2_alloc_conflict;         // fill without a free enabled way
    logic        l2_resp_hit;
    logic [5:0]  l2_resp_latency;
    // Not connected: the L1 of this CVA6 target takes no invalidations; the benchmarks synchronise with AMOs
    logic        l1_inval_valid;
    logic [1:0]  l1_inval_src_core;
    logic [63:0] l1_inval_addr;

    localparam int unsigned LIDX_W = $clog2(DRAM_WORDS) - 3;     // 64-byte lines of dram_mem
    logic [NUM_CORES-1:0][57:0]      rd_line;
    logic [NUM_CORES-1:0][7:0][63:0] rd_data;
    logic                            wr_en;
    logic [57:0]                     wr_line;
    logic [7:0][63:0]                wr_data, wr_old;
    logic [7:0][7:0]                 wr_be;

    axi_l2_frontend #(.AXI_ID_WIDTH(IW_MST), .PORT_ID_W($clog2(N_SLV))) i_l2_frontend (
        .clk_i, .rst_ni(rst_n), .slv(master[0]),
        .l2_cand_o(fe_cand),        .l2_gnt_i(arb_req_valid), .l2_core_o(arb_req_core),
        .l2_write_o(arb_req_write), .l2_addr_o(arb_req_addr),
        .l2_busy_i(l2_core_busy), .l2_resp_i(l2_resp_valid), .l2_lat_i(l2_resp_latency),
        .rd_line_o(rd_line), .rd_data_i(rd_data),
        .wr_en_o(wr_en), .wr_line_o(wr_line), .wr_data_o(wr_data), .wr_be_o(wr_be), .wr_old_i(wr_old)
    );

    assign arb_cand_valid = fe_cand && !jitter_hold;

    always_comb begin
        for (int w = 0; w < 8; w++) begin
            wr_old[w] = dram_mem[{wr_line[LIDX_W-1:0], w[2:0]}];
            for (int c = 0; c < NUM_CORES; c++)
                rd_data[c][w] = l2_resp_valid[c] ? dram_mem[{rd_line[c][LIDX_W-1:0], w[2:0]}] : 64'd0;
        end
    end

    // L2 internal port arbiter: a forced flush slot holds the grant (rr, grant id and the
    // core request stay unchanged; the way-shutdown controller sees no access). With
    // PORT_ARB = 0 the flush runs beside demand (flush_take = flush_active) and never blocks.
    // L2_MODEL 1: also a fill slot or a full MSHR holds it (fill > demand > flush).
    assign arb_req_valid = arb_cand_valid && !l2_mshr_full && !l2_fill_busy &&
                           !((PORT_ARB == 1) && l2_flush_take);

    // Way-Shutdown Controller <-> Shared L2 Wires
    localparam bit          SEG_GUARD = (WS_POLICY == 2);
    localparam int unsigned N_SEGS    = SEG_GUARD ? SG_SEGS : 1;
    logic [N_SEGS-1:0][L2_WAYS-1:0] ws_way_en;
    logic [N_SEGS-1:0][L2_WAYS-1:0] ws_way_sd;
    logic [3:0]            sg_req_extra;
    logic                  sg_miss_alloc;
    logic [5:0]            sg_miss_need;
    logic [4:0]            sg_miss_free;
    logic                  sg_fill_try, sg_fill_full, sg_fill_go;
    logic [L2_SET_W-1:0]   sg_fill_set;
    logic               ws_wakeup_stall;
    logic               ws_flush_req;
    logic [3:0]         ws_flush_way;
    logic               ws_flush_done;
    logic [9:0]         l2_way_dirty_cnt [L2_WAYS];

    assign ws_segs_o = 64'(N_SEGS);
    always_comb begin                       // a way is on when one of its segments is
        l2_way_en_o = '0;
        l2_way_sd_o = '1;
        for (int g = 0; g < N_SEGS; g++) begin
            l2_way_en_o = l2_way_en_o | ws_way_en[g];
            l2_way_sd_o = l2_way_sd_o & ws_way_sd[g];
        end
    end

    generate
    if (SEG_GUARD) begin : gen_seg_guard
        logic [N_SEGS-1:0] seg_ret;         // to the retention switches (no function here)

        l2_seg_power_ctrl #(
            .SG_SEGS        (SG_SEGS),
            .SG_START       (SG_START),
            .WAKEUP_CYCLES  (6),
            .SG_SLEEP_IDLE  (SG_SLEEP_IDLE),
            .SG_SLEEP_WAKE  (SG_SLEEP_WAKE),
            .SG_SLEEP_NEXT  (SG_SLEEP_NEXT),
            .SG_SLEEP_SHIFT (SG_SLEEP_SHIFT)
        ) i_l2_seg_ctrl (
            .clk_i                  (clk_i),
            .rst_ni                 (rst_ni),
            .ws_enable_i            (ws_enable_i),
            .req_valid_i            (arb_req_valid),
            .req_set_i              (arb_req_addr[LINE_OFFSET_W + L2_SET_W - 1 : LINE_OFFSET_W]),
            .req_extra_o            (sg_req_extra),
            .miss_alloc_i           (sg_miss_alloc),
            .miss_set_i             (arb_req_addr[LINE_OFFSET_W + L2_SET_W - 1 : LINE_OFFSET_W]),
            .miss_need_i            (sg_miss_need),
            .miss_free_i            (sg_miss_free),
            .fill_try_i             (sg_fill_try),
            .fill_set_i             (sg_fill_set),
            .fill_full_i            (sg_fill_full),
            .fill_go_o              (sg_fill_go),
            .seg_en_o               (ws_way_en),
            .seg_sd_o               (ws_way_sd),
            .seg_ret_o              (seg_ret),
            .cnt_wakeups_o          (ws_wakeups_o),
            .cnt_active_way_cycles_o(ws_active_way_cycles_o),
            .cnt_awake_way_cycles_o (ws_awake_way_cycles_o),
            .cnt_sleep_wakes_o      (ws_sleep_wakes_o),
            .cnt_sleep_delay_o      (ws_sleep_delay_o)
        );
        assign ws_flush_req    = 1'b0;      // no way is emptied
        assign ws_flush_way    = 4'd0;
        assign ws_wakeup_stall = 1'b0;      // in sg_req_extra, per segment
        assign ws_epochs_o     = 64'd0;
        assign ws_shutdowns_o  = 64'd0;
    end else begin : gen_way_ctrl
    assign sg_req_extra          = 4'd0;
    assign sg_fill_go            = 1'b1;
    assign ws_awake_way_cycles_o = ws_active_way_cycles_o;
    assign ws_sleep_wakes_o      = 64'd0;
    assign ws_sleep_delay_o      = 64'd0;

    // Instantiate atd_dirty_aware Way-Shutdown Controller
    l2_way_shutdown_ctrl #(
        .EPOCH_ACCESSES     (2048),
        .MIN_ACTIVE_WAYS    (2),
        .WAKEUP_CYCLES      (6),
        .DIRTY_FLUSH_THRESH (96),
        .ATD_NUM_SETS       (16),
        .STREAM_WAYS        (STREAM_WAYS),
        .WS_POLICY          (WS_POLICY),
        .FG_START_WAYS      (FG_START_WAYS),
        .FG_STEP            (FG_STEP),
        .FG_GROW_T          (FG_GROW_T)
    ) i_l2_ws_ctrl (
        .clk_i                  (clk_i),
        .rst_ni                 (rst_ni),
        .ws_enable_i            (ws_enable_i),
        .l2_req_valid_i         (arb_req_valid),
        .l2_req_is_write_i      (arb_req_write),
        .l2_req_addr_i          (arb_req_addr),
        .way_dirty_cnt_i        (l2_way_dirty_cnt),
        .fill_busy_i            (l2_fill_busy),
        .alloc_conflict_i       (l2_alloc_conflict),
        .flush_req_o            (ws_flush_req),
        .flush_way_o            (ws_flush_way),
        .flush_done_i           (ws_flush_done),
        .way_en_o               (ws_way_en[0]),
        .way_sd_o               (ws_way_sd[0]),
        .wakeup_stall_o         (ws_wakeup_stall),
        .cnt_epochs_o           (ws_epochs_o),
        .cnt_shutdowns_o        (ws_shutdowns_o),
        .cnt_wakeups_o          (ws_wakeups_o),
        .cnt_active_way_cycles_o(ws_active_way_cycles_o)
    );
    end
    endgenerate

    // Instantiate 512 KiB, 16-Way, Write-Back Shared L2 Cache with Dirty-Way Flush Engine
    cva6_shared_l2_16way_ws #(
        .L2_REPL         (L2_REPL),
        .PORT_ARB        (PORT_ARB),
        .FLUSH_SETS      (FLUSH_SETS),
        .FLUSH_WB_CYCLES (FLUSH_WB_CYCLES),
        .FLUSH_STARVE_K  (FLUSH_STARVE_K),
        .L2_MODEL        (L2_MODEL),
        .N_MSHR          (N_MSHR),
        .VICTIM_WB_CYCLES(VICTIM_WB_CYCLES),
        .SEG_GUARD       (SEG_GUARD),
        .SG_SEGS         (N_SEGS)
    ) i_shared_l2_ws (
        .clk_i                    (clk_i),
        .rst_ni                   (rst_ni),
        .way_en_i                 (ws_way_en),
        .wakeup_stall_i           (ws_wakeup_stall),
        .req_extra_i              (sg_req_extra),
        .miss_alloc_o             (sg_miss_alloc),
        .miss_need_o              (sg_miss_need),
        .miss_free_o              (sg_miss_free),
        .fill_try_o               (sg_fill_try),
        .fill_set_o               (sg_fill_set),
        .fill_full_o              (sg_fill_full),
        .fill_go_i                (sg_fill_go),
        .flush_req_i              (ws_flush_req),
        .flush_way_i              (ws_flush_way),
        .flush_done_o             (ws_flush_done),
        .way_dirty_cnt_o          (l2_way_dirty_cnt),
        .demand_cand_i            (arb_cand_valid),
        .flush_take_o             (l2_flush_take),
        .fill_busy_o              (l2_fill_busy),
        .mshr_full_o              (l2_mshr_full),
        .alloc_conflict_o         (l2_alloc_conflict),
        .req_valid_i              (arb_req_valid),
        .req_core_id_i            (arb_req_core),
        .req_is_write_i           (arb_req_write),
        .req_addr_i               (arb_req_addr),
        .resp_valid_o             (l2_resp_valid),
        .core_busy_o              (l2_core_busy),
        .resp_is_hit_o            (l2_resp_hit),
        .resp_latency_o           (l2_resp_latency),
        .l1_inval_valid_o         (l1_inval_valid),
        .l1_inval_src_core_o      (l1_inval_src_core),
        .l1_inval_addr_o          (l1_inval_addr),
        .cnt_l2_accesses_o        (l2_accesses_o),
        .cnt_l2_hits_o            (l2_hits_o),
        .cnt_l2_misses_o          (l2_misses_o),
        .cnt_l2_read_acc_o        (l2_read_acc_o),
        .cnt_l2_write_acc_o       (l2_write_acc_o),
        .cnt_l2_writebacks_o      (l2_writebacks_o),
        .cnt_l2_shutdown_flushes_o(l2_shutdown_flushes_o),
        .cnt_l2_tag_lookups_o     (l2_tag_lookups_o),
        .cnt_l2_way_hits_o        (l2_way_hits_o),
        .cnt_l2_core_acc_o        (l2_core_acc_o),
        .cnt_l2_core_hits_o       (l2_core_hits_o),
        .cnt_l2_core_misses_o     (l2_core_misses_o),
        .cnt_flush_active_cycles_o  (l2_flush_active_cycles_o),
        .cnt_flush_port_cycles_o    (l2_flush_port_cycles_o),
        .cnt_demand_blocked_cycles_o(l2_demand_blocked_cycles_o),
        .cnt_mshr_merges_o          (l2_mshr_merges_o),
        .cnt_mshr_max_used_o        (l2_mshr_max_used_o),
        .cnt_mshr_full_cycles_o     (l2_mshr_full_cycles_o),
        .cnt_fill_port_cycles_o     (l2_fill_port_cycles_o),
        .cnt_demand_wait_fill_cycles_o(l2_demand_wait_fill_cycles_o),
        .cnt_read_wait_cnt_o        (l2_read_wait_cnt_o),
        .cnt_read_wait_lat_sum_o    (l2_read_wait_lat_sum_o)
    );

    // Memory writes, cycle counter and HTIF tohost monitor (0x8000_1000)
    always_ff @(posedge clk_i) begin
        if (wr_en) begin
            for (int w = 0; w < 8; w++)
                for (int b = 0; b < 8; b++)
                    if (wr_be[w][b]) dram_mem[{wr_line[LIDX_W-1:0], w[2:0]}][b*8 +: 8] <= wr_data[w][b*8 +: 8];
        end
    end
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            soc_cycles_o      <= 64'd0;
            tohost_o          <= 64'd0;
            tohost_checksum_o <= 64'd0;
        end else begin
            soc_cycles_o <= soc_cycles_o + 64'd1;
            if (wr_en && (wr_line == 58'(32'h8000_1000 >> 6)) && (wr_be[0] == 8'hFF)) begin
                tohost_o          <= wr_data[0];
                tohost_checksum_o <= wr_data[0] >> 1;
            end
        end
    end
`endif

endmodule
