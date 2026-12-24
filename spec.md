# Spec RTL Step 3 - shared L2 way-shutdown cho 4 core CVA6

**Cấu hình chốt là mục 0 (`seg8`, 2026-12-23), giao bằng RTL synthesis được ở `step3_cva6_rtl/rtl_syn/`
(mục 14).** Các mục còn lại là chi tiết hành vi, số liệu và các cấu hình chốt trước đó: `atd_stream2`
(mục 1-9), `footprint_guard` (mục 12), `seg` (mục 13).

## 0. Cấu hình chốt: `seg8` trên 4 core CVA6 thật (2026-12-23)

### 0.1 Yêu cầu

So với cùng cluster đó, L2 bật đủ 16 way (`static16`), không có pha khởi động, tính trên từng benchmark:

| Ràng buộc bắt buộc | Ngưỡng | RTL hành vi (`rtl/`) | **RTL synthesis được (`rtl_syn/`)** |
|---|---:|---:|---:|
| Miss rate L2 tăng | < 0.5 pp | tối đa +0.004 pp (bm07) | tối đa **+0.013 pp** (bm08) |
| IPC giảm | < 1% | tối đa 0.73% (bm07) | tối đa **0.04%** (bm02) |
| ROI time tăng | < 1% | tối đa +0.73% (bm07) | tối đa **+0.04%** (bm02) |

Khi đã đạt các ràng buộc đó, EDP và leakage của L2 giảm nhiều nhất có thể: EDP -47.9% ở bản hành vi, **-46.6%** ở
bản synthesis được, cùng hằng số CACTI của một mảng 512 KiB. Tính theo SRAM macro thật sự dùng thì leakage là 184.5
-> 75.6 mW và EDP **-60.7%**; so với một L2 luôn bật làm bằng một mảng lớn (111.7 mW) là **-41.7%** (mục 14.5).

Hai bản dùng cùng controller và cùng parameter. Bản hành vi không có data array, cổng DRAM hay công tắc nguồn nên chỉ
để đánh giá và để so với các cấu hình cũ. Mỗi bản so với L2 luôn bật của chính nó.

### 0.2 Thông số

| Khối | Giá trị | Parameter RTL |
|---|---|---|
| Core | 4 x `cva6.sv`, target `fpga_linux_cv64a6`, 1 GHz | |
| L1I / L1D | 16 KiB 4 way / 32 KiB 8 way, line 16 B, HPDcache, victim ngẫu nhiên (LFSR), L1D write-through | theo CVA6, không sửa |
| Interconnect | `axi_xbar` 64 bit, `axi_l2_frontend`, mỗi core một đọc và một ghi | |
| L2 | 512 KiB, 512 set x 16 way, line 64 B, write-back, write-allocate, replacement **FIFO** | `L2_REPL = 0` |
| Latency L2 | hit 4 chu kỳ, miss +28 chu kỳ | |
| MSHR L2 | 16 entry, đọc victim dirty 4 slot | `L2_MODEL = 1`, `N_MSHR = 16`, `VICTIM_WB_CYCLES = 4` |
| Port tag/data | một port, ưu tiên fill > demand | `PORT_ARB = 1` |
| Controller | **`seg_guard`**, `l2_seg_power_ctrl.sv` | `WS_POLICY = 2` |
| Segment | **8 mỗi way**, mỗi way-segment 64 set = 4 KiB, chọn bằng `addr[14:12]` | `SG_SEGS = 8` |
| Way bật sau reset | 0 | `SG_START = 0` |
| Bật thêm | 1 way-segment mỗi lần, 6 chu kỳ, chạy song song với DRAM; không tắt lại | |
| Ngủ (retention) | segment không được truy cập 256 chu kỳ | `SG_SLEEP_IDLE = 256` |
| Đánh thức | truy cập đầu tiên chậm thêm 2 chu kỳ | `SG_SLEEP_WAKE = 2` |
| Đánh thức sớm | 4 set cuối của segment gọi trước segment kế tiếp | `SG_SLEEP_NEXT = 4` |
| Ngân sách trễ | 1 chu kỳ trễ trên mỗi 2^8 chu kỳ, tích tối đa 63 | `SG_SLEEP_SHIFT = 8` |

Bản synthesis được khác ở các dòng sau (lý do ở mục 14):

| Khối | `rtl/` (hành vi) | `rtl_syn/` (synthesis được) |
|---|---|---|
| Data array | không có, dữ liệu lấy từ mảng nhớ của testbench | 128 SRAM macro 128 x 256 bit, mỗi macro một way-segment |
| Tag | mảng đọc tổ hợp, 1 chu kỳ | 32 SRAM macro 64 x 100 bit, đọc đồng bộ; valid, dirty, FIFO pointer là flip-flop |
| DRAM | latency cộng vào request | AXI4 256 bit, đọc và ghi cả line, write-back buffer 4 line |
| Fill / đọc victim dirty | 1 / 4 slot | 2 / 2 slot (256 bit) |
| Bật way-segment | access khác vào segment đó chờ 6 chu kỳ | không chờ: macro có công tắc riêng, way đang bật vẫn đọc được |
| Tag của segment | luôn bật theo way | tắt khi segment chưa có way nào, ngủ cùng segment |

`seg8` chỉ khác `seg` ở `SG_SEGS` (32 -> 8). Default của các parameter trong RTL không đổi. Hành vi từng
chu kỳ: mục 13.2; MSHR và fill: mục 11.2.

Leakage, với $w_{on}$, $w_{ret}$ là số way trung bình đang được cấp nguồn và đang ngủ:

$$P_{leak} = 18.0414 + 5.8553\,\big[(w_{on}-w_{ret}) + 0.5\,w_{ret} + 0.04\,(16-w_{on})\big]\ \text{mW}$$

### 0.3 Build, chạy, nghiệm thu

```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8   # RTL synthesis được
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh          # RTL hành vi: static16 và seg8
bash step2_gem5_model/scripts/run_step2_cva6.sh            # gem5, cả hai bản, so với RTL
make -C step3_cva6_rtl/rtl_syn lint random syn gls         # kiểm tra riêng L2, synthesis, netlist
```

RTL đạt khi script in `12/12 equal to golden` cho mỗi cấu hình và cột Targets là 12/12. gem5 đạt khi mọi dòng là
12/12. Golden: `step3_cva6_rtl/cva6_real/golden/real_{syn8,syn_static16,seg8,static16}.csv`. Lệnh gem5 tương ứng:
`--core cva6 --ws-policy seg_guard --ws-sg-segs 8` cùng các cờ L2 trong script, thêm `--l2-syn` cho bản synthesis
được. Kết quả từng benchmark của `syn8` ở mục 14.4; của `seg8` (các cột thay đổi so với `static16`):

| Benchmark | Chu kỳ | Access L2 | Miss L2 | Way bật TB | Miss rate | IPC giảm | ROI time | Leakage (mW) | EDP |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| bm01 | 384,566 | 19,270 | 346 | 1.25 | +0.000 pp | +0.02% | +0.02% | 27.2 | -74.8% |
| bm02 | 48,932 | 21,301 | 112 | 0.99 | +0.000 pp | +0.03% | +0.02% | 26.5 | -71.1% |
| bm03 | 2,457,765 | 1,034,023 | 3,492 | 7.57 | -0.000 pp | +0.01% | +0.01% | 59.7 | -43.5% |
| bm04 | 375,984 | 109,237 | 3,606 | 7.27 | +0.004 pp | -0.16% | -0.17% | 61.2 | -42.9% |
| bm05 | 861,027 | 184,056 | 4,159 | 8.52 | +0.000 pp | +0.00% | +0.00% | 58.7 | -44.6% |
| bm06 | 278,090 | 97,333 | 6,164 | 11.17 | +0.000 pp | -0.21% | -0.21% | 61.1 | -39.0% |
| bm07 | 203,523 | 129,755 | 8,226 | 12.00 | +0.004 pp | +0.73% | +0.73% | 60.5 | -32.6% |
| bm08 | 205,041 | 30,804 | 1,747 | 4.17 | -0.000 pp | +0.01% | +0.01% | 35.5 | -64.3% |
| bm09 | 212,690 | 50,072 | 4,244 | 8.83 | -0.000 pp | +0.57% | +0.58% | 50.1 | -48.0% |
| bm10 | 343,842 | 79,777 | 7,190 | 14.52 | +0.000 pp | +0.16% | +0.16% | 71.1 | -31.1% |
| bm11 | 534,484 | 102,895 | 38,255 | 15.71 | -0.625 pp | -0.58% | +0.02% | 77.4 | -17.0% |
| bm12 | 395,131 | 106,613 | 7,461 | 14.80 | -0.007 pp | +0.10% | +0.15% | 72.3 | -30.1% |
| **Chung** | | | | 8.90 | tối đa +0.004 pp | tối đa 0.73% | tối đa +0.73% | 55.1 (từ 111.7) | **-47.9%** |

Hàng Chung: way và leakage là trung bình cộng, EDP là trung bình nhân.

### 0.4 Vì sao chọn cấu hình này

| | **`seg8`** | S 16 | `seg` (S 32) | S 64 | `fg` | `atd` |
|---|---:|---:|---:|---:|---:|---:|
| EDP (RTL; S 16, S 64: model) | **-47.9%** | -50.8% | -52.4% | -53.1% | -32.3% | -28.8% |
| Benchmark đạt | **12/12** | 11/12 | 11/12 | 11/12 | 12/12 | 8/12 |
| Lần chạy hold-out đạt | **180/180** | 177/180 | 176/180 | 170/180 | 180/180 | |
| Vượt 1% khi gần như không có nhiễu | 8/240 | 32/240 | 43/240 | 35/240 | 10/240 | |

- EDP tốt nhất trong các cấu hình đạt 12/12 trên RTL. Cấu hình có EDP tốt hơn (S 16-64) đều vượt 1% ở bm07.
- Các tham số còn lại cũng được quét lại ở S 8 (mục 13.11): không lân cận nào giảm EDP thêm quá 0.4 điểm, và
  những điểm giảm được nhiều hơn 0.1 điểm đều có lần chạy vượt 1% trên benchmark.
- L2 giữ FIFO: DRRIP làm một chương trình hold-out chậm khoảng 16%.
- Bảng trên là của RTL hành vi. Với timing của bản synthesis được, S 16-64 cũng đạt 12/12; S 16 còn có EDP tốt hơn khoảng 4 điểm
  khi tính theo macro, đổi lại thêm 40% diện tích data SRAM (mục 14.6).

### 0.5 Chi phí phần cứng

