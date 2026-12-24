// Copyright 2026 Gem5 x CVA6 Project
// Data of the shared L2: one 4 KiB SRAM macro (128 x 256 bit) per way and segment, each with its own
// shutdown pin; the 16 macros of a segment share the retention pin. One access of DATA_W bits per
// cycle.

module l2_data_array
    import l2_syn_pkg::*;
(
    input  logic                           clk_i,
    input  logic [N_SEGS-1:0][N_WAYS-1:0]  sd_i,
    input  logic [N_SEGS-1:0]              ret_i,
    input  logic                           ce_i,
    input  logic                           we_i,
    input  logic [WAY_W-1:0]               way_i,
    input  logic [SET_W-1:0]               set_i,
    input  logic [BEAT_W-1:0]              beat_i,
    input  logic [DATA_W-1:0]              wdata_i,
    input  logic [DATA_W/8-1:0]            be_i,
    output logic [DATA_W-1:0]              rdata_o      // cycle after the read
);
    logic [N_SEGS-1:0][N_WAYS-1:0][DATA_W-1:0] q;
    logic [SEG_W-1:0] seg_q;
    logic [WAY_W-1:0] way_q;
    wire  [SEG_W-1:0] seg = set_i[SET_W-1 -: SEG_W];

    if (N_SETS / N_SEGS * N_BEATS != 128 || DATA_W != 256) begin : gen_size_error
        $error("l2_data_array: l2_sram_128x256 does not fit l2_syn_pkg");
    end
    for (genvar g = 0; g < N_SEGS; g++) begin : gen_seg
        for (genvar w = 0; w < N_WAYS; w++) begin : gen_way
            l2_sram_128x256 i_sram (
                .clk_i,
                .sd_i    (sd_i[g][w]),
                .ret_i   (ret_i[g]),
                .ce_i    (ce_i && (seg == SEG_W'(g)) && (way_i == WAY_W'(w))),
                .we_i,
                .addr_i  ({set_i[ROW_W-1:0], beat_i}),
                .wdata_i,
                .wmask_i (be_i),
                .rdata_o (q[g][w])
            );
        end
    end

    always_ff @(posedge clk_i) if (ce_i && !we_i) {seg_q, way_q} <= {seg, way_i};
    assign rdata_o = q[seg_q][way_q];
endmodule
