#!/usr/bin/env python3
"""
The paths A to E of the L2 power controller: for each one its part of the schematic.

    python3 scripts/draw_power_ctrl_paths.py

Output: docs/power_path_{a,b,c,d1,d2,e}.png, cut out of the drawing of draw_power_ctrl_schematic.py.
The waveforms of the paths are GTKWave screenshots: scripts/capture_gtkwave.py.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import draw_power_ctrl_schematic as sch  # noqa: E402
import matplotlib.pyplot as plt  # noqa: E402


# ---------------------------------------------------------------- parts of the schematic
CUT = dict(a=(100, 160, 1490, 985), b=(1500, 153, 3110, 868), c=(0, 868, 1540, 1612), d1=(0, 1618, 1470, 2085), d2=(1462, 1618, 3120, 2085),
           e=(1560, 990, 2860, 1520))
for k, (x0, y0, x1, y1) in CUT.items():
    s = sch.draw()
    s.finish()
    for t in s.texts:
        t.set_clip_on(True)
        t.set_clip_box(s.ax.bbox)
    s.fig.set_size_inches((x1 - x0) / 100, (y1 - y0) / 100)
    s.ax.set_xlim(x0, x1), s.ax.set_ylim(y1, y0)
    s.fig.savefig(os.path.join(sch.DOCS, f"power_path_{k}.png"), dpi=190, facecolor="white")
    plt.close(s.fig)

print("docs/power_path_*: parts of the schematic")
