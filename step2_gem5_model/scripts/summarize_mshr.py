#!/usr/bin/env python3
"""
Summaries of the L2 MSHR + fill engine runs (docs/plan_l2_mshr_fill_arbiter.md).

Mode sweep (E1-E4, scripts/run_mshr.sh MODE=sweep):

  python3 step2_gem5_model/scripts/summarize_mshr.py \
      --dir-noclear step2_gem5_model/results_mshr_noclear/gem5 \
      --out step2_gem5_model/results_mshr_noclear

  Runs m0_<cfg> / m1_<cfg> (L2_MODEL 1 at N_MSHR 8, VICTIM_WB_CYCLES 10) and
  m1_pa_f1_w4_k16_n4 / _n16 / _v4. Writes <out>/mshr_summary.{md,csv}. The E3/E4 rows are
  compared with m1_pa_f1_w4_k16 only (sensitivity of the way-shutdown configuration): no
  baseline was run at their N / V.

Mode e5 (E5, scripts/run_mshr_e5.sh):

  python3 step2_gem5_model/scripts/summarize_mshr.py --mode e5 \
      --dir-noclear step2_gem5_model/results_mshr_e5_noclear/gem5 \
      --m0-dir-noclear step2_gem5_model/results_mshr_noclear/gem5 \
      --out step2_gem5_model/results_mshr_e5_noclear

  Runs m1_<cfg>_n<N>_v<V>. Every run is compared with the references at the same (N, V)
  (stops if one is missing). Chooses N* by the rule of the plan, writes tables E5a (N),
  E5b (main result at N*, V = 4 and the bounds V = 2, 10) and the AMAT inputs to
  <out>/mshr_e5_summary.{md,csv}.

References: RTL baseline = static_w16_rr_fifo (L1 RR, L2 FIFO, 16 ways), DRRIP-16 =
static_w16. EDP = E(L2+DRAM) x SoC cycles. Geomeans over the 12 benchmarks; ways, savings
and miss rate are arithmetic means. Read wait latency = read_wait_lat_sum / read_wait_cnt
(response - grant of reads answered by a fill: misses and merges); read wait share =
read_wait_cnt / L2 read accesses ("Read=" of the log).
"""

import argparse
import csv
import glob
import math
import os
import re

FIELDS = ["avg_active_ways", "soc_cycles", "total_insts", "agg_ipc", "l2_accesses",
          "l2_hits", "l2_misses", "l2_miss_rate_pct", "normal_wb", "shutdown_flushes",
          "ws_epochs", "ws_shutdowns", "ws_wakeups", "l2_leak_mw", "l2_dyn_nj",
          "l2_leak_nj", "dram_nj", "total_l2_dram_nj", "checksum", "roi_start_cycle",
          "roi_cycles", "roi_insts", "roi_l2_accesses", "roi_l2_misses"]
EXTRA = ["flush_active_cycles", "flush_port_cycles", "demand_blocked_cycles"]
MSHR = ["l2_mshr_merges", "mshr_max_used", "mshr_full_cycles", "fill_port_cycles",
        "demand_wait_fill_cycles", "read_wait_cnt", "read_wait_lat_sum"]
READ_RE = re.compile(r"L2 Accesses\s*:\s*\d+\s*\(Read=(\d+)")

BASE, DRRIP16 = "static_w16_rr_fifo", "static_w16"
NOMINAL = "pa_f1_w4_k16"
VARIANTS = [("build", "Có khởi động (`build/`)"), ("noclear", "Không khởi động (`build_noclear/`)")]


def gmean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs)) if xs else float("nan")


def pct(x):
    return f"{100 * x:+.2f}%"


def load(directory):
    data = {}
    for path in glob.glob(os.path.join(directory, "*", "*.log")):
        run = os.path.basename(os.path.dirname(path))
        reads, row = 0.0, None
        with open(path, errors="ignore") as f:
            for ln in f:
                m = READ_RE.search(ln)
                if m:
                    reads = float(m.group(1))
                if not ln.startswith("WS_CSV_LINE,"):
                    continue
                v = ln.strip().split(",")[1:]
                bm = os.path.basename(v[0])
                bm = bm[:-4] if bm.endswith(".elf") else bm
                row = dict(zip(FIELDS + EXTRA + MSHR, v[1:]))
                for k in FIELDS + EXTRA + MSHR:
                    if k != "checksum":
                        row[k] = float(row.get(k, 0) or 0)
        if row is not None:
            row["l2_reads"] = reads
            data.setdefault(run, {})[bm] = row
    return data


