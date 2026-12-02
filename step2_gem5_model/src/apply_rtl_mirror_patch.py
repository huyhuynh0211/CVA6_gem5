#!/usr/bin/env python3
"""
Install the RTL-calibrated timing mirror (Cva6RtlMirror SimObject) into gem5.

Copies step2_gem5_model/src/rtl_mirror/{SConscript,Cva6RtlMirror.py,*.hh,*.cc}
to gem5/src/cva6_rtl_mirror/. gem5's src/SConscript walks the whole src/ tree,
so no other gem5 file has to be edited. Re-run it after every change in
rtl_mirror/, then rebuild:

    python3 step2_gem5_model/src/apply_rtl_mirror_patch.py
    cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j4 --linker=lld

The old classic-cache flow (apply_gem5_patch.py, WayShutdownSetAssoc) is left
untouched; both can be installed at the same time.
"""

import os
import shutil
import sys

ROOT_DIR = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
SRC_DIR = os.path.join(ROOT_DIR, "step2_gem5_model", "src", "rtl_mirror")
DST_DIR = os.path.join(ROOT_DIR, "gem5", "src", "cva6_rtl_mirror")

FILES = (
    "SConscript",
    "Cva6RtlMirror.py",
    "cva6_rtl_engine.hh",
    "cva6_rtl_engine.cc",
    "cva6_rtl_mirror.hh",
    "cva6_rtl_mirror.cc",
)


def main():
    if not os.path.isdir(os.path.join(ROOT_DIR, "gem5", "src")):
        sys.exit(f"[PATCH] gem5 source tree not found under {ROOT_DIR}/gem5")
    os.makedirs(DST_DIR, exist_ok=True)
    for fname in FILES:
        src = os.path.join(SRC_DIR, fname)
        dst = os.path.join(DST_DIR, fname)
        shutil.copy2(src, dst)
        print(f"[PATCH] {src} -> {dst}")
    print("[PATCH] Done. Rebuild gem5:  cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j4 --linker=lld")


if __name__ == "__main__":
    main()
