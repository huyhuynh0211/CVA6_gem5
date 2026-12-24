// Copyright 2026 Gem5 x CVA6 Project
// Step 1 baseline with the real cores: 4 x OpenHW CVA6 (core/cva6.sv, target fpga_linux_cv64a6) +
// AXI4 crossbar + the 16-way shared L2 of step 1 (cva6_shared_l2_16way.sv, unchanged).
//
//   cva6 x4 -> axi_xbar -> axi_l2_frontend -> L2 (tags, state, latency) + memory array (data)
//                      \-> boot ROM (jumps to 0x8000_0000)
//
// Drop-in replacement of cva6_l2_rtl_baseline/cva6_4core_soc_top.sv: same module name, counters and
// memory array, so sim_main.cpp (ELF loader, +L2_WAYS, ROI, energy, CSV_LINE) is used unchanged.
// There each core is cva6_core_tile_l1.sv (blocking RV64IMA model with a tag-only L1); the gem5 model
// of step 2 mirrors that one, so both tops are kept. The cores, crossbar and boot ROM are wired as in
// step3_cva6_rtl/cva6_real/rtl/cva6_4core_real_top.sv, whose axi_l2_frontend.sv is reused.

`include "axi/assign.svh"
`include "rvfi_types.svh"

module cva6_4core_soc_top
    import cva6_4core_l2_pkg::*;
#(
    parameter config_pkg::cva6_cfg_t CVA6Cfg = build_config_pkg::build_config(cva6_config_pkg::cva6_cfg)
) (
    input  logic                 clk_i,
    input  logic                 rst_ni,
    input  logic [L2_WAYS-1:0]   l2_way_en_i,

    // Status & HTIF tohost outputs
    output logic [63:0]          tohost_o,
    output logic [63:0]          tohost_checksum_o,
    output logic [63:0]          soc_cycles_o,

    // Per-Core Counters
    output logic [63:0]          core_instret_o     [NUM_CORES],
    output logic [63:0]          core_l1d_acc_o     [NUM_CORES],   // committed loads, stores, AMOs
    output logic [63:0]          core_l1d_miss_o    [NUM_CORES],   // load misses of the HPDcache

    // Shared L2 Cache Counters
    output logic [63:0]          l2_accesses_o,
    output logic [63:0]          l2_hits_o,
    output logic [63:0]          l2_misses_o,
    output logic [63:0]          l2_read_acc_o,
    output logic [63:0]          l2_write_acc_o,
    output logic [63:0]          l2_writebacks_o,
    output logic [63:0]          l2_tag_lookups_o,
    output logic [63:0]          l2_way_hits_o      [L2_WAYS],
    output logic [63:0]          l2_core_acc_o      [NUM_CORES],
    output logic [63:0]          l2_core_hits_o     [NUM_CORES],
    output logic [63:0]          l2_core_misses_o   [NUM_CORES]
);
    // Backing Main Memory Array (32 MiB starting at 0x8000_0000)
    logic [63:0] dram_mem [DRAM_WORDS] /* verilator public_flat_rw */;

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

        // Counters: committed instructions (split-off micro-ops excluded) and L1D
        logic [CVA6Cfg.NrCommitPorts-1:0] commit, commit_mem;
        assign commit = probes.instr.commit_ack & ~probes.instr.commit_drop;
        always_comb
            for (int p = 0; p < CVA6Cfg.NrCommitPorts; p++)
                commit_mem[p] = commit[p] &&
                    ((probes.instr.commit_instr_op[p] inside {[ariane_pkg::LD : ariane_pkg::LBU]}) ||
                     (probes.instr.commit_instr_op[p] inside {[ariane_pkg::AMO_LRW : ariane_pkg::AMO_MINDU]}));
        always_ff @(posedge clk_i or negedge rst_ni) begin
            if (!rst_ni) begin
                core_instret_o[c]  <= 64'd0;
                core_l1d_acc_o[c]  <= 64'd0;
                core_l1d_miss_o[c] <= 64'd0;
            end else if (rst_n) begin
                core_instret_o[c]  <= core_instret_o[c]  + 64'($countones(commit));
                core_l1d_acc_o[c]  <= core_l1d_acc_o[c]  + 64'($countones(commit_mem));
                core_l1d_miss_o[c] <= core_l1d_miss_o[c] + 64'(i_ariane.i_cva6.dcache_miss);
            end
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

    // AXI -> L2 requests. The L2 takes one request per cycle and answers in the next cycle with
    // its latency; axi_l2_frontend counts that latency down for reads, writes are posted.
    logic        l2_req_valid, l2_req_write;
    logic [1:0]  l2_req_core, l2_resp_core_q;
    logic [63:0] l2_req_addr;
    logic        l2_resp_valid, l2_resp_hit;
    logic [5:0]  l2_resp_latency;
    logic [NUM_CORES-1:0] l2_resp;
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
        .l2_cand_o(l2_req_valid), .l2_gnt_i(l2_req_valid), .l2_core_o(l2_req_core),
        .l2_write_o(l2_req_write), .l2_addr_o(l2_req_addr),
        .l2_busy_i('0), .l2_resp_i(l2_resp), .l2_lat_i(l2_resp_latency),
        .rd_line_o(rd_line), .rd_data_i(rd_data),
        .wr_en_o(wr_en), .wr_line_o(wr_line), .wr_data_o(wr_data), .wr_be_o(wr_be), .wr_old_i(wr_old)
    );
    always_ff @(posedge clk_i) if (l2_req_valid) l2_resp_core_q <= l2_req_core;
    always_comb
        for (int c = 0; c < NUM_CORES; c++) l2_resp[c] = l2_resp_valid && (l2_resp_core_q == c[1:0]);

    always_comb begin
        for (int w = 0; w < 8; w++) begin
            wr_old[w] = dram_mem[{wr_line[LIDX_W-1:0], w[2:0]}];
            for (int c = 0; c < NUM_CORES; c++)
                rd_data[c][w] = l2_resp[c] ? dram_mem[{rd_line[c][LIDX_W-1:0], w[2:0]}] : 64'd0;
        end
    end

    cva6_shared_l2_16way i_shared_l2 (
        .clk_i               (clk_i),
        .rst_ni              (rst_ni),
        .way_en_i            (l2_way_en_i),
        .req_valid_i         (l2_req_valid),
        .req_core_id_i       (l2_req_core),
        .req_is_write_i      (l2_req_write),
        .req_addr_i          (l2_req_addr),
        .resp_valid_o        (l2_resp_valid),
        .resp_is_hit_o       (l2_resp_hit),
        .resp_latency_o      (l2_resp_latency),
        .l1_inval_valid_o    (l1_inval_valid),
        .l1_inval_src_core_o (l1_inval_src_core),
        .l1_inval_addr_o     (l1_inval_addr),
        .cnt_l2_accesses_o   (l2_accesses_o),
        .cnt_l2_hits_o       (l2_hits_o),
        .cnt_l2_misses_o     (l2_misses_o),
        .cnt_l2_read_acc_o   (l2_read_acc_o),
        .cnt_l2_write_acc_o  (l2_write_acc_o),
        .cnt_l2_writebacks_o (l2_writebacks_o),
        .cnt_l2_tag_lookups_o(l2_tag_lookups_o),
        .cnt_l2_way_hits_o   (l2_way_hits_o),
        .cnt_l2_core_acc_o   (l2_core_acc_o),
        .cnt_l2_core_hits_o  (l2_core_hits_o),
        .cnt_l2_core_misses_o(l2_core_misses_o)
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

endmodule