def ratio_stats(r, ref, benches, key):
    """geomean, worst value and worst benchmark of r/ref for one metric."""
    if key == "edp":
        x = {bm: r[bm]["total_l2_dram_nj"] * r[bm]["soc_cycles"] /
             (ref[bm]["total_l2_dram_nj"] * ref[bm]["soc_cycles"]) for bm in benches}
    else:
        x = {bm: r[bm][key] / ref[bm][key] for bm in benches}
    w = max(benches, key=lambda bm: x[bm])
    return gmean(list(x.values())), x[w], w, x


def stats(d, run, base_run, drrip_run, benches):
    """Aggregates of one run against the given references."""
    r, b, a = d[run], d[base_run], d[drrip_run]
    out = {"run": run}
    for tag, ref in (("base", b), ("drrip16", a)):
        out[f"edp_{tag}_geo"], out[f"edp_{tag}_max"], out[f"edp_{tag}_worst_bm"], e = \
            ratio_stats(r, ref, benches, "edp")
        out[f"edp_{tag}_n_worse"] = sum(1 for bm in benches if e[bm] > 1)
        out[f"roi_t_{tag}_geo"], out[f"roi_t_{tag}_max"], out[f"roi_t_{tag}_worst_bm"], _ = \
            ratio_stats(r, ref, benches, "roi_cycles")
    out["miss_rate"] = sum(r[bm]["l2_miss_rate_pct"] for bm in benches) / len(benches)
    out["ways"] = sum(r[bm]["avg_active_ways"] for bm in benches) / len(benches)
    out["leak_saving"] = sum(1 - r[bm]["l2_leak_mw"] / b[bm]["l2_leak_mw"] for bm in benches) / len(benches)
    for k in ("ws_shutdowns", "flush_active_cycles", "l2_misses", "l2_mshr_merges",
              "mshr_full_cycles", "fill_port_cycles", "demand_wait_fill_cycles",
              "read_wait_cnt", "read_wait_lat_sum", "soc_cycles", "l2_reads"):
        out[k] = sum(r[bm][k] for bm in benches)
    out["mshr_max_used"] = max(r[bm]["mshr_max_used"] for bm in benches)
    out["flush_per_way"] = out["flush_active_cycles"] / out["ws_shutdowns"] if out["ws_shutdowns"] else 0.0
    out["read_lat"] = out["read_wait_lat_sum"] / out["read_wait_cnt"] if out["read_wait_cnt"] else 0.0
    out["read_wait_share"] = out["read_wait_cnt"] / out["l2_reads"] if out["l2_reads"] else 0.0
    out["full_share"] = out["mshr_full_cycles"] / out["soc_cycles"]
    return out


HEAD = ("Δ EDP vs baseline (geo / xấu nhất) | Δ EDP vs DRRIP-16 (geo / xấu nhất) | "
        "Δ ROI time vs DRRIP-16 (geo / xấu nhất) | L2 miss rate | Avg ways | Leakage saving | "
        "Shutdowns | Flush/way | Merges | Max used | MSHR full | Demand chờ fill | "
        "Đọc phải chờ | Latency chờ đọc |")
ALIGN = "---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"
SENS_HEAD = ("Δ ROI time vs N 8, V 10 (geo / xấu nhất) | Δ EDP vs N 8, V 10 (geo / xấu nhất) | "
             "L2 miss rate | Avg ways | Shutdowns | Flush/way | Merges | Max used | MSHR full | "
             "Demand chờ fill | Đọc phải chờ | Latency chờ đọc |")
SENS_ALIGN = "---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"


def tail_cells(s):
    return (f"{int(s['l2_mshr_merges']):,} | {int(s['mshr_max_used'])} | "
            f"{int(s['mshr_full_cycles']):,} | {int(s['demand_wait_fill_cycles']):,} | "
            + (f"{100 * s['read_wait_share']:.2f}%" if s["l2_reads"] else "–") + " | "
            + (f"{s['read_lat']:.1f}" if s["read_wait_cnt"] else "–") + " |")


