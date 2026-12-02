# Step 1: 12 4-Core RISC-V Benchmarks & 4-Core OpenHW CVA6 + 16-Way Shared L2 Baseline

Baseline RTL evaluation running 12 4-core RISC-V benchmarks on 4-core OpenHW CVA6 (`fpga_linux_cv64a6`, `cva6/core/cva6.sv`) connected via `axi_xbar` to a 512 KiB, 16-way, write-back shared L2 cache (`way_en = 16'hFFFF`, Verilator 5.036).

## Layout

- `benchmarks/`: 7 standard (`bm01..bm07`) and 5 L2-targeted (`bm08..bm12`) 4-core RV64IMA_Zicsr benchmarks using atomic `amoor.d`/`amoswap.d` synchronization across cores.
- `run_step1_baseline.sh`: Runs all 12 ELFs on `cva6/work-ver-l2-4core/Variane_testharness` (`+WS_EN=0`) and invokes `parse_step1_baseline.py`.
- `parse_step1_baseline.py`: Aggregates per-benchmark logs and CACTI 7.0 (22nm) power metrics into `results/step1_baseline_summary.csv` and `results/step1_baseline_report.md`.

## Build and Run

```bash
# Build 12 4-core RISC-V ELFs
make -C step1_baseline/benchmarks

# Build 4-core OpenHW CVA6 + Shared L2 Verilator binary
cd cva6 && make -f corev_apu/tb/Makefile.l2_4core && cd ..

# Run all 12 baseline benchmarks
./step1_baseline/run_step1_baseline.sh
```

## RTL model notes (2026-11-26)

The numbers in `results/` come from the Verilator model in `cva6_l2_rtl_baseline/`
(top `cva6_4core_soc_top`, core model `cva6_core_tile_l1.sv`):

```bash
make -C step1_baseline/benchmarks
make -C step1_baseline/cva6_l2_rtl_baseline VERILATOR=$(which verilator)
for f in step1_baseline/benchmarks/build/*.elf; do
  ./step1_baseline/cva6_l2_rtl_baseline/obj_dir/Vcva6_4core_soc_top +ELF=$f +L2_WAYS=16 \
    > step1_baseline/results/logs/$(basename $f .elf)_w16.log
done
.venv/bin/python step1_baseline/parse_step1_baseline.py
```

Changes with respect to the original commit:

1. **RV64A in `cva6_core_tile_l1.sv`** (AMO\*, LR/SC). The benchmarks synchronise the four cores with
   `amoswap.d` / `amoor.d` (`common/crt0_4core.S`, `common/syscalls_4core.c`). The original tile, kept as
   `cva6_core_tile_l1.sv.orig`, does not implement the A extension, so the 4-core benchmarks cannot complete
   on it. A read-only AMO (e.g. `amoor` with `rs2 = x0`, used for polling) does not write memory; a writing
   AMO is applied once, when it commits, and is forwarded to the L2 like a store.
2. **No duplicate L2 requests** (`cva6_4core_soc_top.sv`). A core keeps its request asserted in the cycle it
   receives the L2 response; the arbiter used to grant it a second time in that cycle when no other core was
   requesting, so the L2 processed and counted the same request twice (L2 writes were 1.5-1.9x the number
   of stores). The arbiter now skips a core whose response is being returned. SoC cycles and checksums are
   unchanged; L2 accesses/hits, tag lookups, L2 dynamic energy and the L2 miss rate change.
3. **ROI measurement** (`sim_main.cpp`). `SoC Cycles` and the IPC still cover the whole run, including the
   crt0 `.bss` clear by core 0 and the spin-wait of cores 1-3 (4-66% of the cycles depending on the
   benchmark). The log now also reports the ROI, from the write of `boot_ready` (end of the `.bss` clear) to
   the write of `tohost`. Five fields are appended to `CSV_LINE`: `roi_start_cycle, roi_cycles, roi_insts,
   roi_l2_accesses, roi_l2_misses` (also added to `step1_baseline_summary.csv` / the report).

Results generated before these changes (including the tables in the top-level README) must be re-generated.

