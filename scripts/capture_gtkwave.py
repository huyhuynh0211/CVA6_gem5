#!/usr/bin/env python3
"""GTKWave screenshots of the power controller, one per figure of the report.

Every picture is what GTKWave shows for a trace of the RTL simulation: this script only writes the
view (signal list and time range), starts GTKWave on a virtual display and cuts the menu bar off.

    make -C step3_cva6_rtl/rtl_syn wave ; bash step3_cva6_rtl/rtl_syn/sim/run_power_paths.sh   # the traces
    python3 scripts/capture_gtkwave.py [name ...]      # docs/wave_<name>.png, sim/views/<name>.gtkw
    gtkwave step3_cva6_rtl/rtl_syn/build/power_paths.vcd step3_cva6_rtl/rtl_syn/sim/views/path_c1.gtkw

Needs gtkwave, Xvfb, import (ImageMagick) and Pillow.
"""
import math, os, subprocess, sys, tempfile, time
from pathlib import Path

from PIL import Image

ROOT = Path(os.environ.get("ROOT", Path(__file__).resolve().parents[1]))
SYN = ROOT / "step3_cva6_rtl/rtl_syn"
BUILD, VIEWS, DOCS = (Path(os.environ.get(k, d)) for k, d in
                      (("BUILD", SYN / "build"), ("VIEWS", SYN / "sim/views"), ("DOCS", ROOT / "docs")))
BIT, DEC, HEX, SGN = "28", "24", "22", "420"                      # GTKWave display formats


def bit(sig, n, width=8):                                       # one bit of a bus, shown as a line like any 1-bit signal
    return (f"{sig}[{n}]", f"({width - 1 - n}){{P}}{sig}[{width - 1}:0]", BIT)


def ways(sig, s):                                               # the 16 way bits of segment s of a 128-bit bus
    hi = 127 - 16 * s
    return (f"{sig}[{s}][15:0]", " ".join(f"({i}){{P}}{sig}[127:0]" for i in range(hi - 15, hi + 1)), HEX)


def fill(s):                                                    # path C for segment s
    return ["-line from the DRAM", "fill_try_i", "fill_set_i[8:0]", "fs[2:0]", "fill_full_i", "-decision", "fill_try", "fill_grow",
            "fill_wait[2:0]", "hold_q[2:0]", "-ask for a way", bit("ask", s), f"wq_q[{s}][4:0]", "waking_q", ways("seg_en_o", s),
            "-output to the L2", "fill_go_o"]


WAKE = ["-requests", "req_valid_i", "rs[2:0]", bit("touch", 0), bit("touch", 1), "-sleep", "idle_q[0][7:0]", "rdy_q[0][2:0]", "credit_q[10:0]",
        bit("seg_ret_o", 0), bit("seg_ret_o", 1), "req_extra_o[3:0]", "-answer of the L2", bit("TOP.l2_syn_sim.i_l2.resp_valid", 0, 4)]
C, L = "TOP.l2_seg_power_ctrl.", "TOP.l2_syn_sim.i_l2.i_power."
P, T = ("power_paths.vcd", C), ("power_ctrl.vcd", L)            # the controller alone; the whole L2
# name: trace, first and last ns, signals[, font size, pixels per ns]. "-text" is a red heading, (name, bits, format) a part of a bus
VIEW = {
    "path_a": (*P, 8, 20, ["-L2 reports a miss", "miss_alloc_i", "miss_set_i[8:0]", "ms[2:0]", "miss_need_i[5:0]", "miss_free_i[4:0]",
                           "-already ordered", "wq_q[0][4:0]", "ms_waking", "en_cnt[4:0]", "-output to path B", bit("ask", 0)]),
    "path_b": (*P, 9, 26, ["-from path A", bit("ask", 0), "-queue and engine", "wq_q[0][4:0]", "start", "waking_q", "wake_cnt_q[3:0]",
                           "wake_seg_q[2:0]", "wake_way_q[3:0]", "-outputs", ways("seg_sd_o", 0), ways("seg_en_o", 0)], 13, 72),
    "path_c1": (*P, 29, 43, fill(2)),
    "path_c2": (*P, 337, 347, fill(2)),
    "path_c3": (*P, 518, 527, fill(3)),
    "path_d1": (*P, 281, 292, ["-access", "req_valid_i", bit("touch", 0), "-idle time", "idle_q[0][7:0]", "-output", bit("seg_ret_o", 0)]),
    "path_d2": (*P, 309, 323, ["-access", "req_valid_i", "req_set_i[8:0]", bit("touch", 0), bit("touch", 1), "-segment 0", "idle_q[0][7:0]",
                               "rdy_q[0][2:0]", "-outputs", bit("seg_ret_o", 0), bit("seg_ret_o", 1), "req_extra_o[3:0]"]),
    "path_e1": (*P, 308, 318, ["-waiting", "req_valid_i", "req_extra_o[3:0]", "delay_now[3:0]", "-budget", "tick", "credit_q[10:0]"]),
    "path_e2": (*P, 1740, 2620, ["-budget", "delay_now[3:0]", "tick", "credit_q[10:0]", "-segment 0", "idle_q[0][7:0]", bit("seg_ret_o", 0)]),
    "l2_fill": (*T, 45, 57, ["-DRAM", "TOP.l2_syn_sim.i_l2.m_r_valid_i", "-fill", "fill_try_i", "fill_full_i", "fill_grow", "fill_go_o",
                             "-answer of the L2", bit("TOP.l2_syn_sim.i_l2.resp_valid", 0, 4)]),
    "l2_wake1": (*T, 560, 581, WAKE, 15, 66),
    "l2_wake2": (*T, 588, 607, WAKE, 15, 66),
}