| | `seg8` | `seg` (S 32) |
|---|---:|---:|
| Miền power gating (way-segment) | 128 x 4 KiB | 512 x 1 KiB |
| Miền retention (cả segment, 16 way) | 8 | 32 |
| Flip-flop trạng thái của controller | 435 (sau synthesis) | 1,612 (đếm từ RTL) |
| ATD | không cần | không cần |

Cả L2 synthesis được: 33,993 flip-flop, 0.436 mm² standard cell và 2.60 mm² SRAM ở 45 nm (mục 14.8). Controller là
1.3% số flip-flop.

### 0.6 Điều kiện áp dụng và giới hạn

- **L2 trống lúc bắt đầu.** Way chỉ bật thêm, không tắt lại. Nếu L2 đã đầy (mọi way bật sẵn), chỉ còn phần ngủ:
  EDP giảm 20.9% thay vì 47.9%. Các ràng buộc vẫn đạt.
- **Leakage lúc ngủ bằng 0.5 lần lúc thức là giả định mạch.** Với 0.25 / 0.75 / 1.0, EDP là -53.1 / -43.0 / -38.2%
  (bản synthesis được: -52.0 / -41.4 / -36.3%).
- 18 chương trình hold-out, DRAM latency 20-100: EDP giảm 36.8%, mọi lần chạy đều đạt các ràng buộc.
- bm07 còn cách ngưỡng 0.27 điểm. Khi 4 core chạy gần khớp nhịp, 8 trong 240 lần chạy (bm07, bm09) vượt 1%,
  cao nhất +1.66%; trung bình là +0.41% và +0.59%.
- Leakage của controller chưa tính: mỗi 1 mW làm mất khoảng 0.8 điểm EDP. Công tắc nguồn làm mạch đọc chậm hơn
  cũng chưa có số đo.
- Mốc tiết kiệm 56% leakage của L2 (không còn bắt buộc) chưa đạt: trung bình nhân là 53.3%.
- DRAM là 28 chu kỳ cố định. Bản hành vi không giới hạn băng thông và chỉ có tag, trạng thái, timing (mục 13.9);
  bản synthesis được có data path và cổng 256 bit. Các điểm trên (L2 trống, bm07, hold-out) đo ở bản hành vi; đo lại
  cho bản synthesis được ở mục 14.6, giới hạn riêng của nó ở mục 14.9.

---

## Các cấu hình trước và chi tiết

Mục 1-9 viết ngày 2026-11-27 cho `atd_stream2`: model gem5 tái tạo bit-exact cả RTL baseline Step 1 lẫn RTL
Step 3 lúc đó (12/12 benchmark, đủ mọi trường CSV). Cấu hình này vẫn build được bằng `make` và vẫn khớp golden.

## 1. Cấu hình chốt cũ: `atd_stream2` (2026-11-27)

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
| 0 Regression | `L1_REPL=0 L2_REPL=0 STREAM_WAYS=4`, `+WS_EN=1` | `regression_rr_fifo_atd_stream4.csv`; không khởi động: `regression_rr_fifo_atd_stream4_noclear.csv` (= `step3_rtl_summary.csv` hiện tại) |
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
    src/cva6_rtl/cva6_rtl_model.cc src/cva6_rtl/cva6_real_model.cc -o /tmp/cva6_selftest
/tmp/cva6_selftest ../step1_baseline/benchmarks/build_noclear/bm12_l2_dynamic_4phases.elf \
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

## 10. L2 internal port arbiter (demand ↔ flush)

Plan đầy đủ: `docs/plan_l2_port_arbiter.md` (2026-12-10). Mỗi chu kỳ cổng mảng
tag/data của L2 chỉ thuộc về một bên: demand request (từ arbiter RR L1 -> L2)
hoặc flush engine. Trước đây flush chạy song song với demand (ngầm giả định
có thêm cổng) và write-back line dirty khi flush không tốn chu kỳ nào. Mặc định
giữ nguyên hành vi cũ: 5 golden cũ vẫn khớp 12/12 ở cả gem5 và RTL.

### 10.1 Tham số

| Tham số | RTL parameter | gem5 param / `WsConfig` | Cờ config | Mặc định | Danh nghĩa (đề xuất) | Miền giá trị và ý nghĩa |
|---|---|---|---|---:|---:|---|
| Chế độ cổng | `PORT_ARB` | `l2_port_arb` / `portArb` | `--l2-port-arb` | 0 | 1 | 0 = flush song song, không chặn demand; 1 = một cổng, phân xử demand ↔ flush |
| Số set mỗi slot quét | `FLUSH_SETS` | `l2_flush_sets` / `flushSets` | `--l2-flush-sets` | 16 | 1 | 1, 2, 4, 8, 16; số chunk mỗi way = 512 / FLUSH_SETS |
| Chu kỳ cổng mỗi line dirty | `FLUSH_WB_CYCLES` | `l2_flush_wb_cycles` / `flushWbCycles` | `--l2-flush-wb-cycles` | 0 | 4 | 0-15; số chu kỳ đọc data array để write-back một line 64 B |
| Ngưỡng chống đói | `FLUSH_STARVE_K` | `l2_flush_starve` / `flushStarveK` | `--l2-flush-starve` | 16 | 16 | 0-255; 0 = flush luôn ưu tiên; ≥ 1 = demand ưu tiên, flush được cưỡng bức sau K chu kỳ liên tiếp bị chặn |

`FLUSH_SETS` và `FLUSH_WB_CYCLES` có tác dụng ở cả hai chế độ (chỉ làm flush
lâu hơn); chỉ `PORT_ARB = 1` mới chặn demand. Bộ danh nghĩa 1 / 4 / 16 là đề
xuất, chưa chốt làm cấu hình cuối (cấu hình cuối ở mục 1 vẫn là mặc định).

### 10.2 Hành vi trong chu kỳ c

- `cand`: arbiter RR chọn được ít nhất một core (`arb_cand_valid` ở RTL,
  `waiting > 0` trong `L2ArbiterModel::run()`).
- `take = flush_active && (PORT_ARB == 0 || !cand || starve >= K)`: flush dùng
  cổng. `take` chỉ phụ thuộc `cand`, không phụ thuộc grant (không có vòng tổ hợp).
- `grant = cand && !(PORT_ARB == 1 && take)`. Khi demand bị chặn: `arb_rr_q`,
  `arb_grant_id_q` không đổi, request vẫn được giữ, controller không thấy
  access (epoch không đếm), L2 không được gọi; `demand_blocked_cycles` + 1.

Flush engine (giá trị tại c -> giá trị kế tiếp), N = 512 / FLUSH_SETS:

```text
if !active && flush_req && !flush_done:   # chu kỳ bắt đầu: chỉ chốt way, không dùng cổng
    active = 1; way_q = flush_way; chunk = 0; wb_left = 0; starve = 0
elif active:
    flush_active_cycles += 1
    if take:
        flush_port_cycles += 1; starve = 0
        if wb_left > 0: wb_left -= 1                       # slot write-back
        else:                                              # slot quét FLUSH_SETS set
            cd = số line valid && dirty của way_q trong chunk; xoá valid, dirty
            shutdown_flushes += cd; way_dirty_cnt[way_q] -= cd
            wb_left = cd * FLUSH_WB_CYCLES; chunk += 1
        if chunk == N && wb_left == 0:                     # xét sau slot này
            active = 0; flush_done = 1 (1 chu kỳ); way_dirty_cnt[way_q] = 0
    else:
        starve = min(starve + 1, 255)
```

Với (0, 16, 0) đoạn trên trùng từng bước với flush engine cũ (32 slot quét mỗi
way). Hệ quả: `flush_port_cycles = (512 / FLUSH_SETS) x ws_shutdowns +
FLUSH_WB_CYCLES x shutdown_flushes`. Leakage giữ công thức cũ (way đang flush
vẫn tính là bật tới khi `way_sd` lên), năng lượng DRAM của write-back flush giữ
nguyên, năng lượng đọc data array khi flush chưa tính.

### 10.3 Output

Ba trường nối vào cuối `CSV_LINE` (RTL) và `WS_CSV_LINE` (gem5) sau
`roi_l2_misses`: `flush_active_cycles`, `flush_port_cycles`,
`demand_blocked_cycles`. Thời gian flush trung bình mỗi way =
`flush_active_cycles / ws_shutdowns`. Khi way shutdown tắt cả 3 bằng 0.

### 10.4 File

| File | Thay đổi |
|---|---|
| `step3_cva6_rtl/rtl/cva6_shared_l2_16way_ws.sv` | 4 parameter, cổng `demand_cand_i` / `flush_take_o`, 3 counter, flush engine tổng quát (`wb_left_q`, `starve_q`); `$error` mô phỏng nếu `PORT_ARB == 1` mà `req_valid_i && flush_take_o` |
| `step3_cva6_rtl/rtl/cva6_4core_soc_ws_top.sv` | `arb_cand_valid`; `arb_req_valid = arb_cand_valid && !((PORT_ARB == 1) && l2_flush_take)`; 4 parameter, 3 counter ra cổng top |
| `step3_cva6_rtl/tb/sim_main_ws.cpp`, `tb/Makefile` | 3 trường CSV mới + dòng "L2 Port Arbiter"; `make PORT_ARB=.. FLUSH_SETS=.. FLUSH_WB=.. FLUSH_K=..`, hậu tố `_a.._f.._w.._k..` khi khác mặc định |
| `step2_gem5_model/src/cva6_rtl/` | `WsConfig`, `SharedL2Model::portCycle()`, gate của `L2ArbiterModel`, param `Cva6L2XBar.l2cache`, 4 param của `Cva6SharedL2`, 3 trường `WS_CSV_LINE`, self-test |
| `step3_cva6_rtl/scripts/check_golden.py`, `make_golden.py` | `--logs-prefix WS_CSV_LINE`, `--extra` (so cả 3 trường mới); tạo golden từ log |
| `step3_cva6_rtl/golden/stageD_portarb_f1_w4_k16{,_noclear}.csv` | golden mới của bộ danh nghĩa (27 trường) |

### 10.5 Kiểm chứng (2026-12-10)

| Bước | Kết quả |
|---|---|
| Self-test mặc định = RTL step 1 | 12/12 |
| gem5 mặc định, 5 golden cũ | 5 x 12/12; `demand_blocked = 0`, `flush_port = flush_active` |
| RTL mặc định, 5 golden cũ | 5 x 12/12; như trên |
| Way shutdown tắt, `PORT_ARB=1 FLUSH_SETS=1 FLUSH_WB=4` (gem5 và RTL) | 12/12 với `stageA_drrip_ws_off.csv`, 3 counter = 0 |
| RTL = gem5, cấu hình cuối, D1 (1/1/4/16), D2 (1/16/0/0), D3 (0/4/2), ELF `build/` và `build_noclear/` | 6 x 12/12, đủ 27 trường; D1 có demand bị chặn ở bm01, bm02; D2 ở mọi benchmark |
| Phép thử âm: RTL D1 so với `stageC_final_drrip_atd_stream2.csv` | DIFF 12/12 |
| Checksum | mọi run PASS, không có `$error` |

