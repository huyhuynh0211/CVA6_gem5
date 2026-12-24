# Step 2: gem5 Model — 4-Core OpenHW CVA6 + 512 KiB 16-Way Write-Back Shared L2 Way-Shutdown

## Calibrated System Parameters (`configs/cva6_4core_l2_way_shutdown.py`)

Aligned with OpenHW CVA6 (`fpga_linux_cv64a6`):
- 4x `RiscvMinorCPU` (1 GHz, 1-issue, 2-commit, 16-entry ITLB & DTLB, BTB=32, BHT=128, RAS=2)
- Private L1I (16 KiB, 4-way) and Private L1D (32 KiB, 8-way, 8 write buffers)
- 64-bit `L2XBar` and `SystemXBar` (`width=8`, matching 64-bit `axi_xbar`)
- Shared L2 (512 KiB, 16-way, 64B line, write-back, 4-cycle hit, LRU replacement, `WayShutdownSetAssoc`)
- DRAM (`latency=28ns`, `bandwidth=8GB/s`, `0.650 nJ` per 64B access)

## Layout

- `src/way_shutdown_tags.{hh,cc}`: `WayShutdownSetAssoc` inheriting `gem5::BaseSetAssoc` (`static`, `selective_ways`, `way_util`, `atd_dirty_aware`).
- `src/apply_gem5_patch.py`: Copies `way_shutdown_tags.{hh,cc}` into `gem5/src/mem/cache/tags/` and registers the SimObject in `Tags.py` and `SConscript`.
- `benchmarks_se/`: 4-core Linux SE-mode wrapper (`SYS_clone`) compiling the 12 C benchmarks from Step 1.
- `scripts/run_step2_gem5_dse.sh`: Runs 12 benchmarks x 8 configs (96 runs) and calls `parse_and_plot_step2.py`.
- `scripts/parse_and_plot_step2.py`: Generates `results/step2_gem5_comparison.csv`, `results/step2_gem5_report.md`, and `results/step2_pareto_comparison.png`.

## Build and Run

```bash
.venv/bin/python step2_gem5_model/src/apply_gem5_patch.py
(cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))
make -C step2_gem5_model/benchmarks_se
./step2_gem5_model/scripts/run_step2_gem5_dse.sh
```

## RTL-faithful baseline, block by block (2026-11-27)

The classic flow above does not reproduce the Step-1 RTL baseline (different
program, pipelined MinorCPU, write-back L1D, LRU, xbar/DRAM timing). The new
flow `configs/cva6_4core_rtl_baseline.py` keeps the cluster structure (core
tiles with L1I/L1D, L2 bus, shared L2 with way enables, membus + DRAM, CACTI
evaluator) and implements each block as a gem5 SimObject with the timing of its
RTL module (`src/cva6_rtl/`). See `README_rtl_baseline.md`.

```bash
python3 step2_gem5_model/src/apply_cva6_rtl_patch.py
(cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))
WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_baseline.sh
```

## Real CVA6 cluster (2026-12-23)

The same flow with `--core cva6` models the four real `cva6.sv` cores of
`step1_baseline/cva6_real/` and `step3_cva6_rtl/cva6_real/` instead of the core
tile (`src/cva6_rtl/cva6_real_model.*`, `cva6_real_cluster.*`). Accuracy and limits:
"Real CVA6 cluster" in `README_rtl_baseline.md`.

```bash
bash step2_gem5_model/scripts/run_step2_cva6.sh                    # after the rebuild above
ENGINE=selftest bash step2_gem5_model/scripts/run_step2_cva6.sh    # without gem5
```
