#!/usr/bin/env python3
"""Parse Step 1 CVA6 4-Core + 16-Way Shared L2 RTL Verilator logs into CSV & Markdown reports.

Called by run_step1_baseline.sh. Without arguments: the core-tile logs in results/logs/.
"""

import argparse
import csv
import glob
import os

STEP1_DIR = os.path.dirname(os.path.abspath(__file__))
RESULTS_DIR = os.path.join(STEP1_DIR, "results")
CORES = {
    "step1_baseline": "4 core tile (`cva6_core_tile_l1.sv`)",
    "step1_cva6_real": "4 CVA6 thật (`cva6/core/cva6.sv`)",
}


def check_golden(rows, path):
    """Compare every field with an earlier run of the same RTL and ELFs."""
    with open(path, encoding="utf-8") as f:
        golden = {(g["benchmark"], g["l2_active_ways"]): g for g in csv.DictReader(f)}
    known = [r for r in rows if (r["benchmark"], str(r["l2_active_ways"])) in golden]
    diff = [r["benchmark"] for r in known
            if any(str(v) != golden[r["benchmark"], str(r["l2_active_ways"])][k] for k, v in r.items())]
    print(f"Golden: {len(known) - len(diff)}/{len(known)} equal" + (f" (differ: {', '.join(diff)})" if diff else ""))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", default=os.path.join(RESULTS_DIR, "logs"))
    ap.add_argument("--name", default="step1_baseline", choices=CORES)
    ap.add_argument("--golden")
    args = ap.parse_args()

    rows = []
    for log_path in sorted(glob.glob(os.path.join(args.logs, "*.log"))):
        with open(log_path, "r", encoding="utf-8") as f:
            for line in f:
                if line.startswith("CSV_LINE,"):
                    parts = line.strip().split(",")
                    if len(parts) >= 16:
                        elf_name = os.path.basename(parts[1]).replace(".elf", "")
                        rows.append({
                            "benchmark": elf_name,
                            "l2_active_ways": int(parts[2]),
                            "soc_cycles": int(parts[3]),
                            "total_insts": int(parts[4]),
                            "agg_ipc": float(parts[5]),
                            "l2_accesses": int(parts[6]),
                            "l2_hits": int(parts[7]),
                            "l2_misses": int(parts[8]),
                            "l2_miss_rate_pct": float(parts[9]),
                            "l2_dirty_writebacks": int(parts[10]),
                            "l2_leak_power_mw": float(parts[11]),
                            "l2_dyn_energy_nj": float(parts[12]),
                            "l2_leak_energy_nj": float(parts[13]),
                            "dram_energy_nj": float(parts[14]),
                            "total_energy_nj": float(parts[15]),
                            "checksum": parts[16],
                            # ROI = from the release of cores 1-3 (write of boot_ready) until tohost
                            "roi_start_cycle": int(parts[17]) if len(parts) >= 22 else 0,
                            "roi_cycles": int(parts[18]) if len(parts) >= 22 else int(parts[3]),
                            "roi_insts": int(parts[19]) if len(parts) >= 22 else int(parts[4]),
                            "roi_l2_accesses": int(parts[20]) if len(parts) >= 22 else int(parts[6]),
                            "roi_l2_misses": int(parts[21]) if len(parts) >= 22 else int(parts[8]),
                        })

    if not rows:
        print("No CSV_LINE records found in logs.")
        return

    rows.sort(key=lambda r: (r["benchmark"], -r["l2_active_ways"]))

    csv_path = os.path.join(RESULTS_DIR, f"{args.name}_summary.csv")
    with open(csv_path, "w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
        writer.writeheader()
        writer.writerows(rows)
    print(f"Saved CSV: {csv_path}")

    md_path = os.path.join(RESULTS_DIR, f"{args.name}_report.md")
    with open(md_path, "w", encoding="utf-8") as f:
        f.write("# Bước 1 — Kết quả Mô phỏng CVA6 4-Core + 16-Way Shared L2 Baseline (Verilator RTL)\n\n")
        f.write(f"Core: {CORES[args.name]}.\n\n")
        f.write("ELF `benchmarks/build_noclear/`: không có pha khởi động (core 0 không xóa `.bss`).\n\n")
        f.write("| Benchmark | L2 Ways | SoC Cycles | ROI Cycles | 4-Core Insts | Agg. IPC | ROI IPC | L2 Accesses | L2 Hits | L2 Misses | L2 Miss Rate | ROI L2 Miss Rate | L2 Dirty WB | L2 Leak (mW) | L2 Dyn+Leak (nJ) | Total L2+DRAM (nJ) | Checksum |\n")
        f.write("| :--- | :---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | :---: |\n")
        for r in rows:
            l2_en = r["l2_dyn_energy_nj"] + r["l2_leak_energy_nj"]
            roi_ipc = r["roi_insts"] / r["roi_cycles"] if r["roi_cycles"] else 0.0
            roi_miss = 100.0 * r["roi_l2_misses"] / r["roi_l2_accesses"] if r["roi_l2_accesses"] else 0.0
            f.write(
                f"| `{r['benchmark']}` | **{r['l2_active_ways']}/16** | {r['soc_cycles']:,} | {r['roi_cycles']:,} | "
                f"{r['total_insts']:,} | {r['agg_ipc']:.4f} | {roi_ipc:.4f} | {r['l2_accesses']:,} | "
                f"{r['l2_hits']:,} | {r['l2_misses']:,} | {r['l2_miss_rate_pct']:.2f}% | {roi_miss:.2f}% | "
                f"{r['l2_dirty_writebacks']:,} | {r['l2_leak_power_mw']:.2f} | "
                f"{l2_en:,.1f} | {r['total_energy_nj']:,.1f} | `{r['checksum']}` |\n"
            )
    print(f"Saved Markdown Report: {md_path}")
    if args.golden and os.path.isfile(args.golden):
        check_golden(rows, args.golden)


if __name__ == "__main__":
    main()
