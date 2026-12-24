// Copyright 2026 Gem5 x CVA6 Project
// Synthesizable SystemVerilog RTL: 512 KiB, 16-Way, 64B-Line, Write-Back Shared L2 Cache
// Enhanced for Step 3 with:
//   - Per-way O(1) dirty line counters (way_dirty_cnt_o[0..15]) for Dirty-Flush Cost Guard
//   - Background Dirty-Way Flush Engine (FLUSH_SETS sets per scan slot, default 16 sets/cycle
//     = 32 cycles per way; FLUSH_WB_CYCLES port slots per dirty line written back)
//   - Internal tag/data port arbiter demand <-> flush (PORT_ARB = 1): each cycle the port
//     belongs to one side; demand wins unless the flush lost it FLUSH_STARVE_K cycles in a
//     row (flush_take_o -> the L2XBar holds its grant). PORT_ARB = 0: flush beside demand.
//   - Wakeup latency accounting (T_wakeup = 6 cycles)
//   - L2_MODEL = 1 (docs/plan_l2_mshr_fill_arbiter.md): N_MSHR miss entries (merge of later
//     requests to a pending line) and an in-order fill engine. Each cycle the tag/data port
//     belongs to one source, fill (VICTIM_WB_CYCLES slots to read a dirty victim, then the
//     fill write) > demand > flush. Reads are answered per core in the cycle their data is
//     there (resp_valid_o[core], resp_latency_o = 1): hit at G + T_HIT_EFF, miss / merge at
//     max(fill write, G + T_HIT_EFF); writes are acknowledged at G + 1. Needs PORT_ARB = 1.
//     L2_MODEL = 0: lookup, fill and write-back in the grant cycle (steps 1-3).
//   - SEG_GUARD = 1 (WS_POLICY 2, l2_seg_power_ctrl): way enables per set segment (SG_SEGS
//     segments per way); a fill starts only with fill_go_i. Needs L2_MODEL = 1.
//   - Selectable replacement (./spec section 3):
//       L2_REPL = 0 : FIFO (free_way, else first enabled way from rr_ptr), as before
//       L2_REPL = 1 : DRRIP (cva6_drrip_repl, seed 0x5EED), victim among enabled ways

module cva6_shared_l2_16way_ws
    import cva6_4core_l2_pkg::*;
