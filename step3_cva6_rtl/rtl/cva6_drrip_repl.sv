// Copyright 2026 Gem5xCVA6 Project
// Dynamic RRIP (DRRIP) replacement for one set-associative cache.
//
// Bit-exact with cva6_rtl::VictimSelector (ReplacementPolicy::DRRIP) of the
// step-2 gem5 model (step2_gem5_model/src/cva6_rtl/cva6_rtl_model.cc), see
// ./spec section 3:
//   - 2-bit RRPV per line (reset 3), 10-bit PSEL (reset 511), xorshift32 RNG
//   - set dueling with complement select, constituencies of 16 sets
//   - hit: RRPV = 0
//   - miss: lowest free enabled way, else lowest enabled way with the largest
//     RRPV, all enabled ways aged by (3 - max RRPV)
//   - insertion: SRRIP -> 2; BRRIP -> 3, or 2 when rng_next % 32 == 0
//   - PSEL: +1 on an SRRIP-leader fill, -1 on a BRRIP-leader fill;
//     followers insert as BRRIP when PSEL >= 512
//
// One lookup per cycle: set_i / way_en_i / valid_i describe the set looked up
// in this cycle; victim_o is combinational; hit_i and fill_i (exclusive) are
// applied at the clock edge.

module cva6_drrip_repl #(
    parameter int unsigned SETS  = 512,
    parameter int unsigned WAYS  = 16,
    parameter logic [31:0] SEED  = 32'h0000_5EED,
    parameter int unsigned SET_W = $clog2(SETS),
    parameter int unsigned WAY_W = (WAYS > 1) ? $clog2(WAYS) : 1
) (
    input  logic             clk_i,
    input  logic             rst_ni,

    // Set looked up in this cycle
    input  logic [SET_W-1:0] set_i,
    input  logic [WAYS-1:0]  way_en_i,   // ways that may be used (L2 way_en)
    input  logic [WAYS-1:0]  valid_i,    // valid lines of set_i
    output logic [WAY_W-1:0] victim_o,   // way filled on a miss

    // State updates at the clock edge
    input  logic             hit_i,      // promote hit_way_i of set_i
    input  logic [WAY_W-1:0] hit_way_i,
    input  logic             fill_i      // victim_o of set_i is filled
);

    localparam logic [1:0]  RRPV_MAX   = 2'd3;
    localparam logic [1:0]  RRPV_LONG  = 2'd2;
    localparam logic [9:0]  PSEL_INIT  = 10'd511;
    localparam logic [9:0]  PSEL_MAX   = 10'd1023;
    localparam logic [31:0] RNG_INIT   = (SEED == 32'd0) ? 32'h2545_F491 : SEED;
    localparam int unsigned DUEL_GROUP = (SETS < 16) ? SETS : 16;

    typedef enum logic [1:0] {
        ROLE_FOLLOWER = 2'd0,
        ROLE_SRRIP    = 2'd1,
        ROLE_BRRIP    = 2'd2
    } duel_role_e;

    // xorshift32 (Marsaglia), identical to VictimSelector::nextRandom()
    function automatic logic [31:0] xorshift32(input logic [31:0] x);
        logic [31:0] y;
        y = x ^ (x << 13);
        y = y ^ (y >> 17);
        y = y ^ (y << 5);
        return y;
    endfunction

    logic [1:0]  rrpv_q [SETS][WAYS];
    logic [9:0]  psel_q;
    logic [31:0] rng_q;

    // ------------------------------------------------------------------
    // Victim selection (combinational, in the lookup cycle)
    // ------------------------------------------------------------------
    logic [WAYS-1:0] free_ways;
    logic            any_free;
    logic [1:0]      max_rrpv;
    logic [1:0]      age;
    logic            victim_found;

    assign free_ways = way_en_i & ~valid_i;
    assign any_free  = |free_ways;

    always_comb begin
        max_rrpv = 2'd0;
        for (int w = 0; w < WAYS; w++) begin
            if (way_en_i[w] && (rrpv_q[set_i][w] > max_rrpv)) begin
                max_rrpv = rrpv_q[set_i][w];
            end
        end

        victim_o     = '0;
        victim_found = 1'b0;
        for (int w = 0; w < WAYS; w++) begin
            if (!victim_found) begin
                if (any_free ? free_ways[w]
                             : (way_en_i[w] && (rrpv_q[set_i][w] == max_rrpv))) begin
                    victim_o     = WAY_W'(w);
                    victim_found = 1'b1;
                end
            end
        end

        // ageing only when no free way: max RRPV reaches 3 (no overflow)
        age = any_free ? 2'd0 : (RRPV_MAX - max_rrpv);
    end

    // ------------------------------------------------------------------
    // Set dueling, insertion value and PSEL / RNG next state
    // ------------------------------------------------------------------
    duel_role_e  role;
    int unsigned duel_k, duel_p;
    logic        use_brrip;
    logic [31:0] rng_next;
    logic [1:0]  ins_rrpv;

    always_comb begin
        duel_k = (int'(set_i) / DUEL_GROUP) % DUEL_GROUP;
        duel_p =  int'(set_i) % DUEL_GROUP;
        if (DUEL_GROUP < 2) begin
            role = ROLE_FOLLOWER;
        end else if (duel_p == duel_k) begin
            role = ROLE_SRRIP;
        end else if (duel_p == (DUEL_GROUP - 1 - duel_k)) begin
            role = ROLE_BRRIP;
        end else begin
            role = ROLE_FOLLOWER;
        end

        use_brrip = (role == ROLE_BRRIP) ||
                    ((role == ROLE_FOLLOWER) && psel_q[9]);   // PSEL >= 512
        rng_next  = xorshift32(rng_q);
        ins_rrpv  = use_brrip ? ((rng_next[4:0] == 5'd0) ? RRPV_LONG : RRPV_MAX)
                              : RRPV_LONG;
    end

    // ------------------------------------------------------------------
    // State
    // ------------------------------------------------------------------
    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            psel_q <= PSEL_INIT;
            rng_q  <= RNG_INIT;
            for (int s = 0; s < SETS; s++) begin
                for (int w = 0; w < WAYS; w++) begin
                    rrpv_q[s][w] <= RRPV_MAX;
                end
            end
        end else begin
            if (hit_i) begin
                rrpv_q[set_i][hit_way_i] <= 2'd0;
            end

            if (fill_i) begin
                for (int w = 0; w < WAYS; w++) begin
                    if (way_en_i[w]) begin
                        rrpv_q[set_i][w] <= rrpv_q[set_i][w] + age;
                    end
                end
                rrpv_q[set_i][victim_o] <= ins_rrpv;    // overrides the ageing

                if ((role == ROLE_SRRIP) && (psel_q != PSEL_MAX)) begin
                    psel_q <= psel_q + 10'd1;
                end else if ((role == ROLE_BRRIP) && (psel_q != 10'd0)) begin
                    psel_q <= psel_q - 10'd1;
                end

                if (use_brrip) begin
                    rng_q <= rng_next;
                end
            end
        end
    end

`ifndef SYNTHESIS
    // hit_i and fill_i come from the same lookup (hit / miss): never both
    always_ff @(posedge clk_i) begin
        if (hit_i && fill_i) begin
            $error("cva6_drrip_repl: hit and fill in the same cycle");
        end
    end
`endif

endmodule
