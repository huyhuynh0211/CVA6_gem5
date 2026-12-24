#!/usr/bin/env python3
"""
Build a golden CSV (format of step3_cva6_rtl/golden/*.csv: benchmark + 24
fields, + the 3 port-arbiter counters, + with --mshr the 7 MSHR counters)
from a directory of logs.

  python3 step3_cva6_rtl/scripts/make_golden.py \
      --logs step2_gem5_model/results_portarb/gem5/pa_f1_w4_k16 \
      --prefix WS_CSV_LINE \
      --out step3_cva6_rtl/golden/stageD_portarb_f1_w4_k16.csv

Every log must carry all 27 (34) fields; benchmarks are written in name order.
"""

import argparse
import csv
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from check_golden import EXTRA, FIELDS, MSHR, read_logs  # noqa: E402


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True, help="directory with <bm>*.log")
    ap.add_argument("--prefix", default="WS_CSV_LINE",
                    help="line prefix (WS_CSV_LINE for gem5, CSV_LINE for RTL)")
    ap.add_argument("--out", required=True, help="golden CSV to write")
    ap.add_argument("--mshr", action="store_true",
                    help="also write the 7 MSHR counters (34 fields)")
    a = ap.parse_args()

    rows = read_logs(a.logs, a.prefix)
    if not rows:
        sys.exit(f"no {a.prefix} line in {a.logs}/*.log")
    cols = FIELDS + EXTRA + (MSHR if a.mshr else [])
    bad = [bm for bm, r in rows.items() if any(k not in r for k in cols)]
    if bad:
        sys.exit(f"logs without the {len(cols)} fields: {', '.join(sorted(bad))}")
    with open(a.out, "w", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(["benchmark"] + cols)
        for bm in sorted(rows):
            w.writerow([bm] + [rows[bm][k] for k in cols])
    print(f"{len(rows)} benchmarks -> {a.out}")


if __name__ == "__main__":
    main()
