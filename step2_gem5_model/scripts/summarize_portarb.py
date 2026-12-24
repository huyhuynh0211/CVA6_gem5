#!/usr/bin/env python3
"""
Summary of the L2 internal port arbiter sweep (docs/plan_l2_port_arbiter.md, E2).

  python3 step2_gem5_model/scripts/summarize_portarb.py \
      --dir-noclear step2_gem5_model/results_portarb_noclear/gem5 \
      --out step2_gem5_model/results_portarb_noclear

Reads WS_CSV_LINE of <dir>/<run>/<bm>.log (24 step-3 fields + flush_active_cycles,
flush_port_cycles, demand_blocked_cycles) and writes <out>/portarb_summary.md and
<out>/portarb_summary.csv.

References: RTL baseline = static_w16_rr_fifo (L1 RR, L2 FIFO, 16 ways), DRRIP-16 =
static_w16 (final replacement, no way shutdown). EDP = E(L2+DRAM) x SoC cycles.
Geomeans over the 12 benchmarks; ways and savings are arithmetic means.
"""

import argparse
import csv
import glob
import math
import os

FIELDS = ["avg_active_ways", "soc_cycles", "total_insts", "agg_ipc", "l2_accesses",
          "l2_hits", "l2_misses", "l2_miss_rate_pct", "normal_wb", "shutdown_flushes",
          "ws_epochs", "ws_shutdowns", "ws_wakeups", "l2_leak_mw", "l2_dyn_nj",
          "l2_leak_nj", "dram_nj", "total_l2_dram_nj", "checksum", "roi_start_cycle",
          "roi_cycles", "roi_insts", "roi_l2_accesses", "roi_l2_misses"]
EXTRA = ["flush_active_cycles", "flush_port_cycles", "demand_blocked_cycles"]

BASE, DRRIP16, REF = "static_w16_rr_fifo", "static_w16", "atd_stream2"
NOMINAL = "pa_f1_w4_k16"
RUNS = [
    (REF, "0 / 16 / 0 / 16", "tham chiếu (flush song song)"),
    ("pa_f16_w0_k16", "1 / 16 / 0 / 16", "chỉ thêm phân xử cổng"),
    ("pa_f1_w0_k16", "1 / 1 / 0 / 16", "quét 1 set mỗi slot"),
    (NOMINAL, "1 / 1 / 4 / 16", "**danh nghĩa**"),
    ("pa_f1_w8_k16", "1 / 1 / 8 / 16", "cổng data hẹp hơn"),
    ("pa_f1_w4_k0", "1 / 1 / 4 / 0", "flush luôn ưu tiên"),
    ("pa_f1_w4_k64", "1 / 1 / 4 / 64", "demand ưu tiên mạnh hơn"),
]
VARIANTS = [("build", "Có khởi động (`build/`)"), ("noclear", "Không khởi động (`build_noclear/`)")]


def gmean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs)) if xs else float("nan")


def pct(x):
    return f"{100 * x:+.2f}%"


def load(directory):
    data = {}
    for path in glob.glob(os.path.join(directory, "*", "*.log")):
        run = os.path.basename(os.path.dirname(path))
        with open(path, errors="ignore") as f:
            for ln in f:
                if not ln.startswith("WS_CSV_LINE,"):
                    continue
                v = ln.strip().split(",")[1:]
                bm = os.path.basename(v[0])
                bm = bm[:-4] if bm.endswith(".elf") else bm
                r = dict(zip(FIELDS + EXTRA, v[1:]))
                for k in FIELDS + EXTRA:
                    if k != "checksum":
                        r[k] = float(r.get(k, 0) or 0)
                data.setdefault(run, {})[bm] = r
    return data


def derive(d, run, bm):
    r, b, a = d[run][bm], d[BASE][bm], d[DRRIP16][bm]
    out = {"ways": r["avg_active_ways"],
           "leak_saving": 1 - r["l2_leak_mw"] / b["l2_leak_mw"]}
    for tag, ref in (("base", b), ("drrip16", a)):
        e = r["total_l2_dram_nj"] / ref["total_l2_dram_nj"]
        t = r["soc_cycles"] / ref["soc_cycles"]
        out[f"edp_{tag}"] = e * t
        out[f"roi_t_{tag}"] = r["roi_cycles"] / ref["roi_cycles"]
    return out


