// Copyright 2026 Gem5 x CVA6 Project
// Verilator C++ Testbench (Step 3):
// 4-Core CVA6 + 512 KiB 16-Way Write-Back Shared L2 + atd_dirty_aware Way-Shutdown RTL

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <elf.h>
#include <string>
#include <vector>

#include "Vcva6_4core_soc_ws_top.h"
#include "Vcva6_4core_soc_ws_top___024root.h"
#include "verilated.h"

// Memory array of the top level; with the synthesizable L2 (make syn8) the data of a store stay in
// the L2, the ELF goes to the AXI memory and to the shadow memory of the data check
#ifdef L2_SYN
#define DRAM_MEM cva6_4core_soc_ws_top__DOT__i_l2_syn__DOT__i_mem__DOT__dram_mem
#define SHADOW   cva6_4core_soc_ws_top__DOT__i_l2_syn__DOT__shadow
#else
#define DRAM_MEM cva6_4core_soc_ws_top__DOT__dram_mem
#endif

static constexpr uint64_t DRAM_BASE = 0x80000000ULL;
static constexpr uint64_t DRAM_SIZE = 32ULL * 1024ULL * 1024ULL;

// Look up a symbol (e.g. "boot_ready") in the ELF symbol table.
static bool elf_symbol(const char *path, const char *name, uint64_t &value) {
    FILE *fp = std::fopen(path, "rb");
    if (!fp) return false;
    std::fseek(fp, 0, SEEK_END);
    long sz = std::ftell(fp);
    std::fseek(fp, 0, SEEK_SET);
    std::vector<uint8_t> buf(sz > 0 ? (size_t)sz : 0);
    bool ok = (sz > 0) && (std::fread(buf.data(), 1, (size_t)sz, fp) == (size_t)sz);
    std::fclose(fp);
    if (!ok || buf.size() < sizeof(Elf64_Ehdr)) return false;
    const Elf64_Ehdr *eh = reinterpret_cast<const Elf64_Ehdr *>(buf.data());
    if (eh->e_shoff == 0 || eh->e_shoff + (uint64_t)eh->e_shnum * sizeof(Elf64_Shdr) > buf.size()) return false;
    const Elf64_Shdr *sh = reinterpret_cast<const Elf64_Shdr *>(buf.data() + eh->e_shoff);
    for (int i = 0; i < eh->e_shnum; i++) {
        if (sh[i].sh_type != SHT_SYMTAB) continue;
        const Elf64_Shdr &strtab = sh[sh[i].sh_link];
        const Elf64_Sym *syms = reinterpret_cast<const Elf64_Sym *>(buf.data() + sh[i].sh_offset);
        size_t nsyms = sh[i].sh_size / sizeof(Elf64_Sym);
        for (size_t s = 0; s < nsyms; s++) {
            const char *sname = reinterpret_cast<const char *>(buf.data() + strtab.sh_offset + syms[s].st_name);
            if (std::strcmp(sname, name) == 0) {
                value = syms[s].st_value;
                return true;
            }
        }
    }
    return false;
}

