#!/usr/bin/env python3
"""
Summarize a Step-2 sweep (static L2 ways x L1/L2 replacement) and pick the
best configurations.

Input : <sweep>/w<W>/<L1>__<L2>/<bm>.log  (each with the RTL-format CSV_LINE)
Output: <sweep>/sweep_all.csv      one row per (config, benchmark)
        <sweep>/sweep_summary.csv  one row per config (geomeans over benchmarks)
        <sweep>/sweep_report.md    rankings, constrained optimum, per-way best,
                                   replacement effect, per-benchmark oracle,
                                   Pareto front
        <sweep>/sweep_pareto.png   (if matplotlib is available)

Metrics (per benchmark, normalized to the RTL baseline = 16 ways, L1
round_robin, L2 fifo):
  t   = soc_cycles / soc_cycles_base             (run time)
  e   = E_total / E_total_base                   (L2 dyn + L2 leak + DRAM)
  edp = (E_total * soc_cycles) / (E_total * soc_cycles)_base = e * t
Per configuration: geometric mean over the benchmarks, plus the worst-case
slowdown max(t). Replacement-state storage is reported separately (it is not
part of the CACTI energy model).

  python3 step2_gem5_model/scripts/summarize_sweep.py --sweep step2_gem5_model/results_sweep/gem5
"""

import argparse
import csv
import glob
import math
import os
import sys

FIELDS = [
    "benchmark", "l2_active_ways", "soc_cycles", "total_insts", "agg_ipc",
    "l2_accesses", "l2_hits", "l2_misses", "l2_miss_rate_pct",
    "l2_dirty_writebacks", "l2_leak_power_mw", "l2_dyn_energy_nj",
    "l2_leak_energy_nj", "dram_energy_nj", "total_energy_nj", "checksum",
    "roi_start_cycle", "roi_cycles", "roi_insts", "roi_l2_accesses",
    "roi_l2_misses",
]
POLICIES = ["round_robin", "fifo", "lru", "tree_plru", "nru", "srrip",
            "brrip", "drrip", "random"]
PRETTY = {"round_robin": "RR", "fifo": "FIFO", "lru": "LRU",
          "tree_plru": "Tree-PLRU", "nru": "NRU", "srrip": "SRRIP",
          "brrip": "BRRIP", "drrip": "DRRIP", "random": "Random"}
BASE = (16, "round_robin", "fifo")


def state_bits(policy, ways):
    lw = int(math.log2(ways))
    return {"round_robin": lw, "fifo": lw, "lru": ways * lw,
            "tree_plru": ways - 1, "nru": ways, "srrip": 2 * ways,
            "brrip": 2 * ways, "drrip": 2 * ways, "random": 0}[policy]


def repl_kib(l1, l2, cores=4):
    """Replacement-state storage: 4x(L1I 64x4 + L1D 64x8) + L2 512x16
    (+ a 10-bit PSEL per cache for DRRIP)."""
    psel = lambda p: 10 if p == "drrip" else 0
    bits = cores * (64 * state_bits(l1, 4) + 64 * state_bits(l1, 8) + 2 * psel(l1)) \
        + 512 * state_bits(l2, 16) + psel(l2)
    return bits / 8 / 1024


def gmean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs))


def load(sweep):
    rows = []
    for path in glob.glob(os.path.join(sweep, "w*", "*__*", "*.log")):
        cfg = os.path.basename(os.path.dirname(path))
        wdir = os.path.basename(os.path.dirname(os.path.dirname(path)))
        l1, l2 = cfg.split("__")
        ways = int(wdir[1:])
        line = None
        with open(path, errors="ignore") as f:
            for ln in f:
                if ln.startswith("CSV_LINE,"):
                    line = ln.strip().split(",")[1:]
        if not line:
            print(f"[WARN] no CSV_LINE in {path}", file=sys.stderr)
            continue
        r = dict(zip(FIELDS, line))
        bm = os.path.basename(r["benchmark"])
        r["benchmark"] = bm[:-4] if bm.endswith(".elf") else bm
        for k in FIELDS[1:]:
            if k != "checksum":
                r[k] = float(r[k])
        r["ways"], r["l1"], r["l2"] = ways, l1, l2
        rows.append(r)
    return rows


