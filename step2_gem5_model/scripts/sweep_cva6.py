#!/usr/bin/env python3
"""
Sweep of the shared-L2 controllers on the real CVA6 cluster, to choose the step-3
configuration (./spec.md sections 0 and 13.11). Uses the cycle model of the self-test
(--core=cva6), which gives the numbers of the RTL in step3_cva6_rtl/cva6_real/.

  python3 step2_gem5_model/scripts/sweep_cva6.py              # the four stages below
  python3 step2_gem5_model/scripts/sweep_cva6.py --report     # tables from the runs already there
  python3 step2_gem5_model/scripts/sweep_cva6.py --syn        # timing of the synthesizable L2
                                                              # (rtl_syn), seg8 and its neighbours

  1 screen    every configuration, one jitter seed, 11 benchmarks (bm03 alone takes half of the time)
  2 seeds     the best ones and the reference points, 12 benchmarks, plain run + 8 jitter seeds
  3 validate  finalists on 12 benchmarks + 18 hold-out programs, DRAM latency 20..100, 2 seeds
  4 spread    the chosen one and its neighbours, 60 seeds of dense and 60 of sparse jitter on the
              benchmarks that move most

Without jitter the four cores can run in lockstep, and any change of the L2 that breaks it moves
the run time of bm07 by about 1%. So a configuration is compared with the always-on L2 at the
same seed (RTL +JITTER) and must hold on the mean over the seeds, on every benchmark:
  L2 miss rate < +0.5 pp, IPC loss < 1%, ROI time < +1%.
Reference: 16 ways always on, FIFO, same program, seed and DRAM latency.

Runs are kept in results_sweep_cva6/runs.csv (--syn: results_sweep_syn/) and skipped when repeated.
"""

import argparse
import csv
import glob
import math
import os
import statistics as st
import subprocess
import tempfile
from concurrent.futures import ThreadPoolExecutor

from sweep_replacement import BENCH, LEAK_16_MW, MSHR_L2, ROOT, SRC, build_holdout

OUT = os.path.join(ROOT, "step2_gem5_model/results_sweep_cva6")
KEYS = ("prog", "lat", "seed", "cfg")
VALS = ("ways", "soc", "insts", "acc", "miss", "wb", "flushes", "leak", "nj", "roi", "checksum")
FINAL = "seg S8 B0 I256 W2 N4 C8"        # make seg8, the step-3 configuration
DEFAULT = "seg S32 B0 I256 W2 N4 C8"     # make seg
AWAKE = "seg S32 B0 I0 W2 N4 C8"
FG = "fg s2 p1 g1"
ATD = "atd w2 r985 e2048"
REPL = ("lru", "tree_plru", "nru", "srrip", "brrip", "drrip", "random")
SPARSE = 1000       # seeds above this: L2 held in 1 of 32768 cycles instead of 1 of 64
# L2 of step3_cva6_rtl/rtl_syn: 256-bit data SRAM
MSHR_SYN = [x for x in MSHR_L2 if "victim" not in x] + ["--l2-victim-wb=2", "--l2-fill-wr=2", "--l2-syn=1"]
L2 = list(MSHR_L2)
RACY = {"h16"}      # unsynchronised reads: checksum depends on timing


def seg(s=32, b=0, i=256, w=2, n=4, c=8):
    """S segments per way, B ways on at reset, I idle cycles before sleep (0 never),
    W wake cycles, N pre-wake sets, C one delay cycle allowed per 2^C cycles."""
    return f"seg S{s} B{b} I{i} W{w} N{min(n, 512 // s)} C{c}"


def options(cfg):
    name, _, repl = cfg.partition(" / ")
    kind, *p = name.split()
    v = [x[1:] for x in p]
    opt = {"on": lambda: ["--ws=static"],
           "static": lambda: ["--ws=static"],
           "fg": lambda: ["--ws=footprint_guard", f"--fg-start={v[0]}", f"--fg-step={v[1]}", f"--fg-grow={v[2]}"],
           "atd": lambda: ["--ws=atd_dirty_aware", f"--atd-stream-ways={v[0]}", f"--atd-retain={v[1]}",
                           f"--epoch={v[2]}"],
           "selective_ways": lambda: ["--ws=selective_ways"],
           "way_util": lambda: ["--ws=way_util"],
           "seg": lambda: ["--ws=seg_guard", f"--sg-segs={v[0]}", f"--sg-start={v[1]}", f"--sg-sleep-idle={v[2]}",
                           f"--sg-sleep-wake={v[3]}", f"--sg-sleep-next={v[4]}", f"--sg-sleep-shift={v[5]}"]}
    return [v[0] if kind == "static" else "16", "round_robin", repl or "fifo", *opt[kind]()]


