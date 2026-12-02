# Step 3 Final Report: 3-Way Validation (Baseline RTL vs gem5 Model vs Custom Way-Shutdown RTL)

- **Functional Verification:** **12/12 PASS** (bit-exact 4-core checksum match against Step 1 RTL Baseline)
- **Implemented RTL Policy:** `atd_dirty_aware` (`l2_way_shutdown_ctrl.sv` + `cva6_shared_l2_16way_ws.sv`, 16-set Sampled-Set ATD + Dirty-Flush Guard <= 96 lines + `T_wakeup = 6 cycles`)

## 1. High-Level 3-Way Comparison (Average Across 12 Benchmarks)

| Platform / Configuration | Avg Active L2 Ways (/16) | 4-Core IPC Change (%) | L2 Leakage Saving (%) | Total Shutdown Dirty Flushes | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: |
| **Step 1: CVA6 RTL Baseline (16-Way Always-On)** | 16.00 | +0.00% | 0.00% | 0 | +0.00% |
| **Step 2: gem5 Model (`atd_dirty_aware`)** | 11.04 | -0.39% | 24.94% | 72 | +20.16% |
| **Step 3: CVA6 Custom RTL (`atd_dirty_aware`)** | **6.49** | **-0.09%** | **47.84%** | **69** | **+37.17%** |

- **Custom RTL ROI execution-time change** (after crt0 `.bss` clear, vs Step 1 ROI): +0.29%

## 2. Per-Benchmark Breakdown (Custom RTL vs Step 1 Baseline & Step 2 gem5)

| Benchmark | Checksum | RTL Ways (/16) | gem5 Ways (/16) | RTL IPC Delta (%) | RTL ROI Time Delta (%) | gem5 IPC Delta (%) | RTL Leak Save (%) | RTL Energy Save (%) | RTL EDP Improv (%) | Shutdown Flushes |
| :--- | :---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `bm01_coremark` | MATCH | 2.82 | 16.00 | -0.00% | +0.01% | +0.00% | 66.30% | +65.23% | +65.23% | 0 |
| `bm02_dhrystone` | MATCH | 4.62 | 16.00 | +0.00% | +0.00% | +0.00% | 57.25% | +51.90% | +51.90% | 0 |
| `bm03_matmul` | MATCH | 6.94 | 8.40 | -0.02% | +0.02% | -0.06% | 45.58% | +40.54% | +40.53% | 31 |
| `bm04_spmv` | MATCH | 6.52 | 8.20 | +0.76% | -1.21% | +0.77% | 47.69% | +39.93% | +40.38% | 0 |
| `bm05_qsort_rsort` | MATCH | 7.24 | 8.27 | -0.49% | +0.66% | -0.29% | 44.07% | +35.98% | +35.63% | 0 |
| `bm06_vvadd` | MATCH | 7.89 | 11.65 | +1.10% | -2.42% | -5.21% | 40.80% | +27.57% | +28.34% | 0 |
| `bm07_memcpy` | MATCH | 7.13 | 13.52 | +0.88% | -2.42% | +2.30% | 44.62% | +26.24% | +26.84% | 0 |
| `bm08_l2_light_1core` | MATCH | 4.04 | 4.75 | -0.19% | +0.36% | +0.00% | 60.18% | +53.85% | +53.75% | 7 |
| `bm09_l2_medium_2cores` | MATCH | 6.23 | 8.00 | -1.76% | +5.97% | -0.68% | 49.14% | +34.76% | +33.19% | 8 |
| `bm10_l2_heavy_4cores` | MATCH | 7.82 | 13.74 | -0.22% | +0.59% | +0.34% | 41.17% | +23.82% | +23.65% | 4 |
| `bm11_l2_stream_mix` | MATCH | 7.99 | 9.92 | -0.14% | -0.02% | -0.70% | 40.30% | +26.34% | +26.35% | 0 |
| `bm12_l2_dynamic_4phases` | MATCH | 8.64 | 14.06 | -0.96% | +1.95% | -1.15% | 37.03% | +20.86% | +20.22% | 19 |
