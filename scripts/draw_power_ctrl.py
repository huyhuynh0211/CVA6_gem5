"""
The L2 power controller from its top level down (step3_cva6_rtl/rtl/l2_seg_power_ctrl.sv, seg8):

    python3 scripts/draw_power_ctrl.py

  level 0  docs/power_ctrl_0_top           ports and neighbours
  level 1  docs/power_ctrl_1_blocks        the five blocks and the signals between them
  level 2  docs/power_ctrl_2a .. 2e        the logic and registers of each block
  states   docs/power_ctrl_3_fsm
Each file as .png and .svg. The last line tells whether every port, register and net of the RTL is on
a figure. The waveforms are drawn by draw_power_ctrl_wave.py from the simulation.
"""
import os
import re

import numpy as np
from diagram_style import GREY, INK, Diagram
from matplotlib.patches import Circle, FancyArrowPatch, FancyBboxPatch, Polygon, Rectangle

BLUE, IN, NET, OP = "#1D4ED8", "#92400E", "#334155", "#854D0E"
S = 18
RTL = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "step3_cva6_rtl", "rtl", "l2_seg_power_ctrl.sv")
drawn = []


class Rtl(Diagram):
    def text(self, x, y, s, *a, **k):
        drawn.append(s)
        return super().text(x, y, s, *a, **k)

    def region(self, x, y, w, h, title, fill="#F8FAFC"):
        self.ax.add_patch(FancyBboxPatch((x + 8, y + 8), w - 16, h - 16, boxstyle="round,pad=8,rounding_size=10",
                                         facecolor=fill, edgecolor="#94A3B8", linewidth=1.3, zorder=1))
        self.text(x + 16, y + 24, title, 20, "#1E3A8A", bold=True)

    def reg(self, x, y, w, h, name, bits, notes=()):
        """Register: blue, clock mark at the bottom left."""
        self.ax.add_patch(Rectangle((x, y), w, h, facecolor="#DBEAFE", edgecolor=BLUE, linewidth=1.8, zorder=2))
        self.ax.add_patch(Polygon([(x, y + h - 20), (x + 11, y + h - 13), (x, y + h - 6)], closed=False, facecolor="none",
                                  edgecolor=BLUE, linewidth=1.4, zorder=3))
        self.text(x + 14, y + 20, name, S, "#1E3A8A", bold=True, limit=(x, y, x + w, y + h))
        self.text(x + w - 10, y + 20, bits, S - 2, GREY, ha="right")
        for i, n in enumerate(notes):
            self.text(x + 18, y + 45 + 22 * i, n, S - 2, limit=(x, y, x + w, y + h))

    def comb(self, x, y, w, h, lines, first_bold=True, fill="white"):
        """Combinational logic: white, rounded."""
        self.ax.add_patch(FancyBboxPatch((x + 6, y + 6), w - 12, h - 12, boxstyle="round,pad=6,rounding_size=12",
                                         facecolor=fill, edgecolor="#475569", linewidth=1.5, zorder=2))
        y0 = y + h / 2 - 12 * (len(lines) - 1)
        for i, n in enumerate(lines):
            self.text(x + 13, y0 + 24 * i, n, S - (0 if i == 0 else 2), INK if i == 0 else GREY, bold=i == 0 and first_bold,
                      limit=(x, y, x + w, y + h))

    def op(self, x, y, w, h, sym, note=""):
        """Adder, comparator, constant: yellow box with one symbol."""
        self.ax.add_patch(Rectangle((x, y), w, h, facecolor="#FEF9C3", edgecolor=OP, linewidth=1.6, zorder=2))
        self.text(x + w / 2, y + h / 2 - (10 if note else 0), sym, 19, OP, bold=True, ha="center", limit=(x, y, x + w, y + h))
        if note:
            self.text(x + w / 2, y + h / 2 + 13, note, S - 3, GREY, ha="center", limit=(x, y, x + w, y + h))

    def mux(self, x, y, h, sel="", w=44, names=(), up=False):
        """Multiplexer: inputs left, output at (x + w, y + h/2); select from below (or above)."""
        d = 14
        self.ax.add_patch(Polygon([(x, y), (x + w, y + d), (x + w, y + h - d), (x, y + h)], closed=True, facecolor="#E0E7FF",
                                  edgecolor="#4338CA", linewidth=1.6, zorder=3))
        for dy, n in names:
            self.text(x + 6, y + dy, n, S - 4, "#4338CA")
        if sel:
            y0, y1, yt = (y - 30, y + 7, y - 42) if up else (y + h + 30, y + h - 7, y + h + 41)
            self.wire([(x + w / 2, y0), (x + w / 2, y1)])
            self.text(x + w / 2, yt, sel, S - 2, NET, ha="center")

    def gate(self, x, y, kind, h=56):
        """AND or OR gate: left edge x, centre y. Output at (x + 52, y)."""
        t = np.linspace(-np.pi / 2, np.pi / 2, 40)
        if kind == "and":
            pts = [(x, y - h / 2)] + [(x + 26 + 26 * np.cos(a), y + h / 2 * np.sin(a)) for a in t] + [(x, y + h / 2)]
        else:
            top = [(x + 52 * u, y - h / 2 * (1 - u ** 2.2)) for u in np.linspace(0, 1, 30)]
            pts = top + [(a, 2 * y - b) for a, b in top[::-1]] + [(x + 9 * np.cos(a), y - h / 2 * np.sin(a)) for a in t]
        self.ax.add_patch(Polygon(pts, closed=True, facecolor="#FEF9C3", edgecolor=OP, linewidth=1.7, zorder=4))
        self.ax.text(x + 23, y, "&" if kind == "and" else "≥1", fontsize=12, color=OP, ha="center", va="center", zorder=5)

    def wire(self, pts, color=NET, lw=1.7):
        self.arrow(pts, color=color, lw=lw)

    def dot(self, x, y, color=NET):
        self.ax.add_patch(Circle((x, y), 4.5, facecolor=color, edgecolor="none", zorder=5))

    def inv(self, x, y):
        """Inversion bubble that ends at x."""
        self.ax.add_patch(Circle((x - 6, y), 6, facecolor="white", edgecolor=NET, linewidth=1.5, zorder=5))

    def net(self, x, y, name, to, color=NET, w=None, bold=False):
        """Named net from the left: text at x, arrow from the end of the text to `to`."""
        t = self.text(x, y, name, S if bold else S - 1, color, bold=bold)
        self.fig.canvas.draw()
        x1 = self.ax.transData.inverted().transform(t.get_window_extent())[1][0]
        self.wire([(max(x1 + 8, w or 0), y)] + (to if isinstance(to, list) else [(to, y)]), color)

    def port(self, x, y, name, to, w=None):
        self.net(x, y, name, to, IN, w, True)

    def out(self, pts, name, notes=(), color=BLUE):
        self.wire(pts, color)
        x, y = pts[-1]
        self.text(x + 10, y, name, S, color, bold=True)
        for i, n in enumerate(notes):
            self.text(x + 10, y + 23 + 21 * i, n, S - 2, GREY)

    def legend(self, x, y):
        self.reg(x, y, 112, 42, "register", "")
        self.comb(x + 128, y, 92, 42, ["logic"], first_bold=False)
        self.mux(x + 238, y - 2, 46, w=34)
        self.text(x + 282, y + 21, "mux", S - 1)
        self.text(x + 335, y + 21, "input", S - 1, IN, bold=True), self.text(x + 390, y + 21, "output", S - 1, BLUE, bold=True)


