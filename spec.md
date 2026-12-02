# Spec RTL Step 3 - cấu hình L2 way-shutdown cuối cùng

Model gem5 tái tạo bit-exact cả RTL
baseline Step 1 lẫn RTL Step 3 hiện tại (12/12 benchmark, đủ mọi trường CSV),
nên các con số dưới đây chính là giá trị RTL mới phải ra.

## 1. Cấu hình chốt

| Thành phần | Giá trị | Thay đổi so với RTL Step 3 hiện tại |
|---|---|---|
| Cluster | 4 core, L1I/L1D private, L2 shared, arbiter round-robin L1 -> L2 | không |
| L1I | 16 KiB, 64 set x 4 way, line 64 B | replacement RR -> **DRRIP** |
| L1D | 32 KiB, 64 set x 8 way, line 64 B, write-through, no-write-allocate | replacement RR -> **DRRIP** |
| L2 | 512 KiB, 512 set x 16 way, line 64 B, write-back, write-allocate | replacement FIFO -> **DRRIP** |
| Latency L2 | hit 4, DRAM miss +28, dirty write-back +10 cycle | không |
| Way shutdown | controller `atd_dirty_aware` (`l2_way_shutdown_ctrl.sv`) | streaming target **4 -> 2 way** |
| Hằng số controller | epoch 2048 access, MIN_ACTIVE_WAYS 2, ATD 16 sampled set, retention 98.5%, dirty guard 96 line, wakeup 6 cycle | không |
| Mô hình năng lượng | hằng số CACTI 7.0 22 nm của `tb/sim_main_ws.cpp` | không |

Lệnh gem5 tương ứng: `--l1-repl drrip --l2-repl drrip --ws-policy atd_dirty_aware
--ws-atd-stream-ways 2` (run `atd_stream2`).

## 2. File và parameter

Giữ baseline Step 1 tái tạo được: không sửa trực tiếp
`step1_baseline/cva6_l2_rtl_baseline/cva6_core_tile_l1.sv`.

| File | Thay đổi |
|---|---|
| `step3_cva6_rtl/rtl/cva6_drrip_repl.sv` (mới) | module DRRIP dùng chung cho L1I, L1D, L2: RRPV, set dueling, PSEL, xorshift32, chọn victim |
| `step3_cva6_rtl/rtl/cva6_core_tile_l1_ws.sv` (mới, copy tile Step 1) | parameter `L1_REPL` (0 = RR như Step 1, 1 = DRRIP); DRRIP cho L1I và L1D (mục 3) |
| `step3_cva6_rtl/rtl/cva6_shared_l2_16way_ws.sv` | parameter `L2_REPL` (0 = FIFO như hiện tại, 1 = DRRIP); victim / insertion / promotion DRRIP (mục 3) |
| `step3_cva6_rtl/rtl/l2_way_shutdown_ctrl.sv` | parameter `STREAM_WAYS` (mặc định 2) thay hằng số 4 |
| `step3_cva6_rtl/rtl/cva6_4core_soc_ws_top.sv` | dùng tile mới, truyền `HART_ID`, `L1_REPL`, `L2_REPL`, `STREAM_WAYS` |
| `step3_cva6_rtl/tb/Makefile` | dùng tile mới; `make L1_REPL=.. L2_REPL=.. STREAM_WAYS=..` (override `-G`), build vào `obj_dir_l1r<..>_l2r<..>_s<..>/` |
| `step3_cva6_rtl/scripts/check_golden.py` (mới) | so log RTL với file golden, đủ 24 trường |
| `step3_cva6_rtl/tb/sim_main_ws.cpp` | không đổi (giữ CSV_LINE và công thức năng lượng) |

Build cuối: `L1_REPL=1, L2_REPL=1, STREAM_WAYS=2`. Build regression:
`L1_REPL=0, L2_REPL=0, STREAM_WAYS=4` vẫn phải ra đúng
`step3_cva6_rtl/results/step3_rtl_summary.csv`.

## 3. DRRIP replacement (chuẩn, giống nhau cho L1I, L1D, L2)

Bản tham chiếu: `VictimSelector` trong
`step2_gem5_model/src/cva6_rtl/cva6_rtl_model.cc`. Lệch bất kỳ chi tiết nào
cũng làm kết quả khác; RTL phải khớp bit-exact.

### 3.1 State của mỗi cache instance

