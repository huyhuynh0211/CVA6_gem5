#!/usr/bin/env python3
"""
Controllers on 4 real CVA6 cores against the 16-way always-on L2 of the same simulator.

  python3 step3_cva6_rtl/cva6_real/scripts/summarize_real.py \
      --logs step3_cva6_rtl/cva6_real/results --out step3_cva6_rtl/cva6_real/results/summary.md

Reads <logs>/<config>/*.log (CSV_LINE of tb/sim_main_ws.cpp); static16 is the reference, syn_static16 for
the synthesizable L2 (syn8, ../rtl_syn). Targets of ./spec.md: L2 miss rate < +0.5 pp, IPC loss and execution time < 1%. Checksums are compared with the
core-tile golden, all 34 fields with <golden>/real_<config>.csv. Runs with +JITTER in
<logs>/jitter/<config>_<seed>/ give a second table: run time against static16 with the same seed.
"""

import argparse
import csv
import glob
import math
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
STEP3 = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(STEP3, "scripts"))
from check_golden import EXTRA, FIELDS, MSHR, read_logs, same  # noqa: E402

MISS_PP, LOSS_PCT = 0.5, 1.0
ORDER = ["seg8", "seg", "seg_awake", "fg", "atd", "syn_static16", "syn8"]


def ref_of(cfg):
    return "syn_static16" if cfg.startswith("syn") else "static16"


def num(r, k):
    return float(r[k])


def ipc(r):
    return num(r, "total_insts") / num(r, "soc_cycles")


def miss(r):
    return 100 * num(r, "l2_misses") / num(r, "l2_accesses")


def edp(r):
    return num(r, "total_l2_dram_nj") * num(r, "soc_cycles")