# ------------------------------------------------------------------------------------------------ level 0
def top():
    d = Rtl(1500, 1010, "Power controller, level 0: top level", "module l2_seg_power_ctrl: every port, and who is on the other side")
    d.region(560, 105, 380, 870, "l2_seg_power_ctrl", "#EFF6FF")
    for i, t in enumerate(["8 segments x 16 ways = 128 way-segments", "435 flip-flops after synthesis"]):
        d.text(576, 162 + 25 * i, t, S - 2, GREY)
    d.text(576, 232, "Parameters (configuration seg8)", S - 1, "#1E3A8A", bold=True)
    for i, (n, v, t) in enumerate([("SG_SEGS", "8", "segments per way"), ("SG_START", "0", "ways on after reset"), ("WAKEUP_CYCLES", "6", "power switch settles"),
                                   ("SG_SLEEP_IDLE", "256", "cycles before sleep"), ("SG_SLEEP_WAKE", "2", "cycles to wake"), ("SG_SLEEP_NEXT", "4", "sets that pre-wake"),
                                   ("SG_SLEEP_SHIFT", "8", "budget: 1 per 2^8"), ("WAKE_STALL", "0", "one macro per switch"), ("PERF_CNT", "0", "1 in simulation")]):
        d.text(576, 262 + 25 * i, n, S - 3), d.text(738, 262 + 25 * i, v, S - 3, bold=True, ha="right"), d.text(752, 262 + 25 * i, t, S - 3, GREY)
    d.text(576, 520, "Blocks inside (level 1)", S - 1, "#1E3A8A", bold=True)
    for i, t in enumerate(["A  one more way needed?", "B  wakeup engine", "C  fill hold", "D  retention sleep", "E  delay budget"]):
        d.text(576, 550 + 25 * i, t, S - 1)

    def side(x, y, w, h, title, sub):
        d.region(x, y, w, h, title, "#F0FDF4")
        d.text(x + 16, y + 49, sub, S - 3, GREY)

    side(20, 105, 190, 130, "clock, mode", "system")
    side(20, 265, 190, 130, "l2_core", "stage G: grant")
    side(20, 425, 190, 230, "l2_core", "stage G+1: miss")
    side(20, 685, 190, 180, "l2_core", "fill engine")
    for y, n, t in [(150, "clk_i", ""), (180, "rst_ni", ""), (210, "ws_enable_i", "0: all ways on"), (330, "req_valid_i", "an access starts"), (365, "req_set_i[8:0]", "its set"),
                    (490, "miss_alloc_i", "first miss of a line"), (525, "miss_set_i[8:0]", "its set"), (560, "miss_need_i[5:0]", "lines pending in the set"),
                    (595, "miss_free_i[4:0]", "free ways of the set"), (750, "fill_try_i", "a line could be written"), (785, "fill_set_i[8:0]", "its set"),
                    (820, "fill_full_i", "no free way in the set")]:
        d.wire([(210, y), (560, y)], IN)
        d.text(222, y - 13, n, S - 2, IN, bold=True)
        if t:
            d.text(548, y - 13, t, S - 4, GREY, ha="right")
    side(1290, 105, 190, 190, "SRAM macros", "in l2_core")
    side(1290, 325, 190, 130, "l2_core", "tag lookup, fills")
    side(1290, 485, 190, 110, "l2_core", "pipeline")
    side(1290, 625, 190, 110, "l2_core", "fill engine")
    side(1290, 765, 190, 210, "testbench", "simulation only")
    for y, n, t in [(200, "seg_sd_o[7:0][15:0]", "1 = switch open"), (260, "seg_ret_o[7:0]", "1 = retention voltage"), (420, "seg_en_o[7:0][15:0]", "1 = way usable"),
                    (565, "req_extra_o[3:0]", "cycles to wait"), (705, "fill_go_o", "the fill may start")]:
        d.wire([(940, y), (1290, y)], BLUE)
        d.text(952, y - 13, n, S - 2, BLUE, bold=True), d.text(1278, y - 13, t, S - 4, GREY, ha="right")
    for i, (n, t) in enumerate([("cnt_wakeups_o", "ways switched on"), ("cnt_active_way_cycles_o", "ways powered"), ("cnt_awake_way_cycles_o", "powered, awake"),
                                ("cnt_sleep_wakes_o", "delayed accesses"), ("cnt_sleep_delay_o", "cycles of delay")]):
        y = 845 + 28 * i
        d.wire([(940, y), (1290, y)], "#94A3B8")
        d.text(952, y - 12, n, S - 4, GREY, bold=True), d.text(1278, y - 12, t, S - 5, GREY, ha="right")
    d.save("power_ctrl_0_top")