Lint Verilator (mặc định, D1, `PORT_ARB=1 FLUSH_K=0`): không cảnh báo, không `UNOPTFLAT`.

### 10.6 Kết quả (gem5, cấu hình cuối, chi tiết ở `step2_gem5_model/results_portarb/portarb_summary.md`)

Δ so với RTL baseline (`static_w16_rr_fifo`), geomean 12 benchmark.

| Run | Δ EDP (`build/`) | Δ ROI time (`build/`) | Flush/way | Demand bị chặn | Δ EDP (`build_noclear/`) | Δ ROI time (`build_noclear/`) |
|---|---:|---:|---:|---:|---:|---:|
| `atd_stream2` (tham chiếu, flush song song) | -42.19% | -0.46% | 32 | 0 | -21.54% | +8.82% |
| `pa_f16_w0_k16` | -42.15% | -0.47% | 41 | 0 | -21.34% | +8.58% |
| `pa_f1_w4_k16` (danh nghĩa) | -42.01% | -1.35% | 665 | 0.0002% | -26.90% | +4.57% |
| `pa_f1_w4_k0` (flush luôn ưu tiên) | -39.71% | +0.65% | 513 | 0.98% | -15.80% | +12.76% |
| `pa_f1_w4_k64` | -41.98% | -1.32% | 665 | 0 | -26.91% | +4.56% |

- Với demand ưu tiên (K ≥ 16), phân xử cổng gần như không tốn gì: demand chỉ bị
  chặn vài chục chu kỳ trên toàn bộ 12 benchmark, EDP ở `build/` thay đổi < 0.2 pp. Flush
  dài hơn khoảng 20 lần (32 -> 600-1200 chu kỳ mỗi way), nhưng không ảnh hưởng
  rõ tới EDP vì leakage của way đang flush chỉ kéo dài thêm vài trăm chu kỳ.
- `K = 0` (flush luôn ưu tiên) là cận trên của nhiễu: 1-2% chu kỳ demand bị chặn,
  EDP xấu đi 2.5 pp (`build/`) và 5.7 pp (`build_noclear/`), ROI time tới +11%
  (bm02, `build/`).
- Flush chậm (`FLUSH_SETS = 1`) làm controller tắt way ít hơn ở `build_noclear/`
  (312 -> 225 shutdown) và giảm dao động tắt/bật, nên EDP và ROI time ở đó lại
  tốt hơn tham chiếu (bm09, bm10, bm12). Đây là hiệu ứng phụ của thời gian flush
  lên quyết định của controller, không phải lợi ích của việc phân xử cổng.
- `FLUSH_WB_CYCLES` 0 / 4 / 8 gần như không đổi kết quả: trung bình mỗi way tắt
  chỉ có 0.19 (`build/`) và 3.7 (`build_noclear/`) line dirty phải write-back.

## 11. L2 MSHR + fill engine (`L2_MODEL = 1`)

Plan đầy đủ: `docs/plan_l2_mshr_fill_arbiter.md` (Phase 1). Ở mô hình cũ
(`L2_MODEL = 0`) lookup, ghi fill và write-back victim đều xảy ra trong chu kỳ
grant, còn latency miss là hằng số 32 chu kỳ (42 khi wakeup). Mô hình mới thêm
MSHR, fill engine và cổng tag/data dùng chung cho 3 nguồn theo thứ tự ưu tiên
fill > demand > flush. Fill được ưu tiên vì dữ liệu DRAM đã về: giữ fill lại
chỉ làm tăng latency của core đang chờ. Mặc định `L2_MODEL = 0`, 7 golden cũ
vẫn khớp 12/12 ở cả gem5 và RTL.

### 11.1 Tham số

| Tham số | RTL parameter / Make | gem5 param / cờ config | Mặc định | Miền giá trị |
|---|---|---|---:|---|
| Mô hình L2 | `L2_MODEL` | `l2_model` / `--l2-model` | 0 | 0 = cũ; 1 = MSHR + fill engine, cần `PORT_ARB = 1` |
| Số entry MSHR | `N_MSHR` | `l2_mshrs` / `--l2-mshrs` | 8 | 4, 8, 16, 32; **N\* = 16** (chọn ở E5, mục 11.6) |
| Slot đọc victim dirty | `VICTIM_WB_CYCLES` | `l2_victim_wb_cycles` / `--l2-victim-wb-cycles` | 10 | 0-15; số slot cổng để đọc line victim 64 B ra khỏi data array = 64 B / W_data; **đề xuất V = 4** (W_data 128 bit, *Assumed*, cần mentor xác nhận), cận V = 2 (256 bit) và V = 10 (giá trị cũ) |

Mặc định của parameter giữ 8 / 10 để các golden `stageE_mshr_pa_f1_w4_k16*` cũ vẫn
tái tạo được; cấu hình đề xuất là `N_MSHR 16`, `VICTIM_WB_CYCLES 4`
(golden `stageE_mshr_pa_f1_w4_k16_n16_v4*`). Lệnh ghi victim về DRAM đi qua một
write-back buffer không giới hạn, không nằm trên critical path: miss có victim
dirty khi không tranh chấp tốn 32 + V chu kỳ.

gem5 dừng (`fatal`) nếu `l2_model = 1` mà `l2_port_arb != 1` hoặc
`ws_policy = none` (engine cổng chạy trong `wsEdge`, nên cần controller, kể cả
`static`); RTL dừng (`$fatal`) với tổ hợp tham số sai. Thư mục build RTL có hậu
tố `_m1_n<N_MSHR>_v<VICTIM_WB_CYCLES>`.

### 11.2 Hành vi

Request được grant ở chu kỳ G, `T = T_HIT_EFF` = 4 (10 khi wakeup stall):

- Hit: như cũ (cập nhật replacement, dirty), response đọc ở G + T.
- Miss trên line đang có entry MSHR: merge (`l2_mshr_merges` + 1, không đếm
  miss). Một lần ghi merge đánh dấu entry `has_write`.
- Miss khác: cấp entry trống có chỉ số nhỏ nhất, dữ liệu DRAM sẵn ở
  `ready = G + T + 28`; entry vào FIFO theo thứ tự cấp. `l2_misses` + 1.
- Ghi (hit, miss, merge) được ack ở G + 1. Đọc miss / merge được trả ở
  `max(R, G + T)`, với R là chu kỳ ghi fill của entry. `resp_latency = 1`,
  response riêng cho từng core (`resp_valid_o[core]`).

Fill engine phục vụ entry theo thứ tự cấp (có head-of-line blocking):

```text
F0 = chu kỳ đầu tiên engine rảnh và entry đầu FIFO đã ready
     victim = policy(set, way_en tại F0)   # DRRIP: có aging; FIFO: con trỏ
     victim dirty -> normal_wb + 1 (năng lượng DRAM), R = F0 + VICTIM_WB_CYCLES
     victim sạch  -> R = F0
F0 .. R: cổng thuộc fill (fill_busy), fill_port_cycles + 1 mỗi chu kỳ
R:  valid/tag; dirty = has_write; replacement insert (DRRIP: aging/PSEL/RNG tại R)
    giải phóng entry; read_wait_cnt / read_wait_lat_sum cho mỗi lần đọc chờ
```

Cổng trong chu kỳ c: `grant = cand && !mshr_full && !fill_busy && !flush_take`,
`flush_take = flush_active && !fill_busy && (!demand_wants || starve ≥ K)` với
`demand_wants = cand && !mshr_full` (demand không thể vào khi MSHR đầy nên không chặn flush).
`starve` không tăng khi flush thua fill. Controller hoãn việc hạ `way_en`
(cả khi bắt đầu thu nhỏ lẫn khi chuyển sang way kế tiếp) tới chu kỳ đầu tiên
không có fill, để victim đã chọn tại F0 vẫn thuộc một way đang bật. Arbiter RR
không grant lại một core khi core đó còn chờ response (`core_busy`).

### 11.3 Output

Bảy trường nối vào cuối `CSV_LINE` / `WS_CSV_LINE` (sau
`demand_blocked_cycles`, tổng 34 trường): `l2_mshr_merges`, `mshr_max_used`,
`mshr_full_cycles` (có candidate nhưng MSHR đầy), `fill_port_cycles`,
`demand_wait_fill_cycles` (có candidate, MSHR còn chỗ, cổng thuộc fill),
`read_wait_cnt`, `read_wait_lat_sum`. Bất biến: `l2_accesses = hits + misses +
merges`, `fill_port_cycles = misses + VICTIM_WB_CYCLES x normal_wb` (khi hết run
không còn entry). Với `L2_MODEL = 0` cả bảy bằng 0. Miss latency đọc đo được =
`read_wait_lat_sum / read_wait_cnt`.

### 11.4 File

| File | Thay đổi |
|---|---|
| `step3_cva6_rtl/rtl/cva6_shared_l2_16way_ws.sv` | 3 parameter; MSHR (CAM theo line, FIFO thứ tự cấp, bộ đếm ready), fill FSM, mux `set_idx` cho fill, trạng thái response từng core, `fill_busy_o` / `mshr_full_o` / `core_busy_o`, 7 counter; kiểm tra mô phỏng và `+trace_l2` |
| `step3_cva6_rtl/rtl/cva6_4core_soc_ws_top.sv` | mask arbiter theo `core_busy`; `arb_req_valid = cand && !mshr_full && !fill_busy && !flush_take`; response theo core; 7 counter ra top |
| `step3_cva6_rtl/rtl/l2_way_shutdown_ctrl.sv` | `fill_busy_i`, cờ `hold_q` hoãn việc hạ `way_en` |
| `step3_cva6_rtl/tb/sim_main_ws.cpp`, `tb/Makefile` | 7 trường CSV + dòng "L2 MSHR / fill"; `make L2_MODEL=1 N_MSHR=.. VICTIM_WB_CYCLES=..` |
| `step2_gem5_model/src/cva6_rtl/` | `SharedL2Model` (MSHR, `fillCycle`, `tryBeginFill`, `fillEdge`, `lowerHold`), event fill trong `Cva6SharedL2`, 3 param, 7 trường + stats, self-test `--l2-model= --l2-mshrs= --l2-victim-wb= --unit --trace-l2` |
| `step3_cva6_rtl/scripts/check_golden.py`, `make_golden.py` | `--mshr` (34 trường) |
| `step2_gem5_model/scripts/run_mshr.sh`, `run_mshr_e5.sh`, `summarize_mshr.py` | regress / sweep E1-E4, lưới E5; bảng tổng hợp (`--mode e5`: baseline cùng (N, V), chọn N\*) |
| `step3_cva6_rtl/golden/stageE_mshr_pa_f1_w4_k16{,_noclear}.csv` | golden `L2_MODEL 1` (N 8, V 10) + port arbiter danh nghĩa (34 trường) |
| `step3_cva6_rtl/golden/stageE_mshr_pa_f1_w4_k16_n16_v4{,_noclear}.csv` | golden cấu hình đề xuất N 16, V 4 (34 trường) |

