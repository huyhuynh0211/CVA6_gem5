#!/usr/bin/env python3
"""
Sweep: L1 replacement x L2 replacement x way-shutdown controller, to choose the
configuration of the shared L2 (./spec.md section 13.8). Runs the C++ model of
the self-test; step3_cva6_rtl/scripts/run_repl_rtl.sh checks that the RTL gives
the same numbers.

  python3 step2_gem5_model/scripts/sweep_replacement.py            # 12 benchmarks
  python3 step2_gem5_model/scripts/sweep_replacement.py --full     # + 18 hold-out programs,
                                                                   #   + DRAM latency 20..100
  python3 step2_gem5_model/scripts/sweep_replacement.py --tune     # seg_guard parameters for
                                                                   #   every replacement pair

L1: round_robin, drrip. L2: fifo, drrip. Controllers: on (16 ways always on),
atd_stream2, footprint_guard, seg_awake (power gating only), seg (+ retention sleep).
All on the MSHR L2 (N 16, V 4), programs without the start-up stage.

Reference of every number: RR / FIFO with 16 ways on, same program and DRAM latency.
A program passes when IPC loss and ROI time increase are < 1% and
  rate : the L2 miss rate rises by < 0.5 pp (target of ./spec.md section 12)
  count: the number of L2 misses rises by < 1%
The two differ when the L1 policy changes: fewer L2 accesses raise the miss rate
although no miss is added.

Output: step2_gem5_model/results_repl_sweep/{report.md,summary.csv,programs.csv}
"""

import argparse
import csv
import glob
import math
import os
import shutil
import subprocess
import tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), "../.."))
SRC = os.path.join(ROOT, "step2_gem5_model/src/cva6_rtl")
BENCH = os.path.join(ROOT, "step1_baseline/benchmarks")
OUT = os.path.join(ROOT, "step2_gem5_model/results_repl_sweep")
MSHR_L2 = ("--l2-model=1 --port-arb=1 --flush-sets=1 --flush-wb=4 --flush-starve=16 "
           "--l2-mshrs=16 --l2-victim-wb=4").split()
LEAK_16_MW = 93.6846 + 18.0414                      # CACTI, sim_main_ws.cpp
MISS_PP, MISS_PCT, LOSS_PCT = 0.5, 1.0, 1.0
RACY = {"h16"}      # cores read words that others write unsynchronised: checksum depends on timing

REPL = [(a, b) for a in ("round_robin", "drrip") for b in ("fifo", "drrip")]
REF = ("round_robin", "fifo", "on")
SHORT = {"round_robin": "RR", "drrip": "DRRIP", "fifo": "FIFO"}


def seg(segs=32, start=0, idle=256, wake=2, nxt=4, shift=8):
    return ["--ws=seg_guard", f"--sg-segs={segs}", f"--sg-start={start}", f"--sg-sleep-idle={idle}",
            f"--sg-sleep-wake={wake}", f"--sg-sleep-next={nxt}", f"--sg-sleep-shift={shift}"]