# ------------------------------------------------------------------------------------------------ level 1
def blocks():
    d = Rtl(1500, 1010, "Power controller, level 1: five blocks", "registers of each block in blue; the letters are the figures of level 2")

    def blk(x, y, w, h, title, what, regs):
        d.ax.add_patch(FancyBboxPatch((x + 8, y + 8), w - 16, h - 16, boxstyle="round,pad=8,rounding_size=10", facecolor="#EFF6FF",
                                      edgecolor=BLUE, linewidth=1.8, zorder=2))
        d.text(x + 16, y + 26, title, 20, "#1E3A8A", bold=True)
        for i, t in enumerate(what):
            d.text(x + 16, y + 56 + 23 * i, t, S - 2, GREY)
        if regs:
            d.text(x + 16, y + h - 22, regs, S - 2, BLUE, bold=True)

    blk(250, 115, 400, 215, "A  One more way needed?", ["compares the pending lines of the set", "with its free ways and the ways on the way"], "no register")
    blk(960, 115, 400, 285, "B  Wakeup engine", ["queues the requests, closes one power", "switch at a time, counts 6 cycles"], "")
    d.text(976, 350, "wq_q, waking_q, wake_cnt_q,", S - 2, BLUE, bold=True), d.text(976, 374, "wake_seg_q, wake_way_q, pw_q, en_q", S - 2, BLUE, bold=True)
    blk(250, 440, 400, 200, "C  Fill hold", ["lets a fill start, or makes it wait", "for a new way or for a waking segment"], "hold_q")
    blk(250, 750, 400, 200, "D  Retention sleep", ["counts idle cycles per segment, sets the", "retention voltage, tells who has to wait"], "idle_q, sleep_q, rdy_q")
    blk(960, 750, 400, 200, "E  Delay budget", ["earns 1 cycle per 256 cycles,", "pays every cycle of delay"], "cyc_q, credit_q")
    for y, n in [(150, "miss_alloc_i"), (185, "miss_set_i"), (220, "miss_need_i"), (255, "miss_free_i"), (475, "fill_try_i"), (515, "fill_set_i"), (555, "fill_full_i"),
                 (800, "req_valid_i"), (840, "req_set_i")]:
        d.port(20, y, n, 250, w=160)
    # A - B
    d.wire([(650, 160), (960, 160)]), d.text(668, 142, "ask[ms]", S - 1, NET, bold=True), d.text(745, 142, "one more way please", S - 3, GREY)
    d.wire([(960, 235), (650, 235)]), d.text(668, 217, "en_q, wq_q, waking_q, wake_seg_q", S - 2, NET, bold=True)
    # C - B
    d.wire([(650, 475), (740, 475), (740, 300), (960, 300)]), d.text(752, 319, "ask[fs]", S - 1, NET, bold=True)
    d.wire([(1060, 400), (1060, 520), (650, 520)]), d.text(752, 502, "en_q, wq_q, waking_q, wake_seg_q", S - 2, NET, bold=True)
    d.out([(650, 565), (960, 565)], "fill_go_o")
    # D - C
    d.wire([(330, 750), (330, 640)]), d.text(318, 695, "sleep_q, rdy_q", S - 2, NET, bold=True, ha="right")
    d.wire([(450, 640), (450, 750)]), d.text(462, 695, "fill_try, fs", S - 2, NET, bold=True)
    # C, D - E
    d.wire([(600, 640), (600, 668), (1160, 668), (1160, 750)]), d.text(752, 650, "fill_try, fill_wait", S - 2, NET, bold=True)
    d.wire([(650, 800), (960, 800)]), d.text(668, 782, "req_valid_i, req_wait", S - 2, NET, bold=True)
    d.wire([(960, 885), (650, 885)]), d.text(668, 867, "credit_q > 0", S - 2, NET, bold=True), d.text(785, 867, "sleep allowed", S - 3, GREY)
    # outputs
    d.out([(1360, 175), (1385, 175)], "seg_sd_o"), d.out([(1360, 245), (1385, 245)], "seg_en_o")
    d.wire([(330, 950), (330, 985), (352, 985)], BLUE), d.text(362, 985, "seg_ret_o", S, BLUE, bold=True)
    d.wire([(520, 950), (520, 985), (542, 985)], BLUE), d.text(552, 985, "req_extra_o", S, BLUE, bold=True)
    d.text(976, 985, "clk_i, rst_ni: every register. ws_enable_i = 0: all ways on, no sleep", S - 2, GREY)
    d.save("power_ctrl_1_blocks")


