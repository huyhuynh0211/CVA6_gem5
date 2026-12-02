#!/usr/bin/env python3
"""
Compare the block-level gem5 baseline (cva6_4core_rtl_baseline.py) - or the
stand-alone self-test of the same blocks - with the Step-1 RTL baseline.

Both gem5 and the self-test print the same "CSV_LINE,..." as the RTL testbench
(step1_baseline/cva6_l2_rtl_baseline/sim_main.cpp), so the comparison is field
by field. Optionally the old classic-cache gem5 baseline (static16 rows of
step2_gem5_comparison.csv) is shown as "before".

Usage:
  python3 step2_gem5_model/scripts/compare_gem5_vs_rtl.py \
      [--logs step2_gem5_model/results_rtl_baseline/logs] [--tag gem5_rtl]
"""

import argparse
import csv
import glob
import os
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))

FIELDS = [
    "benchmark", "l2_active_ways", "soc_cycles", "total_insts", "agg_ipc",
    "l2_accesses", "l2_hits", "l2_misses", "l2_miss_rate_pct",
    "l2_dirty_writebacks", "l2_leak_power_mw", "l2_dyn_energy_nj",
    "l2_leak_energy_nj", "dram_energy_nj", "total_energy_nj", "checksum",
    "roi_start_cycle", "roi_cycles", "roi_insts", "roi_l2_accesses",
    "roi_l2_misses",
]
KEYS = ["soc_cycles", "total_insts", "l2_accesses", "l2_misses",
        "l2_dirty_writebacks", "roi_cycles", "roi_insts", "roi_l2_accesses",
        "roi_l2_misses", "total_energy_nj"]


def bench_name(s):
    b = os.path.basename(s.strip())
    return b[:-4] if b.endswith(".elf") else b


def read_csv_lines(log_dir, ways):
    out = {}
    for path in sorted(glob.glob(os.path.join(log_dir, "*.log"))):
        with open(path, errors="ignore") as f:
            for line in f:
                if line.startswith("CSV_LINE,"):
                    vals = line.strip().split(",")[1:]
                    row = dict(zip(FIELDS, vals))
                    row["benchmark"] = bench_name(row["benchmark"])
                    if ways is None or int(row["l2_active_ways"]) == ways:
                        out[row["benchmark"]] = row
    return out


def num(x):
    if x is None or x == "":
        return None
    return int(x, 16) if str(x).startswith("0x") else float(x)


def pct(a, b):
    if a is None or b in (None, 0):
        return None
    return 100.0 * (a - b) / b


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", default=os.path.join(
        ROOT, "step2_gem5_model", "results_rtl_baseline", "logs"))
    ap.add_argument("--rtl", default=os.path.join(
        ROOT, "step1_baseline", "results", "step1_baseline_summary.csv"))
    ap.add_argument("--old-gem5", default=os.path.join(
        ROOT, "step2_gem5_model", "results", "step2_gem5_comparison.csv"))
    ap.add_argument("--ways", type=int, default=16)
    ap.add_argument("--tag", default="gem5_rtl")
    ap.add_argument("--out-dir", default=None)
    a = ap.parse_args()

    out_dir = a.out_dir or os.path.dirname(os.path.abspath(a.logs))
    os.makedirs(out_dir, exist_ok=True)

    rtl = {r["benchmark"]: r for r in csv.DictReader(open(a.rtl))}
    sim = read_csv_lines(a.logs, a.ways)
    old = {}
    if os.path.exists(a.old_gem5):
        for r in csv.DictReader(open(a.old_gem5)):
            if r.get("policy") == "static16":
                old[r["benchmark"]] = r
    if not sim:
        sys.exit(f"[ERROR] no CSV_LINE with {a.ways} ways found in {a.logs}/*.log")

    rows = []
    n_exact = 0
    for bm in sorted(rtl):
        r, s = rtl[bm], sim.get(bm)
        row = {"benchmark": bm}
        exact = s is not None
        for k in KEYS:
            rv = num(r.get(k))
            sv = num(s.get(k)) if s else None
            row[f"rtl_{k}"] = rv
            row[f"{a.tag}_{k}"] = sv
            row[f"delta_{k}_pct"] = pct(sv, rv)
            if sv is None or rv is None or abs(sv - rv) > (0.011 if k.endswith("_nj") else 0):
                exact = False
        row["checksum_match"] = bool(s) and num(s["checksum"]) == num(r["checksum"])
        exact = exact and row["checksum_match"]
        row["exact_match"] = exact
        n_exact += int(exact)
        if bm in old:
            oc = float(old[bm]["sim_us"]) * 1000.0
            row["old_gem5_cycles"] = oc
            row["old_gem5_delta_pct"] = pct(oc, num(r["soc_cycles"]))
            row["old_gem5_l2_accesses"] = float(old[bm]["l2_accesses"])
        rows.append(row)

    csv_path = os.path.join(out_dir, f"{a.tag}_vs_rtl_w{a.ways}.csv")
    with open(csv_path, "w", newline="") as f:
        keys = list(dict.fromkeys(k for row in rows for k in row))
        w = csv.DictWriter(f, fieldnames=keys)
        w.writeheader()
        w.writerows(rows)

    def f0(x):
        return "-" if x is None else f"{x:,.0f}"

    def fp(x):
        return "-" if x is None else f"{x:+.2f}%"

    md = [f"# {a.tag} vs Step-1 RTL baseline ({a.ways} ways)", "",
          f"Exact match (cycles, insts, L2 acc/miss/WB, ROI, energy, checksum): "
          f"**{n_exact}/{len(rows)}** benchmarks", "",
          f"| Benchmark | RTL cycles | {a.tag} cycles | Δ | old gem5 (classic) cycles | old Δ "
          f"| RTL L2 acc | {a.tag} L2 acc | RTL L2 miss | {a.tag} L2 miss "
          f"| RTL ROI cycles | {a.tag} ROI cycles | checksum |",
          "|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|:---:|"]
    for row in rows:
        md.append(
            f"| {row['benchmark']} | {f0(row['rtl_soc_cycles'])} | "
            f"{f0(row[f'{a.tag}_soc_cycles'])} | {fp(row['delta_soc_cycles_pct'])} | "
            f"{f0(row.get('old_gem5_cycles'))} | {fp(row.get('old_gem5_delta_pct'))} | "
            f"{f0(row['rtl_l2_accesses'])} | {f0(row[f'{a.tag}_l2_accesses'])} | "
            f"{f0(row['rtl_l2_misses'])} | {f0(row[f'{a.tag}_l2_misses'])} | "
            f"{f0(row['rtl_roi_cycles'])} | {f0(row[f'{a.tag}_roi_cycles'])} | "
            f"{'OK' if row['checksum_match'] else 'DIFF'} |")
    md_path = os.path.join(out_dir, f"{a.tag}_vs_rtl_w{a.ways}.md")
    with open(md_path, "w") as f:
        f.write("\n".join(md) + "\n")
    print("\n".join(md))
    print(f"\n[DONE] {csv_path}\n[DONE] {md_path}")


if __name__ == "__main__":
    main()
