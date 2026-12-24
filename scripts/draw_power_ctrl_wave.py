"""
Waveforms of the L2 power controller, drawn from the simulation (no value is typed in here):

    make -C step3_cva6_rtl/rtl_syn wave

runs the RTL of the shared L2 with sim/tb_wave.cpp and calls this script on build/power_ctrl.vcd.
Output: docs/power_ctrl_wave_{1_grow,2_fill_hold,3_sleep}.{png,svg}
"""
import os
import sys

import diagram_style as ds
import matplotlib.pyplot as plt
from matplotlib.patches import Rectangle

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
VCD = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, "step3_cva6_rtl", "rtl_syn", "build", "power_ctrl.vcd")
DOCS = os.environ.get("DOCS_DIR", ds.DOCS)
IN, REG, OUT = "#92400E", "#334155", "#1D4ED8"          # input, register or net inside, output
FS, W = 11, 9.6


def read_vcd(path):
    """One dict per clock cycle (1 ns) with the signals of i_power and the answers of the L2."""
    ids, stack, cur, rows, body = {}, [], {}, [], False
    for ln in open(path):
        p = ln.split()
        if not p:
            continue
        if not body:
            if p[0] == "$scope":
                stack.append(p[2])
            elif p[0] == "$upscope":
                stack.pop()
            elif p[0] == "$var" and (stack[-1] == "i_power" or p[4] == "dbg_resp_o"):
                ids.setdefault(p[3], []).append(p[4])
            elif p[0] == "$enddefinitions":
                body = True
        elif p[0][0] == "#":
            t = int(p[0][1:])
            if t % 1000 == 0 and t:
                rows.append(dict(cur))
        else:
            val, key = (p[0][1:], p[1]) if p[0][0] == "b" else (p[0][0], p[0][1:])
            for n in ids.get(key, ()):
                cur[n] = int(val.replace("x", "0"), 2)
    return rows + [dict(cur)]


D = read_vcd(VCD)
bit = lambda n, i=0: (lambda d: d[n] >> i & 1)                                     # noqa: E731
way = lambda n, g, w: (lambda d: d[n] >> (16 * g + w) & 1)                         # noqa: E731
val = lambda n: (lambda d: d[n])                                                   # noqa: E731
when = lambda c, f: (lambda d: f(d) if c(d) else None)                             # noqa: E731