# ------------------------------------------------------------------------------------------------ level 2
def need():
    d = Rtl(1400, 790, "Block A: one more way needed?", "level 2, logic only. ms = miss_set_i[8:6] is the segment of the miss")
    d.port(20, 160, "miss_need_i (6 bit)", 800), d.port(20, 205, "miss_free_i (5)", 640)
    d.net(20, 340, "wq_q, 8 x 5 bit", 270, w=200)
    d.mux(270, 290, 100, "ms")
    d.net(20, 480, "waking_q, wake_seg_q", 250, w=225)
    d.comb(250, 440, 210, 80, ["waking_q = 1 and", "wake_seg_q = ms"], first_bold=False)
    d.net(20, 635, "en_q, 8 x 16 bit", 270, w=200)
    d.mux(270, 585, 100, "ms")
    d.op(385, 600, 150, 70, "count ones", "0 .. 16")
    d.wire([(314, 635), (385, 635)])
    d.op(640, 185, 70, 125, "+"), d.op(640, 400, 70, 130, "+")
    d.wire([(314, 340), (560, 340), (560, 247), (640, 247)]), d.wire([(560, 340), (560, 420), (640, 420)]), d.dot(560, 340)
    d.text(330, 321, "wq_q[ms]: wakeups waiting", S - 2, NET)
    d.wire([(460, 480), (600, 480), (600, 290), (640, 290)]), d.wire([(600, 465), (640, 465)]), d.dot(600, 465)
    d.text(470, 499, "ms_waking (1)", S - 2, NET)
    d.wire([(535, 635), (612, 635), (612, 510), (640, 510)]), d.text(545, 654, "en_cnt (5): ways on", S - 2, NET)
    d.op(800, 140, 90, 110, ">"), d.op(800, 415, 90, 100, "< 16")
    d.wire([(710, 247), (755, 247), (755, 225), (800, 225)]), d.wire([(710, 465), (800, 465)])
    d.text(905, 155, "more lines are pending", S - 2, GREY), d.text(905, 177, "than ways are free", S - 2, GREY)
    d.text(905, 500, "the segment is", S - 2, GREY), d.text(905, 522, "not full yet", S - 2, GREY)
    d.gate(985, 330, "and", 70)
    d.wire([(890, 205), (940, 205), (940, 308), (985, 308)]), d.wire([(890, 465), (940, 465), (940, 352), (985, 352)])
    d.port(700, 330, "miss_alloc_i", 985)
    d.comb(1090, 290, 130, 80, ["decoder", "3 to 8, by ms"])
    d.wire([(1037, 330), (1090, 330)])
    d.out([(1220, 330), (1255, 330)], "ask[7:0]", ["one bit per", "segment, to", "block B"], NET)
    d.text(760, 640, "ask[ms] = miss_alloc_i", S, INK, bold=True)
    d.text(760, 667, "and miss_need_i > miss_free_i + wq_q[ms] + ms_waking", S - 1)
    d.text(760, 692, "and en_cnt + wq_q[ms] + ms_waking < 16", S - 1)
    d.text(760, 730, "Slowest path of the L2: 1.36 ns at 45 nm, miss_set_i to wq_q", S - 2, GREY)
    d.save("power_ctrl_2a_need_way")


