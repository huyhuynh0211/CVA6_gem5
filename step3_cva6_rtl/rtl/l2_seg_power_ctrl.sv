// Copyright 2026 Gem5 x CVA6 Project
// Synthesizable SystemVerilog RTL: L2 segment power controller (seg_guard, WS_POLICY = 2)
//
// Every L2 way is cut into SG_SEGS segments of consecutive sets; each way-segment has its own
// power state. Bit-exact with cva6_rtl::WsPolicy::SEG_GUARD of the step-2 model.
//   - Grow only when needed: a segment gets one more way when the first miss of a line is
//     granted and its set has no free enabled way left for all its pending lines. The wakeup
//     (WAKEUP_CYCLES) runs beside the DRAM access of that miss.
//   - Fill hold: a fill whose set is full waits while its segment can still grow, it never
//     evicts there. The L2 contents therefore stay those of the L2 with all ways on.
//   - Retention sleep (SG_SLEEP_IDLE > 0): a segment without an access for SG_SLEEP_IDLE cycles
//     drops to the retention voltage (contents kept); the access that wakes it takes
//     SG_SLEEP_WAKE cycles longer. The last SG_SLEEP_NEXT sets of a segment also wake the next
//     segment (streams). Delay budget: a segment falls asleep only while credit_q > 0; the
//     credit earns 1 cycle per 2^SG_SLEEP_SHIFT cycles and pays every cycle of delay.
// Needs the MSHR L2 (L2_MODEL = 1).

module l2_seg_power_ctrl
    import cva6_4core_l2_pkg::*;
