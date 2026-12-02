# Step 2 Report: gem5 4-Core CVA6 + 16-Way Shared L2 Way-Shutdown DSE

## 1. Average Summary Across 12 Benchmarks (CACTI 7.0 22nm)

| Policy | Benchmarks | Avg Active Ways (/16) | IPC Change (%) | Avg L2 Miss Rate (%) | Total Dirty Flushes | Avg L2 Leakage (mW) | L2 Leakage Saving (%) | Avg EDP Improvement (%) |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| `static16` | 12 | 16.00 | +0.00% | 36.04% | 0 | 111.73 | 0.00% | +0.00% |
| `static12` | 12 | 12.00 | -0.23% | 44.92% | 0 | 89.24 | 20.12% | +4.20% |
| `static8` | 12 | 8.00 | -7.19% | 56.09% | 0 | 66.76 | 40.25% | -0.23% |
| `static4` | 12 | 4.00 | -15.76% | 76.10% | 0 | 44.27 | 60.37% | -21.42% |
| `static2` | 12 | 2.00 | -17.15% | 87.51% | 0 | 33.03 | 70.44% | -28.92% |
| `selective_ways` | 12 | 14.25 | -0.16% | 41.47% | 11914 | 101.90 | 8.80% | -3.12% |
| `way_util` | 12 | 10.48 | -4.43% | 49.74% | 8544 | 80.69 | 27.78% | +0.50% |
| `atd_dirty_aware` | 12 | 11.04 | -0.39% | 38.39% | 72 | 83.86 | 24.94% | +20.16% |

## 2. Selected Design for Step 3 (SystemVerilog RTL)

- **Winning Policy:** `atd_dirty_aware`
- **Avg Active L2 Ways:** 11.04 / 16
- **4-Core Aggregate IPC Change:** -0.39%
- **L2 Leakage Power Saving:** 24.94%
- **L2 + DRAM EDP Improvement:** +20.16%

## 3. Per-Benchmark Breakdown (Dynamic Policies vs Baseline 16-Way)