### 11.5 Kiểm chứng (2026-12-11)

| Bước | Kết quả |
|---|---|
| Unit test có chủ đích của model (`--unit`: miss victim sạch / dirty, merge 2 lần đọc, 4 miss fill nối đuôi, MSHR đầy, flush nhường fill và `starve` giữ nguyên, ghi miss + đọc merge, hoãn hạ `way_en`) | 8/8 |
| Self-test `L2_MODEL 0` = RTL step 1, stageC, stageD | 12/12 mỗi bộ |
| gem5 `--l2-model 0`: 5 golden cũ + 2 golden stageD | 7 x 12/12, 7 trường mới = 0 |
| RTL `L2_MODEL 0`: 7 golden | 7 x 12/12, 7 trường mới = 0 |
| RTL = gem5, `L2_MODEL 1`: `static_w16`, `static_w16_rr_fifo`, `atd_stream2`, `pa_f1_w4_k16`, `_n4`, `_n16`, `_v4`; ELF `build/` và `build_noclear/` | 14 x 12/12, đủ 34 trường |
| Trace cổng (`+trace_l2` / `--trace-l2`: G, F0, FW, RESP), bm02 và bm11, `pa_f1_w4_k16` | trùng từng sự kiện (46 302 và 570 728 sự kiện) |
| Phép thử âm: RTL `L2_MODEL 1` so với stageA, stageC, stageD | DIFF 12/12 |
| Checksum, kiểm tra mô phỏng (grant khi `fill_busy`/`mshr_full`/core bận, flush cùng fill, victim ở way tắt, DRRIP victim đổi giữa F0 và R, hai entry cùng line, entry sống > 512 chu kỳ) | mọi run PASS, không có `$error` |

| E5: unit test G8 với (8, 10), (8, 4), (16, 4), (32, 4) (`results_mshr_e5/selftest_g8.log`) | 4 x PASS |
| E5: gem5 `n8_v10` của lưới mới so với `results_mshr*` (3 cấu hình x 2 bộ ELF) | 6 x 12/12 |
| E5: RTL = gem5 ở (16, 4): `static_w16`, `pa_f1_w4_k16`, 2 bộ ELF | 4 x 12/12, đủ 34 trường, không `$error` |

Lint Verilator `-Wall` (trừ WIDTH/UNUSED): sạch với `L2_MODEL 0`, `L2_MODEL 1`
(8/10, DRRIP), (4/0, FIFO), (16/10, `FLUSH_SETS 1`), (16/4), (32/4).

### 11.6 Kết quả (gem5, E5, chi tiết ở `step2_gem5_model/results_mshr_e5/mshr_e5_summary.md`)

*Measured* trong mô hình; DRAM vẫn *Assumed* (28 chu kỳ, băng thông vô hạn).
Lưới E5: {`static_w16_rr_fifo`, `static_w16`, `pa_f1_w4_k16`} × N {8, 16, 32} ×
V {2, 4, 10} × 2 bộ ELF; **mọi Δ so với baseline cùng (N, V)**. Lần chạy đầu
(`results_mshr*`, E3/E4) so run n4 / n16 / v4 với baseline N 8, V 10, nên các
dòng đó chỉ là độ nhạy của cấu hình way-shutdown (đã ghi chú trong
`results_mshr/mshr_summary.md`).

Chọn N (V = 4, {`static_w16`, `pa_f1_w4_k16`} × {build, noclear}): (a) MSHR đầy
≤ 0.1% SoC cycles, (b) tăng N lên mức kế tiếp đổi geomean ROI time < 0.5%.
N = 8 trượt ở 3/4 tổ hợp (MSHR đầy tới 1.5%, ROI time −6% khi lên 16); N = 16
đạt cả bốn (MSHR đầy ≤ 0.09%, ROI time đổi ≤ 0.23% khi lên 32), và vẫn đạt (a)
ở V = 2 và V = 10. **N\* = 16.**

Kết quả chính, `pa_f1_w4_k16` so với cùng (N\* = 16, V):

| V | Δ EDP vs DRRIP-16 (`build/`) | Δ ROI time vs DRRIP-16 (`build/`) | Δ EDP vs DRRIP-16 (`noclear`) | Δ ROI time vs DRRIP-16 (`noclear`) | Bench EDP tệ hơn DRRIP-16 (`build/` / `noclear`) |
|---:|---:|---:|---:|---:|---:|
| 4 (đề xuất) | −40.12% | +1.49% (xấu nhất bm10 +5.8%) | −28.38% | +4.50% (bm06 +27.0%) | 0 / 4 |
| 2 | −40.61% | +1.55% | −29.06% | +3.79% | 0 / 4 |
| 10 | −36.69% | +2.40% | −25.82% | +6.93% | 0 / 4 |
| mô hình cũ (mục 10) | −41.05% | +0.25% | −23.70% | +6.67% | |

- Ở (16, 4) mô hình mới chậm hơn mô hình cũ 0.7-1.3% ROI time khi không có
  way-shutdown (`build/`; 1.8-1.9% ở `noclear`), xấu nhất bm11 +12% (RR/FIFO).
- Lợi EDP của way-shutdown ở `build/` gần như giữ nguyên (−40.1% so với −41.1%
  ở mô hình cũ). Ở `noclear` lợi EDP còn tăng (−28.4% so với −23.7%) vì ở mô hình
  cũ way-shutdown làm tăng miss mà không trả giá cổng; nay `pa` ít miss hơn
  (miss rate 11.35% → 10.32%) và có ít shutdown hơn. bm06 vẫn là ngoại lệ
  (EDP +37%, ROI time +27%).
- V ảnh hưởng thấy rõ nhưng không đổi kết luận: từ V 2 tới V 10, EDP ở
  `build/` thay đổi 3.9 pp.
- Đầu vào AMAT: theo benchmark, tỉ lệ lệnh đọc L2 phải chờ fill và latency chờ
  trung bình (29-37 chu kỳ), cùng định nghĩa nên nhân trực tiếp được.

### 11.7 Giới hạn

- Băng thông DRAM vô hạn; miss luôn 28 chu kỳ sau G + T; ghi victim về DRAM qua
  write-back buffer không giới hạn (không chặn fill).
- V = 4 dựa trên giả định độ rộng data array 128 bit (*Assumed*).
- Fill phục vụ theo thứ tự cấp entry (head-of-line blocking).
- Năng lượng chưa tính lần đọc victim và lần ghi fill vào mảng data; `elap`
  (16 bit mỗi core) trong RTL chỉ phục vụ counter `read_wait_lat_sum`.
- Phase 2 của plan (byte/halfword, đường data thật, P1-P6) chưa làm.

## 12. Cấu hình chốt cũ: `footprint_guard` (2026-12-22)

Hai mục tiêu bắt buộc, tính trên từng benchmark, so với RR/FIFO 16 way luôn bật:
miss rate L2 tăng < 0.5 pp; IPC giảm và ROI time tăng < 1%. `atd_stream2` không
giữ được hai mục tiêu này (miss rate tới +9.50 pp, ROI time tới +29.63%).
Power và EDP không còn là mục tiêu bắt buộc.

Từ 2026-12-23 mọi script chỉ chạy ELF `build_noclear/` (không có pha khởi động) và
các bảng kết quả ở mục 12, 13 chỉ tính trên bộ này. Các số ở mục 1-11 ghi `build/` hoặc
không ghi bộ ELF là kết quả cũ, có pha khởi động.

### 12.1 Cấu hình

| Thành phần | Giá trị |
|---|---|
| Replacement | L1I / L1D round-robin, L2 FIFO (như baseline Step 1) |
| Way shutdown | `WS_POLICY = 1` (`footprint_guard`) |
| `FG_START_WAYS` | 2 way bật sau reset |
| `FG_STEP` | 1 way mỗi lần bật thêm |
| `FG_GROW_T` | 1 lần đuổi line valid thì bật thêm |
| Wakeup | 6 chu kỳ, như `atd_dirty_aware` |

Build: `make final` (L2 cũ) hoặc `make final_mshr` (MSHR, N 16, V 4).
Default của các tham số cũ không đổi: `make` vẫn là `atd_stream2`.

### 12.2 Hành vi

- Reset: `cur_ways = FG_START_WAYS`, các way còn lại power-gated.
- `alloc_conflict` = 1 khi line sắp fill rơi vào set không còn way trống trong
  `way_en`, tức fill sẽ đuổi một line valid. `L2_MODEL 0`: chu kỳ grant của miss.
  `L2_MODEL 1`: chu kỳ F0 của fill.
- `grow_cnt` (8 bit) đếm `alloc_conflict` khi `cur_ways < 16`; về 0 khi bật way
  hoặc khi đã đủ 16 way.
- Ở `S_IDLE`, `cur_ways < 16` và `grow_cnt >= FG_GROW_T`:
  `target = min(cur_ways + FG_STEP, 16)`, bỏ power gate, sang `S_WAKEUP_WAIT` 6
  chu kỳ rồi mở `way_en`. Ưu tiên hơn đánh giá epoch.
- Epoch vẫn được đếm nhưng không đổi số way. Không bao giờ tắt way đã bật, nên
  không có flush. ATD không được dùng.

### 12.3 Kiểm chứng

| Phép kiểm | Kết quả |
|---|---|
| RTL = model C++ (self-test), 2 model L2 x 2 bộ ELF, đủ 27 / 34 trường | 4 x 12/12 |
| RTL mới, golden cũ: baseline, regression, stage A, B, C, D (2), E (N 8 V 10, N 16 V 4; `build/`) | 9 x 12/12 |
| Checksum | mọi run PASS, không có `$error` |

Chạy lại: `bash step3_cva6_rtl/scripts/run_final.sh`.

### 12.4 Kết quả (RTL, so với RR/FIFO 16 way luôn bật)

