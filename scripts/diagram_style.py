"""
Drawing helpers of the architecture diagrams in docs/ (matplotlib only).

Coordinates are pixels, origin top left. save() writes <docs>/<stem>.png and .svg and prints every
text that leaves its box, touches another text or is crossed by an arrow.
"""

import os

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt  # noqa: E402
from matplotlib import font_manager  # noqa: E402
from matplotlib.patches import FancyBboxPatch, Polygon, Rectangle  # noqa: E402

DOCS = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "docs"))
INK, GREY = "#0F172A", "#475569"
# role: (fill, edge, title colour)
ROLE = {
    "core": ("#F8FAFC", "#334155", INK), "part": ("#FFFFFF", "#94A3B8", INK),
    "bus": ("#FEF3C7", "#B45309", "#92400E"), "l2": ("#F0FDF4", "#15803D", "#14532D"),
    "l2part": ("#FFFFFF", "#15803D", "#14532D"), "ctrl": ("#EFF6FF", "#1D4ED8", "#1E3A8A"),
    "ctrlpart": ("#FFFFFF", "#1D4ED8", "#1E3A8A"), "mem": ("#F1F5F9", "#475569", INK),
    "tool": ("#F5F3FF", "#6D28D9", "#4C1D95"), "toolpart": ("#FFFFFF", "#6D28D9", "#4C1D95"),
    "out": ("#FFFFFF", "#94A3B8", GREY),
}
REQ, POWER, MEM, TOOL = "#B45309", "#1D4ED8", "#475569", "#6D28D9"

have = {f.name for f in font_manager.fontManager.ttflist}
plt.rcParams["font.family"] = next((f for f in ("Inter", "Liberation Sans", "Arial") if f in have), "DejaVu Sans")
plt.rcParams["hatch.linewidth"] = 0.9
plt.rcParams["svg.hashsalt"] = "docs"      # same file for the same drawing


