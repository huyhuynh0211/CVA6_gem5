# Step 3 Final Report: 3-Way Validation (Baseline RTL vs gem5 Model vs Custom Way-Shutdown RTL)

- **Functional Verification:** **12/12 PASS** (bit-exact 4-core checksum match against Step 1 RTL Baseline)
- **Implemented RTL Policy:** `atd_dirty_aware` (`l2_way_shutdown_ctrl.sv` + `cva6_shared_l2_16way_ws.sv`, 16-set Sampled-Set ATD + Dirty-Flush Guard <= 96 lines + `T_wakeup = 6 cycles`)

## 1. High-Level 3-Way Comparison (Average Across 12 Benchmarks)

| Platform / Configuration | Avg Active L2 Ways (/16) | 4-Core IPC Change (%) | L2 Leakage Saving (%) | Total Shutdown Dirty Flushes | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: |
| **Step 1: CVA6 RTL Baseline (16-Way Always-On)** | 16.00 | +0.00% | 0.00% | 0 | +0.00% |
| **Step 2: gem5 Model (`atd_dirty_aware`)** | 11.04 | -0.39% | 24.94% | 72 | +20.16% |
| **Step 3: CVA6 Custom RTL (`atd_dirty_aware`)** | **8.58** | **-7.19%** | **37.34%** | **900** | **+5.68%** |

- **Custom RTL ROI execution-time change** (after crt0 `.bss` clear, vs Step 1 ROI): +10.31%

## 2. Per-Benchmark Breakdown (Custom RTL vs Step 1 Baseline & Step 2 gem5)

| Benchmark | Checksum | RTL Ways (/16) | gem5 Ways (/16) | RTL IPC Delta (%) | RTL ROI Time Delta (%) | gem5 IPC Delta (%) | RTL Leak Save (%) | RTL Energy Save (%) | RTL EDP Improv (%) | Shutdown Flushes |
| :--- | :---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `bm01_coremark` | MATCH | 2.75 | 16.00 | -0.00% | +0.00% | +0.00% | 66.65% | +65.67% | +65.67% | 0 |
| `bm02_dhrystone` | MATCH | 4.08 | 16.00 | +0.00% | +0.00% | +0.00% | 59.95% | +54.34% | +54.34% | 0 |
| `bm03_matmul` | MATCH | 4.41 | 8.40 | -0.82% | +0.83% | -0.06% | 58.32% | +52.02% | +51.63% | 423 |
| `bm04_spmv` | MATCH | 7.44 | 8.20 | -4.20% | +5.21% | +0.77% | 43.04% | +31.45% | +27.88% | 80 |
| `bm05_qsort_rsort` | MATCH | 8.04 | 8.27 | -0.01% | +0.02% | -0.29% | 40.03% | +35.75% | +35.74% | 0 |
| `bm06_vvadd` | MATCH | 10.00 | 11.65 | -11.16% | +12.58% | -5.21% | 30.17% | -0.03% | -12.61% | 2 |
| `bm07_memcpy` | MATCH | 10.53 | 13.52 | -11.86% | +13.47% | +2.30% | 27.53% | -15.38% | -30.91% | 0 |
| `bm08_l2_light_1core` | MATCH | 4.12 | 4.75 | -11.40% | +12.87% | +0.00% | 59.75% | +44.56% | +37.42% | 10 |
| `bm09_l2_medium_2cores` | MATCH | 8.29 | 8.00 | -20.92% | +26.46% | -0.68% | 38.81% | +2.02% | -23.90% | 76 |
| `bm10_l2_heavy_4cores` | MATCH | 13.45 | 13.74 | -16.57% | +21.15% | +0.34% | 12.81% | -29.38% | -56.73% | 130 |
| `bm11_l2_stream_mix` | MATCH | 15.77 | 9.92 | -1.71% | -0.07% | -0.70% | 1.14% | -1.35% | -1.28% | 160 |
| `bm12_l2_dynamic_4phases` | MATCH | 14.04 | 14.06 | -7.58% | +31.24% | -1.15% | 9.85% | -36.46% | -79.08% | 19 |