| Benchmark | Policy | Active Ways | IPC 4-Core | IPC Change (%) | L2 Miss (%) | Dirty Flush | Leakage Save (%) | EDP Improv (%) |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| `bm01_coremark` | `static16` | 16.00 | 2.737 | +0.00% | 96.55% | 0 | 0.00% | +0.00% |
| `bm01_coremark` | `selective_ways` | 16.00 | 2.737 | +0.00% | 96.55% | 0 | 0.00% | +0.00% |
| `bm01_coremark` | `way_util` | 16.00 | 2.737 | +0.00% | 96.55% | 0 | 0.00% | +0.00% |
| `bm01_coremark` | `atd_dirty_aware` | 16.00 | 2.737 | +0.00% | 96.55% | 0 | 0.00% | +0.00% |
| `bm02_dhrystone` | `static16` | 16.00 | 2.697 | +0.00% | 88.89% | 0 | 0.00% | +0.00% |
| `bm02_dhrystone` | `selective_ways` | 16.00 | 2.697 | +0.00% | 88.89% | 0 | 0.00% | +0.00% |
| `bm02_dhrystone` | `way_util` | 16.00 | 2.697 | +0.00% | 88.89% | 0 | 0.00% | +0.00% |
| `bm02_dhrystone` | `atd_dirty_aware` | 16.00 | 2.697 | +0.00% | 88.89% | 0 | 0.00% | +0.00% |
| `bm03_matmul` | `static16` | 16.00 | 2.865 | +0.00% | 31.52% | 0 | 0.00% | +0.00% |
| `bm03_matmul` | `selective_ways` | 13.00 | 2.862 | -0.11% | 34.14% | 224 | 15.09% | +14.65% |
| `bm03_matmul` | `way_util` | 10.00 | 2.865 | -0.00% | 31.58% | 2 | 30.19% | +29.98% |
| `bm03_matmul` | `atd_dirty_aware` | 8.40 | 2.864 | -0.06% | 33.11% | 0 | 38.24% | +37.85% |
| `bm04_spmv` | `static16` | 16.00 | 2.677 | +0.00% | 13.09% | 0 | 0.00% | +0.00% |
| `bm04_spmv` | `selective_ways` | 13.40 | 2.656 | -0.77% | 14.57% | 397 | 13.08% | +3.10% |
| `bm04_spmv` | `way_util` | 9.00 | 2.681 | +0.15% | 12.78% | 1 | 35.22% | +32.93% |
| `bm04_spmv` | `atd_dirty_aware` | 8.20 | 2.698 | +0.77% | 13.40% | 0 | 39.24% | +35.93% |
| `bm05_qsort_rsort` | `static16` | 16.00 | 2.723 | +0.00% | 25.09% | 0 | 0.00% | +0.00% |
| `bm05_qsort_rsort` | `selective_ways` | 12.40 | 2.708 | -0.56% | 28.45% | 573 | 18.11% | +16.81% |
| `bm05_qsort_rsort` | `way_util` | 9.33 | 2.723 | -0.01% | 25.23% | 15 | 33.54% | +32.76% |
| `bm05_qsort_rsort` | `atd_dirty_aware` | 8.27 | 2.715 | -0.29% | 27.58% | 0 | 38.91% | +37.50% |
| `bm06_vvadd` | `static16` | 16.00 | 2.818 | +0.00% | 33.48% | 0 | 0.00% | +0.00% |
| `bm06_vvadd` | `selective_ways` | 14.82 | 2.627 | -6.80% | 41.16% | 1042 | 5.92% | -23.73% |
| `bm06_vvadd` | `way_util` | 9.88 | 2.151 | -23.69% | 70.87% | 246 | 30.78% | -67.71% |
| `bm06_vvadd` | `atd_dirty_aware` | 11.65 | 2.671 | -5.21% | 38.95% | 0 | 21.90% | +6.01% |
| `bm07_memcpy` | `static16` | 16.00 | 1.608 | +0.00% | 36.48% | 0 | 0.00% | +0.00% |
| `bm07_memcpy` | `selective_ways` | 15.33 | 1.571 | -2.29% | 49.48% | 2529 | 3.35% | -18.63% |
| `bm07_memcpy` | `way_util` | 9.90 | 1.278 | -20.53% | 86.04% | 1645 | 30.67% | -64.85% |
| `bm07_memcpy` | `atd_dirty_aware` | 13.52 | 1.645 | +2.30% | 47.23% | 0 | 12.46% | +0.43% |
| `bm08_l2_light_1core` | `static16` | 16.00 | 2.385 | +0.00% | 10.35% | 0 | 0.00% | +0.00% |
| `bm08_l2_light_1core` | `selective_ways` | 11.00 | 2.342 | -1.79% | 18.55% | 528 | 25.16% | -11.36% |
| `bm08_l2_light_1core` | `way_util` | 6.62 | 2.385 | -0.00% | 10.36% | 1 | 47.17% | +45.75% |
| `bm08_l2_light_1core` | `atd_dirty_aware` | 4.75 | 2.385 | +0.00% | 10.35% | 0 | 56.60% | +54.90% |
| `bm09_l2_medium_2cores` | `static16` | 16.00 | 1.731 | +0.00% | 11.52% | 0 | 0.00% | +0.00% |
| `bm09_l2_medium_2cores` | `selective_ways` | 12.34 | 1.721 | -0.58% | 22.47% | 1935 | 18.40% | -23.14% |
| `bm09_l2_medium_2cores` | `way_util` | 8.91 | 1.738 | +0.42% | 11.89% | 134 | 35.65% | +33.48% |
| `bm09_l2_medium_2cores` | `atd_dirty_aware` | 8.00 | 1.719 | -0.68% | 14.47% | 0 | 40.25% | +30.75% |
| `bm10_l2_heavy_4cores` | `static16` | 16.00 | 0.728 | +0.00% | 11.18% | 0 | 0.00% | +0.00% |
| `bm10_l2_heavy_4cores` | `selective_ways` | 15.32 | 0.767 | +5.30% | 22.39% | 2585 | 3.41% | +3.90% |
| `bm10_l2_heavy_4cores` | `way_util` | 9.39 | 0.616 | -15.49% | 72.13% | 3733 | 33.27% | -66.35% |
| `bm10_l2_heavy_4cores` | `atd_dirty_aware` | 13.74 | 0.731 | +0.34% | 13.07% | 1 | 11.36% | +8.00% |
| `bm11_l2_stream_mix` | `static16` | 16.00 | 0.724 | +0.00% | 62.98% | 0 | 0.00% | +0.00% |
| `bm11_l2_stream_mix` | `selective_ways` | 16.00 | 0.724 | +0.00% | 62.98% | 0 | 0.00% | +0.00% |
| `bm11_l2_stream_mix` | `way_util` | 8.00 | 0.723 | -0.23% | 63.00% | 1368 | 40.25% | +27.72% |
| `bm11_l2_stream_mix` | `atd_dirty_aware` | 9.92 | 0.719 | -0.70% | 62.98% | 0 | 30.57% | +24.40% |
| `bm12_l2_dynamic_4phases` | `static16` | 16.00 | 1.049 | +0.00% | 11.34% | 0 | 0.00% | +0.00% |
| `bm12_l2_dynamic_4phases` | `selective_ways` | 15.40 | 1.108 | +5.64% | 18.02% | 2101 | 3.03% | +0.97% |
| `bm12_l2_dynamic_4phases` | `way_util` | 12.70 | 1.114 | +6.20% | 27.61% | 1399 | 16.61% | +2.23% |
| `bm12_l2_dynamic_4phases` | `atd_dirty_aware` | 14.06 | 1.037 | -1.15% | 14.06% | 71 | 9.74% | +6.19% |