class Wave:
    """rows: (label, colour, 'bit' | 'bus' | 'clk', function of a cycle); None = gap. windows: cycle ranges."""
    def __init__(self, title, rows, windows, h=0.36, top=0.95, bottom=0.42):
        n = sum(1.0 if r else 0.45 for r in rows)
        self.H = n * h + top + bottom
        self.fig = plt.figure(figsize=(W, self.H))
        self.ax = ax = self.fig.add_axes([0, 0, 1, 1])
        ax.set_xlim(0, W), ax.set_ylim(self.H, 0), ax.axis("off")
        ax.text(0.15, 0.27, title, fontsize=13, fontweight="bold", color=ds.INK, va="center")
        self.x0 = 2.05
        gap = 0.35
        self.dx = (W - 0.15 - self.x0 - gap * (len(windows) - 1)) / sum(b - a for a, b in windows)
        self.win, x = [], self.x0
        for a, b in windows:
            self.win.append((a, b, x))
            x += (b - a) * self.dx + gap
        self.y, y = {}, top
        for r in rows:
            if not r:
                y += 0.45 * h
                continue
            self.y[r[0]] = (y + 0.14 * h, y + 0.80 * h)
            y += h
        y0, y1 = top, y
        for a, b, x in self.win:
            for c in range(a, b + 1):
                ax.plot([x + (c - a) * self.dx] * 2, [y0, y1], color="#E2E8F0" if c % 5 else "#CBD5E1", lw=0.6, zorder=0)
                if c % 5 == 0 and a < c < b:
                    ax.text(x + (c - a) * self.dx, y1 + 0.13, str(c), fontsize=9, color=ds.GREY, ha="center", va="center")
        for (_, b, x), (_, _, z) in zip(self.win, self.win[1:]):
            ax.text((x + (b - self.win[0][0]) * self.dx + z) / 2, y1 + 0.13, "...", fontsize=11, color=ds.GREY, ha="center", va="center")
        ax.text(self.x0 - 0.12, y1 + 0.13, "cycle", fontsize=9, color=ds.GREY, ha="right", va="center")
        for r in rows:
            if r:
                self.row(*r)

    def X(self, c):
        for a, b, x in self.win:
            if a <= c <= b:
                return x + (c - a) * self.dx
        raise ValueError(c)

    def row(self, label, color, kind, f):
        hi, lo = self.y[label]
        self.ax.text(self.x0 - 0.12, (hi + lo) / 2, label, fontsize=FS - 1, color=color, ha="right", va="center")
        for a, b, x in self.win:
            if kind == "clk":
                xs, ys = [], []
                for c in range(b - a):
                    xs += [x + c * self.dx] * 2 + [x + (c + 0.5) * self.dx] * 2
                    ys += [lo, hi, hi, lo]
                self.ax.plot(xs + [x + (b - a) * self.dx], ys + [lo], color=color, lw=0.9)
                continue
            v = [f(D[c]) for c in range(a, b)]
            if kind == "bit":
                xs, ys = [], []
                for i, q in enumerate(v):
                    xs += [x + i * self.dx, x + (i + 1) * self.dx]
                    ys += [hi if q else lo] * 2
                    if q:
                        self.ax.add_patch(Rectangle((x + i * self.dx, hi), self.dx, lo - hi, facecolor=color, alpha=0.13, lw=0))
                self.ax.plot(xs, ys, color=color, lw=1.5, solid_joinstyle="miter")
                continue
            i = 0
            while i < len(v):
                j = i
                while j < len(v) and v[j] == v[i]:
                    j += 1
                xa, xb, m, s = x + i * self.dx, x + j * self.dx, (hi + lo) / 2, min(0.035, self.dx / 4)
                if v[i] is None:
                    self.ax.plot([xa, xb], [m, m], color="#CBD5E1", lw=1.2)
                else:
                    self.ax.fill([xa, xa + s, xb - s, xb, xb - s, xa + s], [m, hi, hi, m, lo, lo], facecolor="white",
                                 edgecolor=color, lw=1.1)
                    if len(str(v[i])) * 0.082 + 0.03 <= xb - xa:
                        self.ax.text((xa + xb) / 2, m, str(v[i]), fontsize=9.5, color=ds.INK, ha="center", va="center_baseline")
                i = j

    def span(self, a, b, y, text, color=ds.INK, side="above"):
        """Dimension line from the start of cycle a to the start of cycle b."""
        xa, xb = self.X(a), self.X(b)
        self.ax.annotate("", (xb, y), (xa, y), arrowprops=dict(arrowstyle="<->", color=color, lw=1.2, shrinkA=0, shrinkB=0))
        self.ax.text((xa + xb) / 2, y - 0.11 if side == "above" else y + 0.12, text, fontsize=10, color=color, ha="center",
                     va="center", bbox=dict(facecolor="white", edgecolor="none", pad=0.8))

    def drop(self, c, y0, y1, color=ds.INK):
        self.ax.plot([self.X(c)] * 2, [y0, y1], color=color, lw=0.9, ls=(0, (3, 2)))

    def note(self, x, y, text, color=ds.INK, ha="left"):
        self.ax.text(x, y, text, fontsize=10, color=color, ha=ha, va="center", bbox=dict(facecolor="white", edgecolor="none", pad=0.8))

    def save(self, stem):
        for ext, kw in (("png", dict(dpi=200)), ("svg", dict(metadata={"Date": None}))):
            self.fig.savefig(os.path.join(DOCS, f"{stem}.{ext}"), facecolor="white", **kw)
        plt.close(self.fig)