def jitter_table(logs):
    """Run time of each config against static16 with the same seed, over the seeds."""
    runs = {}
    for d in glob.glob(os.path.join(logs, "jitter", "*_*")):
        cfg, seed = os.path.basename(d).rsplit("_", 1)
        for b, r in read_logs(d, "CSV_LINE").items():
            runs.setdefault((cfg, b), {})[seed] = num(r, "soc_cycles")
    rows = []
    for cfg, b in sorted(runs, key=lambda k: (k[0] not in ORDER, ORDER.index(k[0]) if k[0] in ORDER else 0, k[1])):
        ref = runs.get((ref_of(cfg), b), {})
        t = [100 * (c / ref[s] - 1) for s, c in runs[cfg, b].items() if s in ref]
        if cfg == ref_of(cfg) or not t:
            continue
        rows.append(f"| {cfg} | {b} | {len(t)} | {sum(t) / len(t):+.2f}% | {min(t):+.2f}% | {max(t):+.2f}% |")
    return ["", "## Run time over seeds (+JITTER)", "",
            "| Config | Benchmark | Seeds | Mean | Min | Max |", "|---|---|---:|---:|---:|---:|"] + rows if rows else []


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--logs", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--golden", default=os.path.join(os.path.dirname(HERE), "golden"))
    a = ap.parse_args()

    tile = os.path.join(STEP3, "golden", "rtl_baseline_rr_fifo_ws_off_mshr_noclear.csv")
    with open(tile) as f:
        checksum = {r["benchmark"]: int(r["checksum"], 16) for r in csv.DictReader(f)}
    refs = {c: read_logs(os.path.join(a.logs, c), "CSV_LINE") for c in ("static16", "syn_static16")}
    jitter = jitter_table(a.logs)
    if not any(refs.values()) and not jitter:
        sys.exit(f"no logs in {a.logs}")

    head = ["# Real CVA6 (4 x cva6.sv): controllers vs 16 ways always on", "",
            "ELFs `build_noclear/` (no start-up stage), same simulator for both sides.", "",
            "| Config | Benchmarks | Avg ways | Worst miss rate | Worst IPC loss | Worst time | "
            "L2 leakage | DRAM energy | L2+DRAM energy | EDP (geomean) | Targets | Checksum |",
            "|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
    detail, status = [], 0
    for cfg in ["static16"] + ORDER:
        logs, base = read_logs(os.path.join(a.logs, cfg), "CSV_LINE"), refs[ref_of(cfg)]
        bms = [b for b in sorted(logs) if b in base]
        if not bms:
            continue
        cs_ok = sum(int(logs[b]["checksum"], 16) == checksum[b] for b in bms)
        status |= cs_ok != len(bms)
        gold = os.path.join(a.golden, f"real_{cfg}.csv")
        if os.path.isfile(gold):
            with open(gold) as f:
                g = {r["benchmark"]: r for r in csv.DictReader(f)}
            diff = [b for b in bms if any(not same(logs[b][k], g[b][k], k)
                                          for k in FIELDS + EXTRA + MSHR)]
            print(f"{cfg:12s} {len(bms) - len(diff)}/{len(bms)} equal to golden"
                  + (f" (differ: {', '.join(diff)})" if diff else ""))
        rows = []
        for b in bms:
            r, s = logs[b], base[b]
            t = 100 * (num(r, "soc_cycles") / num(s, "soc_cycles") - 1)
            i = 100 * (1 - ipc(r) / ipc(s))
            m = miss(r) - miss(s)
            rows.append((b, num(r, "avg_active_ways"), m, i, t, num(r, "l2_leak_mw") / num(s, "l2_leak_mw"),
                         num(r, "dram_nj") / num(s, "dram_nj"),
                         num(r, "total_l2_dram_nj") / num(s, "total_l2_dram_nj"), edp(r) / edp(s),
                         m < MISS_PP and i < LOSS_PCT and t < LOSS_PCT))
        gm = [100 * (math.exp(sum(math.log(r[k]) for r in rows) / len(rows)) - 1) for k in (5, 6, 7, 8)]
        head.append(f"| {cfg} | {len(rows)} | {sum(r[1] for r in rows) / len(rows):.2f} | "
                    f"{max(r[2] for r in rows):+.3f} pp | {max(r[3] for r in rows):+.2f}% | "
                    f"{max(r[4] for r in rows):+.2f}% | {gm[0]:+.1f}% | {gm[1]:+.1f}% | {gm[2]:+.1f}% | "
                    f"{gm[3]:+.1f}% | {sum(r[9] for r in rows)}/{len(rows)} | {cs_ok}/{len(bms)} |")
        if cfg == ref_of(cfg):
            detail += ["", f"## {cfg}", "", "| Benchmark | Cycles | IPC (4 cores) | L2 accesses | "
                       "L2 misses | Miss rate | MSHR used |", "|---|---:|---:|---:|---:|---:|---:|"]
            detail += [f"| {b} | {logs[b]['soc_cycles']} | {ipc(logs[b]):.3f} | {logs[b]['l2_accesses']} | "
                       f"{logs[b]['l2_misses']} | {miss(logs[b]):.2f}% | {logs[b]['mshr_max_used']} |"
                       for b in bms]
            continue
        detail += ["", f"## {cfg}", "", "| Benchmark | Avg ways | Miss rate | IPC loss | Time | "
                   "L2 leakage | DRAM energy | L2+DRAM energy | EDP | Targets |",
                   "|---|---:|---:|---:|---:|---:|---:|---:|---:|---|"]
        detail += [f"| {b} | {w:.2f} | {m:+.3f} pp | {i:+.2f}% | {t:+.2f}% | {100 * (lk - 1):+.1f}% | "
                   f"{100 * (dr - 1):+.1f}% | {100 * (en - 1):+.1f}% | {100 * (e - 1):+.1f}% | "
                   f"{'ok' if ok else 'MISS'} |" for b, w, m, i, t, lk, dr, en, e, ok in rows]
    with open(a.out, "w") as f:
        f.write("\n".join(head + detail + jitter) + "\n")
    print("\n".join(head[4:] + jitter))
    print(f"\ndetails: {a.out}")
    sys.exit(status)


if __name__ == "__main__":
    main()
