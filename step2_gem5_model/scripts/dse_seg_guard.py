#!/usr/bin/env python3
"""
Design-space exploration of seg_guard (./spec.md section 13) with the C++ model
of the self-test, which is bit-exact with the RTL.

  python3 step2_gem5_model/scripts/dse_seg_guard.py                 # sweep
  python3 step2_gem5_model/scripts/dse_seg_guard.py --set latency   # DRAM latency
  python3 step2_gem5_model/scripts/dse_seg_guard.py --elf-dir DIR   # other programs

Default programs: the 12 benchmarks without the start-up stage (build_noclear).

Every point is compared with the RR/FIFO L2 with 16 ways on (same L2 model and
DRAM latency), program by program. Feasible = on every program the miss rate
rises by < 0.5 pp and IPC loss and ROI time increase stay < 1%.
"""

import argparse
import csv
import glob
import math
import os
import subprocess
import tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "../.."))
SRC = os.path.join(ROOT, "step2_gem5_model/src/cva6_rtl")
BENCH = os.path.join(ROOT, "step1_baseline/benchmarks")
L2 = ("--l2-model=1 --port-arb=1 --flush-sets=1 --flush-wb=4 --flush-starve=16 "
      "--l2-mshrs=16 --l2-victim-wb=4").split()
LEAK_16_MW = 93.6846 + 18.0414
KEYS = ("segs", "start", "idle", "wake", "next", "shift")
CHOSEN = (32, 0, 256, 2, 4, 8)


def points(kind):
    if kind == "latency":
        return [CHOSEN, (32, 0, 0, 2, 4, 8)], [20, 24, 28, 32, 40, 60, 100]
    p = [(s, 0, i, 2, min(4, 512 // s), 8) for s in (1, 2, 4, 8, 16, 32, 64)
         for i in (0, 64, 256, 1024)]
    p += [(32, 0, i, w, n, 8) for i in (64, 128, 256, 512, 1024, 2048)
          for w in (1, 2, 4, 6) for n in (0, 1, 4, 16)]
    return sorted(set(p)), [28]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--set", choices=["sweep", "latency"], default="sweep")
    ap.add_argument("--elf-dir", action="append",
                    help="default: step1_baseline/benchmarks/build_noclear")
    ap.add_argument("--out", help="CSV (default results_seg_guard/<set>.csv)")
    ap.add_argument("--jobs", type=int, default=os.cpu_count())
    a = ap.parse_args()
    dirs = a.elf_dir or [os.path.join(BENCH, "build_noclear")]
    elfs = sorted(e for d in dirs for e in glob.glob(os.path.join(d, "*.elf")))
    out = a.out or os.path.join(ROOT, f"step2_gem5_model/results_seg_guard/{a.set}.csv")
    os.makedirs(os.path.dirname(os.path.abspath(out)), exist_ok=True)

    with tempfile.TemporaryDirectory() as tmp:
        exe = os.path.join(tmp, "selftest")
        subprocess.run(["g++", "-O3", "-std=c++17", "-I" + SRC, "-o", exe,
                        SRC + "/selftest/cva6_rtl_selftest.cpp",
                        SRC + "/cva6_rtl_model.cc",
                        SRC + "/cva6_real_model.cc"], check=True)

        def run(elf, ws, lat):
            o = subprocess.run([exe, elf, "16", "round_robin", "fifo", *ws, *L2,
                                f"--miss-lat={lat}"], capture_output=True, text=True)
            ln = [x for x in o.stdout.splitlines() if x.startswith("WS_CSV_LINE,")]
            if not ln or "PASS" not in o.stdout:
                raise RuntimeError(f"{elf} {ws}: {o.stderr[-300:]}")
            v = ln[0].split(",")[1:]
            return dict(ways=float(v[1]), soc=float(v[2]), insts=float(v[3]),
                        miss=100 * float(v[7]) / float(v[5]), leak=float(v[14]),
                        tot=float(v[18]), roi=float(v[21]))

        pts, lats = points(a.set)
        jobs = [(None, lat, e) for lat in lats for e in elfs]
        jobs += [(p, lat, e) for p in pts for lat in lats for e in elfs]

        def one(j):
            p, lat, e = j
            ws = ["--ws=static"] if p is None else ["--ws=seg_guard"] + [
                f"--sg-{k}={x}" for k, x in zip(("segs", "start", "sleep-idle", "sleep-wake",
                                                 "sleep-next", "sleep-shift"), p)]
            return j, run(e, ws, lat)

        with ThreadPoolExecutor(a.jobs) as ex:
            res = dict(ex.map(one, jobs))

    rows = []
    for lat in lats:
        for p in pts:
            dm, ipc, roi, edp, leak, ways = [], [], [], [], [], []
            for e in elfs:
                r, b = res[(p, lat, e)], res[(None, lat, e)]
                dm.append(r["miss"] - b["miss"])
                ipc.append(100 * (1 - r["insts"] / r["soc"] / (b["insts"] / b["soc"])))
                roi.append(100 * (r["roi"] / b["roi"] - 1))
                edp.append(math.log(r["tot"] * r["soc"] / (b["tot"] * b["soc"])))
                leak.append(100 * (1 - r["leak"] / LEAK_16_MW))
                ways.append(r["ways"])
            n = len(elfs)
            rows.append(dict(zip(KEYS, p), dram_latency=lat,
                             avg_ways=f"{sum(ways) / n:.2f}",
                             worst_miss_pp=f"{max(dm):+.3f}", worst_ipc_loss_pct=f"{max(ipc):.2f}",
                             worst_roi_pct=f"{max(roi):+.2f}",
                             leak_saving_pct=f"{sum(leak) / n:.2f}",
                             edp_pct=f"{100 * (math.exp(sum(edp) / n) - 1):+.2f}",
                             feasible=int(max(dm) < 0.5 and max(ipc) < 1 and max(roi) < 1)))
    rows.sort(key=lambda r: (r["dram_latency"], float(r["edp_pct"])))
    with open(out, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
    ok = [r for r in rows if r["feasible"]]
    print(f"{len(ok)}/{len(rows)} points feasible on {len(elfs)} programs -> {out}")
    for r in ok[:8]:
        print("  " + "  ".join(f"{k}={v}" for k, v in r.items()))


if __name__ == "__main__":
    main()
