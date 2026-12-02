#!/usr/bin/env python3
"""
Seed sensitivity of the stochastic replacement policies (random, brrip,
drrip): compares the geomean results of the same configurations run with
different seed salts (sweep_step2_rtl.sh with SEED=k and CONFIGS=...).

  python3 step2_gem5_model/scripts/seed_check.py \
      --base  step2_gem5_model/results_sweep/selftest \
      --seeds step2_gem5_model/results_sweep/selftest_seed{1,2,3,4}

Writes <base>/seed_check.md and <base>/seed_check.csv. Every value is relative
to the RTL baseline of --base (16 ways, RR/FIFO, deterministic).
"""

import argparse
import csv
import os
import statistics
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from summarize_sweep import BASE, PRETTY, gmean, load  # noqa: E402


def per_config(rows, base):
    out = {}
    for r in rows:
        b = base.get(r["benchmark"])
        if b is None:
            continue
        cfg = (r["ways"], r["l1"], r["l2"])
        t = r["soc_cycles"] / b["soc_cycles"]
        e = r["total_energy_nj"] / b["total_energy_nj"]
        out.setdefault(cfg, {})[r["benchmark"]] = (t, e)
    res = {}
    for cfg, d in out.items():
        if set(d) != set(base):
            continue
        ts = [v[0] for v in d.values()]
        es = [v[1] for v in d.values()]
        res[cfg] = {"t": gmean(ts), "e": gmean(es),
                    "edp": gmean([a * b for a, b in zip(ts, es)]), "worst": max(ts)}
    return res


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", required=True)
    ap.add_argument("--seeds", nargs="+", required=True)
    a = ap.parse_args()

    rows0 = load(a.base)
    base = {r["benchmark"]: r for r in rows0 if (r["ways"], r["l1"], r["l2"]) == BASE}
    runs = [per_config(rows0, base)] + [per_config(load(d), base) for d in a.seeds]
    cfgs = sorted(set.intersection(*[set(r) for r in runs[1:]]) & set(runs[0]),
                  key=lambda c: (-c[0], runs[0][c]["edp"]))
    if not cfgs:
        sys.exit("[ERROR] no configuration complete in every seed directory")

    pct = lambda x: f"{(x - 1) * 100:+.2f}%"
    pp = lambda x: f"{x * 100:.2f} pp"
    md = [f"# Seed sensitivity ({len(runs)} seeds: salt 0 + {len(a.seeds)})", "",
          "Geomean over the benchmarks, relative to the RTL baseline. std = sample "
          "standard deviation over the seeds (percentage points).", "",
          "| L2 ways | L1 | L2 | Δ time mean | std | Δ EDP mean | std | Δ EDP min .. max | worst Δ time max |",
          "|---:|---|---|---:|---:|---:|---:|---:|---:|"]
    rows = []
    for c in cfgs:
        v = [r[c] for r in runs]
        tm, ts = statistics.mean(x["t"] for x in v), statistics.stdev(x["t"] for x in v)
        dm, ds = statistics.mean(x["edp"] for x in v), statistics.stdev(x["edp"] for x in v)
        lo, hi = min(x["edp"] for x in v), max(x["edp"] for x in v)
        wmax = max(x["worst"] for x in v)
        md.append(f"| {c[0]} | {PRETTY[c[1]]} | {PRETTY[c[2]]} | {pct(tm)} | {pp(ts)} | "
                  f"{pct(dm)} | {pp(ds)} | {pct(lo)} .. {pct(hi)} | {pct(wmax)} |")
        rows.append({"ways": c[0], "l1": c[1], "l2": c[2], "seeds": len(v),
                     "time_mean": tm, "time_std": ts, "edp_mean": dm, "edp_std": ds,
                     "edp_min": lo, "edp_max": hi, "worst_time_max": wmax})
    with open(os.path.join(a.base, "seed_check.md"), "w") as f:
        f.write("\n".join(md) + "\n")
    with open(os.path.join(a.base, "seed_check.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
        w.writeheader()
        w.writerows(rows)
    print("\n".join(md))


if __name__ == "__main__":
    main()
