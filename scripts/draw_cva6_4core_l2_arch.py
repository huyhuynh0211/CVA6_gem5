#!/usr/bin/env python3
"""docs/cva6_4core_l2_architecture: the whole cluster (step3_cva6_rtl/cva6_real with the L2 of rtl_syn)."""

from diagram_style import GREY, INK, MEM, POWER, REQ, TOOL, Diagram

POWERED, ASLEEP = [6, 6, 3, 10, 4, 2, 5, 0], {2, 5}      # example of a power state


def main():
    d = Diagram(1600, 1280, "4-core CVA6 cluster with a way-shutdown shared L2",
                "Final configuration syn8: step3_cva6_rtl/cva6_real/ with the synthesizable L2 of step3_cva6_rtl/rtl_syn/")
    # cores
    for c in range(4):
        x = 40 + 305 * c
        d.box(x, 108, 285, 252, f"Core {c}", role="core", name="cva6.sv")
        d.box(x + 14, 152, 257, 72, "Pipeline", ["RV64GC, 1 issue, 2 commits"], size=15, title_size=16)
        d.box(x + 14, 232, 124, 114, "L1I", ["16 KiB", "4 ways", "16 B lines"], size=15, title_size=16)
        d.box(x + 147, 232, 124, 114, "L1D", ["32 KiB", "8 ways", "write-through"], size=15, title_size=16)
        d.arrow([(x + 142, 360), (x + 142, 422)], REQ, both=True)
        d.text(x + 156, 391, "AXI4, 64 bit", 15, REQ, bold=True)
    # crossbar, boot ROM
    d.box(40, 422, 1200, 76, "axi_xbar", ["4 cores to the L2 and the boot ROM; one read and one write in flight per core"], role="bus")
    d.box(1300, 422, 260, 76, "Boot ROM", ["jumps to 0x8000_0000"], role="mem")
    d.arrow([(1240, 460), (1300, 460)], REQ, both=True)
    # L2
    d.box(40, 556, 1200, 560, role="l2", lw=2.2)
    d.text(440, 586, "Shared L2", 20, "#14532D", bold=True)
    d.text(552, 587, "l2_subsystem.sv: 512 KiB, 512 sets, 64-byte lines, write-back, FIFO", 15, GREY)
    d.arrow([(200, 498), (200, 580)], REQ, both=True)
    d.text(214, 528, "AXI4, 64 bit, atomics", 15, REQ, bold=True)
    d.box(62, 580, 330, 94, "l2_axi_slave", ["one L2 request per burst", "AMO and LR/SC are done here"], role="l2part")
    d.arrow([(200, 674), (200, 706)], REQ, both=True)
    # l2_core with its SRAM macros
    d.box(62, 706, 866, 286, "l2_core", role="l2part", lw=2.0)
    cy = 760
    for ln in ("pipeline, hit after 4 cycles", "16 MSHRs, each with its line;", "they answer the reads that", "missed", "",
               "fill engine, oldest miss first", "valid, dirty, FIFO pointer:", "flip-flops, always on"):
        d.text(78, cy, ln, 16, "#1E293B")
        cy += 26 if ln else 12
    cw, x = 18, 446
    d.text(x, 728, "Tag SRAM", 16, bold=True)
    x0, x1, yb = d.macros(x, 768, cw, 21, POWERED, ASLEEP)
    d.text(x0, 728, "Data SRAM: 16 ways, 8 segments", 16, bold=True)
    d.text(x, 750, "32 macros", 14, GREY)
    d.text(x0, 750, "128 macros of 4 KiB", 14, GREY)
    d.text(x1, 750, "way 15", 14, GREY, ha="right")
    for g in (0, 7):
        d.text(x - 8, 768 + g * 24 + 10, f"seg {g}", 14, GREY, ha="right")
    # legend
    for (s, t), xx in zip((("on", "on"), ("ret", "on, asleep (retention voltage)"), ("off", "off")), (x, x + 66, x + 318)):
        d.cell(xx, 624, 18, 18, s)
        d.text(xx + 26, 633, t, 15)
    d.text(x, 662, "one data cell: one way of one segment (example state)", 15, GREY)
    # controller
    cx = 1000
    d.box(cx, 640, 222, 352, "Power controller", ["l2_seg_power_ctrl", "", "Set has no free way:", "one more way on,", "6 cycles", "",
                                                  "Idle for 256 cycles:", "retention, data kept", "", "Never evicts while a", "way can be switched on"],
          role="ctrl", size=15, title_size=18)
    d.arrow([(928, 740), (cx, 740)], POWER, both=True)
    d.arrow([(cx, 880), (x1 + 8, 880)], POWER)
    d.text(964, 864, "sd, ret", 15, POWER, bold=True, ha="center")
    d.text(1222, 1016, "to the controller: requests, misses, fills", 15, POWER, bold=True, ha="right")
    d.text(1222, 1038, "back: usable ways, wait cycles, fill go", 15, POWER, bold=True, ha="right")
    # write-back buffer, memory
    d.box(470, 1022, 240, 74, "l2_wb_buffer", ["4 write-backs"], role="l2part")
    d.arrow([(590, yb + 6), (590, 1022)], MEM)
    d.text(576, 1007, "dirty lines", 15, MEM, bold=True, ha="right")
    d.arrow([(110, 992), (110, 1180)], MEM, both=True)
    d.arrow([(590, 1096), (590, 1180)], MEM)
    d.text(124, 1148, "line reads", 15, MEM, bold=True)
    d.text(604, 1148, "write-backs", 15, MEM, bold=True)
    d.box(40, 1180, 1200, 76, "Memory", ["AXI4, 256 bit, 2 beats per line; first beat 28 cycles after the request; 32 MiB "
                                         "(simulation model l2_axi_mem.sv)"], role="mem")
    # right column
    d.box(1300, 556, 260, 220, "Testbench", ["sim_main_ws.cpp", "", "loads the ELF", "stops at tohost", "compares every L2 answer", "counters, checksum",
                                             "energy: CACTI, 22 nm"], role="tool", size=15)
    d.arrow([(1240, 616), (1300, 616)], TOOL, dashed=True)
    d.box(1300, 896, 260, 220, "Not in this design", ["debug module, CLINT,", "PLIC, UART", "", "L1 coherence",
                                                      "(programs use AMOs)", "", "real DRAM timing"], role="out", size=15, dashed=True)
    d.save("cva6_4core_l2_architecture")


if __name__ == "__main__":
    main()
