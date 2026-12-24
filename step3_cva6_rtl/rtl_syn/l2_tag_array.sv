// Copyright 2026 Gem5 x CVA6 Project
// Tags of the shared L2 in synchronous SRAM. One row of a macro holds the tags of TAG_WAYS ways of a
// set, the macros are cut by segment: they sleep with the data SRAM of the segment and are shut
// down while the segment has no powered way. Valid and dirty bits are flip-flops in l2_core.

module l2_tag_array
    import l2_syn_pkg::*;
(
    input  logic                          clk_i,
    input  logic [N_SEGS-1:0]             sd_i,
    input  logic [N_SEGS-1:0]             ret_i,
    input  logic                          rd_i,        // all ways of set_i
    input  logic                          wr_i,        // way_i of set_i
    input  logic [SET_W-1:0]              set_i,
    input  logic [WAY_W-1:0]              way_i,
    input  logic [TAG_W-1:0]              tag_i,
    output logic [N_WAYS-1:0][TAG_W-1:0]  tag_o        // cycle after rd_i
);
    localparam int unsigned N_BANKS = N_WAYS / TAG_WAYS;

    logic [N_SEGS-1:0][N_WAYS-1:0][TAG_W-1:0] q;
    logic [SEG_W-1:0] seg_q;
    wire  [SEG_W-1:0] seg = set_i[SET_W-1 -: SEG_W];

    if (N_SETS / N_SEGS != 64 || TAG_WAYS * TAG_W != 100) begin : gen_size_error
        $error("l2_tag_array: l2_sram_64x100 does not fit l2_syn_pkg");
    end
    for (genvar g = 0; g < N_SEGS; g++) begin : gen_seg
        for (genvar b = 0; b < N_BANKS; b++) begin : gen_bank
            wire bank_wr = wr_i && (32'(way_i) / TAG_WAYS == b);
            l2_sram_64x100 i_sram (
                .clk_i,
                .sd_i    (sd_i[g]),
                .ret_i   (ret_i[g]),
                .ce_i    ((seg == SEG_W'(g)) && (rd_i || bank_wr)),
                .we_i    (bank_wr),
                .addr_i  (set_i[ROW_W-1:0]),
                .wdata_i ({TAG_WAYS{tag_i}}),
                .wmask_i (TAG_WAYS'(1) << (32'(way_i) % TAG_WAYS)),
                .rdata_o (q[g][b * TAG_WAYS +: TAG_WAYS])
            );
        end
    end

    always_ff @(posedge clk_i) if (rd_i) seg_q <= seg;
    assign tag_o = q[seg_q];
endmodule