| Model L2 | Way TB | Miss rate xấu nhất | IPC xấu nhất | ROI time xấu nhất | Tiết kiệm array / toàn L2 | Δ EDP |
|---|---:|---:|---:|---:|---:|---:|
| `L2_MODEL 0` | 9.70 | +0.036 pp | -0.40% | +0.02% | 37.8% / 31.7% | -33.73% |
| `L2_MODEL 1` (N 16, V 4) | 9.75 | +0.016 pp | -0.44% | +0.44% | 37.5% / 31.4% | -33.41% |

Độ bền (self-test): 432 cặp với DRAM latency 20-100 chu kỳ, N 8-32, V 2-10,
miss rate tăng nhiều nhất 0.04 pp; ROI time vượt 1% ở 5 cặp, xấu nhất +2.17%
(bm09, latency 24). Phép đối chứng hầu như không đổi miss (bắt đầu từ 14 way)
cũng vượt 1% ở 3/240 cặp, xấu nhất +1.52%, nên phần lớn mức này có lẽ là dao động
thời gian.

### 12.5 Giới hạn

- Mục tiêu power (> 56%) không đạt: tiết kiệm array khoảng 38%, toàn L2 31-32%.
- Way chỉ bật thêm, không tắt lại. Bài có footprint từ khoảng 512 KiB trở lên
  (bm10-bm12) chỉ giảm EDP 0.5-6%.
- Lợi ích dựa vào L2 trống lúc reset. L2 đã đầy sẵn thì sẽ bật dần lên 16 way:
  không mất hit nhưng cũng không tiết kiệm (suy từ thiết kế, chưa đo).
- Không có chặn trên cứng cho mọi chương trình; các mục tiêu đạt trên 12
  benchmark này.

## 13. `seg_guard`: power state theo way-segment (2026-12-22)

Yêu cầu: giữ hai ràng buộc của mục 12 (miss rate L2 tăng < 0.5 pp, IPC giảm và
ROI time tăng < 1% trên từng benchmark), giảm EDP và leakage của L2 nhiều nhất
có thể. `footprint_guard` bật cả way khi chỉ một set bị đầy, nên phần lớn vùng
SRAM vừa bật không có dữ liệu.

### 13.1 Cấu hình

| Thành phần | Giá trị |
|---|---|
| Replacement, model L2 | như mục 12; bắt buộc `L2_MODEL 1` (N 16, V 4, port 1 / 1 / 4 / 16) |
| Way shutdown | `WS_POLICY = 2`, module `rtl/l2_seg_power_ctrl.sv` |
| `SG_SEGS` | 32 segment mỗi way (16 set, 1 KiB một way-segment) |
| `SG_START` | 0 way bật sau reset |
| `SG_SLEEP_IDLE` | ngủ sau 256 chu kỳ không truy cập; 0 = không ngủ |
| `SG_SLEEP_WAKE` | truy cập đánh thức chậm thêm 2 chu kỳ |
| `SG_SLEEP_NEXT` | 4 set cuối của segment gọi trước segment kế tiếp |
| `SG_SLEEP_SHIFT` | ngân sách trễ: 1 chu kỳ trên mỗi 2^8 chu kỳ |

Build: `make seg` (đầy đủ) hoặc `make seg_awake` (chỉ power gating, không ngủ).
Default của `make` và hai cấu hình mục 12 không đổi.

### 13.2 Hành vi

- Mỗi way chia thành `SG_SEGS` nhóm set liên tiếp, mỗi way-segment có công tắc
  nguồn riêng. `way_en` của một lookup là `way_en` của segment chứa set đó.
- Bật thêm: khi grant miss đầu tiên của một line, nếu số line đang chờ của set
  (tính cả line này) lớn hơn số way trống đang bật cộng số way đang được bật cho
  segment, thì xin thêm 1 way. Wakeup 6 chu kỳ chạy song song với 28 chu kỳ DRAM.
  Mỗi lúc bật một way-segment, segment thấp trước, way thấp trước.
- Fill hold: fill vào set đã đầy sẽ chờ khi segment còn bật thêm được, không đuổi
  line. Vì vậy nội dung L2 giống hệt L2 luôn bật 16 way; way đã bật không tắt lại.
- Hit vào segment đang bật way chờ 6 chu kỳ, như các controller trước.
- Ngủ (retention): segment không được truy cập `SG_SLEEP_IDLE` chu kỳ thì hạ điện
  áp, dữ liệu còn nguyên. Truy cập hoặc fill vào segment đang ngủ chờ
  `SG_SLEEP_WAKE` chu kỳ; truy cập rơi vào `SG_SLEEP_NEXT` set cuối đánh thức
  luôn segment kế tiếp.
- Ngân sách: `credit` (tối đa 63) cộng 1 mỗi 2^`SG_SLEEP_SHIFT` chu kỳ, trừ đi mỗi
  chu kỳ phải chờ do ngủ. Segment chỉ được ngủ khi `credit > 0`.

### 13.3 Mô hình năng lượng

Hằng số như mục 5. Thêm: way-segment đang ngủ rò bằng 0.5 lần lúc thức. Đây là giả
định mạch, chưa có trong CACTI. Mức 0.5 là mức thận trọng: Intel báo cáo sleep
transistor giảm hơn 2 lần leakage của L3 16 MB 65 nm (Chang et al., JSSC 2007).
Drowsy cache cần 1-2 chu kỳ để đánh thức một line (Flautner et al., ISCA 2002).
Hệ số 0.04 của phần tắt hẳn khớp với gated-Vdd: giảm 97% leakage, diện tích +5%,
đọc chậm hơn khoảng 8% (Powell et al., ISLPED 2000).

### 13.4 Kiểm chứng

| Phép kiểm | Kết quả |
|---|---|
| RTL = model C++, đủ 34 trường, cấu hình `seg` và `seg_awake`, 2 bộ ELF | 4 x 12/12 |
| RTL = model C++ với 5 bộ tham số khác và N 8 / V 10 | 186/186 |
| RTL = model C++ trên 18 chương trình ngoài benchmark (`benchmarks/holdout/`), 2 bộ ELF | 36/36 |
| Golden cũ với RTL mới | 9 x 12/12 |
| gem5 = golden RTL, đủ 34 trường: `seg`, `seg_awake`, `footprint_guard` (MSHR), 2 bộ ELF | 6 x 12/12 |

Chạy lại: `bash step3_cva6_rtl/scripts/run_final.sh seg`. DSE:
`python3 step2_gem5_model/scripts/dse_seg_guard.py`.

### 13.5 Kết quả (RTL, `L2_MODEL 1`, so với RR/FIFO 16 way luôn bật)

| Cấu hình | Way bật TB | Miss rate xấu nhất | IPC xấu nhất | ROI time xấu nhất | Tiết kiệm array / toàn L2 | Δ EDP |
|---|---:|---:|---:|---:|---:|---:|
| `footprint_guard` | 9.75 | +0.016 pp | -0.44% | +0.44% | 37.5% / 31.4% | -33.41% |
| `seg_awake` | 8.19 | +0.000 pp | -0.51% | +0.51% | 46.9% / 39.3% | -42.00% |
| `seg` | 8.19 | +0.000 pp | -0.51% | +0.51% | 68.1% / 57.1% | -53.12% |

DRAM latency 20-100 chu kỳ (7 mức), 84 cặp mỗi cấu hình: miss rate tăng nhiều nhất
0.021 pp. EDP của `seg` giảm 52.8-53.8%. ROI time của `seg` nhiều nhất +0.56%; `seg_awake` vượt 1% ở 1 cặp (bm08,
latency 40, +1.55%). Đo bm08 ở 41 latency thì trung bình là
-0.19%, còn riêng baseline đã lệch khoảng 0.6% quanh đường thẳng, nên có lẽ đây là
dao động thời gian do tranh chấp lock.

Độ mịn của segment (model):

| `SG_SEGS` | Một way-segment | Δ EDP `seg_awake` | Δ EDP `seg` | ROI xấu nhất (`seg`) |
|---:|---:|---:|---:|---:|
| 1 | 32 KiB | -32.5% | -32.6% | +0.05% |
| 2 | 16 KiB | -33.7% | -37.7% | +0.18% |
| 4 | 8 KiB | -36.9% | -44.3% | +0.16% |
| 8 | 4 KiB | -39.3% | -48.8% | +0.25% |
| 16 | 2 KiB | -40.9% | -51.6% | +0.33% |
| 32 | 1 KiB | -42.0% | -53.1% | +0.51% |
| 64 | 512 B | -42.4% | -54.0% | +0.85% |

Độ nhạy của `seg` theo giả định (Δ EDP):

| Giả định | Δ EDP |
|---|---:|
| Leakage lúc ngủ 0.25 / 0.6 / 0.75 (chọn 0.5) | -59.0% / -50.8% / -47.4% |
| Leakage phần tắt hẳn 0.10 / 0.25 (chọn 0.04) | -50.3% / -43.8% |
| Controller luôn rò thêm 1 / 2 / 4 mW | -52.3% / -51.5% / -49.9% |

### 13.6 Phương án đã thử và bỏ

Tự thu nhỏ dung lượng: một ATD 16 way đo reuse rồi tắt các way không còn dùng, kèm
DRRIP. Trên 12 benchmark phương án này đạt cả hai ràng buộc và giảm EDP thêm
1-2 điểm, nhưng trên 10 chương trình khác miss rate tăng tới +28 pp và ROI
time tăng tới +54%, vì dữ liệu bị bỏ lại được dùng sau đó. Đây là overfit theo tập
benchmark nên không giữ.

### 13.7 Giới hạn

- Miss rate không tăng là do cách thiết kế: không đuổi line sớm hơn, không tắt way
  có dữ liệu. Phần thay đổi còn lại đến từ thứ tự xen kẽ giữa các core. Trên 18
  chương trình ở `benchmarks/holdout/` (không có pha khởi động, build bằng
  `riscv64-unknown-elf-gcc`, latency 18-61, 792 cặp), miss rate chỉ tăng quá
  0.01 pp ở 1 cặp (WL 10, +0.502 pp); riêng L2 16 way của WL 10 cũng đổi từ -1.5
  đến +0.5 pp khi latency tăng 1 chu kỳ.
- IPC không có chặn cứng cho mọi chương trình. Cùng 792 cặp đó, ROI time vượt 1% ở
  16 cặp: WL 11 (đọc ngược 384 KiB) 12 cặp, xấu nhất +3.8%, trung bình +0.9%; WL 14
  (hash join) 3 cặp, xấu nhất +1.3%; WL 10 1 cặp, +1.4%. Các bài này chạy ngắn (60
  đến 70 nghìn chu kỳ với WL 11 và 14) nên phần chi phí bật way ban đầu chưa được
  chia nhỏ; ở WL 11 baseline còn nhanh lên từng đợt khi các core tình cờ khớp nhịp.