# FINAL and DEFAULT with one parameter changed, always taken to the last stage
AROUND = [seg(8, i=64), seg(8, i=128), seg(8, i=512), seg(8, c=6), seg(8, c=10), seg(8, n=0), seg(8, n=8), seg(8, b=1)]
NEXT_TO = [FINAL, *AROUND, seg(64), seg(16), seg(i=128), seg(c=6)]
FULL = seg(8, b=16)                      # FINAL when the L2 is already full: only the sleep is left


def screen_list():
    c = ["on"] + [f"static w{w}" for w in (14, 12, 10, 8, 6, 4, 2)] + ["selective_ways", "way_util"]
    c += [f"fg s{s} p{p} g{g}" for s in (1, 2, 4) for p in (1, 2) for g in (1, 2, 4)]
    c += [f"atd w{w} r{r} e{e}" for w in (2, 4) for r in (950, 985, 995) for e in (1024, 2048, 4096)]
    c += [seg(s, b, 0) for s in (1, 2, 4, 8, 16, 32, 64) for b in (0, 1, 2)]
    c += [seg(s, b, i, 2, n, k) for s in (1, 2, 4, 8, 16, 32, 64) for b in (0, 1) for i in (64, 128, 256, 512, 1024)
          for n in (0, 4, 8) for k in (6, 8, 10)]
    c += [f"{x} / {r}" for x in ("on", FG, AWAKE, DEFAULT) for r in REPL]
    return list(dict.fromkeys(c))