def pareto(points):
    """points: list of (t, e, key); minimize both."""
    front = []
    for t, e, k in sorted(points):
        if not front or e < front[-1][1] - 1e-12:
            front.append((t, e, k))
    return front


def fmt_cfg(c):
    return f"{c[0]} ways, L1 {PRETTY[c[1]]}, L2 {PRETTY[c[2]]}"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sweep", required=True)
    ap.add_argument("--gm-slowdown", type=float, default=1.0,
                    help="max geomean slowdown in %% for the constrained pick")
    ap.add_argument("--worst-slowdown", type=float, default=5.0,
                    help="max per-benchmark slowdown in %% for the constrained pick")
    a = ap.parse_args()

    rows = load(a.sweep)
    if not rows:
        sys.exit(f"[ERROR] no results under {a.sweep}")
    base = {r["benchmark"]: r for r in rows
            if (r["ways"], r["l1"], r["l2"]) == BASE}
    if not base:
        sys.exit("[ERROR] baseline (16 ways, L1 round_robin, L2 fifo) missing")
    benches = sorted(base)

    by_cfg = {}
    for r in rows:
        b = base.get(r["benchmark"])
        if b is None:
            continue
        r["t"] = r["soc_cycles"] / b["soc_cycles"]
        r["e"] = r["total_energy_nj"] / b["total_energy_nj"]
        r["edp"] = r["t"] * r["e"]
        r["roi_t"] = r["roi_cycles"] / b["roi_cycles"] if b["roi_cycles"] else 1.0
        r["checksum_ok"] = r["checksum"] == b["checksum"]
        by_cfg.setdefault((r["ways"], r["l1"], r["l2"]), {})[r["benchmark"]] = r

    summ = []
    for cfg, rs in by_cfg.items():
        if set(rs) != set(benches):
            print(f"[WARN] {fmt_cfg(cfg)}: {len(rs)}/{len(benches)} benchmarks, skipped",
                  file=sys.stderr)
            continue
        v = [rs[b] for b in benches]
        summ.append({
            "ways": cfg[0], "l1": cfg[1], "l2": cfg[2],
            "gm_time": gmean([x["t"] for x in v]),
            "gm_roi_time": gmean([x["roi_t"] for x in v]),
            "gm_energy": gmean([x["e"] for x in v]),
            "gm_edp": gmean([x["edp"] for x in v]),
            "worst_time": max(x["t"] for x in v),
            "worst_bench": max(v, key=lambda x: x["t"])["benchmark"],
            "mean_l2_miss_rate_pct": sum(x["l2_miss_rate_pct"] for x in v) / len(v),
            "total_l2_writebacks": sum(x["l2_dirty_writebacks"] for x in v),
            "leak_power_mw": v[0]["l2_leak_power_mw"],
            "repl_state_kib": repl_kib(cfg[1], cfg[2]),
            "checksums_ok": all(x["checksum_ok"] for x in v),
        })
    summ.sort(key=lambda s: s["gm_edp"])
    key = lambda s: (s["ways"], s["l1"], s["l2"])
    S = {key(s): s for s in summ}
    if BASE not in S:
        sys.exit("[ERROR] baseline incomplete")

    # --- CSV outputs
    allp = os.path.join(a.sweep, "sweep_all.csv")
    with open(allp, "w", newline="") as f:
        cols = ["ways", "l1", "l2", "benchmark", "soc_cycles", "roi_cycles",
                "total_insts", "l2_accesses", "l2_misses", "l2_miss_rate_pct",
                "l2_dirty_writebacks", "l2_dyn_energy_nj", "l2_leak_energy_nj",
                "dram_energy_nj", "total_energy_nj", "t", "roi_t", "e", "edp",
                "checksum_ok"]
        w = csv.DictWriter(f, fieldnames=cols, extrasaction="ignore")
        w.writeheader()
        for cfg in sorted(by_cfg):
            for b in benches:
                if b in by_cfg[cfg]:
                    w.writerow(by_cfg[cfg][b])
    sump = os.path.join(a.sweep, "sweep_summary.csv")
    with open(sump, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(summ[0].keys()))
        w.writeheader()
        w.writerows(summ)

    pct = lambda x: f"{(x - 1) * 100:+.2f}%"

    def row(s):
        return (f"| {s['ways']} | {PRETTY[s['l1']]} | {PRETTY[s['l2']]} | "
                f"{pct(s['gm_time'])} | {pct(s['worst_time'])} ({s['worst_bench']}) | "
                f"{pct(s['gm_energy'])} | **{pct(s['gm_edp'])}** | "
                f"{s['mean_l2_miss_rate_pct']:.2f}% | {s['repl_state_kib']:.2f} |")

    hdr = ("| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | "
           "Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |\n"
           "|---:|---|---|---:|---:|---:|---:|---:|---:|")

    gm_lim = 1 + a.gm_slowdown / 100
    wc_lim = 1 + a.worst_slowdown / 100
    feas = [s for s in summ if s["gm_time"] <= gm_lim and s["worst_time"] <= wc_lim]
    rtl_pol = [s for s in summ if s["l1"] == "round_robin" and s["l2"] == "fifo"]
    feas_rtl = [s for s in rtl_pol if s["gm_time"] <= gm_lim and s["worst_time"] <= wc_lim]

    md = [f"# Step-2 sweep: static L2 ways x replacement ({os.path.basename(os.path.normpath(a.sweep))})", "",
          f"{len(summ)} configurations x {len(benches)} benchmarks. All numbers are "
          "geometric means over the benchmarks, relative to the RTL baseline "
          "(16 ways, L1 round-robin, L2 FIFO). EDP = E_total x soc_cycles "
          "(E_total = L2 dynamic + L2 leakage + DRAM, CACTI 7.0 constants of step1).", ""]
    if not all(s["checksums_ok"] for s in summ):
        bad = [fmt_cfg(key(s)) for s in summ if not s["checksums_ok"]]
        md += [f"**Warning:** checksum differs from the baseline in: {', '.join(bad)}", ""]

    md += ["## Optimum", ""]
    best = summ[0]
    md += [f"- Lowest EDP overall: **{fmt_cfg(key(best))}** "
           f"(Δ EDP {pct(best['gm_edp'])}, Δ time {pct(best['gm_time'])}, "
           f"worst {pct(best['worst_time'])} on {best['worst_bench']})."]
    if feas:
        fb = feas[0]
        md += [f"- Lowest EDP with Δ time ≤ {a.gm_slowdown:g}% (geomean) and ≤ "
               f"{a.worst_slowdown:g}% (every benchmark): **{fmt_cfg(key(fb))}** "
               f"(Δ EDP {pct(fb['gm_edp'])}, Δ energy {pct(fb['gm_energy'])}, "
               f"Δ time {pct(fb['gm_time'])})."]
    if feas_rtl:
        fr = feas_rtl[0]
        md += [f"- Same constraint, keeping the RTL policies (L1 RR, L2 FIFO): "
               f"**{fr['ways']} ways** (Δ EDP {pct(fr['gm_edp'])}, Δ time {pct(fr['gm_time'])})."]
    md += [""]

    # constraint ladder: (geomean slowdown %, worst-case slowdown %)
    md += ["## Best EDP under a slowdown budget", "",
           "| budget (geomean / worst) | any replacement | Δ time | Δ EDP | RTL policies (RR/FIFO) | Δ time | Δ EDP |",
           "|---|---|---:|---:|---|---:|---:|"]
    for g, wc in [(1, 5), (2, 10), (5, 25), (10, 50), (None, None)]:
        ok = (lambda s: True) if g is None else \
            (lambda s, g=g, wc=wc: s["gm_time"] <= 1 + g / 100 and s["worst_time"] <= 1 + wc / 100)
        a_ = [s for s in summ if ok(s)]
        r_ = [s for s in rtl_pol if ok(s)]
        lab = "none" if g is None else f"{g}% / {wc}%"
        ca = f"{fmt_cfg(key(a_[0]))} | {pct(a_[0]['gm_time'])} | {pct(a_[0]['gm_edp'])}" if a_ else "- | - | -"
        cr = f"{r_[0]['ways']} ways | {pct(r_[0]['gm_time'])} | {pct(r_[0]['gm_edp'])}" if r_ else "- | - | -"
        md.append(f"| {lab} | {ca} | {cr} |")
    md += [""]

    # per-benchmark choice (what a per-application / dynamic controller could reach)
    def oracle(pred, lim=1.05):
        """None if some benchmark has no configuration within the limit."""
        picks = {}
        for b in benches:
            cand = [rs[b] for cfg, rs in by_cfg.items()
                    if b in rs and pred(cfg) and rs[b]["t"] <= lim]
            if not cand:
                return None
            picks[b] = min(cand, key=lambda r: r["edp"])
        v = list(picks.values())
        return gmean([x["t"] for x in v]), gmean([x["e"] for x in v]), gmean([x["edp"] for x in v])
    pair_orc = {pr: oracle(lambda c, pr=pr: (c[1], c[2]) == pr)
                for pr in {(s["l1"], s["l2"]) for s in summ}}
    best_pair = min((pr for pr, o in pair_orc.items() if o), key=lambda pr: pair_orc[pr][2])
    md += ["## Per-benchmark way choice (upper bound for a per-application / dynamic controller)", "",
           "Each benchmark takes its own lowest-EDP configuration with Δ time ≤ 5% for that benchmark; "
           "geometric mean over the benchmarks. A dynamic controller (step 3) can also change ways inside a run, "
           "which this static oracle does not capture.", "",
           "| choice per benchmark | Δ time | Δ energy | Δ EDP |", "|---|---:|---:|---:|"]
    for lab, pred in [("ways only, RTL policies (RR/FIFO)", lambda c: c[1:] == ("round_robin", "fifo")),
                      (f"ways only, L1 {PRETTY[best_pair[0]]} / L2 {PRETTY[best_pair[1]]} (best fixed pair)",
                       lambda c: c[1:] == best_pair),
                      ("ways + replacement", lambda c: True)]:
        t_, e_, d_ = oracle(pred)
        md.append(f"| {lab} | {pct(t_)} | {pct(e_)} | **{pct(d_)}** |")
    md += [""]

    md += ["## Top 15 by EDP (no constraint)", "", hdr] + [row(s) for s in summ[:15]] + [""]
    if feas:
        md += [f"## Top 10 with Δ time ≤ {a.gm_slowdown:g}% geomean and ≤ {a.worst_slowdown:g}% worst case", "", hdr]
        md += [row(s) for s in feas[:10]] + [""]

    md += ["## Best replacement pair per L2 way count", "", hdr]
    for wv in sorted({s["ways"] for s in summ}, reverse=True):
        cand = [s for s in summ if s["ways"] == wv]
        md.append(row(min(cand, key=lambda s: s["gm_edp"])))
        rtl = S.get((wv, "round_robin", "fifo"))
        if rtl:
            md.append(row(rtl).replace("| RR | FIFO |", "| RR (RTL) | FIFO (RTL) |"))
    md += [""]

    for wv in sorted({s["ways"] for s in summ}, reverse=True):
        l2t = [S[(wv, "round_robin", p)] for p in POLICIES if (wv, "round_robin", p) in S]
        if len(l2t) > 1:
            md += [f"## L2 replacement at {wv} ways (L1 = RR as in the RTL)", "", hdr]
            md += [row(s) for s in sorted(l2t, key=lambda s: s["gm_edp"])] + [""]
    l1t = [S[(16, p, "fifo")] for p in POLICIES if (16, p, "fifo") in S]
    if len(l1t) > 1:
        md += ["## L1 replacement at 16 ways (L2 = FIFO as in the RTL)", "", hdr]
        md += [row(s) for s in sorted(l1t, key=lambda s: s["gm_edp"])] + [""]

    md += ["## Per-benchmark oracle (lowest EDP with Δ time ≤ 5% for that benchmark)", "",
           "| Benchmark | best configuration | Δ time | Δ energy | Δ EDP |",
           "|---|---|---:|---:|---:|"]
    for b in benches:
        cand = [rs[b] for cfg, rs in by_cfg.items() if b in rs and rs[b]["t"] <= 1.05]
        o = min(cand, key=lambda r: r["edp"])
        md.append(f"| {b} | {fmt_cfg((o['ways'], o['l1'], o['l2']))} | {pct(o['t'])} | "
                  f"{pct(o['e'])} | {pct(o['edp'])} |")
    md += [""]

    front = pareto([(s["gm_time"], s["gm_energy"], key(s)) for s in summ])
    md += ["## Pareto front (geomean time vs geomean energy)", "",
           "| configuration | Δ time | Δ energy | Δ EDP |", "|---|---:|---:|---:|"]
    for t, e, k in front:
        md.append(f"| {fmt_cfg(k)} | {pct(t)} | {pct(e)} | {pct(S[k]['gm_edp'])} |")
    md += ["", "Replacement-state storage (KiB) = 4 x (L1I 64 sets x 4 ways + L1D 64 x 8) + "
           "L2 512 x 16, bits per set: RR/FIFO log2(W), LRU W·log2(W), Tree-PLRU W-1, "
           "NRU W, SRRIP/BRRIP/DRRIP 2W (+10-bit PSEL per cache for DRRIP), Random 0. "
           "It is not included in the energy.", ""]

    repp = os.path.join(a.sweep, "sweep_report.md")
    with open(repp, "w") as f:
        f.write("\n".join(md) + "\n")

    try:
        import matplotlib
        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
        fig, ax = plt.subplots(figsize=(8, 5.5))
        ways_vals = sorted({s["ways"] for s in summ}, reverse=True)
        cmap = plt.get_cmap("viridis", len(ways_vals))
        for i, wv in enumerate(ways_vals):
            pts = [s for s in summ if s["ways"] == wv]
            ax.scatter([(s["gm_time"] - 1) * 100 for s in pts],
                       [(s["gm_energy"] - 1) * 100 for s in pts],
                       s=14, color=cmap(i), alpha=0.7, label=f"{wv} ways")
        ax.plot([(t - 1) * 100 for t, e, k in front], [(e - 1) * 100 for t, e, k in front],
                "k--", lw=1, label="Pareto front")
        rtl_pts = sorted(rtl_pol, key=lambda s: -s["ways"])
        ax.scatter([(s["gm_time"] - 1) * 100 for s in rtl_pts],
                   [(s["gm_energy"] - 1) * 100 for s in rtl_pts],
                   marker="x", s=50, color="black", zorder=4,
                   label="RTL policies (L1 RR, L2 FIFO)")
        for s_ in rtl_pts:
            ax.annotate(f"{s_['ways']}w", ((s_["gm_time"] - 1) * 100, (s_["gm_energy"] - 1) * 100),
                        textcoords="offset points", xytext=(6, 4), fontsize=8)
        ax.scatter([0], [0], marker="*", s=180, color="red", zorder=5,
                   label="RTL baseline (16w, RR/FIFO)")
        ax.set_xlabel("Δ run time vs RTL baseline (%, geomean)")
        ax.set_ylabel("Δ L2+DRAM energy vs RTL baseline (%, geomean)")
        ax.set_title("Static L2 ways x L1/L2 replacement")
        ax.grid(alpha=0.3)
        ax.legend(fontsize=8)
        fig.tight_layout()
        fig.savefig(os.path.join(a.sweep, "sweep_pareto.png"), dpi=150)
    except Exception as exc:  # plotting is optional
        print(f"[INFO] no plot ({exc})", file=sys.stderr)

    print("\n".join(md[:12]))
    print(f"\n[DONE] {repp}\n[DONE] {sump}\n[DONE] {allp}")


if __name__ == "__main__":
    main()