def wake():
    d = Rtl(1500, 1090, "Block B: wakeup engine", "level 2. One way-segment at a time: choose it, close its power switch, count 6 cycles, release it")
    d.region(20, 105, 1460, 270, "1  Queue: how many ways each segment still has to get")
    d.net(40, 200, "ask[ms] (A)", 225, w=145), d.net(40, 240, "ask[fs] (C)", 225, w=145)
    d.gate(218, 220, "or", 64)
    d.op(330, 185, 90, 100, "+  -")
    d.wire([(270, 220), (330, 220)]), d.text(272, 201, "ask[g]", S - 3, NET)
    d.net(195, 312, "start[g]", [(375, 312), (375, 285)]), d.text(394, 312, "start[g] = start and start_seg = g", S - 2, GREY)
    d.reg(490, 185, 170, 100, "wq_q[g]", "8 x 5 bit", ["+1 on ask[g]", "-1 on start[g]"])
    d.wire([(420, 235), (490, 235)])
    d.wire([(660, 235), (700, 235), (700, 160), (375, 160), (375, 185)]), d.dot(700, 235)
    d.op(740, 195, 80, 80, "> 0")
    d.wire([(700, 235), (740, 235)])
    d.comb(890, 180, 190, 110, ["priority", "lowest segment", "with a request"])
    d.wire([(820, 235), (890, 235)]), d.text(830, 216, "8 bit", S - 3, GREY)
    d.wire([(1080, 205), (1300, 205)]), d.text(1092, 187, "start_seg (3)", S - 2, NET, bold=True)
    d.wire([(1080, 262), (1175, 262)]), d.text(1092, 281, "any", S - 2, NET)
    d.gate(1175, 274, "and", 54)
    d.net(1040, 330, "waking_q", [(1150, 330), (1150, 286), (1163, 286)]), d.inv(1175, 286)
    d.wire([(1227, 274), (1300, 274)]), d.text(1312, 274, "start (1)", S - 1, NET, bold=True)
    d.text(1312, 205, "start_seg", S - 1, NET, bold=True)

    d.region(20, 400, 700, 215, "2  Which way: the lowest one that is off")
    d.net(40, 505, "pw_q, 8 x 16", 200, w=160)
    d.mux(200, 455, 100, "start_seg")
    d.wire([(244, 505), (300, 505)])
    d.comb(300, 455, 210, 100, ["priority", "lowest way", "with pw_q = 0"])
    d.wire([(510, 505), (580, 505)]), d.text(590, 505, "start_way (4)", S - 1, NET, bold=True)

    d.region(745, 400, 735, 340, "3  Count 6 cycles")
    d.reg(775, 455, 270, 98, "wake_seg_q", "3 bit", ["wake_way_q, 4 bit", "load start_seg, start_way"])
    d.reg(775, 600, 270, 98, "waking_q", "1 bit", ["start: 1", "done: 0"])
    d.reg(1160, 455, 215, 98, "wake_cnt_q", "4 bit", ["start: 6", "waking_q: -1"])
    d.op(1225, 580, 85, 50, "≤ 1")
    d.wire([(1267, 553), (1267, 580)])
    d.gate(1110, 670, "and", 54)
    d.wire([(1225, 605), (1085, 605), (1085, 656), (1110, 656)])
    d.wire([(1045, 684), (1110, 684)])
    d.wire([(1162, 670), (1330, 670)]), d.text(1340, 670, "done (1)", S - 1, NET, bold=True)

    d.region(20, 770, 1460, 295, "4  Power state of the 128 way-segments")
    d.comb(45, 830, 215, 84, ["set one bit", "[start_seg][start_way]"])
    d.reg(340, 822, 215, 100, "pw_q", "8 x 16 bit", ["power switch closed", "never cleared"])
    d.wire([(260, 872), (340, 872)]), d.text(268, 852, "start", S - 2, NET)
    d.wire([(555, 872), (640, 872)]), d.inv(622, 872)
    d.text(650, 872, "seg_sd_o", S, BLUE, bold=True), d.text(650, 896, "to the switches", S - 2, GREY)
    d.comb(800, 830, 245, 84, ["set one bit", "[wake_seg_q][wake_way_q]"])
    d.reg(1120, 822, 215, 100, "en_q", "8 x 16 bit", ["way usable", "never cleared"])
    d.wire([(1045, 872), (1120, 872)]), d.text(1052, 852, "done", S - 2, NET)
    d.wire([(1335, 872), (1370, 872)], BLUE), d.text(1378, 872, "seg_en_o", S, BLUE, bold=True)
    d.port(45, 985, "ws_enable_i = 0", [(447, 985), (447, 922)]), d.wire([(447, 985), (1227, 985), (1227, 922)], IN), d.dot(447, 985, IN)
    d.text(465, 966, "every bit of pw_q and en_q to 1: the 16-way baseline, without sleep", S - 2, GREY)
    d.text(45, 1035, "rst_ni: pw_q, en_q, wq_q, waking_q = 0, so every way starts switched off (SG_START = 0).", S - 2, GREY)
    d.legend(1010, 1015)
    d.save("power_ctrl_2b_wakeup")