def cells(s):
    return (f"{pct(s['edp_base_geo'] - 1)} / {pct(s['edp_base_max'] - 1)} | "
            f"{pct(s['edp_drrip16_geo'] - 1)} / {pct(s['edp_drrip16_max'] - 1)} | "
            f"{pct(s['roi_t_drrip16_geo'] - 1)} / {pct(s['roi_t_drrip16_max'] - 1)} "
            f"({s['roi_t_drrip16_worst_bm'][:4]}) | "
            f"{s['miss_rate']:.2f}% | {s['ways']:.2f} | {100 * s['leak_saving']:.1f}% | "
            f"{int(s['ws_shutdowns'])} | {s['flush_per_way']:.0f} | " + tail_cells(s))


CSV_KEYS = ["edp_base_geo", "edp_base_max", "edp_drrip16_geo", "edp_drrip16_max",
            "roi_t_base_geo", "roi_t_base_max", "roi_t_drrip16_geo", "roi_t_drrip16_max",
            "roi_t_drrip16_worst_bm", "miss_rate", "ways", "leak_saving", "ws_shutdowns",
            "flush_per_way", "l2_misses", "l2_mshr_merges", "mshr_max_used", "mshr_full_cycles",
            "fill_port_cycles", "demand_wait_fill_cycles", "read_wait_cnt", "read_lat",
            "read_wait_share", "full_share"]


# ---------------------------------------------------------------------------
# mode sweep (E1-E4)
# ---------------------------------------------------------------------------
E12 = [  # (config, group, meaning)
    (BASE, "E1", "RTL baseline (L1 RR, L2 FIFO, 16 way)"),
    (DRRIP16, "E1", "DRRIP-16, không way-shutdown"),
    ("atd_stream2", "E2", "way-shutdown, flush song song"),
    (NOMINAL, "E2", "way-shutdown + port arbiter danh nghĩa"),
]
E34 = [  # (run with L2_MODEL 1, N_MSHR, VICTIM_WB_CYCLES, group)
    (f"m1_{NOMINAL}_n4", 4, 10, "E3"),
    (f"m1_{NOMINAL}", 8, 10, "E3/E4"),
    (f"m1_{NOMINAL}_n16", 16, 10, "E3"),
    (f"m1_{NOMINAL}_v4", 8, 4, "E4"),
]