def first(f, a, b=None):
    return next(c for c in range(a, b or len(D)) if f(D[c]))


# ---------------------------------------------------------------- 1. one miss switches on one way
g = first(bit("req_valid_i"), 4)
off = first(lambda d: not way("seg_sd_o", 0, 0)(d), g)
usable = first(way("seg_en_o", 0, 0), g)
go = first(bit("fill_go_o"), g)
w = Wave("One miss switches on one way (segment 0, way 0)", [
    ("clk_i", REG, "clk", None),
    ("req_valid_i", IN, "bit", bit("req_valid_i")),
    ("miss_alloc_i", IN, "bit", bit("miss_alloc_i")),
    ("ask[0]", REG, "bit", bit("ask", 0)),
    ("wq_q[0]", REG, "bus", val("wq_q[0]")),
    ("waking_q", REG, "bit", bit("waking_q")),
    ("wake_cnt_q", REG, "bus", when(bit("waking_q"), val("wake_cnt_q"))),
    None,
    ("seg_sd_o[0][0]", OUT, "bit", way("seg_sd_o", 0, 0)),
    ("seg_en_o[0][0]", OUT, "bit", way("seg_en_o", 0, 0)),
    None,
    ("fill_try_i", IN, "bit", bit("fill_try_i")),
    ("fill_go_o", OUT, "bit", bit("fill_go_o")),
], [(g - 2, go + 4)], top=0.62)
m = first(bit("miss_alloc_i"), g)
yy = (w.y["seg_sd_o[0][0]"][1] + w.y["seg_en_o[0][0]"][0]) / 2
w.drop(off, w.y["wake_cnt_q"][1], w.y["seg_en_o[0][0]"][1])
w.span(off, usable, w.y["seg_en_o[0][0]"][0] + 0.10, f"{usable - off} cycles", OUT, "below")
w.note(w.X(usable + 1), w.y["seg_sd_o[0][0]"][0] + 0.10, "power switch closed: way 0 leaks from here on", OUT)
w.span(m, go, w.y["miss_alloc_i"][0] + 0.12, f"memory: the line is here {go - m} cycles after the miss", IN)
w.note(w.X(go) - 0.1, w.y["fill_try_i"][0] + 0.12, f"way usable {go - usable} cycles before the line needs it", ds.INK, "right")
w.save("power_ctrl_wave_1_grow")
print(f"1 grant {g}, miss {m}, switch closed {off}, usable {usable} (+{usable - off}), fill {go}")

# ---------------------------------------------------------------- 2. eight misses, fill hold
g = first(bit("miss_alloc_i"), 60)
end = max(c for c in range(g, g + 80) if D[c]["fill_go_o"])
ways = [1] + [0] * 7
w = Wave("Eight misses in eight segments: one way at a time, fills wait for their way", [
    ("miss_alloc_i", IN, "bit", bit("miss_alloc_i")),
    ("segment (ms)", IN, "bus", when(bit("miss_alloc_i"), val("ms"))),
    ("sum of wq_q", REG, "bus", lambda d: sum(d[f"wq_q[{k}]"] for k in range(8))),
    ("wake_seg_q", REG, "bus", when(bit("waking_q"), val("wake_seg_q"))),
    None] + [
    (f"seg_en_o[{k}][{ways[k]}]", OUT, "bit", way("seg_en_o", k, ways[k])) for k in range(8)] + [
    None,
    ("fill_try_i", IN, "bit", bit("fill_try_i")),
    ("segment (fs)", IN, "bus", when(bit("fill_try_i"), val("fs"))),
    ("fill_full_i", IN, "bit", when(bit("fill_try_i"), bit("fill_full_i"))),
    ("fill_go_o", OUT, "bit", bit("fill_go_o")),
], [(g - 2, end + 3)], h=0.31, top=0.55)
held = {}
for c in range(g, end + 1):
    if D[c]["fill_try_i"] and not D[c]["fill_go_o"]:
        held.setdefault(D[c]["fs"], []).append(c)