#(
    parameter int unsigned L2_REPL         = 0,   // 0 = FIFO (step 1 / step 3), 1 = DRRIP
    parameter int unsigned PORT_ARB        = 0,   // 0 = flush beside demand, 1 = one port
    parameter int unsigned FLUSH_SETS      = 16,  // sets per scan slot: 1, 2, 4, 8, 16
    parameter int unsigned FLUSH_WB_CYCLES = 0,   // port slots per dirty line: 0..15
    parameter int unsigned FLUSH_STARVE_K  = 16,  // lost cycles before a forced flush: 0..255
    parameter int unsigned L2_MODEL        = 0,   // 0 = fill in the grant cycle, 1 = MSHR
    parameter int unsigned N_MSHR          = 8,   // MSHR entries: 4, 8, 16, 32
    parameter int unsigned VICTIM_WB_CYCLES = 10, // port slots to read a dirty victim: 0..15
    parameter bit          SEG_GUARD       = 1'b0, // 1 = power state per way-segment
    parameter int unsigned SG_SEGS         = 1     // segments per way (1 without SEG_GUARD)
) (
    input  logic                        clk_i,
    input  logic                        rst_ni,

    // Way-Enable, Power-Gating & Wakeup Interface from l2_way_shutdown_ctrl
    input  logic [SG_SEGS-1:0][L2_WAYS-1:0] way_en_i,   // per segment (one without SEG_GUARD)
    input  logic                        wakeup_stall_i,

    // SEG_GUARD = 1: handshake with l2_seg_power_ctrl
    input  logic [3:0]                  req_extra_i,    // cycles added to T_HIT of this request
    output logic                        miss_alloc_o,   // first miss of a line granted
    output logic [5:0]                  miss_need_o,    // pending lines of its set incl. this one
    output logic [4:0]                  miss_free_o,    // free enabled ways of its set
    output logic                        fill_try_o,     // the oldest entry could start its fill
    output logic [L2_SET_W-1:0]         fill_set_o,
    output logic                        fill_full_o,    // no free enabled way in its set
    input  logic                        fill_go_i,      // it starts (F0) in this cycle

    // Dirty-Way Flush Handshake with l2_way_shutdown_ctrl
    input  logic                        flush_req_i,
    input  logic [3:0]                  flush_way_i,
    output logic                        flush_done_o,
    output logic [9:0]                  way_dirty_cnt_o     [L2_WAYS],

    // Internal port arbiter: demand_cand_i = L2XBar has a grant candidate (before blocking);
    // flush_take_o = the flush engine uses the tag/data port this cycle (combinational,
    // depends on demand_cand_i only, never on req_valid_i)
    input  logic                        demand_cand_i,
    output logic                        flush_take_o,
    // L2_MODEL = 1: the fill engine holds the port this cycle / every MSHR entry is in use
    // (both depend on L2 state only; the L2XBar holds its grant)
    output logic                        fill_busy_o,
    output logic                        mshr_full_o,
    // the fill of this cycle (L2_MODEL 1: fill start F0) has no free enabled way in its set
    output logic                        alloc_conflict_o,

    // Request from 4-Core L1-to-L2 Coherent Crossbar (L2XBar)
    input  logic                        req_valid_i,
    input  logic [1:0]                  req_core_id_i,
    input  logic                        req_is_write_i,
    input  logic [63:0]                 req_addr_i,
    output logic [NUM_CORES-1:0]        resp_valid_o,   // response to core c this cycle
    output logic [NUM_CORES-1:0]        core_busy_o,    // core c waits for its response
    output logic                        resp_is_hit_o,
    output logic [5:0]                  resp_latency_o,

    // Broadcast L1D Coherence Invalidation on Shared Write
    output logic                        l1_inval_valid_o,
    output logic [1:0]                  l1_inval_src_core_o,
    output logic [63:0]                 l1_inval_addr_o,

    // Hardware Performance & Power Counters
    output logic [63:0]                 cnt_l2_accesses_o,
    output logic [63:0]                 cnt_l2_hits_o,
    output logic [63:0]                 cnt_l2_misses_o,
    output logic [63:0]                 cnt_l2_read_acc_o,
    output logic [63:0]                 cnt_l2_write_acc_o,
    output logic [63:0]                 cnt_l2_writebacks_o,
    output logic [63:0]                 cnt_l2_shutdown_flushes_o,
    output logic [63:0]                 cnt_l2_tag_lookups_o,
    output logic [63:0]                 cnt_l2_way_hits_o   [L2_WAYS],
    output logic [63:0]                 cnt_l2_core_acc_o   [NUM_CORES],
    output logic [63:0]                 cnt_l2_core_hits_o  [NUM_CORES],
    output logic [63:0]                 cnt_l2_core_misses_o[NUM_CORES],
    output logic [63:0]                 cnt_flush_active_cycles_o,
    output logic [63:0]                 cnt_flush_port_cycles_o,
    output logic [63:0]                 cnt_demand_blocked_cycles_o,
    // L2_MODEL = 1 (all 0 with L2_MODEL = 0)
    output logic [63:0]                 cnt_mshr_merges_o,
    output logic [63:0]                 cnt_mshr_max_used_o,
    output logic [63:0]                 cnt_mshr_full_cycles_o,
    output logic [63:0]                 cnt_fill_port_cycles_o,
    output logic [63:0]                 cnt_demand_wait_fill_cycles_o,
    output logic [63:0]                 cnt_read_wait_cnt_o,
    output logic [63:0]                 cnt_read_wait_lat_sum_o
);

    localparam int unsigned N_CHUNKS = L2_SETS / FLUSH_SETS;     // scan slots per way
    localparam int unsigned CHUNK_W  = $clog2(N_CHUNKS + 1);
    localparam int unsigned MSHR_W   = $clog2(N_MSHR);
    localparam int unsigned USED_W   = $clog2(N_MSHR + 1);
    localparam int unsigned LINE_W   = 64 - LINE_OFFSET_W;          // 58-bit line address

    localparam int unsigned SEG_OFS_W = $clog2(L2_SETS / SG_SEGS);
    localparam int unsigned SEG_W     = (SG_SEGS > 1) ? $clog2(SG_SEGS) : 1;

    // synthesis translate_off
    initial begin
        if (SEG_GUARD && L2_MODEL != 1)
            $fatal(1, "cva6_shared_l2_16way_ws: SEG_GUARD needs L2_MODEL 1");
        if (!(FLUSH_SETS inside {1, 2, 4, 8, 16}) || FLUSH_WB_CYCLES > 15 ||
            FLUSH_STARVE_K > 255 || PORT_ARB > 1)
            $fatal(1, "cva6_shared_l2_16way_ws: bad PORT_ARB/FLUSH_* parameter");
        if (L2_MODEL > 1 || (L2_MODEL == 1 && PORT_ARB != 1) ||
            !(N_MSHR inside {4, 8, 16, 32}) || VICTIM_WB_CYCLES > 15)
            $fatal(1, "cva6_shared_l2_16way_ws: bad L2_MODEL/N_MSHR/VICTIM_WB_CYCLES parameter");
    end
    // synthesis translate_on

    // Tag + State Directory Arrays: 512 Sets x 16 Ways
    logic              valid_arr [L2_SETS][L2_WAYS];
    logic              dirty_arr [L2_SETS][L2_WAYS];
    logic [48:0]       tag_arr   [L2_SETS][L2_WAYS];
    logic [3:0]        rr_ptr    [L2_SETS];

    // Background Dirty-Way Flush Scanner (FLUSH_SETS sets per scan slot, N_CHUNKS slots per way)
    logic [CHUNK_W-1:0] flush_chunk_q;
    logic              flush_active_q;
    logic [3:0]        flush_way_q;
    logic [4:0]        chunk_dirty_cnt;
    logic [7:0]        wb_left_q;        // write-back slots left of the last scanned chunk
    logic [7:0]        starve_q;         // cycles the active flush lost the port (sat. 255)
    logic [7:0]        chunk_wb_slots;   // chunk_dirty_cnt * FLUSH_WB_CYCLES
    logic [L2_SET_W-1:0] flush_set_base; // first set of the chunk being scanned
    logic              flush_starved;

    // ---- L2_MODEL = 1: MSHR, fill engine, per-core response state ----
    logic              mshr_valid_q [N_MSHR];
    logic [LINE_W-1:0] mshr_line_q  [N_MSHR];
    logic [5:0]        mshr_rdy_q   [N_MSHR];  // cycles until the DRAM data is there
    logic              mshr_wr_q    [N_MSHR];  // a write is merged: line dirty after fill
    logic [MSHR_W-1:0] fifo_q       [N_MSHR];  // entries in allocation order, fill not started
    logic [MSHR_W-1:0] fifo_rd_q, fifo_wr_q;
    logic [USED_W-1:0] fifo_cnt_q, mshr_used_q;
    // fill engine: F0 = start (victim chosen), R = fill write = F0 + VICTIM_WB_CYCLES if the
    // victim is dirty, else F0; fill_active_q covers F0+1 .. R when R > F0
    logic              fill_active_q;
    logic [3:0]        fill_cnt_q;              // R - current cycle
    logic [MSHR_W-1:0] fill_entry_q;
    logic [L2_SET_W-1:0] fill_set_q;
    logic [48:0]       fill_tag_q;
    logic [3:0]        fill_way_q;
    logic [L2_WAYS-1:0] fill_mask_q;            // way_en at F0
    // per core: pend = granted, not answered; hcnt = cycles to G + T_HIT_EFF; fwait = waits
    // for the fill of MSHR entry fent; elap = cycles since the grant
    logic [NUM_CORES-1:0] pend_q, fwait_q;
    logic [3:0]        hcnt_q [NUM_CORES];
    logic [MSHR_W-1:0] fent_q [NUM_CORES];
    logic [15:0]       elap_q [NUM_CORES];
    // L2_MODEL = 0 response register
    logic              resp_q;
    logic [1:0]        resp_core_q;

    logic [MSHR_W-1:0] head_entry;
    logic [LINE_W-1:0] head_line;
    logic              head_ready, fill_busy, mshr_full, demand_wants;
    logic [L2_SET_W-1:0] fill_set_now;
    logic [L2_WAYS-1:0] lk_way_en;              // way_en of the lookup / replacement this cycle
    logic              mshr_match;
    logic [MSHR_W-1:0] match_idx, free_idx;
    logic [3:0]        hit_lat_eff;             // T_HIT_EFF = 4, 10 in a wakeup stall
    logic              victim_dirty_now;        // at F0: victim valid && dirty
    logic              f0_long;                 // F0 with victim read slots (R > F0)
    logic              fill_write_now;          // fill write (cycle R)
    logic [MSHR_W-1:0] fw_entry;
    logic [3:0]        fw_way;
    logic [48:0]       fw_tag;
    logic              fw_vdirty, fw_wr;
    logic [NUM_CORES-1:0] resp_now, rw_hit;
    logic [2:0]        rw_cnt;
    logic [16:0]       rw_sum;

    always_comb begin
        head_entry   = fifo_q[fifo_rd_q];
        head_line    = mshr_line_q[head_entry];
        fill_try_o   = (L2_MODEL == 1) && !fill_active_q && (fifo_cnt_q != '0) &&
                       (mshr_rdy_q[head_entry] == 6'd0);
        fill_set_o   = head_line[L2_SET_W-1:0];
        fill_full_o  = 1'b1;
        for (int w = 0; w < L2_WAYS; w++) begin
            if (way_en_i[SEG_W'(fill_set_o >> SEG_OFS_W)][w] && !valid_arr[fill_set_o][w])
                fill_full_o = 1'b0;
        end
    end

    always_comb begin
        head_ready   = fill_try_o && (!SEG_GUARD || fill_go_i);
        fill_busy    = (L2_MODEL == 1) && (fill_active_q || head_ready);
        mshr_full    = (L2_MODEL == 1) && (mshr_used_q == USED_W'(N_MSHR));
        demand_wants = demand_cand_i && !mshr_full;
        fill_set_now = fill_active_q ? fill_set_q : head_line[L2_SET_W-1:0];
    end

    assign fill_busy_o    = fill_busy;
    assign mshr_full_o    = mshr_full;
    assign flush_starved  = (FLUSH_STARVE_K == 0) || (starve_q >= 8'(FLUSH_STARVE_K));
    // fill > demand > flush (L2_MODEL 0: fill_busy = 0, demand_wants = demand_cand_i)
    assign flush_take_o   = flush_active_q && !fill_busy &&
                            ((PORT_ARB == 0) || !demand_wants || flush_starved);
    assign flush_set_base = L2_SET_W'(flush_chunk_q * FLUSH_SETS);
    assign chunk_wb_slots = 8'(chunk_dirty_cnt * FLUSH_WB_CYCLES);

    wire [L2_SET_W-1:0] req_set = req_addr_i[LINE_OFFSET_W + L2_SET_W - 1 : LINE_OFFSET_W];
    // the fill engine owns the lookup / replacement port while fill_busy (no demand then)
    wire [L2_SET_W-1:0] set_idx = fill_busy ? fill_set_now : req_set;
    assign lk_way_en = (L2_MODEL == 1 && fill_active_q) ? fill_mask_q
                                                        : way_en_i[SEG_W'(set_idx >> SEG_OFS_W)];
    wire [48:0]         req_tag = req_addr_i[63 : LINE_OFFSET_W + L2_SET_W];
    wire [LINE_W-1:0]   req_line = req_addr_i[63 : LINE_OFFSET_W];

    // Combinational Parallel Tag Lookup (Gated by way_en_i[w])
    logic               hit_found;
    logic [3:0]         hit_way;
    logic               free_found;
    logic [3:0]         free_way;
    logic [3:0]         victim_way;
    logic [4:0]         active_way_count;
    logic [3:0]         cand_way;
    logic               victim_found;
    logic [L2_WAYS-1:0] set_valid;      // valid bits of set_idx (replacement)
    logic [3:0]         drrip_victim;
    logic [3:0]         fill_way;       // way written on a miss

    always_comb begin
        hit_found        = 1'b0;
        hit_way          = 4'd0;
        free_found       = 1'b0;
        free_way         = 4'd0;
        active_way_count = 5'd0;
        cand_way         = 4'd0;
        victim_found     = 1'b0;

        for (int w = 0; w < L2_WAYS; w++) begin
            set_valid[w] = valid_arr[set_idx][w];
            if (lk_way_en[w]) begin
                active_way_count = active_way_count + 5'd1;
                if (valid_arr[set_idx][w] && (tag_arr[set_idx][w] == req_tag) && !hit_found) begin
                    hit_found = 1'b1;
                    hit_way   = w[3:0];
                end
                if (!valid_arr[set_idx][w] && !free_found) begin
                    free_found = 1'b1;
                    free_way   = w[3:0];
                end
            end
        end

        if (free_found) begin
            victim_way = free_way;
        end else begin
            victim_way = 4'd0;
            for (int k = 0; k < L2_WAYS; k++) begin
                cand_way = rr_ptr[set_idx] + k[3:0];
                if (!victim_found && lk_way_en[cand_way]) begin
                    victim_way   = cand_way;
                    victim_found = 1'b1;
                end
            end
        end

        // Count dirty lines in the current FLUSH_SETS-set flush chunk
        chunk_dirty_cnt = 5'd0;
        if (flush_active_q) begin
            for (int j = 0; j < FLUSH_SETS; j++) begin
                if (valid_arr[flush_set_base + L2_SET_W'(j)][flush_way_q] &&
                    dirty_arr[flush_set_base + L2_SET_W'(j)][flush_way_q]) begin
                    chunk_dirty_cnt = chunk_dirty_cnt + 5'd1;
                end
            end
        end
    end

    assign alloc_conflict_o = !free_found &&
                              ((L2_MODEL == 1) ? head_ready : (req_valid_i && !hit_found));

    // Replacement selection
    generate
        if (L2_REPL == 1) begin : gen_l2_drrip
            cva6_drrip_repl #(
                .SETS (L2_SETS),
                .WAYS (L2_WAYS),
                .SEED (32'h0000_5EED)
            ) i_l2_repl (
                .clk_i    (clk_i),
                .rst_ni   (rst_ni),
                .set_i    (set_idx),
                .way_en_i (lk_way_en),
                .valid_i  (set_valid),
                .victim_o (drrip_victim),
                .hit_i    (req_valid_i && hit_found),
                .hit_way_i(hit_way),
                // L2_MODEL 1: ageing, insertion, PSEL and RNG in the fill-write cycle R (same
                // set, way_en of F0 and valid bits as at F0: nothing touches the set between)
                .fill_i   ((L2_MODEL == 1) ? fill_write_now : (req_valid_i && !hit_found))
            );
            assign fill_way = drrip_victim;
        end else begin : gen_l2_fifo
            assign drrip_victim = 4'd0;
            assign fill_way     = victim_way;
        end
    endgenerate

    // ---- L2_MODEL = 1: MSHR lookup, fill start / write, per-core responses ----

    always_comb begin
        mshr_match = 1'b0;
        match_idx  = '0;
        free_idx   = '0;
        for (int i = N_MSHR - 1; i >= 0; i--) begin
            if (!mshr_valid_q[i]) free_idx = MSHR_W'(i);          // lowest free entry
        end
        for (int i = 0; i < N_MSHR; i++) begin
            if (!mshr_match && mshr_valid_q[i] && (mshr_line_q[i] == req_line)) begin
                mshr_match = 1'b1;
                match_idx  = MSHR_W'(i);
            end
        end
        // seg_guard: first miss of a line, free ways and pending lines of its set
        miss_alloc_o     = req_valid_i && !hit_found && !mshr_match;
        miss_need_o      = 6'd1;
        miss_free_o      = 5'd0;
        for (int i = 0; i < N_MSHR; i++) begin
            if (mshr_valid_q[i] && (mshr_line_q[i][L2_SET_W-1:0] == req_set)) begin
                miss_need_o = miss_need_o + 6'd1;
            end
        end
        for (int w = 0; w < L2_WAYS; w++) begin
            miss_free_o = miss_free_o + 5'(lk_way_en[w] && !set_valid[w]);
        end

        hit_lat_eff      = 4'(L2_HIT_LAT) + (SEG_GUARD ? req_extra_i
                                                       : (wakeup_stall_i ? 4'd6 : 4'd0));
        victim_dirty_now = valid_arr[set_idx][fill_way] && dirty_arr[set_idx][fill_way];
        f0_long          = head_ready && victim_dirty_now && (VICTIM_WB_CYCLES != 0);
        fill_write_now   = (head_ready && !f0_long) || (fill_active_q && (fill_cnt_q == 4'd0));
        fw_entry         = fill_active_q ? fill_entry_q : head_entry;
        fw_way           = fill_active_q ? fill_way_q : fill_way;
        fw_tag           = fill_active_q ? fill_tag_q : head_line[LINE_W-1:L2_SET_W];
        fw_vdirty        = fill_active_q ? 1'b1 : victim_dirty_now;   // long fill: dirty victim
        fw_wr            = mshr_wr_q[fw_entry];

        // responses: pending, G + T_HIT_EFF reached, and the fill (if any) written
        for (int c = 0; c < NUM_CORES; c++) begin
            resp_now[c] = pend_q[c] && (hcnt_q[c] == 4'd0) &&
                          (!fwait_q[c] || (fill_write_now && (fent_q[c] == fw_entry)));
        end

        // reads answered by the fill starting now: count and sum of (response - grant)
        // = elapsed + max(R - F0, cycles to G + T_HIT_EFF)
        rw_cnt = 3'd0;
        rw_sum = 17'd0;
        for (int c = 0; c < NUM_CORES; c++) begin
            rw_hit[c] = head_ready && pend_q[c] && fwait_q[c] && (fent_q[c] == head_entry);
            if (rw_hit[c]) begin
                rw_cnt = rw_cnt + 3'd1;
                rw_sum = rw_sum + 17'(elap_q[c]) +
                         17'((f0_long ? 4'(VICTIM_WB_CYCLES) : 4'd0) > hcnt_q[c] ?
                             (f0_long ? 4'(VICTIM_WB_CYCLES) : 4'd0) : hcnt_q[c]);
            end
        end
    end

    generate
        if (L2_MODEL == 1) begin : gen_resp_mshr
            assign resp_valid_o = resp_now;
            assign core_busy_o  = pend_q;
        end else begin : gen_resp_step1
            // response in G + 1 to the granted core (arb_grant_id_q of the L2XBar)
            assign resp_valid_o = resp_q ? (NUM_CORES'(1) << resp_core_q) : '0;
            assign core_busy_o  = resp_valid_o;
        end
    endgenerate

    // Sequential State, Dirty Counters & Flush Engine
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            resp_q                    <= 1'b0;
            resp_core_q               <= 2'd0;
            resp_is_hit_o             <= 1'b0;
            resp_latency_o            <= (L2_MODEL == 1) ? 6'd1 : 6'd0;
            l1_inval_valid_o          <= 1'b0;
            l1_inval_src_core_o       <= 2'd0;
            l1_inval_addr_o           <= 64'd0;
            flush_done_o              <= 1'b0;
            flush_active_q            <= 1'b0;
            flush_chunk_q             <= '0;
            flush_way_q               <= 4'd0;
            wb_left_q                 <= 8'd0;
            starve_q                  <= 8'd0;
            cnt_flush_active_cycles_o   <= 64'd0;
            cnt_flush_port_cycles_o     <= 64'd0;
            cnt_demand_blocked_cycles_o <= 64'd0;
            cnt_mshr_merges_o           <= 64'd0;
            cnt_mshr_max_used_o         <= 64'd0;
            cnt_mshr_full_cycles_o      <= 64'd0;
            cnt_fill_port_cycles_o      <= 64'd0;
            cnt_demand_wait_fill_cycles_o <= 64'd0;
            cnt_read_wait_cnt_o         <= 64'd0;
            cnt_read_wait_lat_sum_o     <= 64'd0;
            fifo_rd_q                   <= '0;
            fifo_wr_q                   <= '0;
            fifo_cnt_q                  <= '0;
            mshr_used_q                 <= '0;
            fill_active_q               <= 1'b0;
            fill_cnt_q                  <= 4'd0;
            fill_entry_q                <= '0;
            fill_set_q                  <= '0;
            fill_tag_q                  <= '0;
            fill_way_q                  <= 4'd0;
            fill_mask_q                 <= '0;
            pend_q                      <= '0;
            fwait_q                     <= '0;
            for (int i = 0; i < N_MSHR; i++) begin
                mshr_valid_q[i] <= 1'b0;
                mshr_line_q[i]  <= '0;
                mshr_rdy_q[i]   <= 6'd0;
                mshr_wr_q[i]    <= 1'b0;
                fifo_q[i]       <= '0;
            end
            for (int c = 0; c < NUM_CORES; c++) begin
                hcnt_q[c] <= 4'd0;
                fent_q[c] <= '0;
                elap_q[c] <= 16'd0;
            end

            cnt_l2_accesses_o         <= 64'd0;
            cnt_l2_hits_o             <= 64'd0;
            cnt_l2_misses_o           <= 64'd0;
            cnt_l2_read_acc_o         <= 64'd0;
            cnt_l2_write_acc_o        <= 64'd0;
            cnt_l2_writebacks_o       <= 64'd0;
            cnt_l2_shutdown_flushes_o <= 64'd0;
            cnt_l2_tag_lookups_o      <= 64'd0;

            for (int w = 0; w < L2_WAYS; w++) begin
                cnt_l2_way_hits_o[w] <= 64'd0;
                way_dirty_cnt_o[w]   <= 10'd0;
            end
            for (int c = 0; c < NUM_CORES; c++) begin
                cnt_l2_core_acc_o[c]    <= 64'd0;
                cnt_l2_core_hits_o[c]   <= 64'd0;
                cnt_l2_core_misses_o[c] <= 64'd0;
            end
            for (int s = 0; s < L2_SETS; s++) begin
                rr_ptr[s] <= 4'd0;
                for (int w = 0; w < L2_WAYS; w++) begin
                    valid_arr[s][w] <= 1'b0;
                    dirty_arr[s][w] <= 1'b0;
                    tag_arr[s][w]   <= 49'd0;
                end
            end
        end else begin
            resp_q           <= 1'b0;
            l1_inval_valid_o <= 1'b0;
            flush_done_o     <= 1'b0;

            // 1. Background Dirty-Way Flush Scanner
            //    start cycle: latch the way only; then one slot per cycle the port is taken:
            //    a write-back slot while wb_left_q > 0, else a scan slot of FLUSH_SETS sets.
            //    Done when the last chunk is scanned and its write-backs are over.
            if (!flush_active_q && flush_req_i && !flush_done_o) begin
                flush_active_q <= 1'b1;
                flush_way_q    <= flush_way_i;
                flush_chunk_q  <= '0;
                wb_left_q      <= 8'd0;
                starve_q       <= 8'd0;
            end else if (flush_active_q) begin
                cnt_flush_active_cycles_o <= cnt_flush_active_cycles_o + 64'd1;
                if (flush_take_o) begin
                    cnt_flush_port_cycles_o <= cnt_flush_port_cycles_o + 64'd1;
                    starve_q                <= 8'd0;
                    if (PORT_ARB == 1 && demand_wants) begin
                        cnt_demand_blocked_cycles_o <= cnt_demand_blocked_cycles_o + 64'd1;
                    end
                    if (wb_left_q != 8'd0) begin
                        wb_left_q <= wb_left_q - 8'd1;
                        if (flush_chunk_q == CHUNK_W'(N_CHUNKS) && wb_left_q == 8'd1) begin
                            flush_active_q               <= 1'b0;
                            flush_done_o                 <= 1'b1;
                            way_dirty_cnt_o[flush_way_q] <= 10'd0;
                        end
                    end else begin
                        for (int j = 0; j < FLUSH_SETS; j++) begin
                            valid_arr[flush_set_base + L2_SET_W'(j)][flush_way_q] <= 1'b0;
                            dirty_arr[flush_set_base + L2_SET_W'(j)][flush_way_q] <= 1'b0;
                        end
                        cnt_l2_shutdown_flushes_o <= cnt_l2_shutdown_flushes_o + {59'd0, chunk_dirty_cnt};
                        if (way_dirty_cnt_o[flush_way_q] >= {5'd0, chunk_dirty_cnt}) begin
                            way_dirty_cnt_o[flush_way_q] <= way_dirty_cnt_o[flush_way_q] - {5'd0, chunk_dirty_cnt};
                        end else begin
                            way_dirty_cnt_o[flush_way_q] <= 10'd0;
                        end
                        wb_left_q     <= chunk_wb_slots;
                        flush_chunk_q <= flush_chunk_q + CHUNK_W'(1);
                        if (flush_chunk_q == CHUNK_W'(N_CHUNKS - 1) && chunk_wb_slots == 8'd0) begin
                            flush_active_q               <= 1'b0;
                            flush_done_o                 <= 1'b1;
                            way_dirty_cnt_o[flush_way_q] <= 10'd0;
                        end
                    end
                end else if (!fill_busy && starve_q != 8'hFF) begin
                    starve_q <= starve_q + 8'd1;      // lost to demand (a fill leaves it)
                end
            end

            // 2. Normal L2 Cache Request Handling
            if (req_valid_i) begin
                resp_q               <= 1'b1;
                resp_core_q          <= req_core_id_i;
                resp_is_hit_o        <= hit_found;
                cnt_l2_accesses_o    <= cnt_l2_accesses_o + 64'd1;
                cnt_l2_tag_lookups_o <= cnt_l2_tag_lookups_o + {59'd0, active_way_count};
                cnt_l2_core_acc_o[req_core_id_i] <= cnt_l2_core_acc_o[req_core_id_i] + 64'd1;

                if (req_is_write_i) begin
                    cnt_l2_write_acc_o  <= cnt_l2_write_acc_o + 64'd1;
                    l1_inval_valid_o    <= 1'b1;
                    l1_inval_src_core_o <= req_core_id_i;
                    l1_inval_addr_o     <= req_addr_i;
                end else begin
                    cnt_l2_read_acc_o <= cnt_l2_read_acc_o + 64'd1;
                end

                if (hit_found) begin
                    cnt_l2_hits_o                     <= cnt_l2_hits_o + 64'd1;
                    cnt_l2_way_hits_o[hit_way]        <= cnt_l2_way_hits_o[hit_way] + 64'd1;
                    cnt_l2_core_hits_o[req_core_id_i] <= cnt_l2_core_hits_o[req_core_id_i] + 64'd1;
                    if (L2_MODEL == 0) begin
                        resp_latency_o <= 6'(L2_HIT_LAT) + (wakeup_stall_i ? 6'd6 : 6'd0);
                    end

                    if (req_is_write_i && !dirty_arr[set_idx][hit_way]) begin
                        dirty_arr[set_idx][hit_way] <= 1'b1;
                        way_dirty_cnt_o[hit_way]    <= way_dirty_cnt_o[hit_way] + 10'd1;
                    end
                end else if (L2_MODEL == 1) begin
                    // miss: merge into the pending entry of the line, else allocate the lowest
                    // free entry (DRAM data at G + T_HIT_EFF + DRAM_MISS_LAT)
                    if (mshr_match) begin
                        cnt_mshr_merges_o <= cnt_mshr_merges_o + 64'd1;
                        if (req_is_write_i) begin
                            mshr_wr_q[match_idx] <= 1'b1;
                        end
                    end else begin
                        cnt_l2_misses_o                     <= cnt_l2_misses_o + 64'd1;
                        cnt_l2_core_misses_o[req_core_id_i] <= cnt_l2_core_misses_o[req_core_id_i] + 64'd1;
                        mshr_valid_q[free_idx] <= 1'b1;
                        mshr_line_q[free_idx]  <= req_line;
                        mshr_rdy_q[free_idx]   <= 6'(hit_lat_eff) + 6'(DRAM_MISS_LAT) - 6'd1;
                        mshr_wr_q[free_idx]    <= req_is_write_i;
                        fifo_q[fifo_wr_q]      <= free_idx;
                        fifo_wr_q              <= fifo_wr_q + MSHR_W'(1);
                        fifo_cnt_q             <= fifo_cnt_q + USED_W'(1);
                        mshr_used_q            <= mshr_used_q + USED_W'(1);
                        if (64'(mshr_used_q) + 64'd1 > cnt_mshr_max_used_o) begin
                            cnt_mshr_max_used_o <= 64'(mshr_used_q) + 64'd1;
                        end
                    end
                end else begin
                    cnt_l2_misses_o                     <= cnt_l2_misses_o + 64'd1;
                    cnt_l2_core_misses_o[req_core_id_i] <= cnt_l2_core_misses_o[req_core_id_i] + 64'd1;

                    if (valid_arr[set_idx][fill_way] && dirty_arr[set_idx][fill_way]) begin
                        cnt_l2_writebacks_o <= cnt_l2_writebacks_o + 64'd1;
                        resp_latency_o      <= 6'(L2_HIT_LAT + DRAM_MISS_LAT + DRAM_WB_LAT)
                                             + (wakeup_stall_i ? 6'd6 : 6'd0);
                        if (!req_is_write_i && (way_dirty_cnt_o[fill_way] > 10'd0)) begin
                            way_dirty_cnt_o[fill_way] <= way_dirty_cnt_o[fill_way] - 10'd1;
                        end
                    end else begin
                        resp_latency_o <= 6'(L2_HIT_LAT + DRAM_MISS_LAT)
                                        + (wakeup_stall_i ? 6'd6 : 6'd0);
                        if (req_is_write_i) begin
                            way_dirty_cnt_o[fill_way] <= way_dirty_cnt_o[fill_way] + 10'd1;
                        end
                    end

                    valid_arr[set_idx][fill_way] <= 1'b1;
                    tag_arr[set_idx][fill_way]   <= req_tag;
                    dirty_arr[set_idx][fill_way] <= req_is_write_i;
                    rr_ptr[set_idx]              <= victim_way + 4'd1;   // FIFO pointer (unused with DRRIP)
                end
            end

            // 3. L2_MODEL = 1: DRAM-ready countdowns, fill engine, per-core responses
            if (L2_MODEL == 1) begin
                for (int i = 0; i < N_MSHR; i++) begin
                    if (mshr_valid_q[i] && mshr_rdy_q[i] != 6'd0) begin
                        mshr_rdy_q[i] <= mshr_rdy_q[i] - 6'd1;
                    end
                end

                if (fill_busy) begin
                    cnt_fill_port_cycles_o <= cnt_fill_port_cycles_o + 64'd1;
                end
                if (demand_cand_i && mshr_full) begin
                    cnt_mshr_full_cycles_o <= cnt_mshr_full_cycles_o + 64'd1;
                end else if (demand_cand_i && fill_busy) begin
                    cnt_demand_wait_fill_cycles_o <= cnt_demand_wait_fill_cycles_o + 64'd1;
                end

                // F0: oldest entry, data ready, engine free -> victim from the current state
                if (head_ready) begin
                    fifo_rd_q  <= fifo_rd_q + MSHR_W'(1);
                    fifo_cnt_q <= fifo_cnt_q - USED_W'(1);
                    if (victim_dirty_now) begin
                        cnt_l2_writebacks_o <= cnt_l2_writebacks_o + 64'd1;   // normal_wb at F0
                    end
                    cnt_read_wait_cnt_o     <= cnt_read_wait_cnt_o + 64'(rw_cnt);
                    cnt_read_wait_lat_sum_o <= cnt_read_wait_lat_sum_o + 64'(rw_sum);
                    if (f0_long) begin
                        fill_active_q <= 1'b1;
                        fill_cnt_q    <= 4'(VICTIM_WB_CYCLES - 1);
                        fill_entry_q  <= head_entry;
                        fill_set_q    <= head_line[L2_SET_W-1:0];
                        fill_tag_q    <= head_line[LINE_W-1:L2_SET_W];
                        fill_way_q    <= fill_way;
                        fill_mask_q   <= lk_way_en;
                    end
                end else if (fill_active_q && fill_cnt_q != 4'd0) begin
                    fill_cnt_q <= fill_cnt_q - 4'd1;                       // victim read slot
                end

                // R: fill write, dirty counter, free the entry
                if (fill_write_now) begin
                    valid_arr[fill_set_now][fw_way] <= 1'b1;
                    tag_arr[fill_set_now][fw_way]   <= fw_tag;
                    dirty_arr[fill_set_now][fw_way] <= fw_wr;
                    rr_ptr[fill_set_now]            <= fw_way + 4'd1;   // FIFO pointer
                    if (fw_vdirty && !fw_wr) begin
                        if (way_dirty_cnt_o[fw_way] > 10'd0) begin
                            way_dirty_cnt_o[fw_way] <= way_dirty_cnt_o[fw_way] - 10'd1;
                        end
                    end else if (!fw_vdirty && fw_wr) begin
                        way_dirty_cnt_o[fw_way] <= way_dirty_cnt_o[fw_way] + 10'd1;
                    end
                    mshr_valid_q[fw_entry] <= 1'b0;
                    mshr_wr_q[fw_entry]    <= 1'b0;
                    mshr_used_q            <= mshr_used_q - USED_W'(1);
                    fill_active_q          <= 1'b0;
                end

                for (int c = 0; c < NUM_CORES; c++) begin
                    if (resp_now[c]) begin
                        pend_q[c]  <= 1'b0;
                        fwait_q[c] <= 1'b0;
                    end else begin
                        if (hcnt_q[c] != 4'd0) hcnt_q[c] <= hcnt_q[c] - 4'd1;
                        if (fwait_q[c] && fill_write_now && (fent_q[c] == fw_entry)) begin
                            fwait_q[c] <= 1'b0;
                        end
                        if (pend_q[c]) elap_q[c] <= elap_q[c] + 16'd1;
                    end
                    // grant G: read hit -> G + T_HIT_EFF; read miss / merge -> also the fill;
                    // write -> G + 1
                    if (req_valid_i && (req_core_id_i == 2'(c))) begin
                        pend_q[c]  <= 1'b1;
                        hcnt_q[c]  <= req_is_write_i ? 4'd0 : (hit_lat_eff - 4'd1);
                        fwait_q[c] <= !req_is_write_i && !hit_found;
                        fent_q[c]  <= mshr_match ? match_idx : free_idx;
                        elap_q[c]  <= 16'd1;
                    end
                end
            end
        end
    end

`ifndef SYNTHESIS
    // One tag/data port: a granted demand request and a flush slot never share a cycle
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (rst_ni && PORT_ARB == 1 && req_valid_i && flush_take_o) begin
            $error("cva6_shared_l2_16way_ws: demand and flush on the L2 port in one cycle");
        end
    end

    // L2_MODEL = 1 checks (plan R9) and +trace_l2 (one line per port event)
    bit          trace_l2;
    int unsigned mshr_age [N_MSHR];
    longint unsigned cyc;
    initial trace_l2 = $test$plusargs("trace_l2");
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            cyc <= 0;
            for (int i = 0; i < N_MSHR; i++) mshr_age[i] <= 0;
        end else begin
            cyc <= cyc + 1;
            if (L2_MODEL == 1) begin
                if (req_valid_i && (fill_busy || mshr_full || pend_q[req_core_id_i]))
                    $error("cva6_shared_l2_16way_ws: grant while fill_busy / mshr_full / core busy");
                if (flush_take_o && fill_busy)
                    $error("cva6_shared_l2_16way_ws: flush and fill on the L2 port in one cycle");
                if (head_ready && !lk_way_en[fill_way])
                    $error("cva6_shared_l2_16way_ws: fill victim in a disabled way");
                if (L2_REPL == 1 && fill_active_q && fill_cnt_q == 4'd0 && drrip_victim != fill_way_q)
                    $error("cva6_shared_l2_16way_ws: DRRIP victim changed between F0 and R");
                for (int i = 0; i < N_MSHR; i++) begin
                    mshr_age[i] <= mshr_valid_q[i] ? mshr_age[i] + 1 : 0;
                    if (mshr_valid_q[i] && mshr_age[i] > 512)
                        $error("cva6_shared_l2_16way_ws: MSHR entry %0d valid > 512 cycles", i);
                    for (int j = i + 1; j < N_MSHR; j++)
                        if (mshr_valid_q[i] && mshr_valid_q[j] && mshr_line_q[i] == mshr_line_q[j])
                            $error("cva6_shared_l2_16way_ws: two MSHR entries for one line");
                end
                if (trace_l2) begin
                    if (req_valid_i)
                        $display("L2T %0d G core=%0d %s line=%h %s", cyc, req_core_id_i,
                                 req_is_write_i ? "W" : "R", req_line,
                                 hit_found ? "hit" : mshr_match ? "merge" : "miss");
                    if (head_ready)
                        $display("L2T %0d F0 entry=%0d way=%0d dirty=%0d", cyc, head_entry,
                                 fill_way, victim_dirty_now);
                    if (fill_write_now)
                        $display("L2T %0d FW entry=%0d way=%0d", cyc, fw_entry, fw_way);
                    for (int c = 0; c < NUM_CORES; c++)
                        if (resp_now[c]) $display("L2T %0d RESP core=%0d", cyc, c);
                end
            end
        end
    end
`endif

endmodule