def fill():
    d = Rtl(1500, 900, "Block C: fill hold", "level 2. fs = fill_set_i[8:6] is the segment of the line that waits to be written")
    # fill_wait
    d.net(20, 165, "rdy_q (D), 8 x 3 bit", 250, w=215), d.mux(250, 120, 90, "fs")
    d.net(20, 330, "sleep_q (D), 8 bit", 250, w=215), d.mux(250, 285, 90, "fs")
    d.mux(420, 130, 120, names=[(35, "0"), (88, "1")])
    d.wire([(294, 165), (420, 165)])
    d.net(370, 218, "2", 420)
    d.wire([(294, 330), (442, 330), (442, 243)])
    d.wire([(464, 190), (700, 190)]), d.text(476, 171, "fill_wait (3)", S - 2, NET, bold=True)
    # fill_grow
    d.net(20, 500, "en_q (B), 8 x 16", 250, w=215), d.mux(250, 455, 90, "fs")
    d.op(370, 465, 110, 70, "all ones?"), d.wire([(294, 500), (370, 500)])
    d.gate(560, 520, "and", 56)
    d.wire([(480, 508), (548, 508)])
    d.inv(560, 508)
    d.port(20, 610, "fill_full_i", [(520, 610), (520, 532), (560, 532)])
    d.line([(612, 520), (850, 520)], NET, 1.7), d.text(625, 501, "fill_grow", S - 2, NET, bold=True)
    d.text(560, 568, "set full, but the segment", S - 3, GREY), d.text(560, 588, "can still get a way", S - 3, GREY)
    # hold and try
    d.reg(700, 690, 215, 100, "hold_q", "3 bit", ["refused: fill_hold - 1", "else -1 down to 0"])
    d.op(610, 705, 60, 60, "= 0"), d.wire([(700, 735), (670, 735)])
    d.gate(470, 700, "and", 56)
    d.wire([(610, 735), (560, 735), (560, 660), (452, 660), (452, 686), (470, 686)])
    d.port(20, 714, "fill_try_i", 470)
    d.wire([(522, 700), (540, 700), (540, 835), (1010, 835), (1010, 290), (1090, 290)]), d.text(560, 817, "fill_try", S - 2, NET, bold=True)
    # fill_hold
    d.comb(700, 145, 215, 90, ["fill_hold (3)", "fill_wait, at least 1"])
    d.wire([(915, 190), (960, 190), (960, 740), (915, 740)])
    # go
    d.op(700, 290, 80, 60, "= 0"), d.wire([(665, 190), (665, 320), (700, 320)]), d.dot(665, 190)
    d.gate(1090, 306, "and", 70)
    d.wire([(780, 320), (820, 320), (820, 306), (1090, 306)])
    d.wire([(850, 520), (850, 322), (1078, 322)]), d.inv(1090, 322)
    d.out([(1142, 306), (1200, 306)], "fill_go_o", ["the fill engine may", "write the line"])
    # ask
    d.gate(1090, 540, "and", 76)
    d.wire([(1010, 516), (1090, 516)]), d.dot(1010, 516)
    d.wire([(850, 520), (850, 540), (1090, 540)]), d.dot(850, 520)
    d.comb(1085, 640, 270, 84, ["wq_q[fs] = 0 and not (B)", "(waking_q and wake_seg_q = fs)"], first_bold=False)
    d.wire([(1220, 640), (1220, 605), (1060, 605), (1060, 564), (1090, 564)])
    d.text(1232, 612, "none on its way yet", S - 3, GREY)
    d.comb(1190, 500, 130, 80, ["decoder", "3 to 8, by fs"])
    d.wire([(1142, 540), (1190, 540)])
    d.out([(1320, 540), (1350, 540)], "ask[7:0]", ["to block B"], NET)
    d.text(1040, 800, "fill_go_o = fill_try, fill_wait = 0, not fill_grow", S - 1, INK, bold=True)
    d.text(1040, 828, "refused = fill_try and not fill_go_o", S - 1), d.text(1040, 856, "2 = SG_SLEEP_WAKE, the time to wake a segment", S - 2, GREY)
    d.save("power_ctrl_2c_fill_hold")


def sleep():
    d = Rtl(1500, 1030, "Block D: retention sleep", "level 2. Parts 1 and 2 exist 8 times, one copy for each segment g")
    d.region(20, 105, 640, 520, "1  touch[g]: segment g is used in this cycle")
    d.port(40, 175, "req_set_i[8:6] = rs", 270, w=235), d.port(40, 295, "req_set_i[5:0]", 270, w=235)
    d.op(270, 152, 90, 46, "= g"), d.op(270, 212, 90, 46, "= g-1"), d.op(270, 272, 90, 46, "≥ 60")
    d.wire([(252, 175), (252, 235), (270, 235)], IN), d.dot(252, 175, IN)
    d.gate(400, 265, "and", 60), d.wire([(360, 235), (380, 235), (380, 253), (400, 253)]), d.wire([(360, 295), (380, 295), (380, 277), (400, 277)])
    d.gate(490, 215, "or", 60), d.wire([(360, 175), (470, 175), (470, 203), (497, 203)]), d.wire([(452, 265), (470, 265), (470, 227), (497, 227)])
    d.gate(400, 370, "and", 56), d.port(40, 384, "req_valid_i", 400, w=235)
    d.wire([(542, 215), (560, 215), (560, 332), (384, 332), (384, 356), (400, 356)])
    d.comb(270, 440, 182, 100, ["the same for the fill", "fill_set_i, fs,", "fill_try (C)"], first_bold=False)
    d.net(40, 490, "fill_set_i, fill_try", 270, IN, w=235)
    d.gate(520, 430, "or", 64)
    d.wire([(452, 370), (490, 370), (490, 418), (527, 418)]), d.wire([(452, 490), (490, 490), (490, 442), (527, 442)])
    d.text(40, 575, "The last SG_SLEEP_NEXT = 4 sets of segment g-1 (rows 60 to 63)", S - 2, GREY)
    d.text(40, 598, "wake segment g early, so a stream does not wait.", S - 2, GREY)

    d.region(690, 105, 790, 520, "2  Idle counter and power state of segment g")
    d.line([(572, 430), (720, 430)], NET, 1.7), d.text(582, 411, "touch[g]", S - 2, NET, bold=True)
    d.reg(790, 165, 210, 100, "idle_q[g]", "8 bit", ["touch: 0", "else +1 up to 255"])
    d.op(1040, 185, 80, 60, "= 255"), d.wire([(1000, 215), (1040, 215)])
    d.gate(1160, 227, "and", 60), d.wire([(1120, 215), (1160, 215)])
    d.net(960, 300, "credit_q > 0 (E)", [(1140, 300), (1140, 239), (1160, 239)])
    d.reg(1240, 177, 210, 100, "sleep_q[g]", "1 bit", ["gate: 1", "touch: 0 (wins)"])
    d.wire([(1212, 227), (1240, 227)])
    d.wire([(720, 430), (720, 215), (790, 215)]), d.wire([(720, 430), (1200, 430), (1200, 257), (1240, 257)]), d.dot(720, 430)
    d.reg(1240, 400, 210, 100, "rdy_q[g]", "3 bit", ["woken now: 1", "else -1 down to 0"])
    d.gate(1100, 474, "and", 56)
    d.wire([(1060, 430), (1060, 460), (1100, 460)]), d.dot(1060, 430)
    d.wire([(1345, 277), (1345, 340), (1010, 340), (1010, 488), (1100, 488)]), d.dot(1345, 340)
    d.wire([(1152, 474), (1240, 474)]), d.text(1160, 493, "woken", S - 2, NET)
    d.wire([(1345, 340), (1345, 362), (1385, 362)], BLUE), d.text(1394, 362, "seg_ret_o", S - 2, BLUE, bold=True)
    d.text(710, 575, "Asleep means retention voltage: the contents stay, the leakage is about half (assumption).", S - 2, GREY)
    d.text(710, 598, "rdy_q = SG_SLEEP_WAKE - 1 = 1: an access one cycle after the wake waits 1 cycle.", S - 2, GREY)

    d.region(20, 650, 1460, 360, "3  How long an access has to wait")
    d.net(45, 750, "rdy_q, 8 x 3 bit", 270, w=205), d.mux(270, 705, 90, "rs")
    d.net(45, 895, "sleep_q, 8 bit", 270, w=205), d.mux(270, 850, 90, "rs")
    d.mux(500, 720, 120, names=[(35, "0"), (88, "1")])
    d.wire([(314, 750), (500, 750)]), d.net(376, 808, "2", 500)
    d.wire([(314, 895), (522, 895), (522, 833)]), d.text(335, 876, "sleep_q[rs]", S - 2, NET), d.text(335, 731, "rdy_q[rs]", S - 2, NET)
    d.wire([(544, 780), (720, 780)]), d.text(556, 761, "req_wait (3)", S - 2, NET, bold=True)
    d.mux(720, 740, 110, names=[(35, "0"), (82, "1")])
    d.net(640, 822, "6", 720)
    d.net(560, 905, "rs_waking", [(742, 905), (742, 844)])
    d.text(560, 930, "always 0 here: WAKE_STALL = 0", S - 3, GREY)
    d.wire([(764, 795), (840, 795)], BLUE), d.text(850, 795, "req_extra_o (4)", S, BLUE, bold=True)
    d.text(850, 820, "the pipeline waits before the tag read", S - 2, GREY)
    d.wire([(690, 780), (690, 715), (840, 715)]), d.dot(690, 780), d.text(850, 715, "req_wait to block E", S - 1, NET, bold=True)
    d.text(850, 890, "awake: 0      asleep: 2      one cycle after the wake: 1", S - 1, INK, bold=True)
    d.text(850, 918, "Block C does the same with fs for a fill (fill_wait).", S - 2, GREY)
    d.save("power_ctrl_2d_sleep")


