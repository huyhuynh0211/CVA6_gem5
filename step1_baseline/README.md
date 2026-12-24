# Step 1: 12 4-Core RISC-V Benchmarks & 4-Core OpenHW CVA6 + 16-Way Shared L2 Baseline

16-way, 512 KiB, write-back shared L2 (`cva6_shared_l2_16way.sv`, `way_en = 16'hFFFF`) with two core models:

| Mode | Cores | Results | Used by |
|---|---|---|---|
| `cva6` (default) | 4x OpenHW `cva6/core/cva6.sv` (`fpga_linux_cv64a6`) over `axi_xbar` | `results/step1_cva6_real_*` | baseline of the project; Step 3 on real cores |
| `tile` | 4x `cva6_core_tile_l1.sv` (blocking RV64IMA model, tag-only L1) | `results/step1_baseline_*` | gem5 model (Step 2, `--core tile`) and core-tile RTL (Step 3), which reproduce it |

Do not compare a controller measured on one core model with the baseline of the other: the L2 misses agree, the cycles do not.

## Layout

- `benchmarks/`: 7 standard (`bm01..bm07`) and 5 L2-targeted (`bm08..bm12`) 4-core RV64IMA_Zicsr benchmarks using atomic `amoor.d`/`amoswap.d` synchronization across cores.
- `cva6_l2_rtl_baseline/`: shared L2, core-tile top level and `sim_main.cpp` (loader, energy model, `CSV_LINE`), used by both modes.
- `cva6_real/rtl/cva6_4core_soc_real_top.sv`: top level with the real cores; same module name and counters as the core-tile top. The AXI front-end of the L2 (`axi_l2_frontend.sv`) is the one of `step3_cva6_rtl/cva6_real/`.
- `run_step1_baseline.sh`, `parse_step1_baseline.py`: build, run, CSV and Markdown report (CACTI 7.0, 22nm).

## Build and Run

```bash
bash step1_baseline/run_step1_baseline.sh                      # real CVA6
bash step1_baseline/run_step1_baseline.sh tile                 # core tile
WAYS="16 8 4" bash step1_baseline/run_step1_baseline.sh        # fixed number of L2 ways
```

`JOBS` = parallel simulations, `BUILD_JOBS` = compiler processes (default 2), `VERILATOR` = Verilator binary. The ELFs are built if missing. The real-core mode ends with `Golden: 12/12 equal` when all fields match `cva6_real/golden/`.

## Real CVA6 results (2026-12-23)

- All 12 checksums are the reference ones.
- L2 misses against the core tile: at most 2 apart on 10 benchmarks, 24 on bm07, 109 of 37,788 on bm11. Cycles: 0.72 to 1.48 times the core tile (geomean 1.06).
- With the earlier ELFs that include the start-up stage (`benchmarks/build/`), the L2 misses match the real-CVA6 baseline published in `caonamshynd20122000/Gem5xCVA6`: bm01 411 vs 410, bm02 173 vs 173, bm08 2,896 vs 2,896. The cycles are lower (401,711 vs 478,915, 55,235 vs 98,049, 338,570 vs 847,517). The main difference between the two memory paths: there one read and one write at a time reach the L2 for all four cores together, here one of each per core.
- This L2 has no MSHR limit and no port contention: a miss costs 4 + 28 cycles whatever else is in flight. Step 3 with the MSHR L2 is 0 to 3.8% slower on the same cores.

Until 2026-12-23 `run_step1_baseline.sh` called `cva6/work-ver-l2-4core/Variane_testharness`, which is not in the repository, and the tables under the name "OpenHW CVA6" came from the core tile.

## Core-tile notes (2026-11-26)

Changes with respect to the original commit:

1. **RV64A in `cva6_core_tile_l1.sv`** (AMO\*, LR/SC). The benchmarks synchronise the four cores with
   `amoswap.d` / `amoor.d` (`common/crt0_4core_noclear.S`, `common/syscalls_4core.c`). The original tile, kept as
   `cva6_core_tile_l1.sv.orig`, does not implement the A extension, so the 4-core benchmarks cannot complete
   on it. A read-only AMO (e.g. `amoor` with `rs2 = x0`, used for polling) does not write memory; a writing
   AMO is applied once, when it commits, and is forwarded to the L2 like a store.
2. **No duplicate L2 requests** (`cva6_4core_soc_top.sv`). A core keeps its request asserted in the cycle it
   receives the L2 response; the arbiter used to grant it a second time in that cycle when no other core was
   requesting, so the L2 processed and counted the same request twice (L2 writes were 1.5-1.9x the number
   of stores). The arbiter now skips a core whose response is being returned. SoC cycles and checksums are
   unchanged; L2 accesses/hits, tag lookups, L2 dynamic energy and the L2 miss rate change.
3. **ROI measurement** (`sim_main.cpp`). With the earlier ELFs (`make STARTUP=1`, `build/`) `SoC Cycles` and
   the IPC include the crt0 `.bss` clear by core 0 and the spin-wait of cores 1-3 (4-66% of the cycles
   depending on the benchmark). The default ELFs (`build_noclear/`, since 2026-12-23) have no such stage. The log now also reports the ROI, from the write of `boot_ready` (end of the `.bss` clear) to
   the write of `tohost`. Five fields are appended to `CSV_LINE`: `roi_start_cycle, roi_cycles, roi_insts,
   roi_l2_accesses, roi_l2_misses` (also added to `step1_baseline_summary.csv` / the report).

