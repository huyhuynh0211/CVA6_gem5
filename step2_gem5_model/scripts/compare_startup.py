#!/usr/bin/env python3
"""
So sánh kết quả way shutdown CÓ và KHÔNG CÓ pha khởi động (.bss clear của crt0).

  python3 step2_gem5_model/scripts/compare_startup.py \
      --with    step2_gem5_model/results_ws/gem5 \
      --without step2_gem5_model/results_ws_noclear/gem5 \
      --out     step2_gem5_model/results_ws_noclear

Đọc dòng WS_CSV_LINE trong <dir>/<run>/<bm>.log của gem5 và ghi
<out>/startup_compare.md + <out>/startup_compare.csv.

Hai mốc so sánh:
  - RTL baseline : static_w16_rr_fifo (L1 RR, L2 FIFO, 16 way)
  - DRRIP-16     : static_w16 (cùng replacement với cấu hình final, không way shutdown)
Δ time / Δ energy / Δ EDP là geomean 12 benchmark (EDP = E_L2+DRAM x SoC cycles);
ways, array saving, leakage saving, miss rate là trung bình cộng; chênh lệch miss rate tính bằng pp.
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

RUNS = [
    ("static_w16_rr_fifo", "RTL baseline (RR/FIFO, 16 way)"),
    ("static_w16", "DRRIP, 16 way"),
    ("validation_atd_rr_fifo", "RR/FIFO + atd, stream 4"),
    ("atd_dirty_aware", "DRRIP + atd, stream 4"),
    ("atd_stream2", "DRRIP + atd, stream 2 (final)"),
]
WS_RUNS = ["validation_atd_rr_fifo", "atd_dirty_aware", "atd_stream2"]
BASE, DRRIP16, FINAL = "static_w16_rr_fifo", "static_w16", "atd_stream2"
VARIANTS = [("with", "Có khởi động"), ("without", "Không khởi động")]


def gmean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs)) if xs else float("nan")


def load(directory):
    data = {}
    for run, _ in RUNS:
        for path in glob.glob(os.path.join(directory, run, "*.log")):
            with open(path, errors="ignore") as f:
                for ln in f:
                    if ln.startswith("WS_CSV_LINE,"):
                        v = ln.strip().split(",")[1:]
                        bm = os.path.basename(v[0])
                        bm = bm[:-4] if bm.endswith(".elf") else bm
                        r = dict(zip(FIELDS, v[1:]))
                        for k in FIELDS:
                            if k != "checksum":
                                r[k] = float(r[k])
                        data.setdefault(run, {})[bm] = r
    return data


def pct(x):
    return f"{100 * x:+.2f}%"


def derive(d, run, bm):
    """Per-benchmark metrics of `run` against both references."""
    r, b, a = d[run][bm], d[BASE][bm], d[DRRIP16][bm]
    w = r["avg_active_ways"]
    e, t = r["total_l2_dram_nj"], r["soc_cycles"]
    roi_miss = r["roi_l2_misses"] / r["roi_l2_accesses"] if r["roi_l2_accesses"] else 0.0
    out = {
        "pre_roi": r["roi_start_cycle"] / t,
        "ways": w,
        "array_saving": (16 - w) / 16 * 0.96,
        "leak_saving": 1 - r["l2_leak_mw"] / b["l2_leak_mw"],
        "miss_pct": r["l2_miss_rate_pct"],
        "roi_miss_pct": 100 * roi_miss,
    }
    for tag, ref in (("base", b), ("drrip16", a)):
        out[f"e_{tag}"] = e / ref["total_l2_dram_nj"]
        out[f"t_{tag}"] = t / ref["soc_cycles"]
        out[f"edp_{tag}"] = out[f"e_{tag}"] * out[f"t_{tag}"]
        out[f"roi_t_{tag}"] = r["roi_cycles"] / ref["roi_cycles"]
        out[f"dmiss_{tag}"] = r["l2_miss_rate_pct"] - ref["l2_miss_rate_pct"]
        ref_roi_miss = 100 * ref["roi_l2_misses"] / ref["roi_l2_accesses"] if ref["roi_l2_accesses"] else 0.0
        out[f"droi_miss_{tag}"] = 100 * roi_miss - ref_roi_miss
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--with", dest="with_dir", required=True, help="results with start-up (normal crt0)")
    ap.add_argument("--without", dest="without_dir", required=True, help="results without start-up (crt0 noclear)")
    ap.add_argument("--out", required=True)
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)

    data = {"with": load(a.with_dir), "without": load(a.without_dir)}
    for v, _ in VARIANTS:
        for need in (BASE, DRRIP16):
            if need not in data[v]:
                raise SystemExit(f"missing run {need} in the '{v}' results")
    benches = sorted(set(data["with"][BASE]) & set(data["without"][BASE]))

    md = ["# Way shutdown: có và không có pha khởi động", "",
          "- **Có khởi động**: crt0 gốc, core 0 xoá toàn bộ `.bss` trước khi thả core 1–3 (kết quả hiện có).",
          "- **Không khởi động**: `crt0_4core_noclear.S`, không xoá `.bss` (bộ nhớ mô phỏng đã bằng 0), "
          "cùng địa chỉ code/data.",
          "- Mốc: RTL baseline = `static_w16_rr_fifo`; DRRIP-16 = `static_w16` (chỉ khác ở way shutdown).",
          "- Δ time, Δ energy, Δ EDP: geomean 12 benchmark, EDP = E(L2+DRAM) × SoC cycles. "
          "Ways, saving, miss rate: trung bình cộng. Chênh lệch miss rate tính bằng pp.",
          "- Array saving = (16 − ways)/16 × 0.96 (leakage SRAM array có thể gate); "
          "leakage saving = tổng leakage L2 kể cả periphery 18 mW.", ""]

    # 1) start-up share and functional check
    md += ["## 1. Tỉ lệ pha khởi động và checksum", "",
           "| Benchmark | Pre-ROI (có) | Pre-ROI (không) | SoC cycles baseline (có → không) | Checksum giống nhau |",
           "|---|---:|---:|---:|---|"]
    for bm in benches:
        bw, bo = data["with"][BASE][bm], data["without"][BASE][bm]
        same = all(data["with"].get(run, {}).get(bm, {}).get("checksum") ==
                   data["without"].get(run, {}).get(bm, {}).get("checksum")
                   for run, _ in RUNS if bm in data["with"].get(run, {}) and bm in data["without"].get(run, {}))
        md.append(f"| {bm} | {100 * bw['roi_start_cycle'] / bw['soc_cycles']:.1f}% | "
                  f"{100 * bo['roi_start_cycle'] / bo['soc_cycles']:.1f}% | "
                  f"{int(bw['soc_cycles']):,} → {int(bo['soc_cycles']):,} | {'có' if same else '**KHÔNG**'} |")
    md.append("")

    # 2) summary
    rows = []
    for v, vlab in VARIANTS:
        for run, rlab in RUNS:
            if run == BASE or run not in data[v]:
                continue
            per = [derive(data[v], run, bm) for bm in benches if bm in data[v][run]]
            if len(per) != len(benches):
                continue
            rows.append((vlab, rlab, run, per))

    md += ["## 2. Năng lượng và công suất", "",
           "| Trường hợp | Cấu hình | Avg ways | Array saving | Bài > 70% | Leakage saving | "
           "Δ E vs baseline | Δ EDP vs baseline | Δ EDP vs DRRIP-16 |",
           "|---|---|---:|---:|---:|---:|---:|---:|---:|"]
    for vlab, rlab, run, per in rows:
        md.append(f"| {vlab} | {rlab} | {sum(p['ways'] for p in per) / len(per):.2f} | "
                  f"{100 * sum(p['array_saving'] for p in per) / len(per):.1f}% | "
                  f"{sum(p['array_saving'] > 0.70 for p in per)} | "
                  f"{100 * sum(p['leak_saving'] for p in per) / len(per):.1f}% | "
                  f"{pct(gmean([p['e_base'] for p in per]) - 1)} | "
                  f"**{pct(gmean([p['edp_base'] for p in per]) - 1)}** | "
                  f"{pct(gmean([p['edp_drrip16'] for p in per]) - 1)} |")
    md.append("")

    md += ["## 3. Hiệu năng và miss rate", "",
           "| Trường hợp | Cấu hình | ROI time vs baseline (geo / xấu nhất) | ROI time vs DRRIP-16 (geo / xấu nhất) | "
           "SoC time vs baseline (xấu nhất) | Miss rate toàn run | Δ miss vs baseline (TB / max) | "
           "ROI miss rate | Δ ROI miss vs DRRIP-16 (TB / max) |",
           "|---|---|---:|---:|---:|---:|---:|---:|---:|"]
    for vlab, rlab, run, per in rows:
        wb = max(zip(per, benches), key=lambda x: x[0]["roi_t_base"])
        wd = max(zip(per, benches), key=lambda x: x[0]["roi_t_drrip16"])
        md.append(f"| {vlab} | {rlab} | {pct(gmean([p['roi_t_base'] for p in per]) - 1)} / "
                  f"{pct(wb[0]['roi_t_base'] - 1)} ({wb[1][:4]}) | "
                  f"{pct(gmean([p['roi_t_drrip16'] for p in per]) - 1)} / "
                  f"{pct(wd[0]['roi_t_drrip16'] - 1)} ({wd[1][:4]}) | "
                  f"{pct(max(p['t_base'] for p in per) - 1)} | "
                  f"{sum(p['miss_pct'] for p in per) / len(per):.2f}% | "
                  f"{sum(p['dmiss_base'] for p in per) / len(per):+.2f} / {max(p['dmiss_base'] for p in per):+.2f} pp | "
                  f"{sum(p['roi_miss_pct'] for p in per) / len(per):.2f}% | "
                  f"{sum(p['droi_miss_drrip16'] for p in per) / len(per):+.2f} / "
                  f"{max(p['droi_miss_drrip16'] for p in per):+.2f} pp |")
    md.append("")

    # 3) per-benchmark, final configuration
    if FINAL in data["with"] and FINAL in data["without"]:
        md += [f"## 4. Cấu hình final (`{FINAL}`) theo từng benchmark (có → không khởi động)", "",
               "| Benchmark | Avg ways | Array saving | Δ EDP vs baseline | Δ EDP vs DRRIP-16 | "
               "Δ ROI time vs DRRIP-16 | ROI miss rate |",
               "|---|---:|---:|---:|---:|---:|---:|"]
        for bm in benches:
            pw, po = derive(data["with"], FINAL, bm), derive(data["without"], FINAL, bm)
            md.append(f"| {bm} | {pw['ways']:.2f} → {po['ways']:.2f} | "
                      f"{100 * pw['array_saving']:.1f}% → {100 * po['array_saving']:.1f}% | "
                      f"{pct(pw['edp_base'] - 1)} → {pct(po['edp_base'] - 1)} | "
                      f"{pct(pw['edp_drrip16'] - 1)} → {pct(po['edp_drrip16'] - 1)} | "
                      f"{pct(pw['roi_t_drrip16'] - 1)} → {pct(po['roi_t_drrip16'] - 1)} | "
                      f"{pw['roi_miss_pct']:.2f}% → {po['roi_miss_pct']:.2f}% |")
        md.append("")

    with open(os.path.join(a.out, "startup_compare.md"), "w") as f:
        f.write("\n".join(md) + "\n")

    cols = ["variant", "run", "benchmark"] + FIELDS + [
        "pre_roi", "ways", "array_saving", "leak_saving", "miss_pct", "roi_miss_pct",
        "e_base", "t_base", "edp_base", "roi_t_base", "dmiss_base", "droi_miss_base",
        "e_drrip16", "t_drrip16", "edp_drrip16", "roi_t_drrip16", "dmiss_drrip16", "droi_miss_drrip16"]
    with open(os.path.join(a.out, "startup_compare.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(cols)
        for v, _ in VARIANTS:
            for run, _ in RUNS:
                for bm in benches:
                    if bm not in data[v].get(run, {}):
                        continue
                    r, dv = data[v][run][bm], derive(data[v], run, bm)
                    w.writerow([v, run, bm] + [r[k] for k in FIELDS] + [dv[k] for k in cols[3 + len(FIELDS):]])
    print("\n".join(md))
    print(f"\n[compare_startup] wrote {a.out}/startup_compare.md and startup_compare.csv")


if __name__ == "__main__":
    main()
