#!/usr/bin/env python3
"""
Summarize the dynamic way-shutdown runs of the RTL-faithful model.

Input : <dir>/<run>/<bm>.log with a WS_CSV_LINE (step-3 sim_main_ws.cpp order)
        runs: static_w16 (reference), static_w<k>, atd_dirty_aware,
              selective_ways, way_util, atd_edp, oracle_p<p>_m<m>,
              static_w16_rr_fifo (RTL policies), validation_atd_rr_fifo
Output: <dir>/ws_all.csv, ws_summary.csv, ws_report.md,
        ws_policies.png, ws_trace_bm12.png (if matplotlib is available)

Every number is relative to static_w16 (same replacement, 16 ways, step-3
energy accounting): t = soc_cycles ratio, e = L2+DRAM energy ratio,
EDP = e * t; geometric mean over the benchmarks.
  static oracle : best static_w<k> per benchmark with t <= 1 + budget
  epoch oracle  : best oracle_p*_m* per benchmark with t <= 1 + budget
With --step3 the validation runs (atd_dirty_aware, L1 RR, L2 FIFO) are
compared field by field with step3_cva6_rtl/results/step3_rtl_summary.csv.

  python3 step2_gem5_model/scripts/summarize_ws.py --dir step2_gem5_model/results_ws/gem5 \
      --step3 step3_cva6_rtl/results/step3_rtl_summary.csv
"""

import argparse
import csv
import glob
import math
import os
import re
import sys

F = ["avg_active_ways", "soc_cycles", "total_insts", "agg_ipc", "l2_accesses",
     "l2_hits", "l2_misses", "l2_miss_rate_pct", "normal_wb", "shutdown_flushes",
     "ws_epochs", "ws_shutdowns", "ws_wakeups", "l2_leak_mw", "l2_dyn_nj",
     "l2_leak_nj", "dram_nj", "total_l2_dram_nj", "checksum", "roi_start_cycle",
     "roi_cycles", "roi_insts", "roi_l2_accesses", "roi_l2_misses"]
POLICIES = [("atd_dirty_aware", "atd_dirty_aware (step-3 RTL)"),
            ("atd_edp", "atd_edp (ATD + EDP model)"),
            ("selective_ways", "selective_ways"),
            ("way_util", "way_util")]
REF = "static_w16"


def gmean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs))


