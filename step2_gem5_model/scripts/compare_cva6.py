#!/usr/bin/env python3
"""
gem5 (or the stand-alone engine) with the real CVA6 against the RTL, field by field.

  python3 step2_gem5_model/scripts/compare_cva6.py \
      --logs step2_gem5_model/results_cva6/gem5 step1 static16 seg seg_awake

<logs>/step1/*.log    CSV_LINE,    21 fields, step1_baseline/cva6_real/golden/step1_cva6_real.csv
<logs>/<config>/*.log WS_CSV_LINE, 34 fields, step3_cva6_rtl/cva6_real/golden/real_<config>.csv

syn_static16 / syn8: the synthesizable L2 (step3_cva6_rtl/rtl_syn).

Exit code 0 only if every field of every benchmark is equal. static16 is the seg RTL with
+WS_EN=0: its power counter starts one cycle after reset, so the L2 leakage energy of the RTL is
one cycle smaller (0.1 nJ); the fields that hold it are compared with that tolerance.
"""

import argparse
import csv
import os
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
sys.path.insert(0, os.path.join(ROOT, "step3_cva6_rtl", "scripts"))
from check_golden import EXTRA, FIELDS, MSHR, bench_name  # noqa: E402

STEP1 = ["l2_active_ways", "soc_cycles", "total_insts", "agg_ipc", "l2_accesses", "l2_hits",
         "l2_misses", "l2_miss_rate_pct", "l2_dirty_writebacks", "l2_leak_power_mw",
         "l2_dyn_energy_nj", "l2_leak_energy_nj", "dram_energy_nj", "total_energy_nj", "checksum",
         "roi_start_cycle", "roi_cycles", "roi_insts", "roi_l2_accesses", "roi_l2_misses"]
LEAK = {"l2_leak_mw": 0.0031, "l2_leak_nj": 0.121, "total_l2_dram_nj": 0.121}


def read(directory, prefix, fields):
    out = {}
    if os.path.isdir(directory):
        for f in sorted(os.listdir(directory)):
            if not f.endswith(".log"):
                continue
            for line in open(os.path.join(directory, f), errors="ignore"):
                if line.startswith(prefix + ","):
                    v = line.strip().split(",")[1:]
                    out[bench_name(v[0])] = dict(zip(fields, v[1:]))
    return out


def equal(cfg, k, a, b):
    if k == "checksum":
        return int(a, 16) == int(b, 16)
    tol = LEAK.get(k, 0.0) if cfg.endswith("static16") else 0.0
    return abs(float(a) - float(b)) <= max(tol, 1e-9 * abs(float(b)))


def pct(rows, k):
    d = [100 * (float(m[k]) / float(r[k]) - 1) for r, m in rows if float(r[k])]
    return f"{sum(map(abs, d)) / len(d):.3f}% / {max(map(abs, d)):.3f}%" if d else "-"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True)
    ap.add_argument("--out")
    ap.add_argument("configs", nargs="+")
    a = ap.parse_args()
    md = ["# Step 2 with the real CVA6 against the RTL", "",
          "| Config | benchmarks | equal in every field | cycles, mean / max error | L2 accesses "
          "| L2 misses |", "|---|---:|---:|---:|---:|---:|"]
    notes, bad = [], 0
    for cfg in a.configs:
        if cfg == "step1":
            fields, prefix = STEP1, "CSV_LINE"
            ref = os.path.join(ROOT, "step1_baseline/cva6_real/golden/step1_cva6_real.csv")
        else:
            fields, prefix = FIELDS + EXTRA + MSHR, "WS_CSV_LINE"
            ref = os.path.join(ROOT, f"step3_cva6_rtl/cva6_real/golden/real_{cfg}.csv")
        rtl = {r["benchmark"]: r for r in csv.DictReader(open(ref))}
        sim = read(os.path.join(a.logs, cfg), prefix, fields)
        rows, n = [], 0
        for b in sorted(sim):
            if b not in rtl:
                continue
            diff = [k for k in fields if k not in sim[b] or not equal(cfg, k, sim[b][k], rtl[b][k])]
            rows.append((rtl[b], sim[b]))
            n += not diff
            if diff:
                notes.append(f"- {cfg} {b}: " + ", ".join(
                    f"{k} {sim[b].get(k)} (RTL {rtl[b][k]})" for k in diff[:6]))
        missing = [b for b in rtl if b not in sim]
        bad += len(rows) - n + (not rows)
        md.append(f"| {cfg} | {len(rows)} | {n} | {pct(rows, 'soc_cycles')} | "
                  f"{pct(rows, 'l2_accesses')} | {pct(rows, 'l2_misses')} |")
        if missing:
            notes.append(f"- {cfg}: no result for {', '.join(missing)}")
    md += [""] + notes
    text = "\n".join(md).rstrip() + "\n"
    print(text)
    if a.out:
        with open(a.out, "w") as f:
            f.write(text)
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
