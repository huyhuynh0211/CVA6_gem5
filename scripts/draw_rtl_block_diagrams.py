#!/usr/bin/env python3
"""docs/diagram_1_l2_ws_top: inside the shared L2 (step3_cva6_rtl/rtl_syn/l2_subsystem.sv)."""

from diagram_style import GREY, INK, MEM, POWER, REQ, Diagram

POWERED, ASLEEP = [6, 6, 3, 10, 4, 2, 5, 0], {2, 5}      # example of a power state


def main():
    d = Diagram(1600, 1120, "Inside the shared L2",
                "step3_cva6_rtl/rtl_syn/l2_subsystem.sv (syn8): 512 KiB, 16 ways, 512 sets, 64-byte lines, write-back, FIFO")
    # AXI slave
    d.box(40, 108, 190, 222, "l2_axi_slave", ["AXI4, 64 bit", "one request per burst", "(at most 16 bytes)", "",
                                              "AMO: read, then write", "LR/SC: 1 reservation", "per core"], role="l2part", size=15)
    # l2_core: pipeline, MSHRs, fill engine, state and the SRAM arrays
    d.box(270, 108, 900, 722, role="l2", lw=2.2)
    d.text(288, 128, "l2_core", 18, "#14532D", bold=True)
    d.text(370, 129, "one access per cycle, fill before demand; tag read 2 cycles later if the segment sleeps", 15, GREY)
    st = [("G", "Grant", ["read 16 tags", "(not if no way is", "on: sure miss)"]),
          ("G+1", "Decide", ["compare tags", "look up MSHRs", "acknowledge write"]),
          ("G+2", "Access", ["1 data macro,", "256 bit,", "read or write"]), ("G+3", "Select", ["way and 16 bytes"]),
          ("G+4", "Answer", ["read hit to the", "core"])]
    sx = [288 + 176 * i for i in range(5)]
    for i, (g, t, ls) in enumerate(st):
        d.box(sx[i], 172, 154, 118, f"{g}  {t}", ls, role="l2part", size=15, title_size=17)
        if i:
            d.arrow([(sx[i] - 22, 212), (sx[i], 212)], INK, lw=2.0)
    d.arrow([(230, 212), (288, 212)], REQ)                                   # requests
    d.arrow([(1069, 172), (1069, 150), (230, 150)], REQ)                     # answers of hits
    # tag SRAM and state, left
    y, cw, ch = 484, 16, 21
    d.box(288, 380, 160, 312, "l2_tag_array", ["32 macros,", "64 x 100 bit,", "4 ways each"], role="l2part", size=14, title_size=16)
    d.box(800, 380, 352, 312, "l2_data_array", ["128 macros of 128 x 256 bit (4 KiB):", "one way of one segment each"],
          role="l2part", size=14, title_size=16)
    d.macros(352, y, cw, ch, POWERED, ASLEEP, tags=4, data=0)
    x0, x1, yb = d.macros(824, y, cw, ch, POWERED, ASLEEP, tags=0, tag_gap=0)
    for g in range(8):
        d.text(344, y + g * (ch + 3) + ch / 2, f"seg {g}", 13, GREY, ha="right")
    d.text(x0, 470, "way 0", 13, GREY)
    d.text(x1, 470, "way 15", 13, GREY, ha="right")
    d.box(288, 708, 160, 88, "State", ["valid, dirty, FIFO", "pointer: flip-flops"], role="l2part", size=14, title_size=16)
    # MSHRs and fill engine, middle
    d.box(500, 380, 252, 152, "16 MSHRs", ["line address, 64-byte line,", "mask of core-written bytes", "oldest complete entry",
                                           "answers its waiting reads"], role="l2part", size=15)
    d.box(500, 590, 252, 152, "Fill engine", ["one line at a time, oldest first", "dirty victim: 2 slots to read", "new line and tag: 2 slots",
                                              "free way first, else FIFO"], role="l2part", size=15)
    d.arrow([(626, 532), (626, 590)], INK)
    # pipeline to the arrays
    d.arrow([(318, 290), (318, 380)], INK)
    d.arrow([(424, 380), (424, 344), (500, 344), (500, 290)], INK)
    d.line([(448, 752), (464, 752), (464, 344)], INK)
    d.text(330, 326, "tags, state", 15, bold=True)
    d.arrow([(580, 290), (580, 380)], INK)
    d.text(592, 336, "misses", 15, bold=True)
    d.arrow([(717, 290), (717, 336), (880, 336), (880, 380)], INK)
    d.arrow([(940, 380), (940, 290)], INK)
    d.text(952, 336, "read data", 15, bold=True)
    d.arrow([(752, 456), (800, 456)], INK)
    d.text(776, 438, "fill", 15, bold=True, ha="center")
    # answers of misses
    d.arrow([(500, 456), (484, 456), (484, 812), (135, 812), (135, 330)], REQ)
    d.text(147, 560, "reads that", 15, REQ, bold=True)
    d.text(147, 582, "missed", 15, REQ, bold=True)
    # power pins
    d.text(800, 714, "sd: one pin per data macro; tag macros", 14, POWER)
    d.text(800, 734, "are off while no way of the segment is on", 14, POWER)
    d.text(800, 758, "ret: one pin per segment, data and tags", 14, POWER)
    # controller
    cx, cw2 = 1210, 350
    d.box(cx, 108, cw2, 676, "l2_seg_power_ctrl", ["from l2_core: requests, misses,", "fill wants to start, set is full",
                                                   "to l2_core: usable ways,", "wait cycles, fill go"], role="ctrl", size=15, lw=2.2, title_size=18)
    parts = [("Grow", ["a set has no free way for its misses:", "one more way of the segment on,", "6 cycles, beside the memory access"], 106),
             ("Fill hold", ["never evict while the segment can grow"], 64),
             ("Retention sleep", ["no access for 256 cycles: low voltage,", "contents kept; next access + 2 cycles",
                                  "last 4 sets wake the next segment"], 106),
             ("Delay budget", ["1 cycle earned per 256, at most 63;", "no sleep while it is used up"], 84)]
    yy = 248
    for t, ls, h in parts:
        d.box(cx + 14, yy, cw2 - 28, h, t, ls, role="ctrlpart", size=15, title_size=16)
        yy += h + 12
    d.text(cx + 16, yy + 16, "Ways are never switched off again.", 15, GREY)
    d.text(cx + 16, yy + 38, "ws_enable_i = 0: all on, no sleep.", 15, GREY)
    d.arrow([(1170, 190), (cx, 190)], POWER, both=True)
    d.arrow([(cx, 540), (1152, 540)], POWER)
    d.text(1190, 524, "sd", 15, POWER, bold=True, ha="center")
    d.arrow([(cx, 620), (1152, 620)], POWER)
    d.text(1190, 604, "ret", 15, POWER, bold=True, ha="center")
    # write-back buffer, memory port
    d.box(1010, 876, 240, 74, "l2_wb_buffer", ["4 dirty lines"], role="l2part", size=15)
    d.arrow([(1130, 692), (1130, 876)], MEM)
    d.text(1118, 796, "dirty victim", 15, MEM, bold=True, ha="right")
    d.arrow([(1130, 950), (1130, 1000)], MEM)
    d.text(1144, 974, "write-backs", 15, MEM, bold=True)
    d.arrow([(752, 510), (776, 510), (776, 1000)], MEM, both=True)
    d.text(790, 974, "line reads", 15, MEM, bold=True)
    d.box(40, 1000, 1520, 96, "AXI4 master, 256 bit", ["reads: whole lines, one per MSHR, in order; 2 beats, first one 28 cycles after the request "
                                                       "in the simulations", "writes: whole dirty lines, kept in the buffer until the memory confirms; "
                                                       "a read of such a line waits"], role="mem")
    # legend
    for (s, t), xx in zip((("on", "on"), ("ret", "on, asleep (retention voltage)"), ("off", "off")), (288, 354, 612)):
        d.cell(xx, 862, 18, 18, s)
        d.text(xx + 26, 871, t, 15)
    d.text(288, 900, "Example of a power state. Segment = addr[14:12], 64 sets.", 15, GREY)
    d.save("diagram_1_l2_ws_top")


if __name__ == "__main__":
    main()