def budget():
    d = Rtl(1500, 720, "Block E: delay budget", "level 2. On average at most 1 cycle of delay per 256 cycles; without credit no segment falls asleep")
    d.reg(60, 150, 190, 100, "cyc_q", "16 bit", ["+1 every cycle"])
    d.op(320, 165, 120, 70, "all ones?", "cyc_q[7:0]")
    d.wire([(250, 200), (320, 200)])
    d.gate(560, 212, "and", 56), d.wire([(440, 198), (560, 198)]), d.text(452, 179, "tick (1)", S - 2, NET, bold=True)
    d.op(440, 290, 80, 60, "< 63")
    d.wire([(520, 320), (540, 320), (540, 226), (560, 226)])
    d.op(690, 180, 70, 100, "+"), d.wire([(612, 212), (690, 212)]), d.text(622, 193, "+1", S - 2, NET)
    d.op(900, 200, 70, 120, "-"), d.wire([(760, 230), (900, 230)]), d.text(770, 211, "credit_inc (11)", S - 2, NET, bold=True)
    d.reg(1060, 205, 210, 110, "credit_q", "11 bit, signed", ["reset: 63"])
    d.wire([(970, 260), (1060, 260)])
    d.wire([(1270, 260), (1310, 260), (1310, 385), (660, 385), (660, 255), (690, 255)]), d.dot(1310, 260)
    d.wire([(660, 385), (400, 385), (400, 320), (440, 320)]), d.dot(660, 385)
    d.op(1340, 230, 70, 60, "> 0"), d.wire([(1310, 260), (1340, 260)])
    d.wire([(1375, 290), (1375, 350)]), d.text(1375, 368, "sleep", S - 1, NET, bold=True, ha="center"), d.text(1375, 390, "allowed (D)", S - 2, NET, ha="center")
    # delay_now
    d.net(60, 470, "fill_wait (C), 3 bit", 330, w=250), d.net(60, 590, "req_wait (D), 3 bit", 330, w=250)
    d.mux(330, 440, 70, w=40), d.mux(330, 560, 70, w=40)
    d.net(230, 530, "fill_try", [(350, 530), (350, 504)]), d.port(215, 650, "req_valid_i", [(350, 650), (350, 624)])
    d.text(385, 445, "0 when there is no fill", S - 3, GREY), d.text(395, 625, "0 when there is no request", S - 3, GREY)
    d.op(600, 480, 70, 110, "+"), d.wire([(370, 475), (510, 475), (510, 510), (600, 510)]), d.wire([(370, 595), (510, 595), (510, 560), (600, 560)])
    d.wire([(670, 535), (860, 535), (860, 295), (900, 295)]), d.text(682, 516, "delay_now (4)", S - 2, NET, bold=True)
    d.text(900, 480, "credit_q = min(credit_q + tick, 63) - delay_now", S, INK, bold=True)
    d.text(900, 510, "Below or at 0 the segments that sleep stay asleep,", S - 2, GREY), d.text(900, 533, "but no further segment may fall asleep.", S - 2, GREY)
    d.text(900, 575, "Reset value 63: the first 63 cycles of delay are free.", S - 2, GREY)
    d.legend(900, 620)
    d.save("power_ctrl_2e_budget")


