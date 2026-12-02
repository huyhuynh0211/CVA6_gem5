#!/usr/bin/env python3
"""
Install the block-level CVA6 cluster model (step2_gem5_model/src/cva6_rtl) into
gem5 as gem5/src/cva6_rtl. gem5's src/SConscript walks the whole src/ tree, so
no gem5 file is edited. Re-run after every change in src/cva6_rtl, then rebuild:

    python3 step2_gem5_model/src/apply_cva6_rtl_patch.py
    (cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))

New SimObjects: Cva6CoreTiming, Cva6L1ICache, Cva6L1DCache, Cva6L2XBar,
Cva6SharedL2, Cva6SocMonitor (see configs/cva6_4core_rtl_baseline.py).
The classic flow (apply_gem5_patch.py, WayShutdownSetAssoc) is not touched.
"""

import glob
import os
import shutil
import sys

ROOT_DIR = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
SRC_DIR = os.path.join(ROOT_DIR, "step2_gem5_model", "src", "cva6_rtl")
DST_DIR = os.path.join(ROOT_DIR, "gem5", "src", "cva6_rtl")


def main():
    if not os.path.isdir(os.path.join(ROOT_DIR, "gem5", "src")):
        sys.exit(f"[PATCH] gem5 source tree not found under {ROOT_DIR}/gem5")
    os.makedirs(DST_DIR, exist_ok=True)
    files = ["SConscript", "Cva6Rtl.py"]
    files += [os.path.basename(f) for f in glob.glob(os.path.join(SRC_DIR, "*.hh"))]
    files += [os.path.basename(f) for f in glob.glob(os.path.join(SRC_DIR, "*.cc"))]
    for fname in sorted(files):
        shutil.copy2(os.path.join(SRC_DIR, fname), os.path.join(DST_DIR, fname))
        print(f"[PATCH] {fname} -> {DST_DIR}/")
    old = os.path.join(ROOT_DIR, "gem5", "src", "cva6_rtl_mirror")
    if os.path.isdir(old):
        print(f"[PATCH] note: {old} (earlier single-object mirror) is no longer "
              "needed; you can delete it before rebuilding.")
    print("[PATCH] Done. Rebuild gem5 (from the repo root):\n"
          "  (cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))")


if __name__ == "__main__":
    main()