def lines(prefix, sigs):
    out = ["@28", prefix + "clk_i"]
    for s in sigs:
        if isinstance(s, tuple):
            one = s[1].replace("{P}TOP", "TOP").replace("{P}", prefix)
            out += ["@" + s[2], one if " " not in one else f"#{{{s[0]}}} " + one]
        elif s.startswith("-"):
            out += ["@200", s]
        else:
            n = s.split("[")[0]
            f = BIT if "[" not in s else SGN if n == "credit_q" else DEC
            out += ["@" + f, (s if s.startswith("TOP") else prefix + s)]
    return out


def capture(name, vcd, prefix, t0, t1, sigs, font=13, px=88):
    body = lines(prefix, sigs)
    rows = sum(not x.startswith("@") for x in body)
    left = 60 + int(0.81 * font) * max(16, *(len((s[0] if isinstance(s, tuple) else s).split(".")[-1]) for s in sigs))
    wave = max(900, px * (t1 - t0)) if t1 - t0 < 30 else 1200    # px pixels per ns; from 64 on GTKWave draws a line at every ns
    size = f"{left + wave} {230 + rows * 32}"
    VIEWS.mkdir(parents=True, exist_ok=True)
    DOCS.mkdir(parents=True, exist_ok=True)
    view, png = VIEWS / f"{name}.gtkw", DOCS / f"wave_{name}.png"
    zoom = -math.log2((t1 - t0) * 1000 / 5)
    view.write_text("\n".join([f"[*] {t0} to {t1} ns of build/{vcd}", f"[timestart] {t0 * 1000}", f"[size] {size}", "[pos] -1 -1",
                               f"*{zoom:.6f} -1" + " -1" * 26, "[sst_width] 220", f"[signals_width] {left - 20}", "[sst_expanded] 0"] + body) + "\n")
    with tempfile.TemporaryDirectory() as t:
        t = Path(t)
        (t / "rc").write_text(f"fontname_signals Monospace {font}\nfontname_waves Monospace {font}\nhide_sst 1\nsplash_disable 1\n"
                              f"initial_window_x {left + wave}\ninitial_window_y {230 + rows * 32}\ninitial_signal_window_width {left - 20}\n")
        (t / "go.tcl").write_text(f"gtkwave::setZoomRangeTimes {t0 * 1000} {t1 * 1000}\n")
        disp = os.environ.get("CAP_DISPLAY", ":97")
        x = subprocess.Popen(["Xvfb", disp, "-screen", "0", f"{left + wave}x1200x24", "-nolisten", "tcp"], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        time.sleep(1)
        env = {**os.environ, "DISPLAY": disp, "GDK_BACKEND": "x11", "NO_AT_BRIDGE": "1", "HOME": str(t), "GTK_THEME": "Adwaita:dark"}
        g = subprocess.Popen(["gtkwave", "-r", str(t / "rc"), "-S", str(t / "go.tcl"), str(BUILD / vcd), str(view)], env=env,
                             stdout=open(t / "log", "w"), stderr=subprocess.STDOUT)
        try:
            time.sleep(2.5)
            subprocess.run(["import", "-window", "root", str(png)], env=env, check=True)
        finally:
            g.kill(), g.wait(), x.kill(), x.wait()
        if os.environ.get("DEBUG"):
            print((t / "log").read_text()[-800:])
    im = Image.open(png).convert("RGB")                         # cut the title and tool bar and the empty rows off
    px, h = im.load(), im.height
    top = next(y for y in range(h) if px[12, y] == (204, 204, 204))
    end = max(y for y in range(top, h) if px[12, y] == (255, 255, 255))
    im.crop((4, top - 24, im.width - 14, end + 2)).save(png)
    return png


if __name__ == "__main__":
    for n, v in VIEW.items():
        if len(sys.argv) < 2 or n in sys.argv[1:]:
            print(capture(n, *v))
