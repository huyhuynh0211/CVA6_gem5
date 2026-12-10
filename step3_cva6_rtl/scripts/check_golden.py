#!/usr/bin/env python3
"""
Compare step-3 RTL logs (CSV_LINE of tb/sim_main_ws.cpp) with a golden reference:
  - a golden CSV of ./spec.md section 7 (step3_cva6_rtl/golden/*.csv), or
  - a directory of gem5 logs (WS_CSV_LINE of Cva6SocMonitor), e.g.
    step2_gem5_model/results_ws_noclear/gem5/atd_stream2

  python3 step3_cva6_rtl/scripts/check_golden.py \
      --logs step3_cva6_rtl/results/logs_stageC \
      --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2.csv

Every one of the 24 fields must be numerically equal (checksum as hex).
Exit code 0 only if all benchmarks of the golden reference match.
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


def bench_name(path):
    bm = os.path.basename(path)
    return bm[:-4] if bm.endswith(".elf") else bm


def read_logs(directory, prefix):
    """{benchmark: {field: value}} from the '<prefix>,' lines of *.log files."""
    out = {}
    for path in glob.glob(os.path.join(directory, "*.log")):
        with open(path, errors="ignore") as f:
            for ln in f:
                if ln.startswith(prefix + ","):
                    v = ln.strip().split(",")[1:]
                    out[bench_name(v[0])] = dict(zip(FIELDS, v[1:]))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True, help="directory with RTL <bm>*.log")
    ap.add_argument("--golden", required=True,
                    help="golden CSV, or a directory of gem5 logs (WS_CSV_LINE)")
    a = ap.parse_args()

    if os.path.isdir(a.golden):
        gold = read_logs(a.golden, "WS_CSV_LINE")
    else:
        gold = {r["benchmark"]: r for r in csv.DictReader(open(a.golden))}
    if not gold:
        sys.exit(f"no golden data in {a.golden}")
    got = read_logs(a.logs, "CSV_LINE")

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
    print(f"\n{ok}/{len(gold)} benchmarks identical to {a.golden}")
    sys.exit(0 if ok == len(gold) else 1)


if __name__ == "__main__":
    main()
