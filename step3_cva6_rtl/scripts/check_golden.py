#!/usr/bin/env python3
"""
Compare step-3 RTL logs (CSV_LINE of tb/sim_main_ws.cpp) with a golden CSV of
./spec section 7 (step3_cva6_rtl/golden/*.csv, produced by the gem5 model).

  python3 step3_cva6_rtl/scripts/check_golden.py \
      --logs step3_cva6_rtl/results/logs_l1r1_l2r1_s2 \
      --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2.csv

Every one of the 24 fields must be numerically equal (checksum as hex).
Exit code 0 only if all benchmarks of the golden file match.
"""

import argparse
import csv
import glob
import os
import sys

FIELDS = ["avg_active_ways", "soc_cycles", "total_insts", "agg_ipc", "l2_accesses",
          "l2_hits", "l2_misses", "l2_miss_rate_pct", "normal_wb", "shutdown_flushes",
          "ws_epochs", "ws_shutdowns", "ws_wakeups", "l2_leak_mw", "l2_dyn_nj",
          "l2_leak_nj", "dram_nj", "total_l2_dram_nj", "checksum", "roi_start_cycle",
          "roi_cycles", "roi_insts", "roi_l2_accesses", "roi_l2_misses"]


def same(a, b, key):
    if key == "checksum":
        return int(a, 16) == int(b, 16)
    return abs(float(a) - float(b)) <= 1e-9 * max(1.0, abs(float(b)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True, help="directory with <bm>*.log")
    ap.add_argument("--golden", required=True)
    a = ap.parse_args()

    gold = {r["benchmark"]: r for r in csv.DictReader(open(a.golden))}
    got = {}
    for path in glob.glob(os.path.join(a.logs, "*.log")):
        with open(path, errors="ignore") as f:
            for ln in f:
                if ln.startswith("CSV_LINE,"):
                    v = ln.strip().split(",")[1:]
                    bm = os.path.basename(v[0])
                    bm = bm[:-4] if bm.endswith(".elf") else bm
                    got[bm] = dict(zip(FIELDS, v[1:]))

    ok = 0
    print(f"{'benchmark':26s} result")
    for bm in sorted(gold):
        if bm not in got:
            print(f"{bm:26s} MISSING (no CSV_LINE)")
            continue
        diff = [k for k in FIELDS if not same(got[bm][k], gold[bm][k], k)]
        if not diff:
            ok += 1
            print(f"{bm:26s} OK")
        else:
            shown = ", ".join(f"{k} rtl={got[bm][k]} golden={gold[bm][k]}" for k in diff[:4])
            print(f"{bm:26s} DIFF {len(diff)}/{len(FIELDS)}: {shown}")
    print(f"\n{ok}/{len(gold)} benchmarks identical to {os.path.basename(a.golden)}")
    sys.exit(0 if ok == len(gold) else 1)


if __name__ == "__main__":
    main()