def load(d):
    runs = {}
    for path in glob.glob(os.path.join(d, "*", "*.log")):
        run = os.path.basename(os.path.dirname(path))
        bm = os.path.basename(path)[:-4]
        rec, trace = None, None
        with open(path, errors="ignore") as f:
            for ln in f:
                if ln.startswith("WS_CSV_LINE,"):
                    v = ln.strip().split(",")[2:]
                    rec = dict(zip(F, v))
                elif ln.startswith("WS_TRACE"):
                    trace = [tuple(map(int, x.split(":")))
                             for x in ln.strip().split(",")[1:] if ":" in x]
        if rec is None:
            print(f"[WARN] no WS_CSV_LINE in {path}", file=sys.stderr)
            continue
        for k in F:
            if k != "checksum":
                rec[k] = float(rec[k])
        rec["trace"] = trace
        runs.setdefault(run, {})[bm] = rec
    return runs


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", required=True)
    ap.add_argument("--step3", default=None)
    ap.add_argument("--budget", type=float, default=1.0,
                    help="slowdown allowed per benchmark for the oracles, %%")
    a = ap.parse_args()
    runs = load(a.dir)
    if REF not in runs:
        sys.exit(f"[ERROR] {a.dir}/{REF} missing")
    ref = runs[REF]
    benches = sorted(ref)
    lim = 1 + a.budget / 100
    pct = lambda x: f"{(x - 1) * 100:+.2f}%"

    def rel(run, b):
        r, b0 = runs[run][b], ref[b]
        t = r["soc_cycles"] / b0["soc_cycles"]
        e = r["total_l2_dram_nj"] / b0["total_l2_dram_nj"]
        return {"t": t, "e": e, "edp": t * e,
                "roi_t": r["roi_cycles"] / b0["roi_cycles"] if b0["roi_cycles"] else 1.0,
                "ways": r["avg_active_ways"], "flush": r["shutdown_flushes"],
                "trans": r["ws_shutdowns"] + r["ws_wakeups"],
                "miss": r["l2_miss_rate_pct"],
                "ok": r["checksum"] == b0["checksum"]}

    rows = []
    for run in sorted(runs):
        for b in benches:
            if b in runs[run]:
                x = rel(run, b)
                rows.append({"run": run, "benchmark": b, **runs[run][b],
                             **{k: x[k] for k in ("t", "e", "edp", "roi_t")},
                             "checksum_ok": x["ok"]})
    with open(os.path.join(a.dir, "ws_all.csv"), "w", newline="") as f:
        cols = ["run", "benchmark"] + F + ["t", "e", "edp", "roi_t", "checksum_ok"]
        w = csv.DictWriter(f, fieldnames=cols, extrasaction="ignore")
        w.writeheader()
        w.writerows(rows)

    def summary(name, picks):
        v = list(picks.values())
        return {"policy": name,
                "gm_time": gmean([x["t"] for x in v]),
                "gm_roi_time": gmean([x["roi_t"] for x in v]),
                "gm_energy": gmean([x["e"] for x in v]),
                "gm_edp": gmean([x["edp"] for x in v]),
                "worst_time": max(x["t"] for x in v),
                "worst_bench": max(picks, key=lambda b: picks[b]["t"]),
                "within_budget": sum(x["t"] <= lim for x in v),
                "mean_ways": sum(x["ways"] for x in v) / len(v),
                "flush_wb": sum(x["flush"] for x in v),
                "transitions": sum(x["trans"] for x in v),
                "checksums_ok": all(x["ok"] for x in v)}

    known = {r for r, _ in POLICIES} | {"profile", "static_w16_rr_fifo"}
    extra = [(r, r) for r in sorted(runs)
             if r not in known and not re.fullmatch(r"static_w\d+|oracle_p\d+_m\d+", r)
             and not r.startswith("validation")]
    summ, per_bm = [], {}
    for run, label in POLICIES + extra:
        if run in runs and set(runs[run]) >= set(benches):
            per_bm[label] = {b: rel(run, b) for b in benches}
            summ.append(summary(label, per_bm[label]))

    def oracle(pattern, label):
        cand = [r for r in runs if re.fullmatch(pattern, r)]
        if not cand:
            return None
        picks, chosen = {}, {}
        for b in benches:
            opts = [(rel(r, b), r) for r in cand if b in runs[r]]
            ok = [o for o in opts if o[0]["t"] <= lim]
            best = min(ok, key=lambda o: o[0]["edp"]) if ok else \
                min(opts, key=lambda o: o[0]["t"])
            picks[b], chosen[b] = best
        per_bm[label] = picks
        summ.append(summary(label, picks))
        return chosen

    st_chosen = oracle(r"static_w\d+", "static oracle (best k per benchmark)")
    ep_chosen = oracle(r"oracle_p\d+_m\d+", "epoch oracle (clairvoyant schedule)")
    summ.sort(key=lambda s: s["gm_edp"])
    with open(os.path.join(a.dir, "ws_summary.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(summ[0].keys()))
        w.writeheader()
        w.writerows(summ)

    md = ["# Dynamic L2 way shutdown (" + os.path.basename(os.path.normpath(a.dir)) + ")", "",
          f"{len(benches)} benchmarks. Reference = `{REF}` (all 16 ways, same replacement "
          "policy, step-3 energy accounting: L2 dynamic + leakage of the powered ways "
          "+ 4% of the gated ones + DRAM incl. flush write-backs). Geometric means; "
          "EDP = energy x SoC cycles.", ""]
    if "static_w16_rr_fifo" in runs:
        x = [rel("static_w16_rr_fifo", b) for b in benches]
        md += [f"Reference vs the RTL replacement policies (L1 RR, L2 FIFO), both with "
               f"16 ways: Δ time {pct(1 / gmean([v['t'] for v in x]))}, Δ energy "
               f"{pct(1 / gmean([v['e'] for v in x]))}, Δ EDP "
               f"{pct(1 / gmean([v['edp'] for v in x]))}.", ""]
    hdr = ("| Policy | Δ time | worst Δ time | ≤ budget | Δ energy | Δ EDP | avg ways | "
           "flush WB | transitions |\n|---|---:|---:|---:|---:|---:|---:|---:|---:|")
    md += ["## Policies", "", hdr]
    for s in summ:
        md.append(f"| {s['policy']} | {pct(s['gm_time'])} | {pct(s['worst_time'])} "
                  f"({s['worst_bench']}) | {s['within_budget']}/{len(benches)} | "
                  f"{pct(s['gm_energy'])} | **{pct(s['gm_edp'])}** | {s['mean_ways']:.2f} | "
                  f"{int(s['flush_wb'])} | {int(s['transitions'])} |")
    md += ["", f"Budget for the oracles: Δ time ≤ {a.budget:g}% per benchmark. "
           "The epoch oracle replays, per benchmark, the best of the profiled schedules "
           "(assumed miss penalty 2/8/28 cycles x margin 0/1/2 ways) that really stays "
           "within the budget; it is an estimate of the reachable bound, not a proof.", ""]

    names = [s["policy"] for s in summ]
    md += ["## Per benchmark: Δ EDP (avg ways, Δ time)", "",
           "| Benchmark | " + " | ".join(names) + " |",
           "|---|" + "---:|" * len(names)]
    for b in benches:
        cells = []
        for n in names:
            x = per_bm[n][b]
            cells.append(f"{pct(x['edp'])} ({x['ways']:.1f}w, {pct(x['t'])})")
        md.append(f"| {b} | " + " | ".join(cells) + " |")
    md += [""]
    if st_chosen or ep_chosen:
        md += ["## Oracle choices", "", "| Benchmark | static oracle | epoch oracle |",
               "|---|---|---|"]
        for b in benches:
            md.append(f"| {b} | {st_chosen.get(b, '-') if st_chosen else '-'} | "
                      f"{ep_chosen.get(b, '-') if ep_chosen else '-'} |")
        md += [""]

    val = "validation_atd_rr_fifo"
    if a.step3 and val in runs and os.path.exists(a.step3):
        rtl = {r["benchmark"]: r for r in csv.DictReader(open(a.step3))}
        md += ["## Validation against the step-3 RTL (atd_dirty_aware, L1 RR, L2 FIFO)", "",
               "| Benchmark | fields equal | RTL ways | model ways | RTL cycles | model cycles | "
               "RTL flush WB | model flush WB |", "|---|---:|---:|---:|---:|---:|---:|---:|"]
        n_exact = 0
        for b in benches:
            m, r = runs[val].get(b), rtl.get(b)
            if not m or not r:
                continue
            eq = 0
            for k in F:
                if k == "checksum":
                    eq += int(m[k], 16) == int(r[k], 16)
                else:
                    eq += abs(m[k] - float(r[k])) < 1e-9
            n_exact += eq == len(F)
            md.append(f"| {b} | {eq}/{len(F)} | {float(r['avg_active_ways']):.2f} | "
                      f"{m['avg_active_ways']:.2f} | {int(float(r['soc_cycles'])):,} | "
                      f"{int(m['soc_cycles']):,} | {int(float(r['shutdown_flushes']))} | "
                      f"{int(m['shutdown_flushes'])} |")
        md += ["", f"**{n_exact}/{len(benches)} benchmarks identical in all {len(F)} fields.**", ""]

    # targets vs the step-1 RTL baseline (L1 RR, L2 FIFO, 16 ways always on)
    if "static_w16_rr_fifo" in runs:
        rb = runs["static_w16_rr_fifo"]
        md += ["## Targets vs the RTL baseline (RR/FIFO, 16 ways)", "",
               "IPC = aggregate 4-core IPC; leakage saving (total) = 1 - L2 leakage power / "
               "111.7 mW (incl. 18 mW always-on periphery); array saving = gated share of "
               "the power-gateable SRAM leakage (93.7 mW) = (16 - avg ways)/16 x 0.96; "
               "Δ miss = L2 miss rate change in percentage points.", "",
               "| Policy | worst Δ IPC | Δ EDP | leakage saving (total) | array saving | "
               "benchmarks > 70% (array) | mean / max Δ miss |",
               "|---|---:|---:|---:|---:|---:|---:|"]
        cand = [(lab, run) for run, lab in POLICIES + extra if run in runs]
        for lab, run in cand:
            if set(runs[run]) < set(benches):
                continue
            x = []
            for b in benches:
                r, b0 = runs[run][b], rb[b]
                w = r["avg_active_ways"]
                x.append(dict(ipc=r["agg_ipc"] / b0["agg_ipc"] - 1,
                              edp=(r["soc_cycles"] / b0["soc_cycles"]) *
                                  (r["total_l2_dram_nj"] / b0["total_l2_dram_nj"]),
                              leak=1 - r["l2_leak_mw"] / b0["l2_leak_mw"],
                              arr=(16 - w) / 16 * 0.96,
                              dm=r["l2_miss_rate_pct"] - b0["l2_miss_rate_pct"]))
            md.append(f"| {lab} | {100 * min(v['ipc'] for v in x):+.2f}% | "
                      f"{pct(gmean([v['edp'] for v in x]))} | "
                      f"{100 * sum(v['leak'] for v in x) / len(x):.1f}% | "
                      f"{100 * sum(v['arr'] for v in x) / len(x):.1f}% | "
                      f"{sum(v['arr'] > 0.70 for v in x)} | "
                      f"{sum(v['dm'] for v in x) / len(x):+.2f} / {max(v['dm'] for v in x):+.2f} pp |")
        md += [""]

    rep = os.path.join(a.dir, "ws_report.md")
    with open(rep, "w") as f:
        f.write("\n".join(md) + "\n")

    try:
        import matplotlib
        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
        colors = ["#257de0", "#f47230", "#00b894", "#f2a600", "#ee7fac", "#008a17"]
        plt.rcParams.update({"axes.edgecolor": "#999999", "axes.labelcolor": "#191919",
                             "xtick.color": "#666666", "ytick.color": "#666666"})
        # 1) geomean time vs energy per policy (legend: >4 series)
        fig, ax = plt.subplots(figsize=(7.5, 5))
        for i, n in enumerate(names):
            s = next(x for x in summ if x["policy"] == n)
            ax.scatter([(s["gm_time"] - 1) * 100], [(s["gm_energy"] - 1) * 100],
                       s=70, color=colors[i % len(colors)], zorder=3,
                       edgecolor="white", linewidth=2,
                       label=f"{n}: EDP {pct(s['gm_edp'])}")
        ax.scatter([0], [0], s=70, color="#666666", marker="s", zorder=3,
                   label="16 ways (reference)")
        ax.legend(fontsize=8, frameon=False, loc="upper right")
        ax.axvline(a.budget, color="#999999", lw=1, ls="--")
        ax.text(a.budget, ax.get_ylim()[1], f" {a.budget:g}% slowdown", fontsize=8,
                color="#666666", va="top")
        ax.set_xlabel("Δ run time vs 16 ways (%, geomean)")
        ax.set_ylabel("Δ L2 + DRAM energy vs 16 ways (%, geomean)")
        ax.set_title("Way-shutdown policies", color="#191919")
        ax.grid(alpha=0.25)
        for sp in ("top", "right"):
            ax.spines[sp].set_visible(False)
        fig.tight_layout()
        fig.savefig(os.path.join(a.dir, "ws_policies.png"), dpi=150)
        plt.close(fig)

        # 2) bm12 active ways over time (policies with a WS_TRACE)
        b12 = next((b for b in benches if b.startswith("bm12")), None)
        series = []
        for run, label in POLICIES:
            if run in runs and b12 in runs[run] and runs[run][b12]["trace"]:
                series.append((label, runs[run][b12]["trace"]))
        if ep_chosen and b12 in ep_chosen and runs[ep_chosen[b12]][b12]["trace"]:
            series.insert(0, ("epoch oracle", runs[ep_chosen[b12]][b12]["trace"]))
        if series:
            fig, ax = plt.subplots(figsize=(8, 4))
            for i, (label, tr) in enumerate(series):
                xs = [0] + [c / 1e3 for c, _ in tr]
                ys = [16] + [k for _, k in tr]
                ax.step(xs, ys, where="post", lw=2, color=colors[i % len(colors)],
                        label=label)
            ax.set_xlabel("cycle (thousands)")
            ax.set_ylabel("target ways at each epoch")
            ax.set_title(f"{b12}: ways chosen per epoch", color="#191919")
            ax.set_ylim(0, 17)
            ax.grid(alpha=0.25)
            ax.legend(fontsize=8, frameon=False, ncol=2)
            for sp in ("top", "right"):
                ax.spines[sp].set_visible(False)
            fig.tight_layout()
            fig.savefig(os.path.join(a.dir, "ws_trace_bm12.png"), dpi=150)
            plt.close(fig)
    except Exception as exc:
        print(f"[INFO] no plot ({exc})", file=sys.stderr)

    print("\n".join(md[:md.index("## Policies") + 3 + len(summ)]))
    print(f"\n[DONE] {rep}")


if __name__ == "__main__":
    main()
