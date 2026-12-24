"""
One schematic of the L2 power controller: every flip-flop, multiplexer and gate, inputs left, outputs right.

    python3 scripts/draw_power_ctrl_schematic.py [trace.vcd]

RTL: step3_cva6_rtl/rtl/l2_seg_power_ctrl.sv, configuration seg8 (8 segments, 16 ways, WAKE_STALL = 0).
Output: docs/power_ctrl_schematic.{png,svg}

The drawing is a netlist: each symbol has pins and a function, each wire a net. The script checks that
every pin is connected, that no two nets touch, and, with a trace of the RTL (make wave), simulates the
drawn netlist and compares every register and output with the RTL in every cycle.
"""
import os
import sys

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt  # noqa: E402
import numpy as np  # noqa: E402
from matplotlib import font_manager  # noqa: E402
from matplotlib.patches import Circle, FancyBboxPatch, Polygon, Rectangle  # noqa: E402

DOCS = os.environ.get("DOCS_DIR", os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "docs"))
have = {f.name for f in font_manager.fontManager.ttflist}
MONO = next((f for f in ("DejaVu Sans Mono", "Liberation Mono") if f in have), "monospace")
SANS = next((f for f in ("Liberation Sans", "Arial") if f in have), "DejaVu Sans")
plt.rcParams["svg.hashsalt"] = "docs"
INK, GREY, BLUE, GREEN, LIGHT = "#0F172A", "#475569", "#1D4ED8", "#047857", "#CBD5E1"
W, H = 3120, 2205
X, Y = (lambda v: ("x", v)), (lambda v: ("y", v))
G = range(8)


class Pin(tuple):
    """Global position of a pin."""


class El:
    pass