| State | Kích thước | Reset |
|---|---|---|
| `rrpv[set][way]` | 2 bit mỗi line | 3 |
| `psel` | 10 bit | 511 |
| `rng` | 32 bit (xorshift32) | seed (bên dưới) |

Seed: L2 = `0x5EED`; L1I của core c = `2c+1`; L1D của core c = `2c+2`
(9 instance: 1 L2, 4 L1I, 4 L1D).

### 3.2 Vai trò của set (set dueling, complement select)

`G = 16` (số set mỗi constituency). Với set `s`:

```
k = (s / G) % G      // constituency, modulo G
p =  s % G           // vị trí trong constituency
role = (p == k)         ? SRRIP_LEADER :
       (p == G - 1 - k) ? BRRIP_LEADER : FOLLOWER
```

- L1I / L1D (64 set): SRRIP leader {0, 17, 34, 51}, BRRIP leader {15, 30, 45, 60}.
- L2 (512 set): 32 SRRIP leader `16q + (q mod 16)` = {0, 17, 34, ..., 494, 511},
  32 BRRIP leader `16q + 15 - (q mod 16)` = {15, 30, 45, ..., 481, 496}, q = 0..31.

### 3.3 Bộ sinh số ngẫu nhiên

```
function rng_next():         // 32 bit, wrap
    rng = rng ^ (rng << 13)
    rng = rng ^ (rng >> 17)
    rng = rng ^ (rng << 5)
    return rng
```

Chỉ gọi khi một lần fill dùng BRRIP insertion (3.5), không gọi ở chỗ nào
khác. Test vector (các giá trị trả về liên tiếp):

| Seed | Lần 1 | Lần 2 | Lần 3 | Lần 4 |
|---|---|---|---|---|
| 0x5EED | 0x70629b63 | 0x42d3b664 | 0xb7faa10b | 0x98adac26 |
| 0x1 | 0x00042021 | 0x04080601 | 0x9dcca8c5 | 0x1255994f |
| 0x2 | 0x00084042 | 0x08008c02 | 0x2998d882 | 0x6398b906 |

### 3.4 Hit (promotion)

Khi lookup hit ở way `w`: `rrpv[set][w] = 0`.

- L2: mọi request được grant mà hit (read hoặc write), trên way đang bật.
- L1D: mọi load hit **và mọi store hit** (store vẫn write-through xuống L2).
  AMO/LR chỉ đọc xử lý như load, AMO/SC có ghi xử lý như store.
- L1I: mọi fetch hit **trừ lần replay của fetch vừa miss**. Sau một L1I miss,
  tile lookup lại đúng PC đó khi refill xong; lần replay này hit nhưng không
  được promote (line giữ RRPV lúc insertion). Làm bằng một flag set khi L1I
  miss và clear ở lần lookup L1I kế tiếp.
- Load L1D miss không bị tile replay (load commit ngay lúc miss), nên không
  cần trường hợp đặc biệt.

### 3.5 Miss (victim, fill, insertion, PSEL)

`enabled` = tất cả way với L1I/L1D; `way_en` với L2 (way shutdown).
`free` = các way enabled không giữ line valid (L1D: line đã bị invalidate là free).

```
// 1. victim
if (free != 0):
    victim = way có index thấp nhất trong free          // không aging
else:
    m      = max(rrpv[set][w] với w trong enabled)
    victim = way enabled có index thấp nhất với rrpv == m
    với mọi w trong enabled: rrpv[set][w] += (3 - m)     // aging, không tràn

// 2. huấn luyện PSEL (mọi lần fill, kể cả fill vào way free)
if (role == SRRIP_LEADER && psel < 1023) psel = psel + 1
if (role == BRRIP_LEADER && psel > 0)    psel = psel - 1

// 3. insertion
use_brrip = (role == BRRIP_LEADER) || (role == FOLLOWER && psel >= 512)
rrpv[set][victim] = use_brrip ? ((rng_next() % 32 == 0) ? 2 : 3) : 2
```