for k, cs in held.items():
    y0, y1 = w.y[f"seg_en_o[{k}][{ways[k]}]"][0], w.y["fill_go_o"][1]
    w.ax.add_patch(Rectangle((w.X(cs[0]), y0), len(cs) * w.dx, y1 - y0, facecolor="#FDE68A", alpha=0.45, lw=0, zorder=0))
    w.note(w.X(cs[0]) - 0.05, (w.y[f"seg_en_o[{k}][{ways[k]}]"][0] + w.y[f"seg_en_o[{k}][{ways[k]}]"][1]) / 2, f"fill waits {len(cs)} cycles", ds.INK, "right")
w.save("power_ctrl_wave_2_fill_hold")
print("2 fills held:", {k: len(v) for k, v in held.items()}, "usable:", [first(way("seg_en_o", k, ways[k]), 60) for k in range(8)])

# ---------------------------------------------------------------- 3. retention sleep
r = [c for c in range(500, len(D)) if D[c]["req_valid_i"]]
s0 = first(bit("seg_ret_o", 0), 60)
last = max(c for c in range(60, s0) if D[c]["touch"] & 1)
ans = [first(lambda d: d["dbg_resp_o"], c + 1) for c in r]
credit = lambda d: d["credit_q"] - 2048 if d["credit_q"] >= 1024 else d["credit_q"]      # noqa: E731
w = Wave("Retention sleep: the first hit after a pause takes 2 cycles longer", [
    ("clk_i", REG, "clk", None),
    ("req_valid_i", IN, "bit", bit("req_valid_i")),
    ("segment (rs)", IN, "bus", when(bit("req_valid_i"), val("rs"))),
    ("touch[0]", REG, "bit", bit("touch", 0)),
    ("touch[1]", REG, "bit", bit("touch", 1)),
    ("idle_q[0]", REG, "bus", val("idle_q[0]")),
    ("rdy_q[0]", REG, "bus", val("rdy_q[0]")),
    ("credit_q", REG, "bus", credit),
    None,
    ("req_extra_o", OUT, "bus", when(bit("req_valid_i"), val("req_extra_o"))),
    ("seg_ret_o[0]", OUT, "bit", bit("seg_ret_o", 0)),
    ("seg_ret_o[1]", OUT, "bit", bit("seg_ret_o", 1)),
    None,
    None,
    ("answer of the L2", ds.INK, "bit", lambda d: d["dbg_resp_o"] != 0),
], [(s0 - 5, s0 + 4), (r[0] - 2, ans[-1] + 3)], top=0.62)
yb = w.y["answer of the L2"][0] - 0.12
for c, e in zip(r, ans):
    w.span(c, e, yb, f"{e - c} cycles")
w.ax.text((w.win[0][2] + w.X(s0 + 4)) / 2, w.y["touch[0]"][1] + 0.05, f"{s0 - last - 1} cycles\nwithout access", fontsize=9.5, color=REG,
          ha="center", va="center", bbox=dict(facecolor="white", edgecolor="none", pad=0.8))
w.ax.annotate("set 62 also wakes segment 1", (w.X(r[2] + 1), w.y["seg_ret_o[1]"][0] + 0.03), (w.X(r[2]) - 0.35, w.y["seg_ret_o[1]"][0] + 0.12),
              fontsize=10, color=OUT, ha="right", va="center", arrowprops=dict(arrowstyle="-|>", color=OUT, lw=1.1),
              bbox=dict(facecolor="white", edgecolor="none", pad=0.8))
w.save("power_ctrl_wave_3_sleep")
print(f"3 last access {last}, asleep {s0} ({s0 - last - 1} idle cycles), hits {r} answered after {[e - c for c, e in zip(r, ans)]}, "
      f"extra {[D[c]['req_extra_o'] for c in r]}, credit {[credit(D[c]) for c in (r[0], r[0] + 1)]}")