CTRL = {
    "on": ["--ws=static"],
    "atd_stream2": ["--ws=atd_dirty_aware", "--atd-stream-ways=2"],
    "footprint_guard": ["--ws=footprint_guard", "--fg-start=2", "--fg-step=1", "--fg-grow=1"],
    "seg_awake": seg(idle=0),
    "seg": seg(),
}
TUNE = {f"seg S{s} I{i} W{w} N{n}": seg(s, 0, i, w, min(n, 512 // s))
        for s in (8, 16, 32, 64) for i in (64, 256, 1024) for w in (1, 2, 4) for n in (0, 4)}


def build_holdout():
    d = os.path.join(BENCH, "holdout/build")
    os.makedirs(d, exist_ok=True)
    gcc = shutil.which("riscv64-unknown-elf-gcc") or os.path.join(
        ROOT, "tools/riscv64-gnu-toolchain/bin/riscv64-unknown-elf-gcc")
    src = os.path.join(BENCH, "holdout/holdout.c")
    for wl in range(1, 19):
        elf = os.path.join(d, f"h{wl:02d}.elf")
        if not os.path.exists(elf) or os.path.getmtime(elf) < os.path.getmtime(src):
            subprocess.run([gcc, "-march=rv64ima_zicsr", "-mabi=lp64", "-mcmodel=medany", "-O2",
                            "-ffreestanding", "-nostdlib", "-static", "-Wl,--no-warn-rwx-segments",
                            f"-DWL={wl}", "-I" + BENCH, "-T", BENCH + "/common/link_4core.ld",
                            BENCH + "/common/crt0_4core_noclear.S",
                            BENCH + "/common/syscalls_4core.c", src, "-o", elf], check=True)
    return sorted(glob.glob(d + "/h*.elf"))


def compare(r, b):
    """One program against its reference run."""
    edp = r["nj"] * r["soc"] / (b["nj"] * b["soc"])
    x = dict(ways=r["ways"], leak=100 * (1 - r["leak"] / LEAK_16_MW),
             miss_pp=100 * (r["miss"] / r["acc"] - b["miss"] / b["acc"]),
             miss_pct=100 * (r["miss"] / b["miss"] - 1), acc_pct=100 * (r["acc"] / b["acc"] - 1),
             ipc_loss=100 * (1 - r["insts"] / r["soc"] / (b["insts"] / b["soc"])),
             roi=100 * (r["roi"] / b["roi"] - 1), edp=100 * (edp - 1))
    fast = x["ipc_loss"] < LOSS_PCT and x["roi"] < LOSS_PCT
    x["ok_rate"] = int(fast and x["miss_pp"] < MISS_PP)
    x["ok_count"] = int(fast and x["miss_pct"] < MISS_PCT)
    return x


def geomean_pct(v):
    return 100 * (math.exp(sum(math.log(1 + x / 100) for x in v) / len(v)) - 1)


def summarize(progs):
    col = lambda k: [x[k] for x in progs.values()]                      # noqa: E731
    n = len(progs)
    return dict(edp=geomean_pct(col("edp")), worst_edp=max(col("edp")), leak=sum(col("leak")) / n,
                ways=sum(col("ways")) / n, miss_pp=max(col("miss_pp")), miss_pct=max(col("miss_pct")),
                ipc_loss=max(col("ipc_loss")), roi_avg=sum(col("roi")) / n, roi=max(col("roi")),
                roi_at=max(progs, key=lambda p: progs[p]["roi"]),
                ok_rate=sum(col("ok_rate")), ok_count=sum(col("ok_count")), n=n)


def name(c):
    return f"{SHORT[c[0]]} / {SHORT[c[1]]}", c[2]


def table(rows):
    out = ["| L1 / L2 | Controller | EDP | Own share of the controller | L2 leakage saving | Avg ways | "
           "Worst miss rate | Worst added misses | Worst IPC loss | ROI avg | Worst ROI | "
           "Pass (rate) | Pass (count) |", "|---|---|" + "---:|" * 11]
    for c, s, own in rows:
        out.append(f"| {name(c)[0]} | `{name(c)[1]}` | {s['edp']:+.2f}% | {own:+.2f}% | {s['leak']:.1f}% | "
                   f"{s['ways']:.2f} | {s['miss_pp']:+.3f} pp | {s['miss_pct']:+.2f}% | "
                   f"{s['ipc_loss']:.2f}% | {s['roi_avg']:+.2f}% | {s['roi']:+.2f}% ({s['roi_at'][:4]}) | "
                   f"{s['ok_rate']}/{s['n']} | {s['ok_count']}/{s['n']} |")
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--full", action="store_true", help="hold-out programs and DRAM latency sweep")
    ap.add_argument("--tune", action="store_true", help="also sweep the seg_guard parameters")
    ap.add_argument("--latency", default=None, help="comma list, default 28 (--full: 20,28,40,60,100)")
    ap.add_argument("--out", default=OUT)
    ap.add_argument("--jobs", type=int, default=os.cpu_count())
    a = ap.parse_args()

    sets = {"benchmarks": sorted(glob.glob(BENCH + "/build_noclear/bm*.elf"))}
    if not sets["benchmarks"]:
        raise SystemExit("no ELF: run make -C step1_baseline/benchmarks")
    if a.full:
        sets["hold-out"] = build_holdout()
    lats = [int(x) for x in (a.latency or ("20,28,40,60,100" if a.full else "28")).split(",")]
    main_lat = 28 if 28 in lats else lats[0]
    os.makedirs(a.out, exist_ok=True)

    ctrl = dict(CTRL, **(TUNE if a.tune else {}))
    cfgs = [(l1, l2, c) for l1, l2 in REPL for c in ctrl]
    # the parameter sweep only runs on the benchmarks at the nominal latency
    jobs = [(e, lat, c) for s, elfs in sets.items() for lat in lats for c in cfgs for e in elfs
            if c[2] in CTRL or (s == "benchmarks" and lat == main_lat)]
    print(f"{len(cfgs)} configurations, {sum(map(len, sets.values()))} programs, "
          f"DRAM latency {lats}: {len(jobs)} runs")

    with tempfile.TemporaryDirectory() as tmp:
        exe = os.path.join(tmp, "selftest")
        subprocess.run(["g++", "-O2", "-std=c++17", "-I" + SRC, "-o", exe,
                        SRC + "/selftest/cva6_rtl_selftest.cpp", SRC + "/cva6_rtl_model.cc",
                        SRC + "/cva6_real_model.cc"], check=True)

        def one(j):
            elf, lat, (l1, l2, c) = j
            o = subprocess.run([exe, elf, "16", l1, l2, *ctrl[c], *MSHR_L2, f"--miss-lat={lat}"],
                               capture_output=True, text=True)
            ln = [x for x in o.stdout.splitlines() if x.startswith("WS_CSV_LINE,")]
            if not ln or "PASS" not in o.stdout:
                raise RuntimeError(f"{elf} {l1}/{l2} {c}: {(o.stdout + o.stderr)[-300:]}")
            v = ln[0].split(",")[1:]
            return j, dict(ways=float(v[1]), soc=float(v[2]), insts=float(v[3]), acc=float(v[5]),
                           miss=float(v[7]), leak=float(v[14]), nj=float(v[18]), roi=float(v[21]),
                           checksum=int(v[19], 16))

        res = {}
        with ThreadPoolExecutor(a.jobs) as ex:
            for i, (j, r) in enumerate(ex.map(one, jobs), 1):
                res[j] = r
                if i % max(1, len(jobs) // 10) == 0:
                    print(f"  {i}/{len(jobs)}", flush=True)

    bad = [j for j in jobs if os.path.basename(j[0])[:-4] not in RACY
           and res[j]["checksum"] != res[(j[0], j[1], REF)]["checksum"]]
    if bad:
        raise SystemExit(f"checksum differs from the reference: {bad[:3]}")

    summary, progs = {}, []
    for s, elfs in sets.items():
        for lat in lats:
            for c in cfgs:
                if (elfs[0], lat, c) not in res:
                    continue
                own_ref = (c[0], c[1], "on")
                p, own = {}, []
                for e in elfs:
                    r = res[(e, lat, c)]
                    b = os.path.basename(e)[:-4]
                    p[b] = compare(r, res[(e, lat, REF)])
                    own.append(compare(r, res[(e, lat, own_ref)])["edp"])
                    progs.append(dict(set=s, dram_latency=lat, l1=c[0], l2=c[1], controller=c[2],
                                      program=b, **{k: round(v, 4) for k, v in p[b].items()}))
                summary[s, lat, c] = summarize(p), geomean_pct(own)

    for fname, rows in (("programs.csv", progs), ("summary.csv", [
            dict(set=s, dram_latency=lat, l1=c[0], l2=c[1], controller=c[2], own_edp=round(own, 4),
                 **{k: round(v, 4) if isinstance(v, float) else v for k, v in x.items()})
            for (s, lat, c), (x, own) in summary.items()])):
        with open(os.path.join(a.out, fname), "w", newline="") as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0]), lineterminator="\n")
            w.writeheader()
            w.writerows(rows)

    pick = lambda s, lat, cs: [(c, *summary[s, lat, c]) for c in cs]    # noqa: E731
    std = [c for c in cfgs if c[2] in CTRL]
    rep = ["# Replacement x controller sweep", "",
           "Reference: RR / FIFO, 16 ways always on, MSHR L2, no start-up stage. EDP: geomean over the "
           "programs. *Own share*: EDP against the always-on L2 with the same replacement. "
           "Pass: IPC loss and ROI time < 1% and miss rate < +0.5 pp (rate) or added misses < 1% (count)."]

    if len(sets) * len(lats) > 1:
        # one latency can flatter a configuration: the cores fall in or out of step
        runs = {c: [x for x in progs if (x["l1"], x["l2"], x["controller"]) == c] for c in std}
        rep += ["", f"## Overall: {', '.join(f'{len(e)} {s}' for s, e in sets.items())} x DRAM latency "
                f"{', '.join(map(str, lats))}", "",
                "| L1 / L2 | Controller | " + " | ".join(f"EDP {s}" for s in sets) +
                " | ROI avg | Worst ROI | Worst added misses | Pass (rate) | Pass (count) |",
                "|---|---|" + "---:|" * (len(sets) + 5)]
        rows = []
        for c, v in runs.items():
            edp = [geomean_pct([x["edp"] for x in v if x["set"] == s]) for s in sets]
            r, m = max(v, key=lambda x: x["roi"]), max(v, key=lambda x: x["miss_pct"])
            at = lambda x: f"({x['program'][:4]}, {x['dram_latency']})"  # noqa: E731
            ok = sum(x["ok_count"] for x in v)
            rows.append((-ok, sum(edp), f"| {name(c)[0]} | `{c[2]}` | " + " | ".join(f"{e:+.2f}%" for e in edp) +
                         f" | {sum(x['roi'] for x in v) / len(v):+.2f}% | {r['roi']:+.2f}% {at(r)} | "
                         f"{m['miss_pct']:+.2f}% {at(m)} | {sum(x['ok_rate'] for x in v)}/{len(v)} | {ok}/{len(v)} |"))
        rep += [r[2] for r in sorted(rows)]

    for s, elfs in sets.items():
        rep += ["", f"## {len(elfs)} {s}, DRAM latency {main_lat}", ""]
        rep += table(sorted(pick(s, main_lat, std), key=lambda x: x[1]["edp"]))

    rep += ["", f"## Lowest EDP with every program passing, DRAM latency {main_lat}", "",
            "| Programs | Criterion | L1 / L2 | Controller | EDP |", "|---|---|---|---|---:|"]
    # without retention sleep the leakage model needs no assumption about sleeping SRAM
    for s in sets:
        for crit in ("rate", "count"):
            for kind, cs in (("", std), (" (no sleep)", [c for c in std if c[2] != "seg"])):
                ok = [x for x in pick(s, main_lat, cs) if x[1]["ok_" + crit] == x[1]["n"]]
                if ok:
                    c, x, _ = min(ok, key=lambda y: y[1]["edp"])
                    rep.append(f"| {s} | {crit}{kind} | {name(c)[0]} | `{c[2]}` | {x['edp']:+.2f}% |")
                else:
                    rep.append(f"| {s} | {crit}{kind} | none | | |")

    if a.tune:
        rep += ["", "## seg_guard parameters, best 5 for every replacement pair", "",
                "S segments per way, I idle cycles before sleep, W wake cycles, N pre-wake sets. "
                "Only points where every benchmark passes by count.", ""]
        for l1, l2 in REPL:
            ok = [x for x in pick("benchmarks", main_lat, [c for c in cfgs if c[:2] == (l1, l2) and c[2] in TUNE])
                  if x[1]["ok_count"] == x[1]["n"]]
            rep += [f"### {SHORT[l1]} / {SHORT[l2]}: {len(ok)}/{len(TUNE)} points pass", ""]
            rep += table(sorted(ok, key=lambda x: x[1]["edp"])[:5]) + [""] if ok else []

    rep += ["", "Not in the energy model: state of the controllers and of the replacement policy (DRRIP: "
            "2 bit per line, 16 kbit in the L2; FIFO: 2 kbit), power switches. A sleeping segment is "
            "assumed to leak half as much as an awake one (`seg` only)."]
    with open(os.path.join(a.out, "report.md"), "w") as f:
        f.write("\n".join(rep) + "\n")
    print("\n".join(rep))
    print(f"\n-> {a.out}/report.md, summary.csv, programs.csv")


if __name__ == "__main__":
    main()
