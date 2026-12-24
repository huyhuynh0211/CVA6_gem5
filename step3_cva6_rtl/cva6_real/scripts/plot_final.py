#!/usr/bin/env python3
"""
Figure of docs/final_evaluation.md, from the RTL results in cva6_real/golden/.

  python3 step3_cva6_rtl/cva6_real/scripts/plot_final.py      -> docs/final_evaluation.png
"""

import csv
import math
import os

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt  # noqa: E402
from matplotlib.ticker import FixedLocator, FuncFormatter, NullLocator  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
GOLDEN = os.path.join(HERE, "..", "golden")
OUT = os.environ.get("OUT", os.path.join(HERE, "..", "..", "..", "docs", "final_evaluation.png"))
BLUE, ORANGE, GREY = "#1D4ED8", "#C2410C", "#6B6B6B"
NAME = {"syn8": "syn8 (final)", "seg8": "seg8", "seg": "seg", "seg_awake": "seg, no sleep",
        "fg": "footprint_guard", "atd": "atd_stream2"}


def load(cfg):
    with open(os.path.join(GOLDEN, f"real_{cfg}.csv")) as f:
        return {r["benchmark"]: {k: float(v) for k, v in r.items() if k not in ("benchmark", "checksum")}
                for r in csv.DictReader(f)}


def compare(cfg):
    """per benchmark: EDP, L2 leakage energy and ROI time against the always-on L2 of the same RTL, in %"""
    a, b = load(cfg), load("syn_static16" if cfg.startswith("syn") else "static16")
    pct = lambda x, y: 100 * (x / y - 1)  # noqa: E731
    return {n: (pct(a[n]["total_l2_dram_nj"] * a[n]["soc_cycles"], b[n]["total_l2_dram_nj"] * b[n]["soc_cycles"]),
                pct(a[n]["l2_leak_nj"], b[n]["l2_leak_nj"]), pct(a[n]["roi_cycles"], b[n]["roi_cycles"])) for n in b}


def gmean(v):
    return 100 * (math.exp(sum(math.log(1 + x / 100) for x in v) / len(v)) - 1)


def main():
    plt.rcParams.update({"font.size": 8, "axes.titlesize": 9, "axes.labelsize": 9, "xtick.labelsize": 7.5,
                         "ytick.labelsize": 7.5, "axes.spines.top": False, "axes.spines.right": False,
                         "font.family": "sans-serif", "axes.titlelocation": "left"})
    fig, (ax, bx) = plt.subplots(1, 2, figsize=(7.2, 3.7), gridspec_kw=dict(width_ratios=[1.15, 1], wspace=0.28))

    d = compare("syn8")
    names = sorted(d, reverse=True)
    for i, n in enumerate(names):
        e, leak, _ = d[n]
        ax.plot([leak, e], [i, i], color="#CBD5E1", lw=2, zorder=1)
        ax.plot(leak, i, "s", ms=5, mfc="white", mec=ORANGE, mew=1.3, zorder=3)
        ax.plot(e, i, "o", ms=5.5, color=BLUE, zorder=3)
    ge = gmean([v[0] for v in d.values()])
    ax.axvline(ge, color=BLUE, lw=1, ls="--", zorder=0)
    ax.text(ge + 1, len(names) - 0.35, f"EDP mean {ge:.1f}%", color=BLUE, fontsize=8, va="bottom")
    ax.set_yticks(range(len(names)), [n.split("_", 1)[0] + "  " + n.split("_", 1)[1].replace("l2_", "").replace("_", " ")
                                      for n in names])
    ax.set_xlim(-85, 0)
    ax.set_ylim(-0.6, len(names) + 0.3)
    ax.set_xlabel("change against 16 ways always on (%)")
    ax.set_title("a  syn8: lower on all 12 benchmarks", pad=8)
    ax.plot([], [], "o", ms=5.5, color=BLUE, label="EDP")
    ax.plot([], [], "s", ms=5, mfc="white", mec=ORANGE, mew=1.3, label="L2 leakage energy")
    ax.legend(frameon=False, fontsize=8, loc="upper right", bbox_to_anchor=(1.04, 0.955), handletextpad=0.2)

    pos = {"syn8": (-3, 8, "left"), "seg8": (-6, -3, "right"), "seg": (7, -5, "left"), "seg_awake": (7, -3, "left"),
           "fg": (-6, -3, "right"), "atd": (-6, 5, "right")}
    for cfg, label in NAME.items():
        r = compare(cfg)
        x, y = max(v[2] for v in r.values()), gmean([v[0] for v in r.values()])
        ok = x < 1
        bx.plot(x, y, "o" if ok else "X", ms=8 if cfg == "syn8" else 6, color=BLUE if ok else ORANGE, zorder=3)
        dx, dy, ha = pos[cfg]
        bx.annotate(label, (x, y), (dx, dy), textcoords="offset points", ha=ha, fontsize=8,
                    fontweight="bold" if cfg == "syn8" else "normal")
    bx.axvline(1, color=GREY, lw=1, ls="--", zorder=0)
    bx.text(1.12, -19, "limit 1%", color=GREY, fontsize=8, va="center")
    bx.set_xscale("log")
    bx.set_xlim(0.02, 45)
    bx.xaxis.set_major_locator(FixedLocator([0.03, 0.1, 0.3, 1, 3, 10, 30]))
    bx.xaxis.set_minor_locator(NullLocator())
    bx.xaxis.set_major_formatter(FuncFormatter(lambda v, _: f"{v:g}"))
    bx.set_ylim(-58, -16)
    bx.set_xlabel("worst increase of the ROI time (%)")
    bx.set_ylabel("EDP change, geometric mean (%)", labelpad=2)
    bx.set_title("b  Controllers: lower left is better", pad=8)
    fig.subplots_adjust(left=0.212, right=0.985, top=0.9, bottom=0.14)
    fig.savefig(OUT, dpi=220, facecolor="white")
    return fig


if __name__ == "__main__":
    main()
    print(os.path.normpath(OUT))
