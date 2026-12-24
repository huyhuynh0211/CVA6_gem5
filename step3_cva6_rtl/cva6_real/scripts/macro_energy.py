#!/usr/bin/env python3
"""
Energy of the synthesizable L2 as built from SRAM macros (../rtl_syn), from the logs of run_real.sh.

  python3 step3_cva6_rtl/cva6_real/scripts/macro_energy.py --logs step3_cva6_rtl/cva6_real/results

The tables of summarize_real.py keep the constants of the monolithic 512 KiB array (CACTI, 111.7 mW) for
every configuration, so that they can be compared with each other. 128 small macros leak more than one
large array, because each has its own periphery; that periphery is switched off with the macro. This
script counts macros: CACTI 7.0, 22 nm, same cell types as mcpat_cacti/cva6_l2_512k_16w_22nm.cfg.
Not included: wires between the macros and the standard cells (logic, controller, clock).
"""

import argparse
import glob
import math
import os

DATA = dict(leak=1.36723, rd=2.16891e-3, wr=3.78126e-3)      # 128 x 256, mW and nJ per access
TAG = dict(leak=0.381124 * 100 / 128, rd=0.686417e-3 * 100 / 128, wr=1.07055e-3 * 100 / 128)   # 64 x 100
N_DATA, N_SEG, TAG_PER_SEG = 128, 8, 4
RET, OFF = 0.5, 0.04                                         # leakage asleep / without power, as in spec.md
MONO_LEAK, DRAM = 111.726, 0.65


def read(d):
    out = {}
    for f in sorted(glob.glob(os.path.join(d, "*.log"))):
        r, reads = {}, None
        for ln in open(f, errors="replace"):
            if ln.startswith(("CSV_LINE,", "SEG_LINE,")):
                r[ln[:3]] = ln.strip().split(",")[2:]
            elif "L2 data check" in ln:
                reads = int(ln.split(":")[1].split()[0])
        if len(r) == 2:
            c, s = r["CSV"], [int(x) for x in r["SEG"]]
            out[os.path.basename(f)[:4]] = dict(
                cyc=s[0], on=s[1], awake=s[2], seg_on=s[3], seg_awake=s[4], reads=reads, acc=int(c[4]), hits=int(c[5]),
                miss=int(c[6]), wb=int(c[8]), dyn=float(c[14]))
    return out


def level(on, awake, full):
    return awake + RET * (on - awake) + OFF * (full - on)


def macros(r):
    """Leakage (mW) and energy (nJ) with macros. A miss is counted as one tag read and a line fill."""
    n = r["cyc"]
    leak = (DATA["leak"] * level(r["on"], r["awake"], N_DATA * n) +
            TAG["leak"] * TAG_PER_SEG * level(r["seg_on"], r["seg_awake"], N_SEG * n)) / n
    rd = min(r["reads"], r["hits"])
    dyn = (r["acc"] * TAG_PER_SEG * TAG["rd"] + rd * DATA["rd"] + (r["hits"] - rd) * DATA["wr"] +
           r["miss"] * (2 * DATA["wr"] + TAG["wr"]) + r["wb"] * (2 * DATA["rd"] + TAG_PER_SEG * TAG["rd"]))
    return leak, leak * n * 1e-3 + dyn + DRAM * (r["miss"] + r["wb"])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--logs", required=True)
    a = ap.parse_args()
    base, ws = read(os.path.join(a.logs, "syn_static16")), read(os.path.join(a.logs, "syn8"))
    bms = [b for b in base if b in ws]
    if not bms:
        raise SystemExit("no logs of syn_static16 and syn8")
    print("| Benchmark | Always on, one array (mW) | Always on, macros (mW) | seg8, macros (mW) | EDP vs macros always on "
          "| EDP vs one array |\n|---|---:|---:|---:|---:|---:|")
    rows = []
    for b in bms:
        s, r = base[b], ws[b]
        ls, es = macros(s)
        lr, er = macros(r)
        em = MONO_LEAK * s["cyc"] * 1e-3 + s["dyn"] + DRAM * (s["miss"] + s["wb"])
        rows.append((ls, lr, er * r["cyc"] / (es * s["cyc"]), er * r["cyc"] / (em * s["cyc"])))
        print(f"| {b} | {MONO_LEAK:.1f} | {ls:.1f} | {lr:.1f} | {100 * (rows[-1][2] - 1):+.1f}% | {100 * (rows[-1][3] - 1):+.1f}% |")
    av = [sum(x[i] for x in rows) / len(rows) for i in (0, 1)]
    gm = [100 * (math.exp(sum(math.log(x[i]) for x in rows) / len(rows)) - 1) for i in (2, 3)]
    print(f"| **mean** | {MONO_LEAK:.1f} | {av[0]:.1f} | {av[1]:.1f} | {gm[0]:+.1f}% | {gm[1]:+.1f}% |")
    print(f"\nLeakage: {100 * (av[1] / av[0] - 1):+.1f}% vs macros always on, {100 * (av[1] / MONO_LEAK - 1):+.1f}% vs one array "
          "(means of the leakage in mW; EDP: geometric mean)")


if __name__ == "__main__":
    main()