static bool load_elf64(const char *path, Vcva6_4core_soc_ws_top *top) {
    FILE *fp = std::fopen(path, "rb");
    if (!fp) {
        std::fprintf(stderr, "[ERROR] Cannot open ELF file: %s\n", path);
        return false;
    }

    Elf64_Ehdr ehdr;
    if (std::fread(&ehdr, sizeof(ehdr), 1, fp) != 1) {
        std::fclose(fp);
        return false;
    }
    if (std::memcmp(ehdr.e_ident, ELFMAG, SELFMAG) != 0 || ehdr.e_machine != EM_RISCV) {
        std::fprintf(stderr, "[ERROR] Not a valid RISC-V ELF64 binary: %s\n", path);
        std::fclose(fp);
        return false;
    }

    for (int i = 0; i < ehdr.e_phnum; i++) {
        Elf64_Phdr phdr;
        std::fseek(fp, ehdr.e_phoff + i * sizeof(Elf64_Phdr), SEEK_SET);
        if (std::fread(&phdr, sizeof(phdr), 1, fp) != 1) continue;
        if (phdr.p_type != PT_LOAD || phdr.p_memsz == 0) continue;

        uint64_t paddr = phdr.p_paddr;
        if (paddr < DRAM_BASE || (paddr + phdr.p_memsz) > (DRAM_BASE + DRAM_SIZE)) {
            std::fprintf(stderr, "[ERROR] Segment out of DRAM range: 0x%llx\n",
                         (unsigned long long)paddr);
            std::fclose(fp);
            return false;
        }

        std::vector<uint8_t> buf(phdr.p_filesz, 0);
        std::fseek(fp, phdr.p_offset, SEEK_SET);
        if (phdr.p_filesz > 0 && std::fread(buf.data(), 1, phdr.p_filesz, fp) != phdr.p_filesz) {
            std::fclose(fp);
            return false;
        }

        for (uint64_t off = 0; off < phdr.p_memsz; off++) {
            uint64_t addr = paddr + off;
            uint64_t word_idx = (addr - DRAM_BASE) >> 3;
            uint64_t byte_shift = (addr & 7ULL) * 8ULL;
            uint8_t bval = (off < phdr.p_filesz) ? buf[off] : 0;
            uint64_t mask = ~(0xFFULL << byte_shift);
            top->rootp->DRAM_MEM[word_idx] =
                (top->rootp->DRAM_MEM[word_idx] & mask) |
                ((uint64_t)bval << byte_shift);
        }
    }

    std::fclose(fp);
    return true;
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);

    const char *elf_path = nullptr;
    int ws_enable = 1;
    uint64_t max_cycles = 25000000ULL;

    for (int i = 1; i < argc; i++) {
        if (std::strncmp(argv[i], "+ELF=", 5) == 0) {
            elf_path = argv[i] + 5;
        } else if (std::strncmp(argv[i], "+WS_EN=", 7) == 0) {
            ws_enable = std::atoi(argv[i] + 7);
        } else if (std::strncmp(argv[i], "+MAX_CYCLES=", 12) == 0) {
            max_cycles = std::strtoull(argv[i] + 12, nullptr, 10);
        }
    }

    if (!elf_path) {
        std::fprintf(stderr, "Usage: %s +ELF=<path/to/bm.elf> [+WS_EN=1] [+MAX_CYCLES=25000000]\n", argv[0]);
        return 1;
    }

    Vcva6_4core_soc_ws_top *top = new Vcva6_4core_soc_ws_top;

    for (size_t i = 0; i < (DRAM_SIZE / 8); i++) {
        top->rootp->DRAM_MEM[i] = 0ULL;
    }
    if (!load_elf64(elf_path, top)) {
        delete top;
        return 1;
    }

#ifdef L2_SYN
    for (size_t i = 0; i < (DRAM_SIZE / 8); i++) top->rootp->SHADOW[i] = top->rootp->DRAM_MEM[i];