def fsm():
    d = Rtl(1500, 900, "State machines of the power controller", "outputs under each state name; every arrow is one clock edge")

    def state(x, y, name, lines, col="#1D4ED8", fill="#EFF6FF", w=230, h=104):
        d.ax.add_patch(FancyBboxPatch((x - w / 2 + 40, y - h / 2 + 40), w - 80, h - 80, boxstyle="round,pad=40,rounding_size=46",
                                      facecolor=fill, edgecolor=col, linewidth=2, zorder=3))
        d.text(x, y - 13 * len(lines), name, 20, INK, bold=True, ha="center")
        for i, s in enumerate(lines):
            d.text(x, y + 15 + 23 * i - 11 * (len(lines) - 1), s, S - 2, GREY, ha="center")

    def go(a, b, rad, col=NET):
        d.ax.add_patch(FancyArrowPatch(a, b, connectionstyle=f"arc3,rad={rad}", arrowstyle="-|>,head_length=9,head_width=5",
                                       color=col, linewidth=1.9, shrinkA=0, shrinkB=0, zorder=2))

    def lab(x, y, lines, ha="center"):
        for i, s in enumerate(lines):
            d.text(x, y + 22 * i, s, S - 1 if i == 0 else S - 2, INK if i == 0 else GREY, bold=i == 0, ha=ha)

    d.region(25, 100, 1450, 220, "Way of a segment: 8 x 16 = 128 copies")
    state(200, 222, "OFF", ["sd = 1, en = 0"], "#64748B", "#F1F5F9")
    state(700, 222, "POWERING UP", ["sd = 0, en = 0"], "#B45309", "#FEF3C7")
    state(1200, 222, "ON", ["sd = 0, en = 1"], "#15803D", "#DCFCE7")
    go((315, 222), (585, 222), 0), go((815, 222), (1085, 222), 0)
    lab(450, 180, ["start"]), d.text(450, 246, "wq_q[g] > 0 and engine idle", S - 2, GREY, ha="center")
    lab(950, 180, ["6 cycles"]), d.text(950, 246, "until wake_cnt_q = 1", S - 2, GREY, ha="center")
    d.text(45, 300, "ws_enable_i = 0 puts every way into ON at once: the 16-way baseline.", S - 2, GREY)
    d.text(1330, 214, "no way back:", S - 2, GREY), d.text(1330, 236, "stays on", S - 2, GREY)

    d.region(25, 350, 1450, 270, "Segment: 8 copies, for all ways of the segment that are on")
    state(200, 500, "AWAKE", ["ret = 0", "access waits 0 cycles"], "#15803D", "#DCFCE7", h=112)
    state(700, 500, "RETENTION", ["ret = 1, contents kept", "access waits 2 cycles"], "#854D0E", "#FEF9C3", w=250, h=112)
    state(1200, 500, "SETTLING", ["ret = 0, rdy_q = 1", "access waits 1 cycle"], "#B45309", "#FEF3C7", h=112)
    go((315, 486), (575, 486), 0), go((825, 486), (1085, 486), 0), go((1200, 556), (200, 556), -0.075)
    lab(445, 425, ["idle_q = 255", "and credit_q > 0"])
    lab(955, 447, ["touch"])
    lab(700, 573, ["next cycle"])

    d.region(25, 650, 1450, 230, "Wakeup engine: one copy, so the ways switch on one after the other")
    state(400, 775, "IDLE", ["waking_q = 0"], "#64748B", "#F1F5F9")
    state(1050, 775, "WAKING", ["waking_q = 1", "wake_cnt_q counts down"], "#B45309", "#FEF3C7", w=260, h=112)
    go((505, 748), (930, 748), -0.12), go((930, 802), (505, 802), -0.12)
    lab(715, 703, ["some wq_q[g] > 0"]), d.text(715, 752, "close the power switch, wake_cnt_q = 6", S - 2, GREY, ha="center")
    lab(715, 850, ["wake_cnt_q = 1"]), d.text(715, 798, "the way may be used", S - 2, GREY, ha="center")
    d.save("power_ctrl_3_fsm")


def complete():
    """Names of the RTL that no figure shows."""
    with open(RTL) as f:
        code = re.sub(r"//.*", "", f.read())
    names = set(re.findall(r"\b(\w+_(?:q|i|ni|o))\b", code)) | {"rs", "fs", "ms", "fill_try", "req_wait", "fill_wait", "fill_hold", "fill_grow",
        "touch", "ask", "en_cnt", "rs_waking", "ms_waking", "start", "start_seg", "start_way", "delay_now", "tick", "credit_inc"}
    words = set(re.findall(r"\w+", " ".join(drawn)))
    print(f"{len(names)} ports, registers and nets of the RTL, not drawn: {sorted(names - words) or 'none'}")


if __name__ == "__main__":
    for f in (top, blocks, need, wake, fill, sleep, budget, fsm):
        f()
    complete()
