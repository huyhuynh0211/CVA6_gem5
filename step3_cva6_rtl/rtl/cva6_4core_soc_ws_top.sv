// Copyright 2026 Gem5 x CVA6 Project
// Top-Level SystemVerilog RTL (Step 3):
// 4-Core CVA6 Cluster + L2XBar + 512 KiB 16-Way Write-Back Shared L2 + atd_dirty_aware Way-Shutdown Controller
//
// Configuration (./spec): final = L1_REPL 1, L2_REPL 1, STREAM_WAYS 2 (DRRIP everywhere,
// streaming epochs keep 2 ways); regression = 0 / 0 / 4 (step-3 results of 2026-11-26).
// WS_POLICY 2 = seg_guard (l2_seg_power_ctrl): L2_MODEL 1, any L1_REPL / L2_REPL (final: 0, 0).

module cva6_4core_soc_ws_top
    import cva6_4core_l2_pkg::*;
#(
    parameter int unsigned L1_REPL     = 1,   // L1I/L1D: 0 = round-robin, 1 = DRRIP
    parameter int unsigned L2_REPL     = 1,   // L2: 0 = FIFO, 1 = DRRIP
    parameter int unsigned STREAM_WAYS = 2,   // ways kept in a streaming epoch
    parameter int unsigned WS_POLICY       = 0,   // 0 = atd_dirty_aware, 1 = footprint_guard, 2 = seg_guard
    parameter int unsigned FG_START_WAYS   = 2,   // footprint_guard: ways on after reset
    parameter int unsigned FG_STEP         = 1,   // footprint_guard: ways per wakeup
    parameter int unsigned FG_GROW_T       = 1,   // footprint_guard: conflict evictions per wakeup
    parameter int unsigned SG_SEGS         = 32,  // seg_guard: set segments per way
    parameter int unsigned SG_START        = 0,   // seg_guard: ways on per segment after reset
    parameter int unsigned SG_SLEEP_IDLE   = 256, // seg_guard: idle cycles before retention sleep, 0 = never
    parameter int unsigned SG_SLEEP_WAKE   = 2,   // seg_guard: extra cycles of the waking access
    parameter int unsigned SG_SLEEP_NEXT   = 4,   // seg_guard: last sets of a segment that wake the next one
    parameter int unsigned SG_SLEEP_SHIFT  = 8,   // seg_guard: 1 delay cycle per 2^n cycles
    // L2 internal port arbiter demand <-> flush (defaults = earlier behaviour)
    parameter int unsigned PORT_ARB        = 0,   // 0 = flush beside demand, 1 = one port
    parameter int unsigned FLUSH_SETS      = 16,  // sets per flush scan slot
    parameter int unsigned FLUSH_WB_CYCLES = 0,   // port slots per dirty line written back
    parameter int unsigned FLUSH_STARVE_K  = 16,  // lost cycles before a forced flush slot
    // L2 MSHR + fill engine, port fill > demand > flush (L2_MODEL 1 needs PORT_ARB 1)
    parameter int unsigned L2_MODEL        = 0,   // 0 = fill in the grant cycle (steps 1-3)
    parameter int unsigned N_MSHR          = 8,   // MSHR entries: 4, 8, 16, 32
    parameter int unsigned VICTIM_WB_CYCLES = 10  // port slots to read a dirty victim
) (
    input  logic                 clk_i,
    input  logic                 rst_ni,
    input  logic                 ws_enable_i,

    // Status & HTIF tohost outputs
    output logic [63:0]          tohost_o,
    output logic [63:0]          tohost_checksum_o,
    output logic [63:0]          soc_cycles_o,

    // Per-Core Counters
    output logic [63:0]          core_cycles_o         [NUM_CORES],
    output logic [63:0]          core_instret_o        [NUM_CORES],
    output logic [63:0]          core_l1i_acc_o        [NUM_CORES],
    output logic [63:0]          core_l1i_miss_o       [NUM_CORES],
    output logic [63:0]          core_l1d_acc_o        [NUM_CORES],
    output logic [63:0]          core_l1d_hits_o       [NUM_CORES],
    output logic [63:0]          core_l1d_miss_o       [NUM_CORES],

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
);

    // Backing Main Memory Array (32 MiB starting at 0x8000_0000)
    logic [63:0] dram_mem [DRAM_WORDS] /* verilator public_flat_rw */;

    // Core <-> Memory & L2XBar wires
    logic [63:0] core_imem_addr   [NUM_CORES];
    logic [31:0] core_imem_rdata  [NUM_CORES];
    logic        core_dmem_we     [NUM_CORES];
    logic [63:0] core_dmem_addr   [NUM_CORES];
    logic [63:0] core_dmem_wdata  [NUM_CORES];
    logic [7:0]  core_dmem_wstrb  [NUM_CORES];
    logic [63:0] core_dmem_rdata  [NUM_CORES];

    logic        core_l2_req_val  [NUM_CORES];
    logic        core_l2_req_wr   [NUM_CORES];
    logic [63:0] core_l2_req_addr [NUM_CORES];
    logic        core_l2_resp_val [NUM_CORES];
    logic [5:0]  core_l2_resp_lat [NUM_CORES];

    logic        l1_inval_valid;
    logic [1:0]  l1_inval_src_core;
    logic [63:0] l1_inval_addr;

    // Instantiate 4x CVA6 Core Tiles (Step 1 tile + selectable L1 replacement)
    genvar c;
    generate
        for (c = 0; c < NUM_CORES; c++) begin : gen_cva6_tiles
            cva6_core_tile_l1_ws #(
                .HART_ID(c),
                .L1_REPL(L1_REPL)
            ) i_cva6_tile (
                .clk_i              (clk_i),
                .rst_ni             (rst_ni),
                .imem_addr_o        (core_imem_addr[c]),
                .imem_rdata_i       (core_imem_rdata[c]),
                .dmem_we_o          (core_dmem_we[c]),
                .dmem_addr_o        (core_dmem_addr[c]),
                .dmem_wdata_o       (core_dmem_wdata[c]),
                .dmem_wstrb_o       (core_dmem_wstrb[c]),
                .dmem_rdata_i       (core_dmem_rdata[c]),
                .l2_req_valid_o     (core_l2_req_val[c]),
                .l2_req_is_write_o  (core_l2_req_wr[c]),
                .l2_req_addr_o      (core_l2_req_addr[c]),
                .l2_resp_valid_i    (core_l2_resp_val[c]),
                .l2_resp_latency_i  (core_l2_resp_lat[c]),
                .l1_inval_valid_i   (l1_inval_valid),
                .l1_inval_src_core_i(l1_inval_src_core),
                .l1_inval_addr_i    (l1_inval_addr),
                .cnt_cycles_o       (core_cycles_o[c]),
                .cnt_instret_o      (core_instret_o[c]),
                .cnt_l1i_access_o   (core_l1i_acc_o[c]),
                .cnt_l1i_misses_o   (core_l1i_miss_o[c]),
                .cnt_l1d_access_o   (core_l1d_acc_o[c]),
                .cnt_l1d_hits_o     (core_l1d_hits_o[c]),
                .cnt_l1d_misses_o   (core_l1d_miss_o[c])
            );
        end
    endgenerate

    // Functional DRAM instruction/data read
    logic [31:0] imem_idx_tmp;
    logic [63:0] imem_dw_tmp;
    logic [31:0] dmem_idx_tmp;

    always_comb begin
        imem_idx_tmp = 32'd0;
        imem_dw_tmp  = 64'd0;
        dmem_idx_tmp = 32'd0;
        for (int i = 0; i < NUM_CORES; i++) begin
            imem_idx_tmp       = (core_imem_addr[i][31:0] - DRAM_BASE) >> 3;
            imem_dw_tmp        = (imem_idx_tmp < DRAM_WORDS) ? dram_mem[imem_idx_tmp] : 64'd0;
            dmem_idx_tmp       = (core_dmem_addr[i][31:0] - DRAM_BASE) >> 3;
            core_imem_rdata[i] = core_imem_addr[i][2] ? imem_dw_tmp[63:32] : imem_dw_tmp[31:0];
            core_dmem_rdata[i] = (dmem_idx_tmp < DRAM_WORDS) ? dram_mem[dmem_idx_tmp] : 64'd0;
        end
    end

    // 4-Port Round-Robin L1-to-L2 Coherent Crossbar (L2XBar)
    logic [1:0]  arb_rr_q;
    logic [1:0]  arb_grant_id_q;
    logic        arb_cand_valid;   // RR found a requester (before the L2 port arbiter)
    logic        arb_req_valid;    // request granted to the L2 this cycle
    logic        l2_flush_take;    // L2 tag/data port taken by the flush engine
    logic [1:0]  arb_req_core;
    logic        arb_req_write;
    logic [63:0] arb_req_addr;
    logic [1:0]  arb_cid_tmp;

    logic [NUM_CORES-1:0] l2_resp_valid;   // L2 response per core
    logic [NUM_CORES-1:0] l2_core_busy;    // core granted and not answered yet
    logic        l2_fill_busy;              // L2 port held by the fill engine (L2_MODEL 1)
    logic        l2_mshr_full;              // no free MSHR entry (L2_MODEL 1)
    logic        l2_alloc_conflict;         // fill without a free enabled way
    logic        l2_resp_hit;
    logic [5:0]  l2_resp_latency;

    always_comb begin
        arb_cand_valid = 1'b0;
        arb_req_core  = 2'd0;
        arb_req_write = 1'b0;
        arb_req_addr  = 64'd0;
        arb_cid_tmp   = 2'd0;

        // Do not re-grant a core until the cycle it receives its L2 response (its request stays
        // asserted until then); otherwise the L2, the epoch counter and the ATD see the same
        // request twice. L2_MODEL 0: l2_core_busy = response in G + 1 to the granted core.
        for (int k = 0; k < NUM_CORES; k++) begin
            arb_cid_tmp = arb_rr_q + k[1:0];
            if (!arb_cand_valid && core_l2_req_val[arb_cid_tmp] &&
                !l2_core_busy[arb_cid_tmp]) begin
                arb_cand_valid = 1'b1;
                arb_req_core  = arb_cid_tmp;
                arb_req_write = core_l2_req_wr[arb_cid_tmp];
                arb_req_addr  = core_l2_req_addr[arb_cid_tmp];
            end
        end

        for (int i = 0; i < NUM_CORES; i++) begin
            core_l2_resp_val[i] = l2_resp_valid[i];
            core_l2_resp_lat[i] = l2_resp_latency;
        end
    end

    // L2 internal port arbiter: a forced flush slot holds the grant (rr, grant id and the
    // tile request stay unchanged; the way-shutdown controller sees no access). With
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

    // Sequential DRAM Store Update, Crossbar Round-Robin Pointer, and HTIF tohost Monitor
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            arb_rr_q          <= 2'd0;
            arb_grant_id_q    <= 2'd0;
            soc_cycles_o      <= 64'd0;
            tohost_o          <= 64'd0;
            tohost_checksum_o <= 64'd0;
        end else begin
            soc_cycles_o <= soc_cycles_o + 64'd1;
            if (arb_req_valid) begin
                arb_grant_id_q <= arb_req_core;
                arb_rr_q       <= arb_req_core + 2'd1;
            end

            for (int i = 0; i < NUM_CORES; i++) begin
                if (core_dmem_we[i]) begin
                    if (((core_dmem_addr[i][31:0] - DRAM_BASE) >> 3) < DRAM_WORDS) begin
                        for (int b = 0; b < 8; b++) begin
                            if (core_dmem_wstrb[i][b]) begin
                                dram_mem[(core_dmem_addr[i][31:0] - DRAM_BASE) >> 3][b*8 +: 8]
                                    <= core_dmem_wdata[i][b*8 +: 8];
                            end
                        end
                    end
                    if (core_dmem_addr[i][31:0] == 32'h8000_1000) begin
                        tohost_o          <= core_dmem_wdata[i];
                        tohost_checksum_o <= (core_dmem_wdata[i] >> 1);
                    end
                end
            end
        end
    end

endmodule