#(
    parameter int unsigned SG_SEGS        = 32,   // segments per way: 1, 2, 4 .. 64
    parameter int unsigned SG_START       = 0,    // ways on per segment after reset
    parameter int unsigned WAKEUP_CYCLES  = 6,
    parameter int unsigned SG_SLEEP_IDLE  = 256,  // idle cycles before sleep, 0 = never
    parameter int unsigned SG_SLEEP_WAKE  = 2,    // extra cycles of the waking access: 1..6
    parameter int unsigned SG_SLEEP_NEXT  = 4,    // last sets of a segment that wake the next one
    parameter int unsigned SG_SLEEP_SHIFT = 8,    // 1 delay cycle per 2^n cycles, 0 = no limit
    parameter bit          WAKE_STALL     = 1'b1, // 1 = an access waits while a way of its segment
                                                  // powers up; 0 = every way-segment is an SRAM
                                                  // macro with its own switch (rtl_syn)
    parameter bit          PERF_CNT       = 1'b1  // 0 = no telemetry counters (synthesis)
) (
    input  logic                                 clk_i,
    input  logic                                 rst_ni,
    input  logic                                 ws_enable_i,

    // Granted demand request (cycle G)
    input  logic                                 req_valid_i,
    input  logic [L2_SET_W-1:0]                  req_set_i,
    output logic [3:0]                           req_extra_o,    // cycles added to T_HIT
    // first miss of a line: pending lines of its set incl. this one / free enabled ways
    // (cycle G, or the cycle of the tag compare in rtl_syn)
    input  logic                                 miss_alloc_i,
    input  logic [L2_SET_W-1:0]                  miss_set_i,
    input  logic [5:0]                           miss_need_i,
    input  logic [4:0]                           miss_free_i,

    // Fill engine: the oldest entry has its data and could start (F0) in this cycle
    input  logic                                 fill_try_i,
    input  logic [L2_SET_W-1:0]                  fill_set_i,
    input  logic                                 fill_full_i,    // no free enabled way in its set
    output logic                                 fill_go_o,

    // Power state per way-segment
    output logic [SG_SEGS-1:0][L2_WAYS-1:0]      seg_en_o,       // usable
    output logic [SG_SEGS-1:0][L2_WAYS-1:0]      seg_sd_o,       // power switch off
    output logic [SG_SEGS-1:0]                   seg_ret_o,      // retention voltage

    // Hardware Telemetry Counters
    output logic [63:0]                          cnt_wakeups_o,           // way-segments
    output logic [63:0]                          cnt_active_way_cycles_o, // powered way-segments
    output logic [63:0]                          cnt_awake_way_cycles_o,  // powered, not asleep
    output logic [63:0]                          cnt_sleep_wakes_o,       // delayed accesses / fills
    output logic [63:0]                          cnt_sleep_delay_o        // cycles of delay
);

    localparam int unsigned SEG_SETS = L2_SETS / SG_SEGS;
    localparam int unsigned OFS_W    = $clog2(SEG_SETS);
    localparam int unsigned SEG_W    = (SG_SEGS > 1) ? $clog2(SG_SEGS) : 1;
    localparam int unsigned IDLE_W   = (SG_SLEEP_IDLE > 1) ? $clog2(SG_SLEEP_IDLE) : 1;
    localparam bit          SLEEP_EN = (SG_SLEEP_IDLE != 0);
    localparam logic [IDLE_W-1:0] IDLE_LAST = SLEEP_EN ? IDLE_W'(SG_SLEEP_IDLE - 1) : '0;
    localparam logic signed [10:0] CREDIT_MAX = 11'sd63;

    // synthesis translate_off
    initial begin
        if (!(SG_SEGS inside {1, 2, 4, 8, 16, 32, 64}) || SG_START > L2_WAYS ||
            WAKEUP_CYCLES < 1 || WAKEUP_CYCLES > 15 || SG_SLEEP_WAKE < 1 || SG_SLEEP_WAKE > 6 ||
            SG_SLEEP_NEXT > SEG_SETS || SG_SLEEP_SHIFT > 15 ||
            (SLEEP_EN && SG_SLEEP_IDLE < 32))      // longer than a fill (R - F0 <= 15)
            $fatal(1, "l2_seg_power_ctrl: bad SG_* parameter");
    end
    // synthesis translate_on

    function automatic logic [SEG_W-1:0] seg_of(input logic [L2_SET_W-1:0] set);
        return SEG_W'(set >> OFS_W);
    endfunction
    // set among the last SG_SLEEP_NEXT of its segment
    function automatic logic wakes_next(input logic [L2_SET_W-1:0] set);
        return (SG_SEGS > 1) &&
               ((32'(set) & (SEG_SETS - 1)) + SG_SLEEP_NEXT >= SEG_SETS);
    endfunction

    logic [SG_SEGS-1:0][L2_WAYS-1:0] en_q, pw_q;      // usable / powered ways
    logic [4:0]          wq_q [SG_SEGS];              // wakeups asked for, not started
    logic                waking_q;                    // wakeup engine: one way-segment at a time
    logic [3:0]          wake_cnt_q;
    logic [SEG_W-1:0]    wake_seg_q;
    logic [3:0]          wake_way_q;
    logic [2:0]          hold_q;                      // fill start blocked for hold_q cycles

    logic [IDLE_W-1:0]   idle_q  [SG_SEGS];
    logic [SG_SEGS-1:0]  sleep_q;
    logic [2:0]          rdy_q   [SG_SEGS];           // cycles until a woken segment is usable
    logic [15:0]         cyc_q;
    logic signed [10:0]  credit_q;

    wire [SEG_W-1:0] rs = seg_of(req_set_i);
    wire [SEG_W-1:0] fs = seg_of(fill_set_i);
    wire [SEG_W-1:0] ms = seg_of(miss_set_i);

    // ------------------------------------------------------------------
    // Requests of this cycle (register state of this cycle)
    // ------------------------------------------------------------------
    logic               fill_try;
    logic [2:0]         req_wait, fill_wait, fill_hold;
    logic               fill_grow;                   // set full, segment can still grow
    logic [SG_SEGS-1:0] touch, ask;
    logic [4:0]         en_cnt;
    logic               rs_waking, ms_waking;

    always_comb begin
        fill_try  = fill_try_i && (hold_q == 3'd0);
        fill_wait = !SLEEP_EN ? 3'd0 : sleep_q[fs] ? 3'(SG_SLEEP_WAKE) : rdy_q[fs];
        fill_grow = fill_full_i && (en_q[fs] != '1);
        fill_go_o = fill_try && (fill_wait == 3'd0) && !fill_grow;
        fill_hold = (fill_wait != 3'd0) ? fill_wait : 3'd1;
    end

    always_comb begin
        req_wait  = !SLEEP_EN ? 3'd0 : sleep_q[rs] ? 3'(SG_SLEEP_WAKE) : rdy_q[rs];
        rs_waking = WAKE_STALL && waking_q && (wake_seg_q == rs);
        ms_waking = waking_q && (wake_seg_q == ms);

        touch = '0;
        if (fill_try) begin
            touch[fs] = 1'b1;
            if (wakes_next(fill_set_i)) touch[SEG_W'(fs + 1'b1)] = 1'b1;
        end
        if (req_valid_i) begin
            touch[rs] = 1'b1;
            if (wakes_next(req_set_i)) touch[SEG_W'(rs + 1'b1)] = 1'b1;
        end

        // one more way: lines pending in the set > free enabled ways + wakeups on the way
        en_cnt = 5'd0;
        for (int w = 0; w < L2_WAYS; w++) en_cnt = en_cnt + 5'(en_q[ms][w]);
        ask = '0;
        if (miss_alloc_i &&
            (7'(miss_need_i) > 7'(miss_free_i) + 7'(wq_q[ms]) + 7'(ms_waking)) &&
            (6'(en_cnt) + 6'(wq_q[ms]) + 6'(ms_waking) < 6'(L2_WAYS))) begin
            ask[ms] = 1'b1;
        end
        if (fill_try && fill_grow && (wq_q[fs] == 5'd0) && !(waking_q && (wake_seg_q == fs))) begin
            ask[fs] = 1'b1;
        end
    end

    // an access to a segment whose rail is still settling waits as before (T_wakeup = 6)
    assign req_extra_o = rs_waking ? 4'd6 : {1'b0, req_wait};
    assign seg_en_o    = en_q;
    assign seg_sd_o    = ~pw_q;
    assign seg_ret_o   = sleep_q;

    // ------------------------------------------------------------------
    // Wakeup engine: lowest segment with a request, lowest gated way
    // ------------------------------------------------------------------
    logic               start;
    logic [SEG_W-1:0]   start_seg;
    logic [3:0]         start_way;

    always_comb begin
        start     = 1'b0;
        start_seg = '0;
        start_way = 4'd0;
        for (int g = SG_SEGS - 1; g >= 0; g--) begin
            if (wq_q[g] != 5'd0) begin
                start     = !waking_q;
                start_seg = SEG_W'(g);
            end
        end
        for (int w = L2_WAYS - 1; w >= 0; w--) begin
            if (!pw_q[start_seg][w]) start_way = 4'(w);
        end
    end

    // ------------------------------------------------------------------
    // Counters of powered and awake way-segments, delay budget
    // ------------------------------------------------------------------
    logic [10:0]        pw_cnt, awake_cnt;
    logic [3:0]         delay_now;
    logic [1:0]         delayed_now;
    logic               tick;
    logic signed [10:0] credit_inc;

    always_comb begin
        pw_cnt    = 11'd0;
        awake_cnt = 11'd0;
        for (int g = 0; g < SG_SEGS; g++) begin
            for (int w = 0; w < L2_WAYS; w++) begin
                pw_cnt    = pw_cnt + 11'(pw_q[g][w]);
                awake_cnt = awake_cnt + 11'(pw_q[g][w] && !sleep_q[g]);
            end
        end
        delay_now   = (fill_try ? {1'b0, fill_wait} : 4'd0) + (req_valid_i ? {1'b0, req_wait} : 4'd0);
        delayed_now = 2'(fill_try && (fill_wait != 3'd0)) + 2'(req_valid_i && (req_wait != 3'd0));
        tick        = &(cyc_q | ~16'((32'd1 << SG_SLEEP_SHIFT) - 32'd1));
        credit_inc  = (tick && (credit_q < CREDIT_MAX)) ? credit_q + 11'sd1 : credit_q;
    end

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            for (int g = 0; g < SG_SEGS; g++) begin
                for (int w = 0; w < L2_WAYS; w++) begin
                    en_q[g][w] <= (w < int'(SG_START));
                    pw_q[g][w] <= (w < int'(SG_START));
                end
                wq_q[g]   <= 5'd0;
                idle_q[g] <= '0;
                rdy_q[g]  <= 3'd0;
            end
            waking_q   <= 1'b0;
            wake_cnt_q <= 4'd0;
            wake_seg_q <= '0;
            wake_way_q <= 4'd0;
            hold_q     <= 3'd0;
            sleep_q    <= '0;
            cyc_q      <= 16'd0;
            credit_q   <= CREDIT_MAX;
            cnt_wakeups_o           <= 64'd0;
            cnt_active_way_cycles_o <= 64'd0;
            cnt_awake_way_cycles_o  <= 64'd0;
            cnt_sleep_wakes_o       <= 64'd0;
            cnt_sleep_delay_o       <= 64'd0;
        end else begin
            if (PERF_CNT) begin
                cnt_active_way_cycles_o <= cnt_active_way_cycles_o + 64'(pw_cnt);
                cnt_awake_way_cycles_o  <= cnt_awake_way_cycles_o + 64'(awake_cnt);
            end
            cyc_q <= cyc_q + 16'd1;

            if (!ws_enable_i) begin
                en_q <= '1;                              // static 16 ways
                pw_q <= '1;
            end else begin
                // 1. Wakeup requests and engine
                for (int g = 0; g < SG_SEGS; g++) begin
                    // ask comes late (tag compare): both sums are ready before it
                    wq_q[g] <= ask[g] ? wq_q[g] + 5'(!(start && (start_seg == SEG_W'(g))))
                                      : wq_q[g] - 5'(start && (start_seg == SEG_W'(g)));
                end
                if (start) begin
                    pw_q[start_seg][start_way] <= 1'b1;
                    waking_q   <= 1'b1;
                    wake_seg_q <= start_seg;
                    wake_way_q <= start_way;
                    wake_cnt_q <= 4'(WAKEUP_CYCLES);
                end else if (waking_q) begin
                    if (wake_cnt_q <= 4'd1) begin
                        en_q[wake_seg_q][wake_way_q] <= 1'b1;
                        waking_q      <= 1'b0;
                        if (PERF_CNT) cnt_wakeups_o <= cnt_wakeups_o + 64'd1;
                    end else begin
                        wake_cnt_q <= wake_cnt_q - 4'd1;
                    end
                end

                // 2. Fill hold: next try after the wait, or in the next cycle (set full)
                if (fill_try && !fill_go_o) begin
                    hold_q <= fill_hold - 3'd1;
                end else if (hold_q != 3'd0) begin
                    hold_q <= hold_q - 3'd1;
                end

                // 3. Retention sleep
                if (SLEEP_EN) begin
                    for (int g = 0; g < SG_SEGS; g++) begin
                        if (touch[g]) begin
                            idle_q[g]  <= '0;
                            sleep_q[g] <= 1'b0;
                        end else if (idle_q[g] != IDLE_LAST) begin
                            idle_q[g]  <= idle_q[g] + IDLE_W'(1);
                        end else if ((SG_SLEEP_SHIFT == 0) || (credit_q > 11'sd0)) begin
                            sleep_q[g] <= 1'b1;
                        end
                        if (touch[g] && sleep_q[g]) begin
                            rdy_q[g] <= 3'(SG_SLEEP_WAKE - 1);
                        end else if (rdy_q[g] != 3'd0) begin
                            rdy_q[g] <= rdy_q[g] - 3'd1;
                        end
                    end
                    credit_q          <= credit_inc - 11'(signed'({1'b0, delay_now}));
                    if (PERF_CNT) begin
                        cnt_sleep_wakes_o <= cnt_sleep_wakes_o + 64'(delayed_now);
                        cnt_sleep_delay_o <= cnt_sleep_delay_o + 64'(delay_now);
                    end
                end
            end
        end
    end

endmodule