class Sch:
    def __init__(self):
        self.fig = plt.figure(figsize=(W / 100, H / 100))
        self.ax = self.fig.add_axes([0, 0, 1, 1])
        self.ax.set_xlim(0, W), self.ax.set_ylim(H, 0), self.ax.axis("off")
        self.off = (0, 0)
        self.wires, self.els, self.boxes, self.texts, self.labels, self.ports = [], [], [], [], [], {}

    # ---------------------------------------------------------------- drawing
    def p(self, x, y):
        return Pin((x + self.off[0], y + self.off[1]))

    def text(self, x, y, s, size=15, color=INK, bold=False, ha="left", font=MONO, raw=False):
        if not raw:
            x, y = self.p(x, y)
        t = self.ax.text(x, y, s, fontsize=size * 0.72, color=color, fontweight="bold" if bold else "normal", ha=ha,
                         va="center_baseline", family=font, zorder=8)
        self.texts.append(t)
        return t

    def region(self, x, y, w, h, title):
        self.ax.add_patch(FancyBboxPatch((x + 8, y + 8), w - 16, h - 16, boxstyle="round,pad=8,rounding_size=8", facecolor="white",
                                         edgecolor=LIGHT, linewidth=1.6, zorder=1))
        self.text(x + 16, y + 20, title, 17, "#334155", bold=True, raw=True)

    def el(self, name, x, y, w, h, i, o, fn, kind="comb", s=None):
        e = El()
        e.name, e.fn, e.kind, e.inp, e.out, e.sel = name, fn, kind, i, o, s
        e.i, e.o, e.s = i, o[0], s
        x, y = self.p(x, y)
        self.els.append(e), self.boxes.append((x, y, x + w, y + h, name))
        return e

    def poly(self, pts, face="white", edge=INK, lw=1.8):
        self.ax.add_patch(Polygon([self.p(*q) for q in pts], closed=True, facecolor=face, edgecolor=edge, linewidth=lw, zorder=4))

    def bubble(self, x, y):
        self.ax.add_patch(Circle(self.p(x, y), 5.5, facecolor="white", edgecolor=INK, linewidth=1.5, zorder=5))

    def gate(self, name, x, y, kind, pins, fn, inv=(), bus="", w=52):
        """kind: and, nand, or, nor, inv. pins: y offsets of the inputs from the centre y. inv: inverted inputs."""
        n = len(pins)
        h = max(40, 2 * max(abs(q) for q in pins) + 20)
        t = np.linspace(-np.pi / 2, np.pi / 2, 30)
        base = kind.replace("n", "", 1) if kind in ("nand", "nor") else kind
        if base == "and":
            pts = [(x, y - h / 2)] + [(x + w / 2 + w / 2 * np.cos(a), y + h / 2 * np.sin(a)) for a in t] + [(x, y + h / 2)]
        elif base == "or":
            top = [(x + w * u, y - h / 2 * (1 - u ** 2.2)) for u in np.linspace(0, 1, 24)]
            pts = top + [(a, 2 * y - b) for a, b in top[::-1]] + [(x + 9 * np.cos(a), y - h / 2 * np.sin(a)) for a in t]
        else:
            w = 34
            pts = [(x, y - 17), (x + w, y), (x, y + 17)]
        self.poly(pts, "#FEFCE8")
        out = kind in ("nand", "nor", "inv")
        if out:
            self.bubble(x + w + 5.5, y)
        i = []
        for k, q in enumerate(pins):
            dx = 7 if base == "or" else 0
            if k in inv:
                self.bubble(x + dx - 5.5 - (1 if base == "or" else 0), y + q)
                dx -= 11
            i.append(self.p(x + dx, y + q))
        self.text(x + (22 if kind != "inv" else 11), y, name, 10.5, "#854D0E", bold=True, ha="center")
        if bus:
            self.text(x - 6, y - 11, bus, 12, GREY, ha="right")
        return self.el(name, x, y - h / 2, w + (11 if out else 0), h, i, [self.p(x + w + (11 if out else 0), y)], fn)

    def box(self, name, x, y, w, h, sym, i, o, fn, sub="", sel=None, size=20):
        """Arithmetic, comparator, decoder ...: box with a symbol."""
        x0, y0 = self.p(x, y)
        self.ax.add_patch(FancyBboxPatch((x0 + 4, y0 + 4), w - 8, h - 8, boxstyle="round,pad=4,rounding_size=5", facecolor="#F0F9FF",
                                         edgecolor=INK, linewidth=1.8, zorder=4))
        self.text(x + w / 2, y + h / 2 - (8 if sub else 0), sym, size, INK, bold=True, ha="center")
        if sub:
            self.text(x + w / 2, y + h / 2 + 12, sub, 12, GREY, ha="center")
        if h <= 40 and not name.startswith("S"):
            self.text(x + w + 3, y + 3, name, 10.5, "#0369A1", bold=True)
        else:
            self.text(x + w - 2, y + h + 9, name, 10.5, "#0369A1", bold=True, ha="right")
        return self.el(name, x, y, w, h, [self.p(*q) for q in i], [self.p(*q) for q in o], fn, s=sel and self.p(*sel))

    def mux(self, name, x, y, h, pins, fn, tags=(), sel="top", w=54):
        """pins: y of the inputs; output in the middle of the right side."""
        d = 13
        self.poly([(x, y), (x + w, y + d), (x + w, y + h - d), (x, y + h)], "#EEF2FF")
        self.text(x + w / 2 + 5, y + h / 2, name, 14, INK, bold=True, ha="center")
        for q, t in zip(pins, tags):
            self.text(x + 5, q, t, 12, BLUE, bold=True)
        s = self.p(x + w / 2, y + d / 2 if sel == "top" else y + h - d / 2)
        return self.el(name, x, y, w, h, [self.p(x, q) for q in pins], [self.p(x + w, y + h / 2)], fn, s=s)

    def ff(self, name, reg, x, y, bits, note="", en="", hold=True, h=90, w=172):
        """en: net that enables the register, "pin" when it is drawn as a wire. hold: also stopped while ws_enable_i = 0."""
        x0, y0 = self.p(x, y)
        self.ax.add_patch(FancyBboxPatch((x0 + 3, y0 + 3), w - 6, h - 6, boxstyle="round,pad=3,rounding_size=4", facecolor="white",
                                         edgecolor=INK, linewidth=2.2, zorder=4))
        self.ax.add_patch(Polygon([(x0, y0 + h - 24), (x0 + 13, y0 + h - 16), (x0, y0 + h - 8)], closed=False, facecolor="none",
                                  edgecolor=INK, linewidth=1.5, zorder=5))
        self.text(x + w / 2, y + 18, f"{name}: {reg}", 16, BLUE, bold=True, ha="center")
        self.text(x + w / 2, y + 38, bits, 13, INK, ha="center")
        self.text(x + w / 2, y + 56, note, 12, GREY, ha="center")
        cond = " & ".join(([en] if en and en != "pin" else []) + (["ws_on"] if hold else []))
        if cond:
            self.text(x + w / 2 + 6, y + 75, ("EN & " if en == "pin" else "EN: ") + cond, 12 if len(cond) > 14 else 13, GREEN, bold=True, ha="center")
        e = self.el(name, x, y, w, h, [self.p(x, y + h / 2)], [self.p(x + w, y + h / 2)], None, "ff")
        e.reg, e.en, e.hold = reg.split("[")[0], en, hold
        return e

    # ---------------------------------------------------------------- wires and names
    def wire(self, net, start, *route, color=INK, bus=True, arrow=True):
        """start: Pin. route: X(v), Y(v) in the coordinates of the region, a Pin at the end."""
        pts = [tuple(start)]
        for r in route:
            cx, cy = pts[-1]
            if isinstance(r, Pin):
                if cx != r[0] and cy != r[1]:
                    raise ValueError(f"{net}: last piece not straight {pts[-1]} -> {tuple(r)}")
                pts.append(tuple(r))
            else:
                pts.append((r[1] + self.off[0], cy) if r[0] == "x" else (cx, r[1] + self.off[1]))
        pts = [q for k, q in enumerate(pts) if k == 0 or q != pts[k - 1]]
        self.wires.append((net, pts, color, bus))
        lw = 2.1 if bus else 1.4
        a, b = pts[-2], pts[-1]
        end = b
        if arrow and isinstance(route[-1], Pin):
            n = np.hypot(b[0] - a[0], b[1] - a[1])
            ux, uy = (b[0] - a[0]) / n, (b[1] - a[1]) / n
            bx, by = b[0] - 10 * ux, b[1] - 10 * uy
            self.ax.add_patch(Polygon([b, (bx - 4.6 * uy, by + 4.6 * ux), (bx + 4.6 * uy, by - 4.6 * ux)], closed=True, facecolor=color,
                                      edgecolor="none", zorder=6))
            end = (bx, by)
        q = pts[:-1] + [end]
        self.ax.plot([c for c, _ in q], [c for _, c in q], color=color, lw=lw, zorder=3, solid_joinstyle="miter", solid_capstyle="butt")
        return Pin(b)

    def name(self, net, at, dx, dy, s=None, ha="left", color=GREEN, size=14):
        """Written net name: joins the pieces of a net that are drawn apart."""
        self.labels.append((net, tuple(at)))
        self.text(at[0] + dx, at[1] + dy, s or net, size, color, bold=True, ha=ha, raw=True)

    def stub(self, net, pin, side="left", n=26, s=None, color=GREEN, bus=False, at=None):
        """Short arrow into a pin with the name of the net at its start."""
        dx, dy = {"left": (-n, 0), "top": (0, -n), "bottom": (0, n), "right": (n, 0)}[side]
        a = Pin((pin[0] + dx, pin[1] + dy))
        self.wire(net, a, Pin(pin), color=color, bus=bus)
        t = at or {"left": (-5, 0, "right"), "top": (0, -9, "center"), "bottom": (0, 10, "center"), "topr": (0, 0, "left")}[side]
        self.name(net, a, t[0], t[1], s, t[2], color)

    def tag(self, net, pin, n=18, s=None, color=GREEN, bus=False, dy=0):
        """Short wire out of a pin with the name of the net at its end."""
        a = self.wire(net, pin, Pin((pin[0] + n, pin[1])), color=color, bus=bus, arrow=False)
        self.name(net, a, 5, dy, s, "left", color)

    def inp(self, net, y, bits, sub, color=INK, bus=True):
        """Input port on the left border: returns its position inside."""
        a = Pin((30, y))
        self.ports[net] = "in"
        self.text(262, y - 13, net + bits, 16, color, bold=True, ha="right", raw=True)
        if sub:
            self.text(262, y + 13, sub, 12.5, GREY, ha="right", font=SANS, raw=True)
        self.labels.append((net, tuple(a)))
        return a

    def outp(self, net, pin, bits, sub, color=BLUE):
        self.ports[net] = "out"
        self.text(2872, pin[1] - 13, net + bits, 16, color, bold=True, raw=True)
        self.text(2872, pin[1] + 13, sub, 12.5, GREY, font=SANS, raw=True)

    # ---------------------------------------------------------------- checks
    @staticmethod
    def on(q, a, b, tol=0.6):
        return min(a[0], b[0]) - tol <= q[0] <= max(a[0], b[0]) + tol and min(a[1], b[1]) - tol <= q[1] <= max(a[1], b[1]) + tol

    def finish(self):
        msg, ws = [], self.wires
        seg = [(n, a, b, k) for k, (n, p, _, _) in enumerate(ws) for a, b in zip(p[:-1], p[1:])]
        # pieces that touch belong together; a dot where a wire starts or ends inside another
        up = list(range(len(ws)))

        def root(k):
            while up[k] != k:
                k = up[k]
            return k
        for k, (n, p, color, _) in enumerate(ws):
            for q in (p[0], p[-1]):
                for m, a, b, j in seg:
                    if j != k and self.on(q, a, b):
                        if m != n:
                            msg.append(f"nets {n} and {m} touch at {q}")
                        up[root(k)] = root(j)
                        if q not in (ws[j][1][0], ws[j][1][-1]):
                            self.ax.add_patch(Circle(q, 5.5, facecolor=color, edgecolor="none", zorder=7))
        for i, (n, a, b, k) in enumerate(seg):
            for m, c, d, j in seg[i + 1:]:
                if n != m:
                    for ax in (0, 1):
                        o = 1 - ax
                        if a[ax] == b[ax] and c[ax] == d[ax] and abs(a[ax] - c[ax]) < 7 and \
                                min(max(a[o], b[o]), max(c[o], d[o])) - max(min(a[o], b[o]), min(c[o], d[o])) > 2:
                            msg.append(f"nets {n} and {m} run on top of each other near {a}")
        # wires through symbols
        for n, a, b, k in seg:
            for x0, y0, x1, y1, e in self.boxes:
                if max(a[0], b[0]) > x0 + 9 and min(a[0], b[0]) < x1 - 9 and max(a[1], b[1]) > y0 + 9 and min(a[1], b[1]) < y1 - 9:
                    msg.append(f"net {n} runs through {e} near {a}")
        # pins -> nets
        def net_at(q):
            hit = {(m, root(j)) for m, a, b, j in seg if self.on(q, a, b)}
            return hit
        part = {}
        for e in self.els:
            e.inet, e.onet = [], []
            for lst, pins in ((e.inet, list(e.inp) + ([e.sel] if e.sel else [])), (e.onet, e.out)):
                for q in pins:
                    h = net_at(q)
                    if len(h) != 1:
                        msg.append(f"pin of {e.name} at {tuple(q)}: {sorted(m for m, _ in h) or 'open'}")
                        lst.append(None)
                    else:
                        (m, r), = h
                        lst.append(m)
                        part.setdefault(m, {}).setdefault(r, []).append("out" if lst is e.onet else "in")
        named = {(n, root(j)) for n, q in self.labels for m, a, b, j in seg if m == n and self.on(q, a, b)}
        for n, rs in part.items():
            drv = sum(v.count("out") for v in rs.values()) + (self.ports.get(n) == "in" or n.startswith("const"))
            if drv != 1:
                msg.append(f"net {n} has {drv} drivers")
            if len(rs) > 1:
                for r in rs:
                    if (n, r) not in named:
                        msg.append(f"net {n}: a piece without a name")
        # texts
        self.fig.canvas.draw()
        inv, bb = self.ax.transData.inverted(), []
        for t in self.texts:
            (x0, y1), (x1, y0) = inv.transform(t.get_window_extent())
            q = 0.2 * (y1 - y0)
            bb.append((x0, y0 + q, x1, y1 - q, t.get_text()))
        for i, a in enumerate(bb):
            for b in bb[i + 1:]:
                if a[0] < b[2] and b[0] < a[2] and a[1] < b[3] and b[1] < a[3]:
                    msg.append(f"texts overlap: {a[4]!r} / {b[4]!r}")
            for n, c, d, _ in seg:
                if min(c[0], d[0]) - 1 < a[2] and max(c[0], d[0]) + 1 > a[0] and min(c[1], d[1]) - 1 < a[3] and max(c[1], d[1]) + 1 > a[1]:
                    msg.append(f"net {n} crosses text {a[4]!r} at {int(a[0])},{int(a[1])}")
        return sorted(set(msg))

    def save(self, stem):
        for ext, kw in (("png", dict(dpi=170)), ("svg", dict(metadata={"Date": None}))):
            self.fig.savefig(os.path.join(DOCS, f"{stem}.{ext}"), facecolor="white", **kw)
        plt.close(self.fig)

    # ---------------------------------------------------------------- simulation of the drawn netlist
    def run(self, trace):
        zero = {"wake_cnt_q": 0, "waking_q": 0, "wake_seg_q": 0, "wake_way_q": 0, "hold_q": 0, "cyc_q": 0, "credit_q": 63}
        ffs = [e for e in self.els if e.kind == "ff"]
        reset = {e.reg: zero.get(e.reg, [0] * 8) for e in ffs}
        st = dict(reset)
        inputs = [n for n, d in self.ports.items() if d == "in"]
        flat = {"seg_en_o": 16, "seg_sd_o": 16, "seg_ret_o": 1}
        bad, n, seen = {}, 0, dict(full=0, broke=0, sleep=0, hold=0)
        for c, row in enumerate(trace):
            if not row["rst_ni"]:
                st = dict(reset)
                continue
            v = {k: row[k] for k in inputs if k in row}
            v.update(st)
            v.update({m: int(m[5]) for m, *_ in self.wires if m.startswith("const")})
            todo = [e for e in self.els if e.kind != "ff"]
            while todo:
                rest = []
                for e in todo:
                    if all(m in v for m in e.inet):
                        r = e.fn(*[v[m] for m in e.inet])
                        for m, q in zip(e.onet, r if len(e.onet) > 1 else [r]):
                            v[m] = q
                    else:
                        rest.append(e)
                if len(rest) == len(todo):
                    raise RuntimeError(f"no value for the inputs of {[e.name for e in rest]}")
                todo = rest
            v.update(seg_en_o=v["en_q"], seg_ret_o=v["sleep_q"], req_extra_o=v["req_wait"])
            for k in list(st) + ["seg_sd_o", "seg_en_o", "seg_ret_o", "fill_go_o", "req_extra_o"]:
                for q, (a, b) in self.pairs(k, v[k], row, flat):
                    n += 1
                    if a != b:
                        bad.setdefault(q, []).append((c, a, b))
            seen["full"] += any(q == 0xffff for q in v["en_q"]) and row["ws_enable_i"]
            seen["broke"] += v["credit_q"] <= 0
            seen["sleep"] += any(v["sleep_q"])
            seen["hold"] += bool(row["fill_try_i"]) and not v["fill_go_o"]
            new = {}
            for e in ffs:
                en = v[e.en] if getattr(e, "en", None) else 1
                if e.hold and not row["ws_enable_i"]:
                    en = 0
                d, q = v[e.inet[0]], st[e.reg]
                new[e.reg] = [a if (en[g] if isinstance(en, list) else en) else b for g, (a, b) in enumerate(zip(d, q))] if isinstance(q, list) \
                    else (d if en else q)
            st = new
        return n, bad, seen

    @staticmethod
    def pairs(k, val, row, flat):
        if k in ("en_q", "pw_q", "sleep_q") or k in flat:
            w = 1 if k in ("sleep_q", "seg_ret_o") else 16
            return [(k, (sum(q << (w * g) for g, q in enumerate(val)), row[k]))]
        if isinstance(val, list):
            return [(f"{k}[{g}]", (val[g], row[f"{k}[{g}]"])) for g in G]
        return [(k, (val & 2047 if k == "credit_q" else val & 0xffff if k == "cyc_q" else val, row[k]))]