def run_rows(d, benches):
    rows = []
    for run, params, label in RUNS:
        if run not in d or any(bm not in d[run] for bm in benches):
            continue
        per = {bm: derive(d, run, bm) for bm in benches}
        raw = d[run]
        shut = sum(raw[bm]["ws_shutdowns"] for bm in benches)
        act = sum(raw[bm]["flush_active_cycles"] for bm in benches)
        port = sum(raw[bm]["flush_port_cycles"] for bm in benches)
        blk = sum(raw[bm]["demand_blocked_cycles"] for bm in benches)
        soc = sum(raw[bm]["soc_cycles"] for bm in benches)
        worst = {tag: max(benches, key=lambda bm: per[bm][f"roi_t_{tag}"]) for tag in ("base", "drrip16")}
        rows.append({
            "run": run, "params": params, "label": label,
            "edp_base_geo": gmean([p["edp_base"] for p in per.values()]),
            "edp_base_max": max(p["edp_base"] for p in per.values()),
            "edp_drrip16_geo": gmean([p["edp_drrip16"] for p in per.values()]),
            "edp_drrip16_max": max(p["edp_drrip16"] for p in per.values()),
            "roi_t_base_geo": gmean([p["roi_t_base"] for p in per.values()]),
            "roi_t_base_max": per[worst["base"]]["roi_t_base"], "roi_t_base_worst_bm": worst["base"],
            "roi_t_drrip16_geo": gmean([p["roi_t_drrip16"] for p in per.values()]),
            "roi_t_drrip16_max": per[worst["drrip16"]]["roi_t_drrip16"],
            "roi_t_drrip16_worst_bm": worst["drrip16"],
            "ways": sum(p["ways"] for p in per.values()) / len(per),
            "leak_saving": sum(p["leak_saving"] for p in per.values()) / len(per),
            "shutdowns": shut, "flush_active": act, "flush_port": port, "blocked": blk,
            "flush_per_way": act / shut if shut else 0.0,
            "blocked_share": blk / soc if soc else 0.0,
            "per": per,
        })
    return rows


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dir", help="gem5 results, ELF build/ with the start-up stage (<dir>/<run>/<bm>.log)")
    ap.add_argument("--dir-noclear", help="gem5 results, ELF build_noclear/")
    ap.add_argument("--out", required=True)
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)

    dirs = {"build": a.dir, "noclear": a.dir_noclear}
    md = ["# L2 internal port arbiter: chi phí flush khi tranh chấp cổng", "",
          "- Cấu hình: DRRIP (L1 + L2), `atd_dirty_aware`, stream 2; gem5 (`cva6_4core_rtl_baseline.py`).",
          "- Tham số: `PORT_ARB / FLUSH_SETS / FLUSH_WB_CYCLES / FLUSH_STARVE_K`.",
          "- Mốc: RTL baseline = `static_w16_rr_fifo`; DRRIP-16 = `static_w16`. "
          "EDP = E(L2+DRAM) × SoC cycles. Δ: geomean 12 benchmark; ways, leakage saving: trung bình cộng.",
          "- Flush/way = Σ `flush_active_cycles` / Σ `ws_shutdowns`. "
          "Demand bị chặn: Σ `demand_blocked_cycles`, tỉ lệ trên Σ SoC cycles "
          "(counter đếm cả run, nên chia cho SoC cycles chứ không phải ROI cycles).", ""]
    csv_rows = []
    for v, vlab in VARIANTS:
        if not dirs[v]:
            continue
        d = load(dirs[v])
        for need in (BASE, DRRIP16):
            if need not in d:
                raise SystemExit(f"missing run {need} in {dirs[v]}")
        benches = sorted(d[BASE])
        rows = run_rows(d, benches)
        md += [f"## {vlab}", "",
               "| Run | Tham số | Ý nghĩa | Δ EDP vs baseline (geo / xấu nhất) | Δ EDP vs DRRIP-16 (geo / xấu nhất) | "
               "Δ ROI time vs baseline (geo / xấu nhất) | Δ ROI time vs DRRIP-16 (geo / xấu nhất) | Avg ways | "
               "Leakage saving | Shutdowns | Flush/way (cycles) | Demand bị chặn |",
               "|---|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
        for r in rows:
            md.append(
                f"| `{r['run']}` | {r['params']} | {r['label']} | "
                f"{pct(r['edp_base_geo'] - 1)} / {pct(r['edp_base_max'] - 1)} | "
                f"{pct(r['edp_drrip16_geo'] - 1)} / {pct(r['edp_drrip16_max'] - 1)} | "
                f"{pct(r['roi_t_base_geo'] - 1)} / {pct(r['roi_t_base_max'] - 1)} ({r['roi_t_base_worst_bm'][:4]}) | "
                f"{pct(r['roi_t_drrip16_geo'] - 1)} / {pct(r['roi_t_drrip16_max'] - 1)} "
                f"({r['roi_t_drrip16_worst_bm'][:4]}) | "
                f"{r['ways']:.2f} | {100 * r['leak_saving']:.1f}% | {int(r['shutdowns'])} | "
                f"{r['flush_per_way']:.0f} | {int(r['blocked']):,} ({100 * r['blocked_share']:.4f}%) |")
            csv_rows.append([v] + [r[k] for k in (
                "run", "params", "edp_base_geo", "edp_base_max", "edp_drrip16_geo", "edp_drrip16_max",
                "roi_t_base_geo", "roi_t_base_max", "roi_t_base_worst_bm", "roi_t_drrip16_geo",
                "roi_t_drrip16_max", "roi_t_drrip16_worst_bm", "ways", "leak_saving", "shutdowns",
                "flush_active", "flush_port", "blocked", "flush_per_way", "blocked_share")])
        md.append("")

        if REF in d and NOMINAL in d:
            md += [f"### {vlab}: danh nghĩa (`{NOMINAL}`) so với tham chiếu (`{REF}`), theo benchmark", "",
                   "| Benchmark | Avg ways (ref → nom) | Shutdowns | Flush/way (cycles) | Demand bị chặn | "
                   "Δ ROI time vs DRRIP-16 | Δ EDP vs DRRIP-16 | Δ EDP vs baseline |",
                   "|---|---:|---:|---:|---:|---:|---:|---:|"]
            for bm in benches:
                if bm not in d[REF] or bm not in d[NOMINAL]:
                    continue
                pr, pn = derive(d, REF, bm), derive(d, NOMINAL, bm)
                rr, rn = d[REF][bm], d[NOMINAL][bm]
                fr = rr["flush_active_cycles"] / rr["ws_shutdowns"] if rr["ws_shutdowns"] else 0
                fn = rn["flush_active_cycles"] / rn["ws_shutdowns"] if rn["ws_shutdowns"] else 0
                md.append(
                    f"| {bm} | {pr['ways']:.2f} → {pn['ways']:.2f} | "
                    f"{int(rr['ws_shutdowns'])} → {int(rn['ws_shutdowns'])} | {fr:.0f} → {fn:.0f} | "
                    f"{int(rn['demand_blocked_cycles'])} | "
                    f"{pct(pr['roi_t_drrip16'] - 1)} → {pct(pn['roi_t_drrip16'] - 1)} | "
                    f"{pct(pr['edp_drrip16'] - 1)} → {pct(pn['edp_drrip16'] - 1)} | "
                    f"{pct(pr['edp_base'] - 1)} → {pct(pn['edp_base'] - 1)} |")
            md.append("")

    with open(os.path.join(a.out, "portarb_summary.md"), "w") as f:
        f.write("\n".join(md) + "\n")
    with open(os.path.join(a.out, "portarb_summary.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["variant", "run", "params", "edp_base_geo", "edp_base_max", "edp_drrip16_geo",
                    "edp_drrip16_max", "roi_t_base_geo", "roi_t_base_max", "roi_t_base_worst_bm",
                    "roi_t_drrip16_geo", "roi_t_drrip16_max", "roi_t_drrip16_worst_bm", "avg_ways",
                    "leak_saving", "ws_shutdowns", "flush_active_cycles", "flush_port_cycles",
                    "demand_blocked_cycles", "flush_cycles_per_way", "demand_blocked_share"])
        w.writerows(csv_rows)
    print("\n".join(md))
    print(f"\n[summarize_portarb] wrote {a.out}/portarb_summary.md and portarb_summary.csv")


if __name__ == "__main__":
    main()
