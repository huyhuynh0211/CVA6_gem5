#!/usr/bin/env python3
"""
Final configuration vs the always-on 16-way RR/FIFO L2, benchmark by benchmark,
with the two hard targets of ./spec.md section 12:
  - L2 miss rate increase < 0.5 pp
  - IPC loss and ROI time increase < 1%

  python3 step3_cva6_rtl/scripts/summarize_final.py \
      --logs step3_cva6_rtl/results/logs_final --golden step3_cva6_rtl/golden \
      --out step3_cva6_rtl/results/final_summary.md

Reads <logs>/<model>/*.log (CSV_LINE, ELFs without the start-up stage), model =
old, mshr (footprint_guard) or seg, seg_awake (seg_guard, MSHR L2), and the
baselines <golden>/rtl_baseline_rr_fifo_ws_off[_mshr]_noclear.csv.
Exit code 1 if a benchmark misses a target or no log is found.
"""

import argparse
import csv
import math
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from check_golden import read_logs  # noqa: E402

MISS_PP, LOSS_PCT = 0.5, 1.0
GATEABLE_MW, PERIPHERY_MW = 93.6846, 18.0414        # CACTI, sim_main_ws.cpp
BASE = {"old": "", "mshr": "_mshr", "seg": "_mshr", "seg_awake": "_mshr"}


def rate(r, miss="l2_misses", acc="l2_accesses"):
    return 100.0 * float(r[miss]) / float(r[acc])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True)
    ap.add_argument("--golden", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--models", default="old,mshr", help="comma list of " + ", ".join(BASE))
    a = ap.parse_args()

    out, bad, sets = [], 0, 0
    title = "seg_guard" if a.models.startswith("seg") else "Final configuration"
    head = [f"# {title} vs RR/FIFO, 16 ways always on", "",
            "ELFs `build_noclear/`: no start-up stage.", "",
            "| Model | Avg ways | Worst miss-rate change | Worst IPC loss | "
            "Worst ROI time | Array leakage saving | L2 leakage saving | EDP (geomean) | Targets |",
            "|---|---:|---:|---:|---:|---:|---:|---:|---|"]
    detail = []
    for model in a.models.split(","):
        msfx = BASE[model]
        d = os.path.join(a.logs, model)
        if not os.path.isdir(d):
            continue
        logs = read_logs(d, "CSV_LINE")
        ref = os.path.join(a.golden, f"rtl_baseline_rr_fifo_ws_off{msfx}_noclear.csv")
        base = {r["benchmark"]: r for r in csv.DictReader(open(ref))}
        sets += 1
        rows = []
        for bm in sorted(base):
            if bm not in logs:
                print(f"[MISSING] {model} {bm}")
                bad += 1
                continue
            r, b = logs[bm], base[bm]
            f = lambda x, k: float(x[k])                        # noqa: E731
            dm = rate(r) - rate(b)
            ipc = 100 * (1 - f(r, "total_insts") / f(r, "soc_cycles")
                         / (f(b, "total_insts") / f(b, "soc_cycles")))
            roi = 100 * (f(r, "roi_cycles") / f(b, "roi_cycles") - 1)
            edp = (f(r, "total_l2_dram_nj") * f(r, "soc_cycles")
                   / (f(b, "total_l2_dram_nj") * f(b, "soc_cycles")))
            ok = dm < MISS_PP and ipc < LOSS_PCT and roi < LOSS_PCT
            bad += not ok
            rows.append((bm, f(r, "avg_active_ways"), dm, ipc, roi, edp, ok,
                         f(r, "l2_leak_mw")))
        if not rows:
            continue
        ways = sum(r[1] for r in rows) / len(rows)
        leak = sum(r[7] for r in rows) / len(rows)
        arr = 1 - (leak - PERIPHERY_MW) / GATEABLE_MW
        tot = 1 - leak / (GATEABLE_MW + PERIPHERY_MW)
        edp = math.exp(sum(math.log(r[5]) for r in rows) / len(rows)) - 1
        n_ok = sum(r[6] for r in rows)
        out.append(f"| {model} | {ways:.2f} | {max(r[2] for r in rows):+.3f} pp | "
                   f"{max(r[3] for r in rows):.2f}% | {max(r[4] for r in rows):+.2f}% | "
                   f"{100 * arr:.1f}% | {100 * tot:.1f}% | {100 * edp:+.2f}% | "
                   f"{n_ok}/{len(rows)} |")
        detail += ["", f"## {model}", "",
                   "| Benchmark | Avg ways | L2 leakage saving | Miss-rate change | IPC loss | "
                   "ROI time | EDP | Targets |",
                   "|---|---:|---:|---:|---:|---:|---:|---|"]
        detail += [f"| {b} | {w:.2f} | {100 * (1 - lk / (GATEABLE_MW + PERIPHERY_MW)):.1f}% | {m:+.3f} pp | {i:+.2f}% | {t:+.2f}% | {100 * (e - 1):+.2f}% | "
                   f"{'ok' if k else 'MISS'} |" for b, w, m, i, t, e, k, lk in rows]
    if not sets:
        sys.exit(f"no logs under {a.logs}")
    with open(a.out, "w") as fo:
        fo.write("\n".join(head + out + detail) + "\n")
    print("\n".join(head[4:] + out))
    print(f"\n{'All targets met' if not bad else f'{bad} benchmark run(s) miss a target'}; "
          f"details in {a.out}")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