- Way chỉ bật thêm. Khi mọi set đã đầy thì phần power gating không còn tiết kiệm,
  chỉ còn phần ngủ (bm11: `seg_awake` -0.6%, `seg` -21.4%).
- CACTI tổ chức data array thành sub-array 256 hàng (nửa way). Segment mịn hơn
  `SG_SEGS = 2` cần tách virtual rail theo nhóm wordline trong sub-array; chưa có
  layout hay SPICE để xác nhận diện tích và trễ.
- Bit valid / dirty nằm ở miền luôn có điện (flip-flop như RTL hiện tại). Leakage
  của controller chưa tính, xem dòng độ nhạy ở trên.
- 18.04 mW leakage của periphery không giảm; phần này chiếm khoảng 38% leakage
  còn lại của L2 ở cấu hình `seg`.

### 13.8 Chọn replacement (2026-12-23)

`seg_guard` chạy được với cả bốn cặp L1 / L2 (RTL bỏ giới hạn `L2_REPL 0`). Sweep
replacement x controller bằng model C++, tham chiếu RR/FIFO 16 way luôn bật, 12
benchmark và 18 chương trình `holdout/`, latency DRAM 20 / 28 / 40 / 60 / 100
(150 cặp mỗi cấu hình). Hàng `seg`:

| L1 / L2 | EDP 12 benchmark | EDP hold-out | ROI trung bình (benchmark / hold-out) | ROI xấu nhất | Miss tăng nhiều nhất | Đạt (miss rate) | Đạt (số miss) |
|---|---:|---:|---:|---:|---:|---:|---:|
| **RR / FIFO** (đang dùng) | -53.30% | -39.07% | -0.15% / +0.09% | +1.90% | +0.04% | **149/150** | **149/150** |
| DRRIP / FIFO | -54.42% | -39.90% | -1.52% / -0.85% | +1.79% | +0.22% | 88/150 | 147/150 |
| RR / DRRIP | -54.21% | -39.30% | -0.92% / +0.10% | +25.65% | +31.50% | 132/150 | 132/150 |
| DRRIP / DRRIP | -55.28% | -40.16% | -2.25% / -0.86% | +23.39% | +28.05% | 96/150 | 130/150 |

"Đạt (miss rate)" là hai ràng buộc của mục 12. "Đạt (số miss)" thay miss rate < +0.5 pp
bằng số miss tăng < 1%: khi L1 dùng DRRIP, số access vào L2 giảm (tới 11%) nên
miss rate tăng dù số miss không đổi.

- L2 DRRIP bị loại: WL 2 (stream xen kẽ một vùng 192 KiB) thêm 31.5% miss và chậm
  25.7%, ngay cả khi 16 way luôn bật. 12 benchmark không cho thấy điều này.
- L1 DRRIP + L2 FIFO an toàn về số miss và lợi thêm khoảng 1 điểm EDP, nhưng phải đổi
  RTL L1 của CVA6 và chưa tính năng lượng của RRPV.
- ROI ở một latency duy nhất có nhiễu do các core lệch nhịp: bm07 với L2 DRRIP có số
  miss gần như không đổi mà ROI đi từ -2.4% (latency 20) đến +1.5% (latency 24).
  Vì vậy chọn cấu hình theo bảng nhiều latency, không theo một cột latency 28.
- Số hold-out phụ thuộc phiên bản `riscv64-unknown-elf-gcc` (số ở trên: gcc 13.2.0).

```bash
python3 step2_gem5_model/scripts/sweep_replacement.py          # 12 benchmark, latency 28
python3 step2_gem5_model/scripts/sweep_replacement.py --full   # bảng ở trên
bash step3_cva6_rtl/scripts/run_repl_rtl.sh                    # RTL = model, 8 cấu hình
```

RTL trùng model đủ 34 trường, 12/12 benchmark, ở cả bốn cặp, có và không có sleep
(`golden/stageG_*`, `golden/stageH_*`).

### 13.9 Chạy trên CVA6 thật (2026-12-23)

Các mục trước dùng core tile (`cva6_core_tile_l1_ws.sv`: RV64IMA, blocking, L1 chỉ có
tag). `step3_cva6_rtl/cva6_real/` nối cùng RTL L2 và controller với 4 core
`cva6/core/cva6.sv` (target `fpga_linux_cv64a6`, HPDcache write-through, L1 line 16 B)
qua `axi_xbar`. Tham chiếu: cùng 4 core đó, L2 MSHR, 16 way luôn bật, không có pha khởi
động.

| Controller | Way trung bình | Miss rate xấu nhất | Thời gian xấu nhất | Leakage L2 | Năng lượng L2+DRAM | EDP (geomean) | Đạt |
|---|---:|---:|---:|---:|---:|---:|---:|
| **`seg`** | 8.38 | +0.009 pp | +1.14% | -58.5% | -52.5% | **-52.4%** | 11/12 |
| `seg_awake` | 8.38 | +0.005 pp | +1.13% | -44.2% | -40.9% | -40.8% | 11/12 |
| `footprint_guard` | 10.02 | +0.012 pp | +0.68% | -34.7% | -32.3% | -32.3% | 12/12 |
| `atd_stream2` | 9.10 | +4.729 pp | +22.41% | -38.3% | -31.3% | -28.8% | 8/12 |

- Checksum đúng ở cả 60 lần chạy.
- Benchmark duy nhất `seg` vượt 1% là bm07 (+1.14%): 4 core copy lệch nhau rất ít nên
  chỉ cần dịch vài chu kỳ là thứ tự vào L2 đổi. Thêm nhiễu ngẫu nhiên ở L2
  (`+JITTER=<seed>`, cùng seed cho hai bên) thì qua 8 seed thay đổi trung bình là
  +0.16%, từ -0.14% đến +0.47%. Con số này lạc quan: jitter 1/64 tự làm L2 luôn bật chậm
  1.7% nên che bớt ảnh hưởng của controller. Mục 13.11 đo lại với nhiễu thưa hơn.
- Core tile và CVA6 thật, 16 way: số miss L2 lệch không quá 3 ở 11 benchmark, 52 trên
  38.286 ở bm11. Số chu kỳ bằng 0.72 đến 1.48 lần core tile (geomean 1.05), nên IPC
  tuyệt đối của core tile không dùng thay cho CVA6 được.
- `axi_riscv_atomics` của testharness OpenHW chỉ cho một lệnh đọc và một lệnh ghi đi
  qua cùng lúc, tính chung cả 4 core, nên MSHR sẽ không có tác dụng.
  `axi_l2_frontend.sv` thay nó: AMO và LR/SC xử lý ngay ở L2, mỗi core một đọc và một
  ghi (giới hạn sẵn có của `axi_xbar` trong testharness).
- L2 vẫn chỉ có tag, trạng thái và timing; dữ liệu lấy từ mảng nhớ của top level khi L2
  trả lời. Data path của L2 chưa được kiểm chứng. Mô hình DRAM và năng lượng như mục
  13.7.

```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg seg_awake fg atd
BENCH=bm07 SEEDS="1 2 3 4" bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg
```

Baseline của Step 1 cũng có bản CVA6 thật: `step1_baseline/cva6_real/`, L2 16 way của Step 1
giữ nguyên (`cva6_shared_l2_16way.sv`, không giới hạn MSHR). Checksum đúng 12/12. So với core
tile, số miss L2 lệch không quá 2 ở 10 benchmark, 24 ở bm07, 109 trên 37.788 ở bm11; số chu kỳ
bằng 0.72 đến 1.48 lần. Kết quả ghi ra `results/step1_cva6_real_*`;
`results/step1_baseline_summary.csv` vẫn là của core tile, dùng để đối chiếu gem5 ở chế độ
`--core tile`; chế độ `--core cva6` (mục 13.10) đối chiếu với `step1_baseline/cva6_real/golden/`.

```bash
bash step1_baseline/run_step1_baseline.sh         # 4 CVA6 thật
bash step1_baseline/run_step1_baseline.sh tile    # core tile, tham chiếu của Step 2
```

### 13.10 Model gem5 của CVA6 thật (2026-12-23)

`cva6_4core_rtl_baseline.py --core cva6` thay core tile, L1 và arbiter L1→L2 bằng
`Cva6RealCluster`: model theo chu kỳ của 4 `cva6.sv` (frontend, scoreboard, load/store unit,
AMO), HPDcache L1I/L1D line 16 B, `axi_xbar` và `axi_l2_frontend`. L2, các controller và công
thức năng lượng dùng lại nguyên như cũ. Mặc định vẫn là `--core tile` để các bảng cũ chạy lại
được.

| Cấu hình | L2 | Benchmark khớp mọi trường (gem5 so với RTL) | Lệch số chu kỳ, access, miss |
|---|---|---:|---:|
| `step1` | Step 1, 16 way luôn bật | 12/12 | 0.000% |
| `static16` | MSHR, 16 way luôn bật | 12/12 | 0.000% |
| `seg` | MSHR + `seg_guard` | 12/12 | 0.000% |
| `seg_awake` | MSHR + `seg_guard`, không sleep | 12/12 | 0.000% |
| `fg` | MSHR + `footprint_guard` | 12/12 | 0.000% |
| `atd` | MSHR + `atd_stream2` | 12/12 | 0.000% |

- Model được chỉnh theo trace chu kỳ của các benchmark này. Các lần chạy không dùng khi chỉnh
  cũng khớp mọi bộ đếm và số chu kỳ (chạy bằng self-test): hold-out h01-h13 với `static16` và
  `seg`, L2 của Step 1 ở 8 và 4 way (6 benchmark), DRRIP ở L2 (4 benchmark).
- `static16`: RTL báo leakage L2 thấp hơn model 0.09 nJ vì bộ đếm way của nó chạy trễ một chu
  kỳ sau reset. Script so sánh bỏ qua sai khác này.
- Để so sánh, core tile lệch so với CVA6 thật trung bình 19.0% số chu kỳ, 13.3% số access L2 và
  0.14% số miss L2.
- Giới hạn: RV64IMA, machine mode, 4 core; không có lệnh nén, floating point, LR/SC, interrupt,
  virtual memory. Hằng số timing gắn với target `fpga_linux_cv64a6`; đổi L1, scoreboard hay
  branch predictor trong RTL thì phải đối chiếu lại. L1 của target này không coherent: chương
  trình chia sẻ dữ liệu đã cache mà không dùng AMO sẽ đọc giá trị cũ ở RTL nhưng giá trị mới ở
  gem5. Giới hạn của L2, DRAM và năng lượng như mục 13.7.