def main_sweep(a):
    dirs = {"build": a.dir, "noclear": a.dir_noclear}
    md = ["# L2 MSHR + fill engine: mô hình cũ (L2_MODEL 0) so với mô hình mới (L2_MODEL 1)", "",
          "- Nhãn: *Measured (trong mô hình)*, gem5 (`cva6_4core_rtl_baseline.py`); RTL step 3 cho "
          "cùng số liệu trên cả 34 trường. NoC/DRAM vẫn là *Assumed* (miss 28 chu kỳ, băng thông vô hạn).",
          "- L2_MODEL 1: `N_MSHR` 8, `VICTIM_WB_CYCLES` 10, port arbiter bật (fill > demand > flush). "
          "Run `static_*` và `atd_stream2` của L2_MODEL 1 dùng `PORT_ARB 1` với flush mặc định "
          "(16 set/slot, 0 slot ghi, K 16); `pa_f1_w4_k16` = `PORT_ARB 1`, 1 set/slot, 4 slot ghi, K 16.",
          "- Δ so với mốc của **cùng** mô hình: baseline = `static_w16_rr_fifo`, DRRIP-16 = `static_w16`. "
          "EDP = E(L2+DRAM) × SoC cycles. Δ: geomean 12 benchmark; miss rate, ways, leakage saving: "
          "trung bình cộng. m1/m0 = ROI time L2_MODEL 1 / L2_MODEL 0 của cùng cấu hình.",
          "- Merges, MSHR full, demand chờ fill: tổng 12 benchmark (chu kỳ đếm cả run). Max used: lớn "
          "nhất trên 12 benchmark. Latency chờ đọc = Σ `read_wait_lat_sum` / Σ `read_wait_cnt` "
          "(response − grant của lần đọc chờ fill, gồm cả merge); đọc phải chờ = Σ `read_wait_cnt` / "
          "Σ lệnh đọc L2. Mô hình cũ giả định 32 (42 khi wakeup).",
          "- **E3/E4 chỉ cho thấy độ nhạy của cấu hình way-shutdown** theo N và V: chúng được so với "
          "`m1_pa_f1_w4_k16` (N 8, V 10), không phải với baseline, vì baseline chỉ chạy ở N 8, V 10. "
          "So sánh với baseline cùng (N, V): `results_mshr_e5/mshr_e5_summary.md`.",
          ""]
    csv_rows = []
    for v, vlab in VARIANTS:
        if not dirs[v]:
            continue
        d = load(dirs[v])
        for m in (0, 1):
            for need in (BASE, DRRIP16):
                if f"m{m}_{need}" not in d:
                    raise SystemExit(f"missing run m{m}_{need} in {dirs[v]}")
        benches = sorted(d[f"m0_{BASE}"])

        md += [f"## {vlab}", "", "### E1, E2: mô hình cũ / mới", "",
               "| Nhóm | Cấu hình | Ý nghĩa | Model | ROI time m1/m0 (geo / xấu nhất) | " + HEAD,
               "|---|---|---|---|---:|" + ALIGN]
        for cfg, grp, label in E12:
            if f"m0_{cfg}" not in d or f"m1_{cfg}" not in d:
                continue
            g, mx, w, _ = ratio_stats(d[f"m1_{cfg}"], d[f"m0_{cfg}"], benches, "roi_cycles")
            for m in (0, 1):
                s = stats(d, f"m{m}_{cfg}", f"m{m}_{BASE}", f"m{m}_{DRRIP16}", benches)
                ratio = f"{pct(g - 1)} / {pct(mx - 1)} ({w[:4]})" if m == 1 else ""
                md.append(f"| {grp} | `{cfg}` | {label} | {m} | {ratio} | " + cells(s))
                csv_rows.append([v, grp, s["run"], m, 8 if m else "", 10 if m else "",
                                 g if m else ""] + [s[k] for k in CSV_KEYS])
        md.append("")

        ref = f"m1_{NOMINAL}"
        present = [x for x in E34 if x[0] in d]
        if ref in d and present:
            md += ["### E3, E4: độ nhạy của `pa_f1_w4_k16` theo N_MSHR và VICTIM_WB_CYCLES "
                   "(L2_MODEL 1, so với chính nó ở N 8, V 10, không so với baseline)", "",
                   "| Nhóm | Run | N_MSHR | VICTIM_WB | " + SENS_HEAD, "|---|---|---:|---:|" + SENS_ALIGN]
            for run, n, vwb, grp in present:
                s = stats(d, run, f"m1_{BASE}", f"m1_{DRRIP16}", benches)
                rg, rm, rw, _ = ratio_stats(d[run], d[ref], benches, "roi_cycles")
                eg, em, ew, _ = ratio_stats(d[run], d[ref], benches, "edp")
                md.append(f"| {grp} | `{run}` | {n} | {vwb} | {pct(rg - 1)} / {pct(rm - 1)} ({rw[:4]}) | "
                          f"{pct(eg - 1)} / {pct(em - 1)} ({ew[:4]}) | {s['miss_rate']:.2f}% | "
                          f"{s['ways']:.2f} | {int(s['ws_shutdowns'])} | {s['flush_per_way']:.0f} | "
                          + tail_cells(s))
                csv_rows.append([v, grp, run, 1, n, vwb, ""] + [s[k] for k in CSV_KEYS])
            md.append("")
            md += ["#### `mshr_max_used` / `mshr_full_cycles` theo benchmark", "",
                   "| Benchmark | " + " | ".join(f"N={n}, V={vwb}" for _, n, vwb, _ in present) + " |",
                   "|---|" + "---:|" * len(present)]
            for bm in benches:
                md.append(f"| {bm} | " + " | ".join(
                    f"{int(d[run][bm]['mshr_max_used'])} / {int(d[run][bm]['mshr_full_cycles']):,}"
                    for run, _, _, _ in present) + " |")
            md.append("")

        lat_runs = [r for r in (f"m1_{DRRIP16}", "m1_atd_stream2", f"m1_{NOMINAL}") if r in d]
        md += ["### Đọc phải chờ fill (L2_MODEL 1, N 8, V 10)", "",
               "Mỗi ô: tỉ lệ lệnh đọc L2 phải chờ fill / latency chờ trung bình (chu kỳ). *Measured* "
               "trong mô hình; phần DRAM (28 chu kỳ) vẫn là *Assumed*.", "",
               "| Benchmark | " + " | ".join(f"`{r}`" for r in lat_runs) + " |",
               "|---|" + "---:|" * len(lat_runs)]
        for bm in benches:
            md.append(f"| {bm} | " + " | ".join(amat_cell(d[r][bm]) for r in lat_runs) + " |")
        md.append("")

    write(a.out, "mshr_summary", md,
          ["variant", "group", "run", "l2_model", "n_mshr", "victim_wb_cycles",
           "roi_t_m1_over_m0_geo"] + CSV_KEYS, csv_rows)