class Runs:
    def __init__(self, out, jobs):
        self.path, self.jobs, self.db = os.path.join(out, "runs.csv"), jobs, {}
        if os.path.exists(self.path):
            for r in csv.DictReader(open(self.path)):
                self.db[r["prog"], int(r["lat"]), int(r["seed"]), r["cfg"]] = {
                    k: r[k] if k == "checksum" else float(r[k]) for k in VALS}

    def need(self, jobs, exe, elf):
        todo = [j for j in dict.fromkeys(jobs) if j not in self.db]
        print(f"  {len(set(jobs))} runs, {len(todo)} to do", flush=True)
        todo.sort(key=lambda j: j[0] != "bm03")                 # the long one first
        new = not os.path.exists(self.path)
        with open(self.path, "a", newline="") as f, ThreadPoolExecutor(self.jobs) as ex:
            w = csv.writer(f, lineterminator="\n")
            if new:
                w.writerow(KEYS + VALS)

            def one(j):
                prog, lat, seed, cfg = j
                o = subprocess.run([exe, elf[prog], *options(cfg), "--core=cva6", *L2, f"--miss-lat={lat}",
                                    f"--jitter={seed % SPARSE}", f"--jitter-log2={15 if seed > SPARSE else 6}"],
                                   capture_output=True, text=True).stdout
                x = [y for y in o.splitlines() if y.startswith("WS_CSV_LINE,")]
                if not x or " PASS" not in o:
                    raise RuntimeError(f"{j}: {o[-300:]}")
                v = x[0].split(",")[1:]
                return j, dict(zip(VALS, (float(v[1]), float(v[2]), float(v[3]), float(v[5]), float(v[7]),
                                          float(v[9]), float(v[10]), float(v[14]), float(v[18]), float(v[21]), v[19])))
            for i, (j, r) in enumerate(ex.map(one, todo), 1):
                self.db[j] = r
                w.writerow(list(j) + [r[k] for k in VALS])
                if i % max(1, len(todo) // 20) == 0:
                    f.flush()
                    print(f"  {i}/{len(todo)}", flush=True)

    def pair(self, prog, lat, seed, cfg):
        r, b = self.db[prog, lat, seed, cfg], self.db[prog, lat, seed, "on"]
        if r["checksum"] != b["checksum"] and prog not in RACY:
            raise SystemExit(f"checksum differs: {prog} {lat} {seed} {cfg}")
        return dict(pp=100 * (r["miss"] / r["acc"] - b["miss"] / b["acc"]),
                    ipc=100 * (1 - r["insts"] / r["soc"] / (b["insts"] / b["soc"])),
                    roi=100 * (r["roi"] / b["roi"] - 1), ways=r["ways"], leak=100 * (1 - r["leak"] / LEAK_16_MW),
                    edp=math.log(r["nj"] * r["soc"] / (b["nj"] * b["soc"])),
                    nj=math.log(r["nj"] / b["nj"]))

    def summary(self, cfg, progs, lats, seeds):
        """Mean over seeds (and latencies) per program, then over / worst of the programs."""
        m = {}
        for p in progs:
            x = [self.pair(p, l, s, cfg) for l in lats for s in seeds]
            m[p] = {k: st.fmean(y[k] for y in x) for k in x[0]}
            m[p]["worst"] = max(max(y["roi"], y["ipc"]) for y in x)
            m[p]["n_ok"] = sum(ok(y) for y in x)
            m[p]["se"] = st.stdev(y["roi"] for y in x) / math.sqrt(len(x)) if len(x) > 1 else 0
        w = max(m, key=lambda p: max(m[p]["roi"], m[p]["ipc"]))
        g = lambda k: 100 * (math.exp(st.fmean(x[k] for x in m.values())) - 1)      # noqa: E731
        return dict(cfg=cfg, edp=g("edp"), energy=g("nj"), leak=st.fmean(x["leak"] for x in m.values()),
                    ways=st.fmean(x["ways"] for x in m.values()), pp=max(x["pp"] for x in m.values()),
                    time=max(m[w]["roi"], m[w]["ipc"]), at=w, se=m[w]["se"], worst=max(x["worst"] for x in m.values()),
                    time_avg=st.fmean(x["roi"] for x in m.values()), passed=sum(ok(x) for x in m.values()), n=len(m),
                    runs_ok=sum(x["n_ok"] for x in m.values()), runs=len(m) * len(lats) * len(seeds))


def build(tmp, elf):
    """Profile-guided build, about 1.3 times as fast."""
    exe = os.path.join(tmp, "selftest")
    src = [SRC + x for x in ("/selftest/cva6_rtl_selftest.cpp", "/cva6_rtl_model.cc", "/cva6_real_model.cc")]
    for step in ("generate", "use"):
        for s in src:
            subprocess.run(["g++", "-c", "-O3", "-march=native", "-std=c++17", f"-fprofile-{step}", "-I" + SRC, s],
                           cwd=tmp, check=True)
        subprocess.run(["g++", f"-fprofile-{step}", "-o", exe] +
                       [os.path.basename(s).rsplit(".", 1)[0] + ".o" for s in src], cwd=tmp, check=True)
        for b in ("bm02", "bm04", "bm11") if step == "generate" else ():
            subprocess.run([exe, elf[b], *options(DEFAULT), "--core=cva6", *L2], cwd=tmp, check=True,
                           stdout=subprocess.DEVNULL)
    return exe


def ok(x):
    return x["pp"] < 0.5 and x["ipc"] < 1 and x["roi"] < 1


def table(rows, plain=None):
    out = ["| Configuration | EDP | L2+DRAM energy | L2 leakage | Avg ways | Worst miss rate | Avg time | "
           "Worst time (mean of the runs) | Worst single run | Programs in target | Runs in target |" +
           (" Plain run |" if plain else ""), "|---|" + "---:|" * (11 if plain else 10)]
    for r in rows:
        out.append(f"| `{r['cfg']}` | {r['edp']:+.2f}% | {r['energy']:+.2f}% | -{r['leak']:.1f}% | {r['ways']:.2f} | "
                   f"{r['pp']:+.3f} pp | {r['time_avg']:+.2f}% | {r['time']:+.2f}% ± {r['se']:.2f} ({r['at']}) | "
                   f"{r['worst']:+.2f}% | {r['passed']}/{r['n']} | {r['runs_ok']}/{r['runs']} |" +
                   (f" {plain[r['cfg']]}/{r['n']} |" if plain else ""))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--report", action="store_true", help="no new runs")
    ap.add_argument("--stage", type=int, default=4, help="stop after this stage")
    ap.add_argument("--jobs", type=int, default=os.cpu_count())
    ap.add_argument("--syn", action="store_true", help="synthesizable L2, few configurations")
    ap.add_argument("--out")
    a = ap.parse_args()
    a.out = a.out or (OUT.replace("sweep_cva6", "sweep_syn") if a.syn else OUT)
    if a.syn:
        L2[:] = MSHR_SYN
    os.makedirs(a.out, exist_ok=True)
    elf = {os.path.basename(e)[:4]: e for e in sorted(glob.glob(BENCH + "/build_noclear/bm*.elf"))}
    if not elf:
        raise SystemExit("no ELF: run make -C step1_baseline/benchmarks")
    bms = list(elf)
    hold = {os.path.basename(e)[:3]: e for e in build_holdout()}
    elf.update(hold)
    db = Runs(a.out, a.jobs)
    seeds, lats = list(range(9)), [20, 28, 40, 60, 100]
    with tempfile.TemporaryDirectory() as tmp:
        exe = build(tmp, elf)
        need = (lambda *_: None) if a.report else (lambda j: db.need(j, exe, elf))

        few = [FINAL, *AROUND, seg(4), seg(16), DEFAULT, seg(64), AWAKE, FULL]
        cfgs = ["on"] + few if a.syn else screen_list()
        print(f"[1] screen: {len(cfgs)} configurations")
        short = [p for p in bms if p != "bm03"]
        need([(p, 28, 1, c) for c in cfgs for p in short])
        s1 = sorted((db.summary(c, short, [28], [1]) for c in cfgs if c != "on"), key=lambda r: r["edp"])
        rep = ["# Controller sweep on the real CVA6 cluster" + (", synthesizable L2 (rtl_syn)" if a.syn else ""), "",
               "Cycle model of 4x `cva6.sv` + HPDcache + AXI (equal to the RTL). Reference: 16 ways always on, FIFO. "
               "EDP: geometric mean over the programs. Targets on every program: miss rate < +0.5 pp, IPC loss and ROI "
               "time < 1%.", "",
               "`seg S B I W N C`: segments per way, ways on at reset, idle cycles before sleep (0 = never), wake "
               "cycles, pre-wake sets, one delay cycle allowed per 2^C cycles. `fg s p g`: ways at reset, ways per "
               "wakeup, conflict evictions per wakeup. `atd w r e`: ways of a streaming epoch, ATD hit retention (per "
               "mille), epoch length.", "",
               f"## 1. Screen: {len(cfgs) - 1} configurations, 11 benchmarks (without bm03), DRAM latency 28, one seed", ""]
        fam = {"seg with sleep": lambda c: c.startswith("seg") and " I0 " not in c, "seg without sleep":
               lambda c: " I0 " in c, "footprint_guard": lambda c: c.startswith("fg"),
               "atd_dirty_aware": lambda c: c.startswith("atd"), "fixed ways": lambda c: c.startswith("static"),
               "selective_ways, way_util": lambda c: c in ("selective_ways", "way_util"),
               "always on, other L2 replacement": lambda c: c.startswith("on /")}
        for f, sel in fam.items():
            x = [r for r in s1 if sel(r["cfg"])]
            if not x:
                continue
            good = [r for r in x if r["passed"] == r["n"]]
            rep += [f"### {f}: {len(good)}/{len(x)} in target", ""] + table((good or x)[:3]) + [""]
        with open(os.path.join(a.out, "screen.csv"), "w", newline="") as f:
            w = csv.DictWriter(f, fieldnames=list(s1[0]), lineterminator="\n")
            w.writeheader()
            w.writerows({k: round(v, 4) if isinstance(v, float) else v for k, v in r.items()} for r in s1)

        if a.stage > 1:
            near = [r["cfg"] for r in s1 if r["pp"] < 0.5 and r["time"] < 1.5 and " / " not in r["cfg"]]
            pick = near[:10]
            for s in (1, 2, 4, 8, 16, 32, 64):                                 # best of every segment size
                pick += [c for c in near if c.startswith(f"seg S{s} ") and " I0 " not in c][:1]
                pick += [c for c in near if c.startswith(f"seg S{s} ") and " I0 " in c][:1]
            pick += [c for c in near if c.startswith("fg")][:1]
            pick += [DEFAULT, *NEXT_TO, AWAKE, FG, ATD, DEFAULT + " / drrip", FULL]
            pick = few if a.syn else list(dict.fromkeys(pick))
            print(f"[2] seeds: {len(pick)} configurations x {len(seeds)}")
            need([(p, 28, s, c) for c in ["on"] + pick for p in bms for s in seeds])
            s2 = sorted((db.summary(c, bms, [28], seeds) for c in pick), key=lambda r: r["edp"])
            plain = {c: db.summary(c, bms, [28], [0])["passed"] for c in pick}
            rep += [f"## 2. {len(pick)} configurations, 12 benchmarks, DRAM latency 28, plain run + 8 seeds", "",
                    "Runs in target: single runs of a program that keep all targets. Plain run: benchmarks in target "
                    "without jitter, as `run_real.sh` prints it.", ""] + table(s2, plain) + [""]

        if a.stage > 2:
            good = [r["cfg"] for r in s2 if r["passed"] == r["n"] and " / " not in r["cfg"]]
            fin = good[:3]
            for s in (2, 8, 16, 32, 64):
                fin += [c for c in good if c.startswith(f"seg S{s} ") and " I0 " not in c][:1]
            fin = list(dict.fromkeys(fin + [c for c in good if " I0 " in c][:1] +
                                     [DEFAULT, *NEXT_TO, AWAKE, FG, DEFAULT + " / drrip"]))
            if a.syn:
                fin = few
            print(f"[3] validate: {len(fin)} configurations, {len(elf)} programs, DRAM latency {lats}")
            need([(p, l, s, c) for c in ["on"] + fin for p in elf for l in lats for s in seeds[1:3]])
            for t, ps in (("12 benchmarks", bms), ("18 hold-out programs (not used to choose)", list(hold))):
                x = sorted((db.summary(c, ps, lats, seeds[1:3]) for c in fin), key=lambda r: r["edp"])
                rep += [f"## 3. {t}, DRAM latency 20 / 28 / 40 / 60 / 100, 2 seeds", ""] + table(x) + [""]

        if a.stage > 3:
            var = ("bm07", "bm09", "bm10", "bm12")
            many = [("1/64", range(1, 61)), ("1/32768", range(SPARSE + 1, SPARSE + 61))]
            cf = [FINAL, seg(4), seg(16), DEFAULT, seg(64)] if a.syn else [FINAL, *AROUND, seg(16), DEFAULT, seg(64), AWAKE, FG]
            print(f"[4] spread: {len(cf)} configurations, 2 x 60 seeds")
            need([(p, 28, s, c) for c in ["on"] + cf for p in var for _, m in many for s in m])
            rep += ["## 4. Spread over 60 seeds, DRAM latency 28", "", "Change of the ROI time or IPC (the worse "
                    "one). Hold: share of the cycles in which the L2 takes no request; 1/32768 is a handful per run, so "
                    "the cores stay close to lockstep. Plain: the run without jitter.", "", "| Benchmark | "
                    "Configuration | " + " | ".join(f"Hold {n}: mean ± sd | Largest | Over 1%" for n, _ in many) +
                    " | Plain |", "|---|---|" + "---:|" * 7]
            bad = lambda p, s, c: max(db.pair(p, 28, s, c)[k] for k in ("roi", "ipc"))      # noqa: E731
            for p in var:
                b = [[db.db[p, 28, s, "on"]["soc"] for s in m] for _, m in many]
                rep.append(f"| {p} | always on, cycles | " + " | ".join(
                    f"{st.fmean(x):,.0f} ± {st.stdev(x):,.0f} | {max(x):,.0f} | " for x in b) +
                    f" | {db.db[p, 28, 0, 'on']['soc']:,.0f} |")
                for c in cf:
                    d = [[bad(p, s, c) for s in m] for _, m in many]
                    rep.append(f"| {p} | `{c}` | " + " | ".join(
                        f"{st.fmean(x):+.2f}% ± {st.stdev(x):.2f} | {max(x):+.2f}% | {sum(y >= 1 for y in x)}/60"
                        for x in d) + f" | {bad(p, 0, c):+.2f}% |")
            rep.append("")
    with open(os.path.join(a.out, "report.md"), "w") as f:
        f.write("\n".join(rep).rstrip() + "\n")
    print("\n".join(rep))


if __name__ == "__main__":
    main()