```bash
bash step2_gem5_model/scripts/run_step2_cva6.sh step1 static16 seg8 seg seg_awake fg atd
ENGINE=selftest bash step2_gem5_model/scripts/run_step2_cva6.sh   # cùng model, không cần gem5
```

### 13.11 Sweep trên CVA6 thật (2026-12-23)

Sweep bằng model của mục 13.10 (`scripts/sweep_cva6.py`), 724 cấu hình: số way cố định,
`selective_ways`, `way_util`, `atd_dirty_aware` (18 điểm), `footprint_guard` (18), `seg_guard`
(651 điểm: S 1-64, B 0-2, I 0-1024, N 0-8, C 6-10) và 8 replacement của L2. Tham chiếu: 16 way
luôn bật, FIFO, cùng chương trình, seed và DRAM latency. Bốn vòng: lọc; 12 benchmark x 9 lần
chạy; 12 benchmark + 18 hold-out x 5 DRAM latency x 2 seed; 60 seed x 2 mức nhiễu trên bốn
benchmark dao động nhiều nhất.

**Chốt: `seg_guard`, S 8, B 0, I 256, W 2, N 4, C 8, L2 FIFO (`make seg8`), mục 0.**

| | `seg8` (S 8) | S 16 | `seg` (S 32) | S 64 | `fg` |
|---|---:|---:|---:|---:|---:|
| EDP, 12 benchmark | **-48.0%** | -50.8% | -52.4% | -53.1% | -32.6% |
| EDP, 18 hold-out | -36.8% | -38.6% | -39.8% | -40.5% | -21.9% |
| Miss rate xấu nhất (benchmark) | +0.003 pp | +0.004 pp | +0.003 pp | +0.002 pp | +0.013 pp |
| Thời gian xấu nhất, trung bình các lần chạy (benchmark / hold-out) | +0.13% / +0.63% | +0.28% / +0.81% | +0.43% / +0.89% | +0.51% / +1.29% | +0.10% / +0.19% |
| Lần chạy đạt cả hai ràng buộc: benchmark | 108/108 | 106/108 | 107/108 | 107/108 | 107/108 |
| Lần chạy đạt: hold-out, 5 DRAM latency | 180/180 | 177/180 | 176/180 | 170/180 | 180/180 |
| Vượt 1% khi gần như không có nhiễu (240 lần) | 8 | 32 | 43 | 35 | 10 |
| `run_real.sh` (không nhiễu) | 12/12 | 11/12 | 11/12 | 11/12 | 12/12 |

Các tham số còn lại quét lại quanh S 8 (mỗi hàng đổi một tham số):

| | EDP benchmark | EDP hold-out | Lần chạy đạt: benchmark | hold-out | Vượt 1% khi nhiễu rất thưa |
|---|---:|---:|---:|---:|---:|
| **`seg8`** | **-48.00%** | -36.77% | 108/108 | 180/180 | 8/240 |
| I 64 | -48.18% | -37.47% | 106/108 | 180/180 | 51/240 |
| I 128 | -48.12% | -37.31% | 107/108 | 180/180 | 8/240 |
| I 512 | -47.76% | -35.77% | 108/108 | 179/180 | 6/240 |
| C 6 | -48.01% | -37.34% | 108/108 | 169/180 | 8/240 |
| C 10 | -47.95% | -36.50% | 108/108 | 180/180 | 8/240 |
| N 0 | -48.37% | -35.66% | 107/108 | 179/180 | 14/240 |
| N 8 | -47.78% | -36.73% | 108/108 | 180/180 | 6/240 |
| B 1 | -47.79% | -36.75% | 107/108 | 179/180 | 58/240 |
| B 16 (L2 đầy sẵn) | -20.89% | | 108/108 | | |

- `atd_dirty_aware`, số way cố định, `selective_ways` và `way_util` không có điểm nào đạt.
- Tham số có ảnh hưởng lớn nhất là số segment. Quanh S 32, đổi I từ 64 đến 1024 chỉ làm EDP đổi
  0.6 điểm, C 0.4 điểm, N 0.9 điểm.
- S 64 với ngân sách trễ rộng hơn (C 6) có EDP tốt nhất trên 12 benchmark (-53.8%) nhưng trượt
  2-3 trong 18 hold-out (h11 +2.2%). Chọn theo 12 benchmark thôi thì là overfit.
- L2 DRRIP lợi thêm 0.9 điểm EDP trên benchmark nhưng h02 thêm 11 pp miss rate và chậm 16%, như
  mục 13.8. Giữ FIFO.
- bm07 không nhiễu: 4 core chạy khớp nhịp, controller nào làm lệch nhịp cũng mất khoảng 0.5-1%.
  `+JITTER` của RTL (chặn L2 1/64 số chu kỳ) tự làm baseline chậm 1.7% nên che ảnh hưởng này: S 32
  còn +0.18%. Với nhiễu 1/32768, S 32 là +0.77% (25/60 lần vượt 1%), S 8 là +0.41% (5/60).
- Giả định leakage lúc ngủ / lúc thức 0.25 / 0.5 / 0.75 / 1: EDP của `seg8` là -53.1 / -47.9 / -43.0 /
  -38.2%. Mỗi 1 mW leakage của controller (chưa tính) làm mất 0.8 điểm; `seg8` cần 128 miền nguồn
  4 KiB thay vì 512 miền 1 KiB.
- RTL với 4 `cva6.sv` trùng model đủ 34 trường: `seg8` 12/12 (`golden/real_seg8.csv`), S 64 10/10,
  `+JITTER` 8/8.

```bash
python3 step2_gem5_model/scripts/sweep_cva6.py     # bảng ở results_sweep_cva6/report.md
```

## 14. L2 synthesis được: `step3_cva6_rtl/rtl_syn/` (2026-12-23)

RTL ở `rtl/` chỉ có tag, trạng thái và timing: đủ để đánh giá controller, không đủ để synthesis thành một L2. Ở đó
không có data array, tag 512 x 16 x 25 bit được đọc và so sánh trong một chu kỳ, DRAM chỉ là một latency cộng thêm và
`way_en` không nối vào công tắc nguồn nào. Mục này mô tả bản làm lại cho cấu hình `seg8`; controller vẫn là
`rtl/l2_seg_power_ctrl.sv`.

### 14.1 Tổ chức vật lý

| Phần | Làm bằng |
|---|---|
| Data | 128 SRAM macro 128 x 256 bit (4 KiB), mỗi macro đúng một way-segment, byte mask |
| Tag | 32 SRAM macro 64 x 100 bit, mỗi macro là tag của 4 way trong một segment |
| Valid, dirty, FIFO pointer | 18,432 flip-flop, một clock enable cho mỗi set |
| MSHR | 16 entry, giữ cả line 64 byte và byte mask của phần core đã ghi |
| Write-back buffer | 4 line, giữ đến khi DRAM báo xong; đọc lại đúng line đó phải chờ |
| Cổng core | AXI4 64 bit có ATOP và LR/SC, một đọc và một ghi mỗi core |
| Cổng DRAM | AXI4 256 bit, đọc và ghi cả line (2 beat) |
| Nguồn | mỗi macro có chân `sd` (tắt, mất dữ liệu) và `ret` (điện áp retention). Data macro theo way-segment, tag macro theo segment |

Độ rộng 256 bit được chọn bằng model, L2 luôn bật, so với timing cũ: 128 bit chậm thêm trung bình 5.9%, xấu nhất 17.2%
(bm11); **256 bit 0.9%, xấu nhất 3.4%** (bm10); 512 bit nhanh hơn 1.4%, xấu nhất chậm 1.1% (bm09), nhưng macro 64 x 512
lớn gấp đôi macro 128 x 256 cùng dung lượng (0.0092 so với 0.0046 mm² ở 22 nm).

### 14.2 Timing

G là chu kỳ request được nhận.

| Chu kỳ | Việc |
|---|---|
| G | đọc tag SRAM |
| G+1 | so tag, tra MSHR, cấp entry nếu miss, báo ghi xong |
| G+2 | đọc hoặc ghi data SRAM |
| G+3 | chọn way |
| G+4 | trả dữ liệu (hit) |

- Segment đang ngủ: request chờ thêm 2 chu kỳ rồi mới đọc tag và giữ port trong lúc đó.
- Miss: lệnh đọc DRAM ra ở G+2, beat đầu về sau 28 chu kỳ. Request đọc được trả từ MSHR ngay khi line về đủ và tới lượt.
- Fill 2 slot; nếu victim dirty thì thêm 2 slot đọc victim trước.
- Bật một way-segment mất 6 chu kỳ, chạy cùng lúc với DRAM; các way khác của segment vẫn dùng được.
- MSHR coi là đầy khi 15 entry đã dùng và request trước chưa biết hit hay miss.

Model C++ và gem5 có cùng timing này: `--l2-syn --l2-fill-wr-cycles 2 --l2-victim-wb-cycles 2`.

### 14.3 Chạy

```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8
python3 step3_cva6_rtl/cva6_real/scripts/macro_energy.py --logs step3_cva6_rtl/cva6_real/results
cd step3_cva6_rtl/rtl_syn && make lint random syn gls
```

`syn_static16` là cùng L2 đó với mọi macro luôn bật (`ws_enable_i = 0`).

### 14.4 Kết quả trên 4 `cva6.sv`, hằng số năng lượng như các mục trước

| Benchmark | Chu kỳ, luôn bật | Chu kỳ, `syn8` | Way bật TB | Miss rate | IPC giảm | ROI time | Leakage (mW) | EDP |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| bm01 | 384,834 | 384,847 | 1.25 | +0.000 pp | +0.00% | +0.00% | 30.4 | -72.0% |
| bm02 | 48,924 | 48,945 | 0.99 | +0.000 pp | +0.04% | +0.04% | 29.3 | -68.9% |
| bm03 | 2,461,090 | 2,461,857 | 7.56 | +0.000 pp | +0.03% | +0.03% | 62.2 | -41.6% |
| bm04 | 380,083 | 379,188 | 7.25 | +0.000 pp | -0.23% | -0.24% | 63.8 | -41.0% |
| bm05 | 863,457 | 863,535 | 8.51 | +0.000 pp | +0.01% | +0.01% | 60.5 | -43.2% |
| bm06 | 285,956 | 285,943 | 11.08 | +0.000 pp | +0.00% | -0.01% | 61.7 | -38.5% |
| bm07 | 208,642 | 208,671 | 11.93 | +0.000 pp | +0.01% | +0.01% | 61.3 | -33.1% |
| bm08 | 205,967 | 205,474 | 4.15 | +0.013 pp | -0.24% | -0.24% | 37.7 | -62.7% |
| bm09 | 217,597 | 217,440 | 8.76 | +0.001 pp | -0.07% | -0.07% | 51.3 | -47.9% |
| bm10 | 354,954 | 353,879 | 14.32 | -0.036 pp | -0.49% | -0.30% | 70.9 | -31.9% |
| bm11 | 501,388 | 501,251 | 15.51 | -0.031 pp | -0.03% | -0.03% | 78.4 | -16.3% |
| bm12 | 406,764 | 406,796 | 14.60 | -0.005 pp | -0.02% | +0.01% | 71.7 | -30.9% |
| **Chung** | | | 8.83 | tối đa +0.013 pp | tối đa 0.04% | tối đa +0.04% | 56.6 | **-46.6%** |