#endif

    // Reset sequence
    top->clk_i       = 0;
    top->rst_ni      = 0;
    top->ws_enable_i = (ws_enable != 0) ? 1 : 0;
    for (int r = 0; r < 6; r++) {
        top->clk_i = !top->clk_i;
        top->eval();
    }
    top->rst_ni = 1;

    // ROI = from the write of `boot_ready` (core 0 has finished clearing .bss in crt0 and
    // releases cores 1..3) to the write of `tohost`. Read straight from the DRAM array.
    uint64_t roi_addr = 0;
    const bool have_roi = elf_symbol(elf_path, "boot_ready", roi_addr) &&
                          roi_addr >= DRAM_BASE && roi_addr < DRAM_BASE + DRAM_SIZE;
    const uint64_t roi_widx = have_roi ? ((roi_addr - DRAM_BASE) >> 3) : 0;
    if (!have_roi) std::fprintf(stderr, "[WARN] symbol 'boot_ready' not found: ROI = whole run\n");
    bool     roi_seen = false;
    uint64_t roi_start_cycle = 0, roi_start_l2_acc = 0, roi_start_l2_miss = 0;
    uint64_t roi_start_inst[4] = {0, 0, 0, 0};

    uint64_t cyc = 0;
    while (cyc < max_cycles && !Verilated::gotFinish()) {
        top->clk_i = 1;
        top->eval();
        top->clk_i = 0;
        top->eval();
        cyc++;
#ifdef L2_SYN
        bool roi_now = false;                       // store of a value other than 0 taken by the L2
        if (top->mon_wr_o && (top->mon_addr_o >> 4) == (roi_addr >> 4))
            for (int b = 0; b < 8; b++) {
                const int k = (int)(roi_addr & 8) + b;
                roi_now |= ((top->mon_be_o >> k) & 1) && ((top->mon_data_o[k / 4] >> (8 * (k % 4))) & 0xFF);
            }
#else
        const bool roi_now = top->rootp->DRAM_MEM[roi_widx] != 0ULL;
#endif
        if (have_roi && !roi_seen && roi_now) {
            roi_seen          = true;
            roi_start_cycle   = top->soc_cycles_o;
            roi_start_l2_acc  = top->l2_accesses_o;
            roi_start_l2_miss = top->l2_misses_o;
            for (int c = 0; c < 4; c++) roi_start_inst[c] = top->core_instret_o[c];
        }
        if (top->tohost_o != 0ULL) {
            break;
        }
    }

    uint64_t total_insts = 0;
    for (int c = 0; c < 4; c++) {
        total_insts += top->core_instret_o[c];
    }

    uint64_t roi_insts = 0;
    for (int c = 0; c < 4; c++) roi_insts += top->core_instret_o[c] - roi_start_inst[c];
    const uint64_t roi_cycles  = top->soc_cycles_o - roi_start_cycle;
    const uint64_t roi_l2_acc  = top->l2_accesses_o - roi_start_l2_acc;
    const uint64_t roi_l2_miss = top->l2_misses_o - roi_start_l2_miss;
    const double   roi_ipc     = roi_cycles ? (double)roi_insts / (double)roi_cycles : 0.0;

    double agg_ipc = (top->soc_cycles_o > 0) ? ((double)total_insts / (double)top->soc_cycles_o) : 0.0;
    double l2_miss_rate = (top->l2_accesses_o > 0)
        ? ((double)top->l2_misses_o / (double)top->l2_accesses_o * 100.0)
        : 0.0;
    // seg_guard counts way-segments (ws_segs_o per way) and starts below one way
    const double segs = (double)top->ws_segs_o;
    double avg_active_ways = (top->soc_cycles_o > 0)
        ? ((double)top->ws_active_way_cycles_o / (double)top->soc_cycles_o / segs)
        : 16.0;
    if (avg_active_ways < 1.0 && top->ws_segs_o == 1) avg_active_ways = 1.0;
    if (avg_active_ways > 16.0) avg_active_ways = 16.0;

    // CACTI 7.0 (22nm, 512 KiB, 16-Way, 64B Line) Power Model (identical constants to Step 1)
    const double e_read_per_way_nj = 0.0196445 / 16.0;
    const double e_write_l2_nj     = 0.0208143;
    const double p_leak_way_mw     = 93.6846 / 16.0;
    const double p_leak_periph_mw  = 18.0414;
    const double p_gated_ratio     = 0.04;
    const double e_dram_access_nj  = 0.650;
    const double p_sleep_ratio     = 0.5;    // seg_guard: retention voltage (> 2x less leakage)

    double sim_sec = (double)top->soc_cycles_o * 1e-9; // 1 GHz
    double gated_ways = 16.0 - avg_active_ways;
    double l2_leak_power_mw = p_leak_periph_mw
                            + avg_active_ways * p_leak_way_mw
                            + gated_ways * p_leak_way_mw * p_gated_ratio;
    double avg_awake_ways = avg_active_ways;
    if (top->ws_awake_way_cycles_o != top->ws_active_way_cycles_o && top->soc_cycles_o > 0) {
        avg_awake_ways = (double)top->ws_awake_way_cycles_o / (double)top->soc_cycles_o / segs;
        l2_leak_power_mw -= (avg_active_ways - avg_awake_ways) * p_leak_way_mw * (1.0 - p_sleep_ratio);
    }
#ifdef L2_SYN
    if (ws_enable && top->soc_cycles_o > 0) {
        // the tag SRAM of a segment holds all ways: on when one way of the segment is
        const double p_leak_tag_mw = 5.51086;                 // tag cells, part of the 93.6846
        const double tag_w = p_leak_tag_mw / p_leak_way_mw;   // in ways
        const double n  = (double)top->soc_cycles_o * segs;
        const double on = (double)top->ws_seg_on_cycles_o / n, aw = (double)top->ws_seg_awake_cycles_o / n;
        const double ways_eq = (l2_leak_power_mw - p_leak_periph_mw) / p_leak_way_mw;
        l2_leak_power_mw = p_leak_periph_mw + p_leak_way_mw *
            (ways_eq * (1.0 - tag_w / 16.0) + tag_w * (aw + p_sleep_ratio * (on - aw) + p_gated_ratio * (1.0 - on)));
    }