low = lambda q: next((k for k in range(16) if q >> k & 1), 0)                                   # noqa: E731


def draw():
    s = Sch()
    ax = s.ax
    ax.add_patch(FancyBboxPatch((280, 110), 2560, 2055, boxstyle="round,pad=10,rounding_size=16", facecolor="#F8FAFC", edgecolor="#334155",
                                linewidth=3, zorder=0))
    ax.add_patch(FancyBboxPatch((330, 84), 500, 32, boxstyle="round,pad=2,rounding_size=4", facecolor=INK, edgecolor="none", zorder=9))
    s.text(580, 100, "POWER CONTROLLER  l2_seg_power_ctrl", 19, "white", bold=True, ha="center", raw=True).set_zorder(10)
    s.text(330, 58, "8 segments x 16 ways. [g] = one slice per segment, drawn once, built 8 times. ", 15, GREY,
           font=SANS, raw=True)
    s.region(310, 150, 1170, 710, "A  ONE MORE WAY NEEDED?")
    s.region(1580, 150, 1240, 710, "B  WAKEUP ENGINE")
    s.region(310, 995, 1170, 515, "C  FILL HOLD")
    s.region(1580, 995, 1240, 515, "E  DELAY BUDGET")
    s.region(310, 1625, 2510, 450, "D  RETENTION SLEEP")

    # ---- registers first: their outputs feed everything
    s.off = (40, 0)
    ff1 = s.ff("FF1", "wq_q[g]", 1770, 210, "8 x 5-bit", "ways waiting")
    ff2 = s.ff("FF2", "pw_q", 2320, 365, "8 x 16-bit", "switch closed", hold=False)
    ff3 = s.ff("FF3", "wake_cnt_q", 1740, 500, "4-bit", "wakeup time left", en="waking_d")
    ff4 = s.ff("FF4", "waking_q", 2478, 525, "1-bit", "engine busy")
    ff5 = s.ff("FF5", "wake_seg_q", 1680, 645, "3-bit", "segment waking", en="start")
    ff6 = s.ff("FF6", "wake_way_q", 1680, 755, "4-bit", "way waking", en="start")
    ff7 = s.ff("FF7", "en_q", 2310, 700, "8 x 16-bit", "way usable", hold=False)
    s.off = (0, 175)
    ff8 = s.ff("FF8", "hold_q", 1150, 1210, "3-bit", "cycles to retry")
    ff9 = s.ff("FF9", "idle_q[g]", 1160, 1500, "8 x 8-bit", "cycles without use", en="pin")
    ff9.en = "idle_en"
    ff10 = s.ff("FF10", "sleep_q[g]", 1830, 1545, "8 x 1-bit", "1 = retention")
    ff11 = s.ff("FF11", "rdy_q[g]", 1950, 1717, "8 x 3-bit", "settling time left")
    s.off = (40, 175)
    ff12 = s.ff("FF12", "cyc_q", 1680, 880, "16-bit", "free running", hold=False)
    ff13 = s.ff("FF13", "credit_q", 2330, 955, "11-bit signed", "reset value 63")

    # ================================================================ A
    s.off = (0, 0)
    alloc = s.inp("miss_alloc_i", 190, "", "first miss of a line (G+1)", GREEN, False)
    nd = s.inp("miss_need_i", 240, "[5:0]", "pending lines of the set")
    fr = s.inp("miss_free_i", 290, "[4:0]", "free ways of the set")
    mset = s.inp("miss_set_i", 610, "[8:0]", "set of the miss")
    S1 = s.box("S1", 340, 592, 66, 36, "[8:6]", [(340, 610)], [(406, 610)], lambda v: v >> 6, size=14)
    s.wire("miss_set_i", mset, S1.i[0]), s.wire("ms", S1.o, X(424), color=GREEN, arrow=False), s.name("ms", s.p(424, 610), -2, -12, ha="center")
    M1 = s.mux("M1", 480, 375, 90, [420], lambda q, k: q[k])
    s.stub("ms", M1.s, "top", bus=True)
    U1 = s.box("U1", 610, 480, 50, 62, "=", [(610, 497), (610, 525)], [(660, 511)], lambda a, b: int(a == b))
    s.stub("ms", U1.i[0], "left", 24, bus=True)
    G1 = s.gate("G1", 710, 525, "and", (-14, 14), lambda a, b: a & b)
    s.wire("seg_eq", U1.o, G1.i[0], bus=False)
    M2 = s.mux("M2", 830, 555, 90, [600], lambda q, k: q[k])
    s.stub("ms", M2.s, "top", 14, bus=True, at=(8, 0, "left"))
    U2 = s.box("U2", 935, 570, 84, 60, "Σ1", [(935, 600)], [(1019, 600)], lambda v: bin(v).count("1"), "popcount")
    s.wire("en_ms", M2.o, U2.i[0])
    U3 = s.box("U3", 1080, 270, 50, 125, "+", [(1080, 290), (1080, 332), (1080, 374)], [(1130, 332)], lambda a, b, c: a + b + c)
    U4 = s.box("U4", 1080, 440, 50, 180, "+", [(1080, 460), (1080, 525), (1080, 600)], [(1130, 530)], lambda a, b, c: a + b + c)
    s.wire("miss_free_i", fr, U3.i[0])
    s.wire("wq_ms", M1.o, X(1040), Y(332), U3.i[1]), s.wire("wq_ms", s.p(1040, 420), Y(460), U4.i[0])
    s.text(700, 408, "wq_q[ms]: ways on order", 13, GREY)
    s.wire("ms_waking", G1.o, U4.i[1], bus=False), s.wire("ms_waking", s.p(1060, 525), Y(374), U3.i[2], bus=False)
    s.text(900, 513, "ms_waking", 13, GREY)
    s.wire("en_cnt", U2.o, U4.i[2]), s.text(1026, 588, "en_cnt", 13, GREY)
    U5 = s.box("U5", 1190, 222, 50, 128, ">", [(1190, 240), (1190, 332)], [(1240, 286)], lambda a, b: int(a > b))
    s.wire("miss_need_i", nd, U5.i[0]), s.wire("sum_free", U3.o, U5.i[1])
    G2 = s.gate("G2", 1190, 530, "nor", (0,), lambda v: int(v >> 4 == 0), bus="[5:4]")
    s.wire("sum_on", U4.o, G2.i[0]), s.text(1150, 556, "0 = below 16", 12, GREY)
    G3 = s.gate("G3", 1320, 420, "and", (-22, 0, 22), lambda a, b, c: a & b & c)
    s.wire("miss_alloc_i", alloc, X(1300), Y(398), G3.i[0], color=GREEN, bus=False)
    s.wire("need_more", U5.o, X(1270), Y(420), G3.i[1], bus=False), s.wire("can_grow", G2.o, X(1285), Y(442), G3.i[2], bus=False)
    D1 = s.box("D1", 1405, 385, 60, 70, "3:8", [(1405, 420)], [(1465, 420)], lambda e, k: [int(e and k == g) for g in G], "dec", sel=(1435, 385), size=16)
    s.wire("ask_ms", G3.o, D1.i[0], bus=False), s.stub("ms", D1.s, "top", bus=True)

    # ================================================================ B
    s.off = (40, 0)
    G4 = s.gate("G4", 1570, 255, "or", (-14, 14), lambda a, b: [x | y for x, y in zip(a, b)])
    s.off = (0, 0)
    s.wire("ask_miss", D1.o, X(1530), Y(241), G4.i[0])
    s.off = (40, 0)
    U6 = s.box("U6", 1672, 210, 50, 90, "+/-", [(1672, 255), (1697, 210), (1697, 300)], [(1722, 255)],
               lambda a, q, d: [x + y - z for x, y, z in zip(a, q, d)], size=17)
    s.wire("ask", G4.o, U6.i[0]), s.text(1624, 243, "ask[g]", 13, GREY)
    s.wire("wq_d", U6.o, ff1.i[0]), s.stub("start_1h", U6.i[2], "bottom", 22, "start_1h[g]")
    s.wire("wq_q", ff1.o, X(1966), Y(190), X(1697), U6.i[1])
    G5 = s.gate("G5", 2010, 255, "or", (0,), lambda q: [int(v != 0) for v in q])
    s.wire("wq_q", ff1.o, G5.i[0])
    P1 = s.box("P1", 2112, 215, 118, 100, "PRIO", [(2112, 255)], [(2230, 238), (2230, 290)],
               lambda q: (next((g for g in G if q[g]), 0), int(any(q))), "lowest 1")
    s.wire("wq_nz", G5.o, P1.i[0]), s.text(2068, 243, "8", 12, GREY)
    s.tag("start_seg", P1.out[0], 18, "start_seg", bus=True)
    G6 = s.gate("G6", 2380, 304, "and", (-14, 14), lambda a, b: a & (1 - b), inv=(1,))
    s.wire("any", P1.out[1], G6.i[0], bus=False), s.text(2240, 279, "any", 13, GREY)
    s.stub("waking_q", G6.i[1], "left", 22)
    D2 = s.box("D2", 2500, 269, 60, 70, "3:8", [(2500, 304)], [(2560, 304)], lambda e, k: [int(e and k == g) for g in G], "dec", sel=(2530, 269), size=16)
    s.wire("start", G6.o, D2.i[0], color=GREEN, bus=False), s.name("start", s.p(2460, 304), 0, -12, ha="center")
    s.stub("start_seg", D2.s, "top", 22, bus=True)
    s.tag("start_1h", D2.o, 14, "start_1h", bus=True)
    M3 = s.mux("M3", 1610, 385, 80, [425], lambda q, k: q[k])
    s.stub("start_seg", M3.s, "top", 14, bus=True, at=(8, 0, "left"))
    G7 = s.gate("G7", 1694, 425, "inv", (0,), lambda v: ~v & 0xffff)
    s.wire("pw_seg", M3.o, G7.i[0])
    P2 = s.box("P2", 1772, 385, 118, 80, "PRIO", [(1772, 425)], [(1890, 425)], low, "lowest 1")
    s.wire("off_seg", G7.o, P2.i[0]), s.text(1740, 413, "16", 12, GREY)
    D3 = s.box("D3", 1990, 390, 60, 70, "4:16", [(1990, 425)], [(2050, 425)], lambda k: 1 << k, "dec", size=15)
    s.wire("start_way", P2.o, D3.i[0]), s.name("start_way", s.p(1940, 425), 0, -12, ha="center")
    G8 = s.gate("G8", 2110, 411, "and", (-14, 14), lambda a, b: [b if x else 0 for x in a])
    s.wire("way_1h", D3.o, G8.i[1]), s.stub("start_1h", G8.i[0], "left", 20, at=(-6, -22, "left"), bus=True)
    G9 = s.gate("G9", 2210, 411, "or", (-22, 0, 22), lambda q, a, w: [x | y | (0xffff if w else 0) for x, y in zip(q, a)])
    s.wire("pw_set", G8.o, G9.i[1]), s.stub("ws_off", G9.i[2], "left", 18, at=(4, 15, "right"))
    s.wire("pw_d", G9.o, Pin((ff2.i[0][0] - 25, G9.o[1])), Pin((ff2.i[0][0] - 25, ff2.i[0][1])), ff2.i[0])
    s.wire("pw_q", ff2.o, X(2516), Y(350), X(1580), Y(425), M3.i[0], color=BLUE), s.wire("pw_q", s.p(2190, 350), Y(389), G9.i[0], color=BLUE)
    G10 = s.gate("G10", 2620, 410, "inv", (0,), lambda q: [~v & 0xffff for v in q])
    s.wire("pw_q", s.p(2516, 410), G10.i[0], color=BLUE)
    # counter
    M4 = s.mux("M4", 1650, 500, 90, [524, 567], lambda a, b, k: a if k else b, "10")
    s.stub("const6", M4.i[0], "left", 18, "6", INK, True)
    s.stub("start", M4.s, "top", 18, at=(8, 0, "left"))
    U7 = s.box("U7", 1572, 548, 42, 38, "-1", [(1572, 567)], [(1614, 567)], lambda v: v - 1, size=15)
    s.wire("cnt_dec", U7.o, M4.i[1]), s.wire("cnt_d", M4.o, ff3.i[0])
    s.wire("wake_cnt_q", ff3.o, X(1936), Y(612), X(1557), Y(567), U7.i[0])
    G11 = s.gate("G11", 2000, 545, "nor", (0,), lambda v: int(v >> 1 == 0), bus="[3:1]")
    s.wire("wake_cnt_q", s.p(1936, 545), G11.i[0])
    G12 = s.gate("G12", 2115, 559, "and", (-14, 14), lambda a, b: a & b)
    s.wire("cnt_end", G11.o, G12.i[0], bus=False)
    G13 = s.gate("G13", 2245, 587, "and", (-14, 14), lambda a, b: (1 - a) & b, inv=(0,))
    s.wire("done", G12.o, X(2205), Y(573), G13.i[0], color=GREEN, bus=False), s.name("done", s.p(2180, 559), 4, -12)
    G14 = s.gate("G14", 2345, 570, "or", (-17, 17), lambda a, b: a | b)
    s.wire("run", G13.o, G14.i[1], bus=False), s.stub("start", G14.i[0], "left", 20)
    s.wire("waking_d", G14.o, ff4.i[0], color=GREEN, bus=False), s.name("waking_d", s.p(2432, 570), 0, -14, ha="center")
    s.wire("waking_q", ff4.o, X(2672), Y(632), X(2090), Y(573), G12.i[1], color=GREEN, bus=False)
    s.wire("waking_q", s.p(2222, 632), Y(601), G13.i[1], color=GREEN, bus=False)
    s.name("waking_q", s.p(2300, 632), 0, 12)
    # enable
    s.stub("start_seg", ff5.i[0], "left", 20, bus=True), s.stub("start_way", ff6.i[0], "left", 20, bus=True)
    D4 = s.box("D4", 1910, 655, 60, 70, "3:8", [(1910, 690)], [(1970, 690)], lambda k, e: [int(e and k == g) for g in G], "dec", sel=(1940, 655), size=16)
    s.stub("done", D4.s, "top", 14, at=(8, 0, "left"))
    D5 = s.box("D5", 1910, 765, 60, 70, "4:16", [(1910, 800)], [(1970, 800)], lambda k: 1 << k, "dec", size=15)
    s.wire("wake_seg_q", ff5.o, D4.i[0]), s.wire("wake_way_q", ff6.o, D5.i[0])
    G15 = s.gate("G15", 2060, 745, "and", (-14, 14), lambda a, b: [b if x else 0 for x in a])
    s.wire("wseg_1h", D4.o, X(2025), Y(731), G15.i[0]), s.wire("wway_1h", D5.o, X(2025), Y(759), G15.i[1])
    G16 = s.gate("G16", 2190, 745, "or", (-22, 0, 22), lambda q, a, w: [x | y | (0xffff if w else 0) for x, y in zip(q, a)])
    s.wire("en_set", G15.o, G16.i[1]), s.stub("ws_off", G16.i[2], "left", 18, at=(4, 15, "right"))
    s.wire("en_d", G16.o, ff7.i[0])
    s.wire("en_q", ff7.o, X(2506), Y(676), X(2170), Y(723), G16.i[0], color=BLUE)

    # ws_enable, outputs of B
    s.off = (0, 0)
    we = s.inp("ws_enable_i", 134, "", "0 = all ways on, no sleep", GREEN, False)
    G17 = s.gate("G17", 1500, 134, "inv", (0,), lambda a: 1 - a)
    s.wire("ws_enable_i", we, G17.i[0], color=GREEN, bus=False), s.tag("ws_off", G17.o)
    s.text(1130, 122, "ws_on = ws_enable_i", 13, GREEN, bold=True)
    for y, n, t in ((2112, "clk_i", "to all 13 FFs, rising edge"), (2147, "rst_ni", "to all 13 FFs, asynchronous, active low: FF13 to 63, all others to 0")):
        s.wire(n, s.inp(n, y, "", "", GREEN, False), Pin((330, y)), color=GREEN, bus=False)
        s.text(342, y, t, 13, GREEN)
    o = Pin((3090, G10.o[1]))
    s.wire("seg_sd_o", G10.o, o, color=BLUE), s.outp("seg_sd_o", o, "[7:0][15:0]", "1 = power switch open")
    o = Pin((3090, 745))
    s.wire("en_q", Pin((2546, 745)), o, color=BLUE), s.outp("seg_en_o", o, "[7:0][15:0]", "1 = way usable (= en_q)")

    # ================================================================ buses between A, B and C
    s.wire("wq_q", Pin((1737, 190)), X(1555), Y(890), X(440), Y(420), M1.i[0])
    s.wire("wake_seg_q", Pin((1915, 690)), Y(915), X(585), Y(525), U1.i[1])
    s.wire("waking_q", Pin((2712, 632)), Y(940), X(690), Y(539), G1.i[1], color=GREEN, bus=False)
    s.wire("en_q", Pin((2546, 745)), Y(965), X(800), Y(600), M2.i[0], color=BLUE)
    for y, t, c in ((890, "wq_q", INK), (915, "wake_seg_q", INK), (940, "waking_q", GREEN), (965, "en_q", BLUE)):
        s.text(1080, y - 10, t, 13, c, bold=True)

    # ================================================================ C
    s.off = (0, 175)
    ful = s.inp("fill_full_i", 1145, "", "no free way in the set", GREEN, False)
    fst = s.inp("fill_set_i", 1195, "[8:0]", "set of the waiting line")
    ftr = s.inp("fill_try_i", 1250, "", "a line could be written", GREEN, False)
    S2 = s.box("S2", 340, 1002, 66, 36, "[8:6]", [(340, 1020)], [(406, 1020)], lambda v: v >> 6, size=14)
    s.wire("fill_set_i", fst, S2.i[0]), s.tag("fs", S2.o, s="fs (segment)", bus=True)
    M5 = s.mux("M5", 480, 855, 90, [900], lambda q, k: q[k])
    s.wire("en_q", Pin((800, 965)), X(460), Y(900), M5.i[0], color=BLUE), s.stub("fs", M5.s, "top", 14, bus=True, at=(8, 0, "left"))
    G18 = s.gate("G18", 580, 900, "nand", (0,), lambda v: int(v != 0xffff))
    s.wire("en_fs", M5.o, G18.i[0]), s.text(556, 888, "16", 12, GREY, ha="center")
    G19 = s.gate("G19", 700, 914, "and", (-14, 14), lambda a, b: a & b)
    s.wire("fs_grow", G18.o, G19.i[0], bus=False), s.wire("fill_full_i", ful, X(670), Y(928), G19.i[1], color=GREEN, bus=False)
    G20 = s.gate("G20", 560, 1061, "and", (-14, 14), lambda a, b: a & b)
    s.stub("hold0", G20.i[0], "left", 20), s.wire("fill_try_i", ftr, G20.i[1], color=GREEN, bus=False)
    M6 = s.mux("M6", 850, 850, 80, [890], lambda q, k: q[k])
    s.wire("wq_q", Pin((825, 890)), Y(890), M6.i[0]), s.stub("fs", M6.s, "top", 14, bus=True, at=(8, 0, "left"))
    G21 = s.gate("G21", 955, 890, "nor", (0,), lambda v: int(v == 0))
    s.wire("wq_fs", M6.o, G21.i[0]), s.text(916, 878, "5", 12, GREY, ha="center")
    U8 = s.box("U8", 955, 930, 50, 60, "=", [(955, 946), (955, 974)], [(1005, 960)], lambda a, b: int(a == b))
    s.wire("wake_seg_q", Pin((930, 915)), Y(946), U8.i[0]), s.stub("fs", U8.i[1], "left", 24, bus=True)
    G22 = s.gate("G22", 1055, 974, "nand", (-14, 14), lambda a, b: 1 - (a & b))
    s.wire("fs_eq", U8.o, G22.i[0], bus=False), s.wire("waking_q", Pin((1032, 940)), Y(988), G22.i[1], color=GREEN, bus=False)
    G23 = s.gate("G23", 1180, 952, "and", (-37, -12, 12, 37), lambda a, b, c, d: a & b & c & d)
    s.wire("wq0", G21.o, X(1160), Y(915), G23.i[0], bus=False), s.wire("no_wake", G22.o, X(1145), Y(940), G23.i[1], bus=False)
    s.wire("fill_grow", G19.o, X(775), Y(1025), X(1155), Y(964), G23.i[2], bus=False)
    s.text(800, 1013, "fill_grow: set full, segment can still grow", 13, GREY)
    s.wire("fill_try", G20.o, X(1167), Y(989), G23.i[3], color=GREEN, bus=False)
    s.name("fill_try", s.p(640, 1061), 0, -12)
    D6 = s.box("D6", 1275, 917, 60, 70, "3:8", [(1275, 952)], [(1335, 952)], lambda e, k: [int(e and k == g) for g in G], "dec", sel=(1305, 917), size=16)
    s.wire("ask_fs", G23.o, D6.i[0], bus=False), s.stub("fs", D6.s, "top", 18, bus=True, at=(8, 0, "left"))
    s.wire("ask_fill", D6.o, X(1505), Y(94), Pin((G4.i[1][0], 269)))
    s.text(1345, 940, "ask_fill[7:0]", 13, GREY)
    M7 = s.mux("M7", 480, 1115, 80, [1155], lambda q, k: q[k])
    s.stub("fs", M7.s, "top", 14, bus=True, at=(8, 0, "left"))
    M8 = s.mux("M8", 480, 1235, 80, [1275], lambda q, k: q[k])
    s.stub("fs", M8.s, "top", 14, bus=True, at=(8, 0, "left"))
    M9 = s.mux("M9", 630, 1130, 100, [1155, 1205], lambda a, b, k: b if k else a, "01")
    M9b = s.p(657, 1223)
    s.els[-1].sel = M9.s = M9b
    s.wire("rdy_fs", M7.o, M9.i[0]), s.stub("const2", M9.i[1], "left", 20, "2", INK, True)
    s.wire("sleep_fs", M8.o, X(657), M9b, bus=False)
    G24 = s.gate("G24", 775, 1180, "nor", (0,), lambda v: int(v == 0))
    s.wire("fill_wait", M9.o, G24.i[0]), s.text(692, 1168, "fill_wait", 13, GREY)
    G25 = s.gate("G25", 1130, 1125, "and", (-22, 0, 22), lambda a, b, c: a & b & (1 - c), inv=(2,))
    s.wire("fill_try", s.p(1085, 1061), Y(1103), G25.i[0], color=GREEN, bus=False)
    s.wire("wait0", G24.o, X(1065), Y(1125), G25.i[1], bus=False), s.text(850, 1168, "wait0", 13, GREY)
    s.wire("fill_grow", s.p(1100, 1025), Y(1147), G25.i[2], bus=False)
    M10 = s.mux("M10", 880, 1205, 80, [1224, 1266], lambda a, b, k: b if k else a, "01")
    s.wire("fill_wait", s.p(757, 1180), Y(1224), M10.i[0]), s.stub("const1", M10.i[1], "left", 18, "1", INK, True)
    s.wire("wait0", s.p(907, 1180), M10.s, bus=False)
    U9 = s.box("U9", 962, 1227, 42, 36, "-1", [(962, 1245)], [(1004, 1245)], lambda v: v - 1, size=15)
    s.wire("fill_hold", M10.o, U9.i[0]), s.text(972, 1213, "fill_hold", 13, GREY, ha="center")
    M11 = s.mux("M11", 1050, 1210, 100, [1245, 1290], lambda a, b, k: a if k else b, "10")
    s.wire("hold_ld", U9.o, M11.i[0]), s.stub("refused", M11.s, "top", 14, at=(-4, -9, "center"))
    U10 = s.box("U10", 962, 1272, 42, 36, "-1", [(962, 1290)], [(1004, 1290)], lambda v: max(v - 1, 0), size=15)
    s.wire("hold_dec", U10.o, M11.i[1])
    s.wire("hold_d", M11.o, Pin((ff8.i[0][0] - 22, M11.o[1])), Pin((ff8.i[0][0] - 22, ff8.i[0][1])), ff8.i[0])
    s.wire("hold_q", ff8.o, X(1345), Y(1322), X(944), Y(1290), U10.i[0])
    G27 = s.gate("G27", 1385, 1255, "nor", (0,), lambda v: int(v == 0))
    s.wire("hold_q", s.p(1345, 1255), G27.i[0]), s.text(1362, 1243, "3", 12, GREY, ha="center")
    s.wire("hold0", G27.o, Pin((G27.o[0] + 14, G27.o[1])), color=GREEN, bus=False, arrow=False), s.name("hold0", Pin((G27.o[0] + 14, G27.o[1])), 0, -33, ha="right")
    G26 = s.gate("G26", 1262, 1164, "and", (-14, 14), lambda a, b: a & (1 - b), inv=(1,))
    s.wire("fill_try", s.p(1167, 1061), X(1232), Y(1150), G26.i[0], color=GREEN, bus=False)
    s.wire("fill_go_o", G25.o, X(1465), Y(1350), Pin((3090, 1525)), color=BLUE, bus=False)
    s.wire("fill_go_o", s.p(1212, 1125), Y(1178), G26.i[1], color=BLUE, bus=False)
    s.tag("refused", G26.o, 14)
    s.outp("fill_go_o", Pin((3090, 1525)), "", "the fill may start")

    # ================================================================ D
    s.off = (0, 175)
    rst_ = s.inp("req_set_i", 1700, "[8:0]", "set of the access")
    rv = s.inp("req_valid_i", 1830, "", "an access starts (G)", GREEN, False)

    def touch(y, src, seg_net, low_bits, valid, k):
        """Segment g is used: same segment, or one of the last 4 sets of the segment before."""
        a = s.box(f"U{k}", 470, y - 19, 58, 38, "= g", [(470, y)], [(528, y)], lambda v: [int(v == g) for g in G], size=14)
        b = s.box(f"U{k + 1}", 470, y + 35, 58, 38, "= g-1", [(470, y + 54)], [(528, y + 54)], lambda v: [int(v == (g - 1) % 8) for g in G], size=13)
        return a, b
    S3 = s.box("S3", 340, 1507, 66, 36, "[8:6]", [(340, 1525)], [(406, 1525)], lambda v: v >> 6, size=14)
    s.wire("req_set_i", rst_, S3.i[0])
    S4 = s.box("S4", 340, 1614, 66, 36, "[5:2]", [(340, 1632)], [(406, 1632)], lambda v: v >> 2 & 15, size=14)
    s.wire("req_set_i", Pin((322, 1700)), Y(1632), S4.i[0])
    U11, U12 = touch(1525, "req", "rs", "", "", 11)
    s.wire("rs", S3.o, U11.i[0]), s.wire("rs", s.p(440, 1525), Y(1579), U12.i[0]), s.name("rs", s.p(420, 1525), 0, -12, ha="center")
    v4 = lambda v: int(v == 15)                                                                 # noqa: E731
    G28 = s.gate("G28", 476, 1632, "and", (0,), v4), s.wire("req_lo", S4.o, s.els[-1].i[0])
    G28 = G28[0]
    G29 = s.gate("G29", 575, 1602, "and", (-14, 14), lambda a, b: [x & b for x in a])
    s.wire("rs_prev", U12.o, X(550), Y(1588), G29.i[0], bus=False), s.wire("req_last4", G28.o, X(550), Y(1616), G29.i[1], bus=False)
    G30 = s.gate("G30", 672, 1562, "or", (-14, 14), lambda a, b: [x | y for x, y in zip(a, b)])
    s.wire("rs_here", U11.o, X(652), Y(1548), G30.i[0], bus=False), s.wire("rs_next", G29.o, X(652), Y(1576), G30.i[1], bus=False)
    G31 = s.gate("G31", 778, 1576, "and", (-14, 14), lambda a, b: [x & b for x in a])
    s.wire("req_seg", G30.o, G31.i[0], bus=False), s.wire("req_valid_i", rv, X(752), Y(1590), G31.i[1], color=GREEN, bus=False)
    S5 = s.box("S5", 340, 1837, 66, 36, "[5:2]", [(340, 1855)], [(406, 1855)], lambda v: v >> 2 & 15, size=14)
    s.wire("fill_set_i", Pin((302, 1195)), Y(1855), S5.i[0])
    U13, U14 = touch(1748, "fill", "fs", "", "", 13)
    s.stub("fs", U13.i[0], "left", 50, bus=True), s.wire("fs", s.p(440, 1748), Y(1802), U14.i[0])
    G32 = s.gate("G32", 476, 1855, "and", (0,), v4)
    s.wire("fill_lo", S5.o, G32.i[0])
    G33 = s.gate("G33", 575, 1825, "and", (-14, 14), lambda a, b: [x & b for x in a])
    s.wire("fs_prev", U14.o, X(550), Y(1811), G33.i[0], bus=False), s.wire("fill_last4", G32.o, X(550), Y(1839), G33.i[1], bus=False)
    G34 = s.gate("G34", 672, 1785, "or", (-14, 14), lambda a, b: [x | y for x, y in zip(a, b)])
    s.wire("fs_here", U13.o, X(652), Y(1771), G34.i[0], bus=False), s.wire("fs_next", G33.o, X(652), Y(1799), G34.i[1], bus=False)
    G35 = s.gate("G35", 778, 1799, "and", (-14, 14), lambda a, b: [x & b for x in a])
    s.wire("fill_seg", G34.o, G35.i[0], bus=False)
    s.wire("fill_try", s.p(752, 1845), Y(1813), G35.i[1], color=GREEN, bus=False), s.name("fill_try", s.p(752, 1845), 0, 11, ha="center")
    G36 = s.gate("G36", 885, 1690, "or", (-14, 14), lambda a, b: [x | y for x, y in zip(a, b)])
    s.wire("req_touch", G31.o, X(858), Y(1676), G36.i[0], bus=False), s.wire("fill_touch", G35.o, X(858), Y(1704), G36.i[1], bus=False)
    s.text(476, 1666, "last 4 sets", 12, GREY), s.text(476, 1890, "last 4 sets", 12, GREY)
    # idle counter
    U15 = s.box("U15", 1000, 1503, 42, 38, "+1", [(1000, 1522)], [(1042, 1522)], lambda q: [v + 1 for v in q], size=15)
    M12 = s.mux("M12", 1084, 1500, 90, [1522, 1568], lambda a, z, t: [z if t[g] else a[g] for g in G], "01", w=52)
    s.wire("idle_inc", U15.o, M12.i[0]), s.stub("const0", M12.i[1], "left", 20, "0", INK, True)
    s.wire("touch", G36.o, X(968), Y(1722), X(1730), color=GREEN, bus=False, arrow=False)
    s.name("touch", s.p(985, 1722), 0, -12, "touch[g]")
    s.stub("touch", M12.s, "top", 12, at=(-8, 0, "right"))
    s.wire("idle_d", M12.o, ff9.i[0])
    s.wire("idle_q", ff9.o, X(1356), Y(1465), X(980), Y(1522), U15.i[0])
    G38 = s.gate("G38", 1400, 1545, "and", (0,), lambda q: [int(v == 255) for v in q])
    s.wire("idle_q", s.p(1356, 1545), G38.i[0]), s.text(1378, 1533, "8", 12, GREY, ha="center")
    G37 = s.gate("G37", 1190, 1665, "or", (-14, 14), lambda a, t: [(1 - x) | y for x, y in zip(a, t)], inv=(0,))
    s.wire("last", G38.o, X(1480), Y(1618), X(1160), Y(1651), G37.i[0], bus=False), s.text(1290, 1606, "last: 255 idle cycles", 12, GREY)
    s.wire("touch", s.p(1160, 1722), Y(1679), G37.i[1], color=GREEN, bus=False)
    en9 = s.p(1262, 1590)
    s.wire("idle_en", G37.o, X(1262), en9, color=GREEN, bus=False)
    # sleep
    G39 = s.gate("G39", 1520, 1559, "and", (-14, 14), lambda a, c: [x & c for x in a])
    s.wire("last", s.p(1480, 1545), G39.i[0], bus=False)
    s.wire("credit_ok", s.p(1500, 1600), Y(1573), G39.i[1], color=GREEN, bus=False), s.name("credit_ok", s.p(1500, 1600), 0, 11)
    G40 = s.gate("G40", 1622, 1573, "or", (-14, 14), lambda a, q: [x | y for x, y in zip(a, q)])
    s.wire("fall", G39.o, G40.i[0], bus=False)
    G41 = s.gate("G41", 1735, 1590, "and", (-17, 17), lambda a, t: [x & (1 - y) for x, y in zip(a, t)], inv=(1,))
    s.wire("sleep_n", G40.o, G41.i[0], bus=False), s.wire("touch", s.p(1706, 1722), Y(1607), G41.i[1], color=GREEN, bus=False)
    s.wire("sleep_d", G41.o, ff10.i[0], bus=False)
    s.wire("sleep_q", ff10.o, X(2026), Y(1662), X(1602), Y(1587), G40.i[1], color=BLUE, bus=False)
    # ready
    G42 = s.gate("G42", 1730, 1736, "and", (-14, 14), lambda a, b: [x & y for x, y in zip(a, b)])
    s.wire("touch", s.p(1706, 1722), G42.i[0], color=GREEN, bus=False)
    s.wire("sleep_q", s.p(1602, 1662), Y(1750), G42.i[1], color=BLUE, bus=False)
    M13 = s.mux("M13", 1862, 1717, 90, [1741, 1786], lambda a, b, k: [a if k[g] else b[g] for g in G], "10")
    s.wire("woken", G42.o, X(1800), Y(1697), X(1889), M13.s, bus=False), s.text(1808, 1709, "woken", 12, GREY)
    s.stub("const1b", M13.i[0], "left", 18, "1", INK, True)
    U16 = s.box("U16", 1790, 1767, 42, 38, "-1", [(1790, 1786)], [(1832, 1786)], lambda q: [max(v - 1, 0) for v in q], size=15)
    s.wire("rdy_dec", U16.o, M13.i[1]), s.wire("rdy_d", M13.o, ff11.i[0])
    s.wire("rdy_q", ff11.o, X(2146), Y(1840), X(1768), Y(1786), U16.i[0])
    # waits
    M14 = s.mux("M14", 2240, 1717, 90, [1762], lambda q, k: q[k])
    s.wire("rdy_q", s.p(2146, 1762), M14.i[0]), s.stub("rs", M14.s, "top", 18, bus=True)
    M15 = s.mux("M15", 2240, 1545, 90, [1590], lambda q, k: q[k])
    s.wire("sleep_q", s.p(2026, 1590), M15.i[0], color=BLUE), s.stub("rs", M15.s, "top", 18, bus=True)
    M16 = s.mux("M16", 2390, 1640, 100, [1667, 1713], lambda a, b, k: a if k else b, "10")
    s.wire("sleep_rs", M15.o, X(2417), M16.s, bus=False), s.stub("const2b", M16.i[0], "left", 18, "2", INK, True)
    s.wire("rdy_rs", M14.o, X(2345), Y(1713), M16.i[1])
    o = Pin((3090, M16.o[1]))
    s.wire("req_wait", M16.o, o, color=BLUE), s.ports.__setitem__("req_wait", "out"), s.ports.pop("req_wait")
    s.text(2872, o[1] - 13, "req_extra_o[3:0]", 16, BLUE, bold=True, raw=True), s.text(2872, o[1] + 13, "cycles to wait (= req_wait)", 12.5, GREY, font=SANS, raw=True)
    s.text(2560, 1678, "req_wait", 13, GREY)
    s.text(2470, 1770, "WAKE_STALL = 0: rs_waking = 0,", 12.5, GREY, font=SANS), s.text(2470, 1788, "so no 6-cycle stall is built", 12.5, GREY, font=SANS)
    o = Pin((3090, 1690))
    s.wire("sleep_q", s.p(2190, 1590), Y(1515), o, color=BLUE)
    s.text(2872, o[1] - 13, "seg_ret_o[7:0]", 16, BLUE, bold=True, raw=True), s.text(2872, o[1] + 13, "1 = retention voltage (= sleep_q)", 12.5, GREY, font=SANS, raw=True)
    # up to C
    s.wire("sleep_q", s.p(2026, 1590), Y(1395), X(415), Y(1275), M8.i[0], color=BLUE)
    s.wire("rdy_q", s.p(2146, 1762), Y(1418), X(440), Y(1155), M7.i[0])
    s.text(1100, 1386, "sleep_q", 13, BLUE, bold=True), s.text(1100, 1409, "rdy_q", 13, INK, bold=True)

    # ================================================================ E
    s.off = (40, 175)
    U17 = s.box("U17", 1590, 906, 42, 38, "+1", [(1590, 925)], [(1632, 925)], lambda v: v + 1 & 0xffff, size=15)
    s.wire("cyc_d", U17.o, ff12.i[0]), s.wire("cyc_q", ff12.o, X(1876), Y(864), X(1570), Y(925), U17.i[0])
    G43 = s.gate("G43", 1930, 925, "and", (0,), lambda v: int(v & 255 == 255), bus="[7:0]")
    s.wire("cyc_q", s.p(1876, 925), G43.i[0])
    U18 = s.box("U18", 1930, 980, 58, 38, "< 63", [(1930, 999)], [(1988, 999)], lambda v: int(v < 63), size=14)
    G44 = s.gate("G44", 2045, 939, "and", (-14, 14), lambda a, b: a & b)
    s.wire("tick", G43.o, G44.i[0], bus=False), s.text(1986, 913, "tick", 13, GREY)
    s.wire("below", U18.o, X(2015), Y(953), G44.i[1], bus=False)
    U19 = s.box("U19", 2145, 919, 46, 92, "+", [(2145, 939), (2145, 990)], [(2191, 965)], lambda a, b: a + b)
    s.wire("earn", G44.o, U19.i[0], bus=False)
    U20 = s.box("U20", 2250, 945, 46, 110, "-", [(2250, 965), (2250, 1035)], [(2296, 1000)], lambda a, b: a - b)
    s.wire("credit_inc", U19.o, U20.i[0]), s.text(2240, 929, "credit_inc", 13, GREY, ha="center"), s.wire("credit_d", U20.o, ff13.i[0])
    s.wire("credit_q", ff13.o, X(2526), Y(1082), X(1905), Y(999), U18.i[0]), s.wire("credit_q", s.p(2122, 1082), Y(990), U19.i[1])
    G45 = s.gate("G45", 2580, 885, "or", (0,), lambda v: int(v & 1023 != 0), bus="[9:0]")
    s.wire("credit_q", s.p(2526, 1000), Y(885), G45.i[0])
    G46 = s.gate("G46", 2690, 899, "and", (-14, 14), lambda a, v: a & (1 - (v >> 10 & 1)), inv=(1,))
    s.wire("credit_nz", G45.o, G46.i[0], bus=False)
    s.wire("credit_q", s.p(2526, 940), X(2660), Y(913), G46.i[1]), s.text(2590, 928, "[10] sign", 12, GREY)
    s.wire("credit_ok", G46.o, X(2752), Y(960), color=GREEN, bus=False, arrow=False), s.name("credit_ok", s.p(2752, 960), 4, 12, ha="right")
    s.text(2756, 992, "> 0", 12, GREY, ha="right")
    G47 = s.gate("G47", 1760, 1160, "and", (-14, 14), lambda e, v: v if e else 0)
    G48 = s.gate("G48", 1760, 1250, "and", (-14, 14), lambda e, v: v if e else 0)
    s.stub("req_valid_i", G48.i[0], "left", 20)
    U21 = s.box("U21", 1900, 1150, 46, 120, "+", [(1900, 1180), (1900, 1240)], [(1946, 1210)], lambda a, b: a + b)
    s.wire("fw_now", G47.o, X(1850), Y(1180), U21.i[0]), s.wire("rw_now", G48.o, X(1850), Y(1240), U21.i[1])
    s.wire("delay_now", U21.o, X(2220), Y(1035), U20.i[1]), s.text(1960, 1198, "delay_now (4 bit)", 13, GREY)
    s.off = (0, 175)
    s.wire("fill_try", s.p(1232, 1061), X(1660), Y(1146), G47.i[0], color=GREEN, bus=False)
    s.wire("fill_wait", s.p(757, 1224), Y(1372), X(1620), Y(1174), G47.i[1]), s.text(1100, 1363, "fill_wait", 13, INK, bold=True)
    s.wire("req_wait", s.p(2520, 1690), Y(1310), X(1770), Y(1264), G48.i[1], color=BLUE)

    # ================================================================ legend
    s.off = (0, 0)
    s.text(880, 690, "Legend", 15, INK, bold=True)
    for k, (c, t) in enumerate(((INK, "data"), (GREEN, "control"), (BLUE, "power state, outputs"))):
        ax.plot([880, 925], [718 + 24 * k] * 2, color=c, lw=2.1)
        s.text(935, 718 + 24 * k, t, 13)
    s.text(880, 796, "thick = bus, thin = 1 bit", 13), s.text(880, 820, "same green name = same wire", 13)
    for k, t in enumerate(("FFn flip-flops   Mn multiplexer   Gn gate", "Un arithmetic, compare   Dn decoder", "Pn priority encoder   Sn bit slice",
                           "cnt_*_o: simulation counters, not in the", "chip (PERF_CNT = 0), not drawn")):
        s.text(1140, 718 + 24 * k, t, 13, INK if k < 3 else GREY)
    return s


def read_vcd(path):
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
            elif p[0] == "$var" and stack[-1] in ("i_power", "l2_seg_power_ctrl"):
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


if __name__ == "__main__":
    sch = draw()
    problems = sch.finish()
    for m in problems:
        print("CHECK", m)
    sch.save("power_ctrl_schematic")
    kinds = {k: sum(e.name.startswith(k) for e in sch.els) for k in ("FF", "M", "G", "U", "D", "P")}
    print(f"power_ctrl_schematic: {len(sch.els)} symbols {kinds}, {len({w[0] for w in sch.wires})} nets, {len(problems)} remarks")
    for f in sys.argv[1:]:
        n, bad, seen = sch.run(read_vcd(f))
        print(f"{os.path.basename(f)}: drawn netlist against the RTL, {n} values, different: "
              f"{ {k: (len(v), v[0]) for k, v in bad.items()} or 0}; cycles seen: {seen}")