Leakage gốc là 111.7 mW. Hàng Chung: way và leakage là trung bình cộng, EDP là trung bình nhân. IPC và ROI âm là nhanh
hơn.

Controller gần như không còn làm chậm. Trước đây bm07 mất 0.73% vì access phải chờ 6 chu kỳ khi một way khác của cùng
segment đang bật; mỗi way-segment là một macro có công tắc riêng nên không cần chờ nữa (mục 14.6).

### 14.5 Năng lượng tính theo SRAM macro

Hằng số 111.7 mW là của một mảng 512 KiB nguyên khối. 128 macro nhỏ rò rỉ nhiều hơn vì mỗi macro có ngoại vi riêng, bù
lại ngoại vi đó tắt được cùng macro. CACTI 7.0, 22 nm, cùng loại cell:

| | Leakage một macro | Đọc / ghi |
|---|---:|---:|
| Data 128 x 256 | 1.367 mW | 2.17 / 3.78 pJ |
| Tag 64 x 100 (từ 64 x 128) | 0.298 mW | 0.54 / 0.84 pJ |

| | Leakage trung bình | So với macro luôn bật | So với một mảng luôn bật |
|---|---:|---:|---:|
| Một mảng 512 KiB, luôn bật | 111.7 mW | | |
| Macro, luôn bật | 184.5 mW | | |
| **Macro, `syn8`** | **75.6 mW** | leakage -59.0%, **EDP -60.7%** | leakage -32.4%, **EDP -41.7%** |

Cột cuối là phép so sánh chặt hơn: nếu không định tắt nguồn thì không ai chia L2 thành 128 macro. Theo cột này bm11 không
lợi (EDP +1.2%), bm10 và bm12 lợi khoảng 9-10%; cả ba dùng gần hết L2 nên phần tắt được chỉ vừa bù phần ngoại vi thêm vào.
Cột này cũng phụ thuộc giả định retention: nếu leakage lúc ngủ là 0.25 / 0.75 / 1.0 lần lúc thức thì EDP là -52.0 / -32.1 /
-22.8% (model).

### 14.6 Độ bền với timing này (model C++, `sweep_cva6.py --syn`)

Cùng cách đo như mục 13.11, tham chiếu là L2 luôn bật có cùng timing.

| | S 4 | **`syn8` (S 8)** | S 16 | S 32 | S 64 |
|---|---:|---:|---:|---:|---:|
| EDP, 12 benchmark, hằng số một mảng | -41.8% | **-46.5%** | -49.6% | -51.4% | -52.2% |
| EDP, 18 hold-out | -33.1% | -36.0% | -37.7% | -39.0% | -39.5% |
| Lần chạy đạt: benchmark, 9 lần mỗi chương trình | 108/108 | 108/108 | 108/108 | 108/108 | 108/108 |
| Lần chạy đạt: benchmark, 5 DRAM latency | 120/120 | 120/120 | 120/120 | 120/120 | 120/120 |
| Lần chạy đạt: hold-out, 5 DRAM latency | 179/180 | 180/180 | 178/180 | 180/180 | 176/180 |
| Vượt 1% khi gần như không có nhiễu (240 lần) | 4 | 3 | 1 | 0 | 0 |
| Số data macro | | 128 x 4 KiB | 256 x 2 KiB | 512 x 1 KiB | |
| Diện tích data SRAM (CACTI 22 nm) | | 0.59 mm² | 0.83 mm² | 1.30 mm² | |
| Leakage tính theo macro: luôn bật / controller | | 184.5 / 75.6 mW | 194.1 / 70.9 mW | 221.7 / 77.4 mW | |
| EDP tính theo macro, so với một mảng luôn bật | | -41.7% | -45.9% | -41.4% | |

- Trung bình các lần chạy, mọi chương trình đều đạt. `syn8` đạt cả 180 lần chạy hold-out, xấu nhất +0.76%. Kết quả này phụ
  thuộc một ít vào bản build ELF: với một bản build khác của cùng 18 chương trình, 177/180 lần đạt, xấu nhất h15 +2.52%. Lần
  đó cũng vượt đúng +2.52% ở S 16, 32 và 64, nên có lẽ do thứ tự request giữa các core đổi chứ không do số chu kỳ controller
  bắt chờ.
- **Lý do cũ để loại S 16-64 không còn đúng với timing này.** Ở bản hành vi chúng vượt 1% ở bm07; ở đây tất cả đều đạt
  12/12. Nguyên nhân là bước chờ 6 chu kỳ khi một way khác của segment đang bật: trả bước chờ đó vào model thì `syn8`
  cũng vượt ở bm07 (+1.37%).
- S 8 vẫn được giữ vì đã chốt và có diện tích SRAM nhỏ nhất. Nếu chấp nhận thêm 0.24 mm² SRAM (40%), S 16 cho EDP tốt hơn
  khoảng 4 điểm khi tính theo macro. S 32 thì không: phần ngoại vi thêm vào ăn hết phần tắt được. RTL hiện chỉ có macro cho S 8; đổi sang
  S 16 cần macro 64 x 256 và 32 x 100 rồi kiểm tra lại từ đầu.
- L2 đầy sẵn (mọi way bật từ đầu, chỉ còn phần ngủ): EDP -20.8%, vẫn đạt.

```bash
python3 step2_gem5_model/scripts/sweep_cva6.py --syn     # 8,832 lần chạy, khoảng 15 phút với 8 nhân; bảng ở results_sweep_syn/
```

### 14.7 Kiểm chứng

- 24 lần chạy trên 4 `cva6.sv`: checksum đúng, mọi dữ liệu đọc ra bằng dữ liệu của một bộ nhớ đối chiếu (0 sai trên
  938,675 câu trả lời), không có access vào macro đang tắt, đang ngủ hoặc chưa sẵn sàng.
- RTL và model C++ bằng nhau ở mọi trường của 24 lần chạy này (`syn_static16`: trừ 0.09 nJ leakage như mục 13.10).
- Traffic AXI ngẫu nhiên, set ít, thường xuyên evict, có AMO, LR/SC, back-pressure và DRAM chậm: 0 lỗi dữ liệu, tổng của các
  biến đếm AMO đúng. Với DRAM danh định, mỗi quyết định grant và chu kỳ trả lời đều bằng model C++ (60 lần chạy
  ngắn, 432,817 câu trả lời; các lần dài khoảng 481,000 câu trả lời mỗi lần).
- Bộ kiểm tra có bắt được lỗi: cả năm lỗi cố ý đưa vào đều ra FAIL (retention làm mất dữ liệu, AMO không thấy lệnh ghi
  xen giữa, dirty bit của lệnh ghi vừa hit bị bỏ sót, đọc DRAM vượt write-back cùng line, dữ liệu DRAM đè lên byte core đã ghi).
- Controller có thêm vài parameter nhưng cấu hình cũ không đổi: core tile `seg` 11/11 và CVA6 thật `seg8` 4/4, `static16`
  2/2 benchmark chạy lại vẫn trùng golden.
- Netlist sau synthesis chạy cùng test ngẫu nhiên: 0 lỗi, số chu kỳ bằng RTL.
- gem5 (`run_step2_cva6.sh`, 9 cấu hình, có cả `syn_static16` và `syn8`): 108/108 lần chạy bằng RTL.

Tổng kết và đánh giá: `docs/final_evaluation.md`.

### 14.8 Synthesis

Yosys + ABC, thư viện mở Nangate 45 nm (repo không có thư viện 22 nm), chưa layout. Báo cáo: `rtl_syn/syn/report/`.

| | |
|---|---:|
| Latch, vòng lặp tổ hợp, net nhiều driver | 0 |
| Flip-flop | 33,993; 33,517 nằm sau 2,172 clock gate |
| Trong đó controller | 435 |
| Standard cell | 0.436 mm² |
| SRAM (CACTI 45 nm) | 2.60 mm² |
| Chu kỳ ngắn nhất, chưa tính dây | 1.36 ns (735 MHz) |
| Leakage của standard cell | 8.9 mW ở 45 nm |

- **1 GHz chưa đạt ở 45 nm.** Đường dài nhất đi từ địa chỉ của request ở G+1 qua phép đếm way còn trống đến hàng đợi bật
  way của controller. Ở 22 nm cổng nhanh hơn nhiều nên 1 GHz là hợp lý, nhưng chưa kiểm tra được.
- Clock gate là bắt buộc: không có nó, OpenSTA ước lượng 265 mW cho flip-flop ở 45 nm, có nó là 26 mW (activity mặc định,
  chỉ để thấy bậc độ lớn).
- Leakage của standard cell giống nhau ở hai bên nên không đổi phần giảm được, nhưng làm tỉ lệ nhỏ lại. Nếu cộng nguyên
  8.9 mW này, leakage giảm 56.3% thay vì 59.0% ở mục 14.5.

### 14.9 Giới hạn

- SRAM macro là black box. Khi có PDK, thay `l2_sram_macros.sv` bằng macro của hãng có sẵn power gating và retention, và thay
  `syn/sram_lib.py` (timing SRAM đang là giả định 0.50 ns, setup 0.15 ns) bằng file `.lib`.
- Chưa có layout, cây clock, DFT/BIST, UPF. Dòng khởi động khi bật một macro 4 KiB và thời gian 6 chu kỳ chưa kiểm tra bằng
  mạch.
- Leakage 1.37 mW mỗi macro là của cell high-performance như cấu hình CACTI gốc. Với cell low-power leakage nhỏ hơn nhiều bậc
  và way shutdown gần như không còn lợi: kết luận phụ thuộc vào lựa chọn này.
- Way chỉ bật thêm, không tắt lại. DRAM là 28 chu kỳ cố định; burst của core phải nằm trong một line L1 16 byte.
- Chỉ có cấu hình `seg8`. Các controller khác vẫn chạy ở `rtl/`.