#endif
    double l2_dyn_energy_nj = (double)top->l2_tag_lookups_o * e_read_per_way_nj
                            + (double)top->l2_write_acc_o * e_write_l2_nj;
    double l2_leak_energy_nj = l2_leak_power_mw * sim_sec * 1e6;
    uint64_t total_wb = top->l2_writebacks_o + top->l2_shutdown_flushes_o;
    double dram_energy_nj = (double)(top->l2_misses_o + total_wb) * e_dram_access_nj;
    double total_energy_nj = l2_dyn_energy_nj + l2_leak_energy_nj + dram_energy_nj;

    std::printf("====================================================================\n");
    std::printf("[CVA6-4Core-L2-WS-RTL] ELF              : %s\n", elf_path);
    std::printf("[CVA6-4Core-L2-WS-RTL] Mode             : %s\n", ws_enable ? "atd_dirty_aware" : "static16");
    std::printf("[CVA6-4Core-L2-WS-RTL] Verdict          : %s (tohost=0x%llx, checksum=0x%016llx)\n",
                ((top->tohost_o & 1ULL) == 1ULL) ? "PASS" : "TIMEOUT/FAIL",
                (unsigned long long)top->tohost_o,
                (unsigned long long)top->tohost_checksum_o);
    std::printf("[CVA6-4Core-L2-WS-RTL] Avg Active Ways  : %.2f / 16 (final mask=0x%04x, sd=0x%04x)\n",
                avg_active_ways, (unsigned)top->l2_way_en_o, (unsigned)top->l2_way_sd_o);
    std::printf("[CVA6-4Core-L2-WS-RTL] WS Transitions   : epochs=%llu, shutdowns=%llu, wakeups=%llu\n",
                (unsigned long long)top->ws_epochs_o,
                (unsigned long long)top->ws_shutdowns_o,
                (unsigned long long)top->ws_wakeups_o);
    if (top->ws_segs_o > 1) {
        std::printf("[CVA6-4Core-L2-WS-RTL] Segment power    : %llu segments/way, awake ways=%.2f, "
                    "sleep wakes=%llu, delay=%llu cycles\n",
                    (unsigned long long)top->ws_segs_o, avg_awake_ways,
                    (unsigned long long)top->ws_sleep_wakes_o,
                    (unsigned long long)top->ws_sleep_delay_o);
    }
    std::printf("[CVA6-4Core-L2-WS-RTL] SoC Cycles       : %llu\n", (unsigned long long)top->soc_cycles_o);
    std::printf("[CVA6-4Core-L2-WS-RTL] Total 4-Core Inst: %llu (Aggregate IPC = %.4f)\n",
                (unsigned long long)total_insts, agg_ipc);
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 Accesses      : %llu (Hits=%llu, Misses=%llu, Miss=%.2f%%)\n",
                (unsigned long long)top->l2_accesses_o,
                (unsigned long long)top->l2_hits_o,
                (unsigned long long)top->l2_misses_o,
                l2_miss_rate);
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 Dirty WB      : normal=%llu, shutdown_flush=%llu\n",
                (unsigned long long)top->l2_writebacks_o,
                (unsigned long long)top->l2_shutdown_flushes_o);
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 Leakage Power : %.3f mW\n", l2_leak_power_mw);
    std::printf("[CVA6-4Core-L2-WS-RTL] Total L2+DRAM En : %.2f nJ (Dyn=%.2f, Leak=%.2f, DRAM=%.2f)\n",
                total_energy_nj, l2_dyn_energy_nj, l2_leak_energy_nj, dram_energy_nj);
    std::printf("[CVA6-4Core-L2-WS-RTL] ROI (after .bss) : start=%llu, cycles=%llu, insts=%llu (IPC = %.4f), L2 acc=%llu, L2 miss=%llu\n",
                (unsigned long long)roi_start_cycle, (unsigned long long)roi_cycles,
                (unsigned long long)roi_insts, roi_ipc, (unsigned long long)roi_l2_acc,
                (unsigned long long)roi_l2_miss);
    const unsigned long long fl_act = top->l2_flush_active_cycles_o;
    const unsigned long long fl_port = top->l2_flush_port_cycles_o;
    const unsigned long long dem_blk = top->l2_demand_blocked_cycles_o;
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 Port Arbiter  : flush active=%llu cycles, port slots=%llu, "
                "demand blocked=%llu cycles, avg flush/way=%.1f cycles\n",
                fl_act, fl_port, dem_blk,
                top->ws_shutdowns_o ? (double)fl_act / (double)top->ws_shutdowns_o : 0.0);
    const unsigned long long m_merge = top->l2_mshr_merges_o;
    const unsigned long long m_max = top->l2_mshr_max_used_o;
    const unsigned long long m_full = top->l2_mshr_full_cycles_o;
    const unsigned long long f_port = top->l2_fill_port_cycles_o;
    const unsigned long long d_wait = top->l2_demand_wait_fill_cycles_o;
    const unsigned long long rw_cnt = top->l2_read_wait_cnt_o;
    const unsigned long long rw_sum = top->l2_read_wait_lat_sum_o;
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 MSHR / fill   : merges=%llu, max used=%llu, full=%llu cycles, "
                "fill port=%llu cycles, demand wait fill=%llu cycles, avg wait read=%.1f cycles (%llu reads)\n",
                m_merge, m_max, m_full, f_port, d_wait,
                rw_cnt ? (double)rw_sum / (double)rw_cnt : 0.0, rw_cnt);
