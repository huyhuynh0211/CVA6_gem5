#!/usr/bin/env python3
"""docs/cva6_gem5_architecture: the gem5 model of the cluster (step 2, --core cva6)."""

from diagram_style import GREY, INK, MEM, REQ, TOOL, Diagram


def main():
    d = Diagram(1600, 1072, "Step 2: gem5 model of the same cluster",
                "step2_gem5_model/configs/cva6_4core_rtl_baseline.py --core cva6, sources in step2_gem5_model/src/cva6_rtl/")
    # gem5 objects
    d.box(40, 112, 760, 760, role="core", lw=2.2)
    d.text(62, 138, "gem5 objects", 20, INK, bold=True)
    d.box(66, 166, 708, 74, "4 x RiscvTimingSimpleCPU", ["execute the program: instructions, registers, data"], role="part")
    d.arrow([(220, 240), (220, 304)], REQ, both=True)
    d.arrow([(560, 240), (560, 304)], REQ, both=True)
    d.text(234, 272, "icache_port", 15, REQ, bold=True)
    d.text(574, 272, "dcache_port", 15, REQ, bold=True)
    d.box(66, 304, 708, 210, "Cva6RealCluster", role="bus", name="all timing between a core and the L2", title_size=19)
    d.box(84, 350, 216, 146, "4 x Cva6Core", ["frontend, issue,", "scoreboard,", "load / store unit,", "commit"], size=15, title_size=16)
    d.box(312, 350, 216, 146, "8 x HpdCache", ["L1I 16 KiB, 4 ways", "L1D 32 KiB, 8 ways", "write-through", "16-byte lines"], size=15, title_size=16)
    d.box(540, 350, 216, 146, "AXI path", ["crossbar", "L2 front end", "AMO"], size=15, title_size=16)
    d.arrow([(300, 514), (300, 574)], INK, both=True)
    d.text(314, 544, "function calls, no port", 15, INK, bold=True)
    d.box(66, 574, 560, 136, "Cva6SharedL2", ["tags, state and timing; 16 MSHRs, FIFO", "syn8: --ws-policy seg_guard --ws-sg-segs 8 --l2-syn", "--l2-fill-wr-cycles 2 --l2-victim-wb-cycles 2"], role="l2", title_size=19)
    d.arrow([(300, 710), (300, 772)], MEM, both=True)
    d.arrow([(700, 514), (700, 772)], MEM, both=True)
    d.text(686, 742, "loads, stores", 15, MEM, bold=True, ha="right")
    d.box(66, 772, 708, 78, "SystemXBar + SimpleMemory", ["32 MiB, holds the data; the latency of 28 cycles is in the L2 model"], role="mem")
    # models
    d.box(960, 112, 600, 402, role="ctrl", lw=2.2)
    d.text(982, 138, "C++ models without gem5 code", 20, "#1E3A8A", bold=True)
    d.box(982, 166, 556, 134, "cva6_real_model.cc", ["Cva6Core, HpdCache, Cva6Cluster", "one step per clock cycle, follows cva6.sv, the HPDcache",
                                                     "and axi_xbar of the target fpga_linux_cv64a6"], role="ctrlpart")
    d.box(982, 318, 556, 164, "cva6_rtl_model.cc", ["SharedL2Model: tags, MSHRs, fill engine, write-backs", "seg_guard and the earlier way-shutdown policies",
                                                    "L2Energy: CACTI 7.0, 22 nm, and DRAM energy", "same cycles as l2_core.sv and l2_seg_power_ctrl.sv"], role="ctrlpart")
    d.arrow([(800, 380), (880, 380), (880, 232), (960, 232)], "#1D4ED8", dashed=True)
    d.arrow([(626, 640), (900, 640), (900, 404), (960, 404)], "#1D4ED8", dashed=True)
    d.text(812, 362, "uses", 15, "#1D4ED8", bold=True)
    d.text(812, 622, "uses", 15, "#1D4ED8", bold=True)
    # self-test, monitor
    d.arrow([(1430, 574), (1430, 514)], "#1D4ED8", dashed=True)
    d.text(1416, 545, "uses", 15, "#1D4ED8", bold=True, ha="right")
    d.box(1270, 574, 290, 136, "Self-test", ["selftest/", "same models without gem5,", "own instruction simulator"], role="tool", size=15)
    d.box(960, 574, 290, 136, "Cva6SocMonitor", ["stops at tohost", "region of interest", "energy, EDP, counters"], role="tool", size=15)
    d.arrow([(800, 690), (960, 690)], TOOL, dashed=True)
    # comparison
    d.arrow([(1105, 710), (1105, 772)], TOOL)
    d.arrow([(1415, 710), (1415, 772)], TOOL)
    d.text(1260, 742, "WS_CSV_LINE", 15, TOOL, bold=True, ha="center")
    d.box(960, 772, 600, 100, "Comparison with the RTL", ["scripts/compare_cva6.py: every field of 12 benchmarks", "against step3_cva6_rtl/cva6_real/golden/"], role="tool")
    # older mode
    d.box(40, 910, 1520, 126, "--core tile: older core model, still the default of the script",
          ["RiscvTimingSimpleCPU + Cva6CoreTiming, Cva6L1ICache, Cva6L1DCache and Cva6L2XBar in place of Cva6RealCluster:",
           "the blocking core tile of step3_cva6_rtl/rtl/ with 64-byte L1 lines. L2, controllers and monitor are the same objects.",
           "Not modelled in either mode: compressed and floating-point instructions, interrupts, virtual memory, real DRAM timing."],
          role="out", dashed=True)
    d.save("cva6_gem5_architecture")


if __name__ == "__main__":
    main()
