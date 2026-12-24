#!/usr/bin/env python3
"""docs/cva6_current_architecture: one CVA6 core of the cluster and its L1 caches."""

from diagram_style import GREY, INK, MEM, REQ, Diagram


def main():
    d = Diagram(1600, 1066, "One of the four CVA6 cores",
                "cva6/core/cva6.sv, target fpga_linux_cv64a6, as used by step3_cva6_rtl/cva6_real/rtl/cva6_4core_real_top.sv")
    d.box(40, 112, 1220, 640, role="core", lw=2.2)
    d.text(62, 138, "cva6.sv", 20, INK, bold=True)
    d.text(146, 139, "RV64GC with B, Zkn; in order, 6 stages; not modified", 15, GREY)
    # pipeline
    st = [("Frontend", ["BTB 32 entries", "BHT 128 entries,", "3-bit local history", "RAS 2 entries", "instruction queue"]),
          ("Decode, issue", ["1 instruction per cycle", "scoreboard, 8 entries", "integer and FP", "registers"]),
          ("Execute", ["ALU, branch, CSR", "multiplier, divider", "FPU", "load / store unit,", "load buffer 8"]),
          ("Commit", ["2 per cycle", "stores leave here", "AMO at the head", "modes M, S, U"])]
    for i, (t, ls) in enumerate(st):
        x = 64 + 298 * i
        d.box(x, 168, 262, 162, t, ls, size=15)
        if i:
            d.arrow([(x - 36, 250), (x, 250)], INK)
    d.box(64, 366, 1156, 56, role="part")
    d.text(80, 394, "MMU", 18, INK, bold=True)
    d.text(136, 394, "Sv39, ITLB and DTLB with 16 entries, 8 PMP entries; the benchmarks run in machine mode without translation", 15, "#1E293B")
    # caches
    d.box(64, 482, 1156, 246, role="l2")
    d.text(940, 508, "cva6_hpdcache_subsystem", 18, "#14532D", bold=True)
    d.box(84, 534, 340, 150, "L1I", ["16 KiB, 4 ways, 16-byte lines", "1 miss at a time", "random victim"], role="l2part", name="cva6_hpicache_wrapper", size=15)
    d.box(446, 534, 432, 150, "L1D", ["32 KiB, 8 ways, 16-byte lines", "write-through, write buffer 8 entries", "8 MSHRs, replay table 4, random victim",
                                      "AMOs go to the L2"], role="l2part", name="cva6_hpdcache_wrapper", size=15)
    d.box(940, 534, 260, 150, "AXI arbiter", ["merges L1I, L1D, write", "buffer and AMOs", "64-bit data, 5-bit ID"], role="bus", size=15)
    d.arrow([(140, 330), (140, 366)], REQ, both=True)
    d.arrow([(140, 422), (140, 534)], REQ, both=True)
    d.text(154, 454, "fetch", 15, REQ, bold=True)
    d.arrow([(760, 330), (760, 366)], REQ, both=True)
    d.arrow([(760, 422), (760, 534)], REQ, both=True)
    d.text(774, 454, "load, store, AMO", 15, REQ, bold=True)
    d.arrow([(878, 632), (940, 632)], REQ, both=True)
    d.arrow([(254, 684), (254, 710), (908, 710), (908, 662), (940, 662)], REQ, both=True)
    # outside
    d.box(1310, 168, 250, 162, "Tied to 0", ["external interrupts", "software interrupt", "timer interrupt", "debug request"], role="out", size=15, dashed=True)
    d.arrow([(1310, 250), (1260, 250)], MEM, dashed=True)
    d.box(1310, 482, 250, 210, "No coherence", ["The L1 caches of this", "target do not see the", "writes of other cores.", "",
                                               "Programs synchronise", "with AMOs, which are", "done at the L2."], role="out", size=15, dashed=True)
    d.arrow([(1070, 684), (1070, 822)], REQ, both=True)
    d.text(1084, 788, "AXI4, 64 bit; one read and one write in flight", 15, REQ, bold=True)
    d.box(40, 822, 1220, 76, "axi_xbar", ["other three cores: same connection; 7-bit ID behind the crossbar, the two upper bits are the core"], role="bus")
    d.arrow([(400, 898), (400, 960)], REQ, both=True)
    d.arrow([(1000, 898), (1000, 960)], REQ, both=True)
    d.box(40, 960, 760, 76, "Shared L2 and memory", ["0x8000_0000: l2_subsystem.sv, see diagram_1_l2_ws_top"], role="l2")
    d.box(840, 960, 420, 76, "Boot ROM", ["0x0001_0000: jumps to 0x8000_0000"], role="mem")
    d.save("cva6_current_architecture")


if __name__ == "__main__":
    main()