def amat_cell(x):
    if not x["read_wait_cnt"]:
        return "–"
    share = x["read_wait_cnt"] / x["l2_reads"] if x["l2_reads"] else float("nan")
    return f"{100 * share:.2f}% / {x['read_wait_lat_sum'] / x['read_wait_cnt']:.1f}"


def write(out, name, md, header, rows):
    os.makedirs(out, exist_ok=True)
    with open(os.path.join(out, f"{name}.md"), "w") as f:
        f.write("\n".join(md) + "\n")
    with open(os.path.join(out, f"{name}.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(header)
        w.writerows(rows)
    print("\n".join(md))
    print(f"\n[summarize_mshr] wrote {out}/{name}.md and {name}.csv")


# ---------------------------------------------------------------------------
# mode e5
# ---------------------------------------------------------------------------
E5_CFGS = [BASE, DRRIP16, NOMINAL]
E5_NS = [8, 16, 32]
E5_VS = [2, 4, 10]
V_MAIN = 4
FULL_MAX = 0.001        # (a) MSHR full cycles / SoC cycles
ROI_STEP_MAX = 0.005    # (b) |geomean ROI time(N next) / ROI time(N) - 1|


def rn(cfg, n, v):
    return f"m1_{cfg}_n{n}_v{v}"


def need(d, run, where):
    if run not in d:
        raise SystemExit(f"missing run {run} in {where}: every comparison needs the same (N, V)")
    return d[run]


def choose_n(ds, benches):
    """N* of the plan: smallest N in {8, 16} meeting (a) and (b) for {static_w16, pa} x
    {build, noclear} at V = 4; else 32 if 32 meets (a); else None."""
    log, ok_ab, fails = [], {}, {}
    for n in E5_NS:
        ok, fails[n] = True, []
        for v, d in ds.items():
            for cfg in (DRRIP16, NOMINAL):
                r = need(d, rn(cfg, n, V_MAIN), v)
                full = sum(r[bm]["mshr_full_cycles"] for bm in benches[v]) / \
                    sum(r[bm]["soc_cycles"] for bm in benches[v])
                a_ok = full <= FULL_MAX
                if n != E5_NS[-1]:
                    nxt = E5_NS[E5_NS.index(n) + 1]
                    g = ratio_stats(need(d, rn(cfg, nxt, V_MAIN), v), r, benches[v], "roi_cycles")[0]
                    b_ok = abs(g - 1) < ROI_STEP_MAX
                    btxt = f"ROI(N={nxt})/ROI(N={n}) = {pct(g - 1)} → (b) {'đạt' if b_ok else 'KHÔNG đạt'}"
                else:
                    b_ok, btxt = True, "(b) không áp dụng cho N = 32"
                log.append(f"| {n} | `{cfg}` | {v} | {100 * full:.3f}% → (a) {'đạt' if a_ok else 'KHÔNG đạt'} "
                           f"| {btxt} |")
                ok = ok and a_ok and b_ok
                if not (a_ok and b_ok):
                    fails[n].append(f"`{cfg}` {v} ({'a' if not a_ok else ''}{'b' if not b_ok else ''})")
        ok_ab[n] = ok
    n_star = next((n for n in (8, 16) if ok_ab[n]), None)
    if n_star is None and ok_ab[32]:
        n_star = 32
    return n_star, log, fails


def main_e5(a):
    dirs = {k: p for k, p in (("build", a.dir), ("noclear", a.dir_noclear)) if p}
    m0dirs = {"build": a.m0_dir, "noclear": a.m0_dir_noclear}
    ds = {v: load(p) for v, p in dirs.items()}
    benches = {v: sorted(next(iter(d.values()))) for v, d in ds.items()}
    for v, d in ds.items():
        for cfg in E5_CFGS:
            for n in E5_NS:
                for vv in E5_VS:
                    r = need(d, rn(cfg, n, vv), dirs[v])
                    if sorted(r) != benches[v]:
                        raise SystemExit(f"{rn(cfg, n, vv)} in {dirs[v]}: benchmarks missing")

    md = ["# E5: chọn N_MSHR và VICTIM_WB_CYCLES, so sánh với baseline cùng tham số", "",
          "- Nguồn: gem5 (`cva6_4core_rtl_baseline.py`), `scripts/run_mshr_e5.sh`; *Measured* trong mô "
          "hình. DRAM *Assumed*: miss 28 chu kỳ, băng thông vô hạn, ghi victim về DRAM qua write-back "
          "buffer không giới hạn.",
          "- Mọi run `L2_MODEL 1`, `PORT_ARB 1`. `V` = `VICTIM_WB_CYCLES` = số slot cổng đọc line victim "
          "ra khỏi data array = 64 B / W_data: V 4 ↔ 128 bit (*Assumed*, mặc định đề xuất), V 2 ↔ 256 bit, "
          "V 10 = giá trị cũ (cận trên).",
          "- **Mọi Δ so với run cùng (N, V)**: baseline = `static_w16_rr_fifo`, DRRIP-16 = `static_w16`. "
          "EDP = E(L2+DRAM) × SoC cycles; geomean 12 benchmark.",
          f"- Tiêu chí N* (plan): với V = {V_MAIN}, cho {{`static_w16`, `pa_f1_w4_k16`}} × {{build, noclear}}: "
          f"(a) Σ `mshr_full_cycles` / Σ `soc_cycles` ≤ {100 * FULL_MAX:.1f}%; (b) tăng N lên mức kế tiếp "
          f"làm geomean ROI time đổi dưới {100 * ROI_STEP_MAX:.1f}%. N* = giá trị nhỏ nhất trong {{8, 16}} "
          "đạt cả hai; không có thì 32 nếu 32 đạt (a).", ""]
    csv_rows = []

    # E5a
    for v, d in ds.items():
        md += [f"## E5a ({v}): chọn N", "",
               "| Cấu hình | N | V | Δ ROI time vs N 32 (geo / xấu nhất) | MSHR đầy / SoC cycles | "
               "Max used | Merges | Demand chờ fill | Đọc phải chờ | Latency chờ đọc |",
               "|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
        for cfg in E5_CFGS:
            for vv in E5_VS:
                for n in E5_NS:
                    run = rn(cfg, n, vv)
                    s = stats(d, run, rn(BASE, n, vv), rn(DRRIP16, n, vv), benches[v])
                    g, mx, w, _ = ratio_stats(d[run], d[rn(cfg, 32, vv)], benches[v], "roi_cycles")
                    md.append(f"| `{cfg}` | {n} | {vv} | {pct(g - 1)} / {pct(mx - 1)} ({w[:4]}) | "
                              f"{100 * s['full_share']:.3f}% | {int(s['mshr_max_used'])} | "
                              f"{int(s['l2_mshr_merges']):,} | {int(s['demand_wait_fill_cycles']):,} | "
                              f"{100 * s['read_wait_share']:.2f}% | {s['read_lat']:.1f} |")
                    csv_rows.append(["E5a", v, cfg, n, vv, g, mx, w] + [s[k] for k in CSV_KEYS])
        md.append("")

    n_star, log, fails = choose_n(ds, benches)
    md += ["## Chọn N*", "",
           "| N | Cấu hình | Bộ ELF | (a) MSHR đầy | (b) |", "|---:|---|---|---|---|"] + log + [""]
    if n_star is None:
        md += ["**Không có N nào trong {8, 16, 32} đạt tiêu chí, kể cả (a) ở N = 32: nghẽn có lẽ nằm ở "
               "tốc độ fill chứ không ở số entry. Dừng ở đây, chưa ra bảng E5b.**", ""]
        write(a.out, "mshr_e5_summary", md, ["table", "variant", "cfg", "n", "v", "x_geo", "x_max",
                                             "x_worst_bm"] + CSV_KEYS, csv_rows)
        return
    md.append(f"**N\\* = {n_star}.**")
    why = [f"N = {n} trượt ở {len(fails[n])}/{2 * len(ds)} tổ hợp: " + ", ".join(fails[n])
           for n in E5_NS if n < n_star]
    md.append("Lý do: " + ("; ".join(why) + "; " if why else "") +
              f"N = {n_star} đạt (a) và (b) ở mọi tổ hợp, nên là giá trị nhỏ nhất thoả tiêu chí. "
              "N được chọn theo hai tiêu chí trên, không theo EDP.")
    for vv in E5_VS:
        if vv == V_MAIN:
            continue
        bad = []
        for v, d in ds.items():
            for cfg in (DRRIP16, NOMINAL):
                r = d[rn(cfg, n_star, vv)]
                full = sum(r[bm]["mshr_full_cycles"] for bm in benches[v]) / \
                    sum(r[bm]["soc_cycles"] for bm in benches[v])
                if full > FULL_MAX:
                    bad.append(f"`{cfg}` {v}: {100 * full:.3f}%")
        md.append(f"Kiểm tra lại (a) ở N\\* = {n_star}, V = {vv}: "
                  + ("đạt." if not bad else "**không đạt** (" + "; ".join(bad) + ")."))
    md.append("")

    # E5b
    for v, d in ds.items():
        md += [f"## E5b ({v}): kết quả chính ở N\\* = {n_star}", "",
               "WS = `pa_f1_w4_k16`, so với DRRIP-16 và baseline cùng (N\\*, V).", "",
               "| V | Δ EDP vs DRRIP-16 (geo / xấu nhất) | Δ ROI time vs DRRIP-16 (geo / xấu nhất) | "
               "Δ EDP vs baseline (geo / xấu nhất) | Leakage saving | Bench EDP tệ hơn DRRIP-16 | "
               "Bench EDP tệ hơn baseline | Shutdowns | Flush/way | Đọc phải chờ | Latency chờ đọc |",
               "|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|"]
        for vv in (V_MAIN, 2, 10):
            s = stats(d, rn(NOMINAL, n_star, vv), rn(BASE, n_star, vv), rn(DRRIP16, n_star, vv), benches[v])
            md.append(f"| {vv}{' (chính)' if vv == V_MAIN else ''} | "
                      f"{pct(s['edp_drrip16_geo'] - 1)} / {pct(s['edp_drrip16_max'] - 1)} "
                      f"({s['edp_drrip16_worst_bm'][:4]}) | "
                      f"{pct(s['roi_t_drrip16_geo'] - 1)} / {pct(s['roi_t_drrip16_max'] - 1)} "
                      f"({s['roi_t_drrip16_worst_bm'][:4]}) | "
                      f"{pct(s['edp_base_geo'] - 1)} / {pct(s['edp_base_max'] - 1)} "
                      f"({s['edp_base_worst_bm'][:4]}) | {100 * s['leak_saving']:.1f}% | "
                      f"{s['edp_drrip16_n_worse']}/12 | {s['edp_base_n_worse']}/12 | "
                      f"{int(s['ws_shutdowns'])} | {s['flush_per_way']:.0f} | "
                      f"{100 * s['read_wait_share']:.2f}% | {s['read_lat']:.1f} |")
            csv_rows.append(["E5b", v, NOMINAL, n_star, vv, "", "", ""] + [s[k] for k in CSV_KEYS])
        md.append("")

        if m0dirs.get(v):
            d0 = load(m0dirs[v])
            md += [f"### Baseline L2_MODEL 1 (N\\* = {n_star}, V = {V_MAIN}) so với L2_MODEL 0 ({v}), thay cho E1", "",
                   "| Cấu hình | ROI time m1/m0 (geo / xấu nhất) | EDP m1/m0 (geo / xấu nhất) | "
                   "Miss rate m0 → m1 | Đọc phải chờ | Latency chờ đọc |",
                   "|---|---:|---:|---:|---:|---:|"]
            for cfg in (BASE, DRRIP16, NOMINAL):
                r1 = d[rn(cfg, n_star, V_MAIN)]
                r0 = d0.get(f"m0_{cfg}")
                if r0 is None:
                    raise SystemExit(f"missing run m0_{cfg} in {m0dirs[v]}")
                g, mx, w, _ = ratio_stats(r1, r0, benches[v], "roi_cycles")
                eg, em, ew, _ = ratio_stats(r1, r0, benches[v], "edp")
                mr0 = sum(r0[bm]["l2_miss_rate_pct"] for bm in benches[v]) / len(benches[v])
                mr1 = sum(r1[bm]["l2_miss_rate_pct"] for bm in benches[v]) / len(benches[v])
                s = stats(d, rn(cfg, n_star, V_MAIN), rn(BASE, n_star, V_MAIN),
                          rn(DRRIP16, n_star, V_MAIN), benches[v])
                md.append(f"| `{cfg}` | {pct(g - 1)} / {pct(mx - 1)} ({w[:4]}) | "
                          f"{pct(eg - 1)} / {pct(em - 1)} ({ew[:4]}) | {mr0:.2f}% → {mr1:.2f}% | "
                          f"{100 * s['read_wait_share']:.2f}% | {s['read_lat']:.1f} |")
                csv_rows.append(["E5b_m1_vs_m0", v, cfg, n_star, V_MAIN, g, mx, w] + [s[k] for k in CSV_KEYS])
            md.append("")

    # AMAT inputs
    for v, d in ds.items():
        runs = [rn(DRRIP16, n_star, V_MAIN), rn(NOMINAL, n_star, V_MAIN)]
        md += [f"## Đầu vào AMAT ({v}, N\\* = {n_star}, V = {V_MAIN})", "",
               "Mỗi ô: tỉ lệ lệnh đọc L2 phải chờ fill / latency chờ trung bình (chu kỳ) / tích hai số "
               "(chu kỳ chờ thêm trung bình trên mỗi lệnh đọc L2). Hai số cùng định nghĩa (có tính merge) "
               "nên nhân trực tiếp được; không nhân latency này với miss rate thường.", "",
               "| Benchmark | " + " | ".join(f"`{r}`" for r in runs) + " |", "|---|" + "---:|" * len(runs)]
        for bm in benches[v]:
            row = []
            for r in runs:
                x = d[r][bm]
                if x["read_wait_cnt"] and x["l2_reads"]:
                    sh, lat = x["read_wait_cnt"] / x["l2_reads"], x["read_wait_lat_sum"] / x["read_wait_cnt"]
                    row.append(f"{100 * sh:.2f}% / {lat:.1f} / {sh * lat:.2f}")
                else:
                    row.append("–")
            md.append(f"| {bm} | " + " | ".join(row) + " |")
        md.append("")

    write(a.out, "mshr_e5_summary", md,
          ["table", "variant", "cfg", "n", "v", "x_geo", "x_max", "x_worst_bm"] + CSV_KEYS, csv_rows)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mode", choices=["sweep", "e5"], default="sweep")
    ap.add_argument("--dir", help="gem5 results, ELF build/ with the start-up stage (<dir>/<run>/<bm>.log)")
    ap.add_argument("--dir-noclear", help="gem5 results, ELF build_noclear/")
    ap.add_argument("--m0-dir", help="e5: results with the m0_* runs, ELF build/")
    ap.add_argument("--m0-dir-noclear", help="e5: results with the m0_* runs, ELF build_noclear/")
    ap.add_argument("--out", required=True)
    a = ap.parse_args()
    (main_e5 if a.mode == "e5" else main_sweep)(a)


if __name__ == "__main__":
    main()