#ifdef L2_SYN
    std::printf("[CVA6-4Core-L2-WS-RTL] L2 data check    : %llu answers compared, %llu wrong; fill waited %llu cycles for a "
                "write-back buffer, line reads %llu cycles for a write-back\n",
                (unsigned long long)top->data_chk_o, (unsigned long long)top->data_err_o,
                (unsigned long long)top->wb_stall_o, (unsigned long long)top->rd_block_o);
    std::printf("SEG_LINE,%s,%llu,%llu,%llu,%llu,%llu,%llu,%llu\n", elf_path, (unsigned long long)top->soc_cycles_o,
                (unsigned long long)top->ws_active_way_cycles_o, (unsigned long long)top->ws_awake_way_cycles_o,
                (unsigned long long)top->ws_seg_on_cycles_o, (unsigned long long)top->ws_seg_awake_cycles_o,
                (unsigned long long)top->ws_sleep_wakes_o, (unsigned long long)top->ws_sleep_delay_o);
#endif
    // 24 fields of step 3, then flush_active_cycles, flush_port_cycles, demand_blocked_cycles,
    // then l2_mshr_merges, mshr_max_used, mshr_full_cycles, fill_port_cycles,
    // demand_wait_fill_cycles, read_wait_cnt, read_wait_lat_sum (0 with L2_MODEL 0)
    std::printf("CSV_LINE,%s,%.2f,%llu,%llu,%.4f,%llu,%llu,%llu,%.2f,%llu,%llu,%llu,%llu,%llu,%.3f,%.2f,%.2f,%.2f,%.2f,0x%016llx,%llu,%llu,%llu,%llu,%llu,%llu,%llu,%llu"
                ",%llu,%llu,%llu,%llu,%llu,%llu,%llu\n",
                elf_path, avg_active_ways,
                (unsigned long long)top->soc_cycles_o,
                (unsigned long long)total_insts,
                agg_ipc,
                (unsigned long long)top->l2_accesses_o,
                (unsigned long long)top->l2_hits_o,
                (unsigned long long)top->l2_misses_o,
                l2_miss_rate,
                (unsigned long long)top->l2_writebacks_o,
                (unsigned long long)top->l2_shutdown_flushes_o,
                (unsigned long long)top->ws_epochs_o,
                (unsigned long long)top->ws_shutdowns_o,
                (unsigned long long)top->ws_wakeups_o,
                l2_leak_power_mw,
                l2_dyn_energy_nj,
                l2_leak_energy_nj,
                dram_energy_nj,
                total_energy_nj,
                (unsigned long long)top->tohost_checksum_o,
                (unsigned long long)roi_start_cycle, (unsigned long long)roi_cycles,
                (unsigned long long)roi_insts, (unsigned long long)roi_l2_acc,
                (unsigned long long)roi_l2_miss, fl_act, fl_port, dem_blk,
                m_merge, m_max, m_full, f_port, d_wait, rw_cnt, rw_sum);
    std::printf("====================================================================\n");

    int rc = ((top->tohost_o & 1ULL) == 1ULL) ? 0 : 2;
#ifdef L2_SYN
    if (top->data_err_o != 0) rc = 3;
#endif
    delete top;
    return rc;
}