Aging một bước như trên tương đương vòng lặp của bản tham chiếu ("lấy way
enabled đầu tiên có RRPV 3, nếu không có thì tăng mọi way enabled rồi tìm
lại"). Việc chọn victim là combinational trong cycle lookup, đúng chỗ của logic
`free_way` / `rr_ptr` hiện tại; không được thêm latency.

Fill xảy ra khi:

- L2: mọi miss (read hoặc write), như hiện tại (write miss allocate, dirty).
- L1I: ngay cycle miss (line được ghi trước khi refill về, như hiện tại).
- L1D: chỉ load miss (store không bao giờ allocate).

### 3.6 Tương tác với way shutdown (L2)

- Tìm victim, aging và kiểm tra free chỉ xét các way enabled; RRPV của way bị
  tắt giữ nguyên.
- Way được wakeup đã bị flush (mọi line invalid) nên được fill qua nhánh free
  trước; RRPV cũ của nó bị ghi đè khi fill.
- Leader set và PSEL không phụ thuộc way mask.

## 4. Controller way shutdown (chuẩn)

Giữ nguyên RTL `l2_way_shutdown_ctrl.sv` + flush engine của
`cva6_shared_l2_16way_ws.sv`; chỉ đổi streaming target. Bản tham chiếu:
`SharedL2Model::wsEdge` / `calcTarget` (policy `ATD_DIRTY_AWARE`).

| Parameter | Giá trị |
|---|---|
| EPOCH_ACCESSES | 2048 request L2 được grant, chỉ đếm khi FSM ở IDLE |
| MIN_ACTIVE_WAYS | 2 |
| STREAM_WAYS | **2** (trước là 4) |
| ATD | các set có `set[4:0] == 0` (16/512), LRU stack sâu 16, tag = addr[34:15]; write hit ở depth 0 bị bỏ qua |
| Retention | k nhỏ nhất thỏa `cum_hits(k) * 1000 >= total_hits * 985`, làm tròn lên số chẵn, kẹp trong [MIN_ACTIVE_WAYS, 16] |
| Streaming detector | `total_hits == 0 || total_hits * 20 < atd_accesses` -> target = max(MIN_ACTIVE_WAYS, STREAM_WAYS) |
| Dirty guard | chỉ tắt một way nếu `way_dirty_cnt <= 96` (kiểm tra cả way đầu và mỗi way trong chuỗi) |
| Shutdown | tắt way cao nhất, flush nền 16 set/cycle (32 cycle), power gate khi xong, chain sang way tiếp theo khi còn trên target |
| Wakeup | bật nguồn, 6 cycle `wakeup_stall` (+6 cho mọi response L2), rồi enable các way thấp |
| Decay mỗi epoch | các counter hit và counter access của ATD chia đôi mỗi lần đánh giá |

Các chi tiết cycle-level ảnh hưởng tới bit-exact (RTL hiện tại đã có, giữ
nguyên): ở cycle đánh giá, request của cycle đó không được tính vào epoch mới
và phần tăng counter ATD của cycle đó bị decay ghi đè (cập nhật LRU stack vẫn
xảy ra); dirty guard đọc counter dirty của cycle trước edge.

## 5. Cách đo (như `tb/sim_main_ws.cpp`)

- Thời gian SoC: `soc_cycles`; ROI: từ lúc ghi `boot_ready` tới `tohost`.
- IPC: tổng instruction / `soc_cycles` (tính cả vòng spin-wait, nên có thể
  trông tốt hơn thời gian thật; báo cáo kèm thời gian và thời gian ROI).
- Leakage L2 (toàn bộ), với $\bar{w}$ = số way được cấp nguồn trung bình theo cycle:

$$P_{leak} = 18.0414 + \bar{w}\cdot 5.8553 + (16-\bar{w})\cdot 5.8553\cdot 0.04\ \text{mW}$$

- Mức tiết kiệm trên phần SRAM có thể power-gate (93.7 mW, 84% leakage L2),
  là thước đo dùng cho mục tiêu power:

$$S_{array} = \frac{16-\bar{w}}{16}\cdot 0.96$$

- $E = E_{L2,dyn} + E_{L2,leak} + E_{DRAM}$ (DRAM gồm cả write-back khi flush),
  $\mathrm{EDP} = E \cdot T_{soc}$.

## 6. Kết quả kỳ vọng và mục tiêu

So với baseline RTL Step 1 (RR/FIFO, 16 way luôn bật):

| Mục tiêu | Yêu cầu | Kỳ vọng (gem5 = model) | Trạng thái |
|---|---|---|:---:|
| IPC giảm | < 1% mỗi benchmark | tệ nhất -0.54% (bm05); thời gian SoC tệ nhất +0.64% | đạt |
| EDP giảm | >= 42% | -42.19% (geomean) | đạt (dư 0.19 pp) |
| Power trung bình | > 56% | 61.3% ($S_{array}$); 51.4% nếu tính cả leakage L2 | đạt theo $S_{array}$ |
| Power vài bài | > 70% | bm01 81.8%, bm08 73.9%, bm02 73.5% ($S_{array}$) | đạt theo $S_{array}$ |
| Miss rate L2 | tăng < 0.5 pp | trung bình +2.95 pp, tối đa +6.05 pp | **không đạt** |
| Thời gian ROI (không phải mục tiêu) | - | tệ nhất +1.54% (bm12), +1.25% (bm09), +1.09% (bm10) | ghi chú |

Từng benchmark (cấu hình cuối so với baseline RTL):

| Benchmark | way TB | IPC | Thời gian SoC | Thời gian ROI | $S_{array}$ | Miss rate L2 | EDP |
|---|---:|---:|---:|---:|---:|---:|---:|
| bm01_coremark | 2.36 | -0.01% | +0.01% | +0.01% | 81.8% | 1.91 -> 2.19% | -67.7% |
| bm02_dhrystone | 3.75 | +0.00% | +0.00% | +0.00% | 73.5% | 0.75 -> 0.75% | -58.5% |
| bm03_matmul | 6.89 | +0.08% | -0.08% | -0.08% | 54.7% | 0.35 -> 0.59% | -43.3% |
| bm04_spmv | 6.08 | +0.59% | -0.55% | -0.90% | 59.5% | 3.93 -> 6.85% | -41.3% |
| bm05_qsort_rsort | 6.99 | -0.54% | +0.57% | +0.70% | 54.1% | 2.11 -> 4.46% | -37.7% |
| bm06_vvadd | 6.92 | +0.11% | -0.07% | -0.17% | 54.5% | 5.60 -> 11.21% | -29.0% |
| bm07_memcpy | 6.02 | +1.01% | -1.01% | -2.96% | 59.9% | 4.77 -> 9.71% | -31.3% |
| bm08_l2_light_1core | 3.68 | +2.35% | -2.28% | -4.13% | 73.9% | 5.31 -> 7.95% | -53.8% |
| bm09_l2_medium_2cores | 5.38 | +0.07% | +0.51% | +1.25% | 63.7% | 5.78 -> 10.62% | -37.6% |
| bm10_l2_heavy_4cores | 6.88 | +0.02% | +0.41% | +1.09% | 54.7% | 5.53 -> 11.58% | -27.9% |
| bm11_l2_stream_mix | 6.75 | +1.89% | -0.58% | -1.69% | 55.5% | 23.35 -> 22.98% | -34.2% |
| bm12_l2_dynamic_4phases | 7.73 | +0.89% | +0.64% | +1.54% | 49.6% | 5.65 -> 11.58% | -25.1% |

Đóng góp của từng thay đổi (EDP so với baseline RTL, geomean): chỉ DRRIP với
16 way -1.62%; thêm `atd_dirty_aware` (stream 4) -41.13%; thêm stream 2
-42.19%. DRRIP chủ yếu xóa slowdown tệ nhất (RTL Step 3 hiện tại: bm09 +2.41%
thời gian SoC; với DRRIP: tệ nhất +0.64%).

## 7. Kế hoạch kiểm chứng

Tiêu chí đạt: ở mỗi stage, 24 trường của `CSV_LINE` trong `sim_main_ws.cpp`
(way TB, cycle, instruction, IPC, L2 access / hit / miss / miss rate,
write-back thường và write-back khi flush, epoch, shutdown, wakeup, leakage
power, năng lượng, checksum, các trường ROI) bằng nhau về giá trị số với file
golden cho cả 12 benchmark (so sánh theo số: file golden in `2.6340`, pandas có
thể in `2.634`). File golden (lấy từ run gem5, cùng thứ tự trường và định dạng
số với `step3_rtl_summary.csv`) nằm trong `step3_cva6_rtl/golden/`:

| Stage | Build RTL | Golden |
|---|---|---|
| 0 Regression | `L1_REPL=0 L2_REPL=0 STREAM_WAYS=4`, `+WS_EN=1` | `regression_rr_fifo_atd_stream4.csv` (= `step3_rtl_summary.csv` hiện tại) |
| A Chỉ DRRIP | `L1_REPL=1 L2_REPL=1`, `+WS_EN=0` | `stageA_drrip_ws_off.csv` |
| B DRRIP + way shutdown | `L1_REPL=1 L2_REPL=1 STREAM_WAYS=4`, `+WS_EN=1` | `stageB_drrip_atd_stream4.csv` |
| C Cuối | `L1_REPL=1 L2_REPL=1 STREAM_WAYS=2`, `+WS_EN=1` | `stageC_final_drrip_atd_stream2.csv` |
| Tham chiếu | baseline RTL Step 1 | `rtl_baseline_rr_fifo_ws_off.csv` |

Hỗ trợ debug:

- Mức unit: kiểm tra danh sách leader set (3.2) và test vector RNG (3.3);
  `step2_gem5_model/src/cva6_rtl/selftest/repl_unit_test.cpp` có model tham
  chiếu của SRRIP và hành vi PSEL của DRRIP.
- Để tách ảnh hưởng của L1 và L2, sinh thêm golden bằng gem5 (cùng mẫu lệnh
  trong `step2_gem5_model/README_rtl_baseline.md`), ví dụ chỉ L2 DRRIP:
  `--l1-repl round_robin --l2-repl drrip --ws-policy static` (WS tắt), chỉ L1
  DRRIP: `--l1-repl drrip --l2-repl fifo --ws-policy static`.
- `--ws-trace` in số way target ở mỗi epoch (dòng `WS_TRACE`) để so với lịch
  sử `way_en` của RTL.
- Model chạy độc lập cho cùng con số mà không cần gem5 (chạy trong
  `step2_gem5_model/`):

```bash
g++ -O2 -std=c++17 -I src/cva6_rtl src/cva6_rtl/selftest/cva6_rtl_selftest.cpp \
    src/cva6_rtl/cva6_rtl_model.cc -o /tmp/cva6_selftest
/tmp/cva6_selftest ../step1_baseline/benchmarks/build/bm12_l2_dynamic_4phases.elf \
    16 drrip drrip --ws=atd_dirty_aware --atd-stream-ways=2 --trace
```

## 8. Chi phí phần cứng

| Thành phần | Bit |
|---|---:|
| RRPV L2 (512 x 16 x 2) | 16,384 |
| RRPV L1D (4 x 64 x 8 x 2) | 4,096 |
| RRPV L1I (4 x 64 x 4 x 2) | 2,048 |
| PSEL (9 x 10) + RNG (9 x 32) | 378 |
| bỏ đi: `rr_ptr` L2 (512 x 4) + `l1d_rr` (4 x 64 x 3) + `l1i_rr` (4 x 64 x 2) | -3,328 |
| State thêm (net) | 19,578 (khoảng 2.4 KiB) |

Logic: mỗi cache cần một bộ max 2 bit trên các way enabled, một priority
encoder, một bộ cộng 2 bit cho mỗi way của set, decoder leader set, một counter
10 bit bão hòa và một xorshift 32 bit. Controller: một hằng số thành parameter.

## 9. Giới hạn và điểm còn mở

- Mục tiêu miss rate L2 (< 0.5 pp) không đạt; nó mâu thuẫn với mục tiêu
  power (giữ mọi benchmark trong +0.5 pp chỉ còn khoảng 36% power / EDP -38%,
  kể cả khi chọn số way tĩnh tốt nhất cho từng benchmark).
- Nếu tính trên toàn bộ leakage L2 (cả 18 mW periphery luôn bật), mức tiết
  kiệm trung bình là 51.4% và không bài nào vượt 70%; mục tiêu power chỉ đạt
  khi tính trên phần SRAM có thể power-gate.
- Thời gian ROI vượt +1% ở bm09, bm10, bm12 (thời gian cả run và IPC vẫn trong
  1%).
- Mục tiêu EDP đạt với biên chỉ 0.19 pp: lệch hành vi so với bản tham chiếu có
  thể làm mất nó.
- Đổi replacement của L1 nghĩa là sửa cache L1 của CVA6 (core IP), không chỉ
  L2.
- Chưa mô hình hóa (giống Step 3 hiện tại): thời gian DRAM của write-back khi
  flush, năng lượng wakeup, năng lượng của ATD/controller và của mảng RRPV.