class Diagram:
    def __init__(self, width, height, title, subtitle):
        self.w, self.h = width, height
        self.fig = plt.figure(figsize=(width / 100, height / 100))
        self.ax = self.fig.add_axes([0, 0, 1, 1])
        self.ax.set_xlim(0, width)
        self.ax.set_ylim(height, 0)
        self.ax.axis("off")
        self.texts, self.lines = [], []
        self.text(width / 2, 42, title, 28, bold=True, ha="center")
        self.text(width / 2, 76, subtitle, 17, color=GREY, ha="center")

    def text(self, x, y, s, size=16, color=INK, bold=False, ha="left", limit=None):
        """One line of text, y = middle of the small letters."""
        t = self.ax.text(x, y + 0.34 * size, s, fontsize=size * 0.72, color=color,
                         fontweight="bold" if bold else "normal", ha=ha, va="baseline", zorder=5)
        self.texts.append((t, limit or (0, 0, self.w, self.h)))
        return t

    def box(self, x, y, w, h, title="", lines=(), role="part", name="", size=16, title_size=18, dashed=False, lw=None):
        """Rounded box: bold title, module or file name beside it, lines of text below."""
        fill, edge, col = ROLE[role]
        self.ax.add_patch(FancyBboxPatch((x + 8, y + 8), w - 16, h - 16, boxstyle="round,pad=8,rounding_size=10",
                                         facecolor=fill, edgecolor=edge, linewidth=lw or 1.5,
                                         linestyle=(0, (5, 3)) if dashed else "-", zorder=2))
        lim, cy = (x + 6, y + 4, x + w - 6, y + h - 4), y + 14 + title_size / 2
        if title:
            t = self.text(x + 16, cy, title, title_size, col, bold=True, limit=lim)
            if name:
                self.fig.canvas.draw()
                x1 = self.ax.transData.inverted().transform(t.get_window_extent())[1][0]
                self.text(x1 + 12, cy, name, 15, GREY, limit=lim)
            cy += title_size / 2 + 8 + size / 2 + 2
        for ln in lines:
            if ln:
                self.text(x + 16, cy, ln, size, "#1E293B", limit=lim)
            cy += size * 1.42

    def arrow(self, pts, color=INK, both=False, dashed=False, lw=2.2):
        """Polyline with a head at its end (and at its start)."""
        def head(tip, frm):
            dx, dy = tip[0] - frm[0], tip[1] - frm[1]
            n = (dx * dx + dy * dy) ** 0.5
            ux, uy = dx / n, dy / n
            bx, by = tip[0] - 13 * ux, tip[1] - 13 * uy
            self.ax.add_patch(Polygon([tip, (bx - 6.5 * uy, by + 6.5 * ux), (bx + 6.5 * uy, by - 6.5 * ux)],
                                      closed=True, facecolor=color, edgecolor="none", zorder=4))
            return bx, by
        p = [tuple(q) for q in pts]
        end = head(p[-1], p[-2])
        start = head(p[0], p[1]) if both else p[0]
        q = [start] + p[1:-1] + [end]
        self.ax.plot([a for a, _ in q], [b for _, b in q], color=color, lw=lw, zorder=3, solid_joinstyle="round",
                     linestyle=(0, (4, 2.5)) if dashed else "-")
        self.lines += list(zip(q[:-1], q[1:]))

    def line(self, pts, color=INK, lw=2.2):
        """Polyline without a head: it joins another arrow."""
        self.ax.plot([a for a, _ in pts], [b for _, b in pts], color=color, lw=lw, zorder=3, solid_joinstyle="round")
        self.lines += list(zip(pts[:-1], pts[1:]))

    def macros(self, x, y, cw, ch, powered, asleep, gap=3, tags=4, tag_gap=26, data=16):
        """SRAM macros: one row per segment, tag macros left, data macros (one per way) right."""
        for g, n in enumerate(powered):
            yy = y + g * (ch + gap)
            for k in range(tags + data):
                on = n > 0 if k < tags else k - tags < n
                xx = x + k * (cw + gap) + (tag_gap if k >= tags else 0)
                self.cell(xx, yy, cw, ch, "off" if not on else "ret" if g in asleep else "on")
        dx = x + tags * (cw + gap) + tag_gap
        return dx, dx + data * (cw + gap) - gap, y + len(powered) * (ch + gap) - gap      # data x0, x1, bottom

    def cell(self, x, y, w, h, state):
        style = {"on": dict(facecolor="#4ADE80", edgecolor="#14532D", linewidth=1.0),
                 "ret": dict(facecolor="#FEF9C3", edgecolor="#854D0E", linewidth=1.0, hatch="////"),
                 "off": dict(facecolor="#FFFFFF", edgecolor="#94A3B8", linewidth=0.9, linestyle=(0, (2, 1.6)))}[state]
        self.ax.add_patch(Rectangle((x, y), w, h, zorder=3, **style))

    def check(self):
        self.fig.canvas.draw()
        inv, out, bb = self.ax.transData.inverted(), [], []
        for t, lim in self.texts:
            (x0, y1), (x1, y0) = inv.transform(t.get_window_extent())
            y0, y1 = y0 + 0.2 * (y1 - y0), y1 - 0.2 * (y1 - y0)      # without the empty part of the line height
            bb.append((x0, y0, x1, y1, t.get_text()))
            if x0 < lim[0] or y0 < lim[1] or x1 > lim[2] or y1 > lim[3]:
                out.append(f"outside its box by {max(lim[0] - x0, x1 - lim[2], lim[1] - y0, y1 - lim[3]):.0f}: {t.get_text()!r}")
        for i, a in enumerate(bb):
            for b in bb[i + 1:]:
                if a[0] < b[2] and b[0] < a[2] and a[1] < b[3] and b[1] < a[3]:
                    out.append(f"texts overlap: {a[4]!r} / {b[4]!r}")
            for (xa, ya), (xb, yb) in self.lines:
                if min(xa, xb) - 3 < a[2] and max(xa, xb) + 3 > a[0] and min(ya, yb) - 2 < a[3] and max(ya, yb) + 2 > a[1]:
                    out.append(f"arrow crosses text: {a[4]!r}")
        return out

    def save(self, stem, docs=None):
        docs = docs or os.environ.get("DOCS_DIR", DOCS)
        for msg in self.check():
            print(f"{stem}: {msg}")
        for ext, kw in (("png", dict(dpi=200)), ("svg", dict(metadata={"Date": None}))):
            self.fig.savefig(os.path.join(docs, f"{stem}.{ext}"), facecolor="white", **kw)
        plt.close(self.fig)
        print(f"{stem}: {docs}")
