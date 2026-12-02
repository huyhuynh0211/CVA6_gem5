/*
 * Gem5xCVA6 - stand-alone self-test for the RTL timing engine.
 *
 * A tiny RV64IMA instruction-set simulator drives cva6_rtl::Engine with
 * exactly the request/response protocol of gem5's TimingSimpleCPU:
 *   - the instruction executes in the tick its fetch response arrives,
 *   - a non-memory instruction fetches the next one in the same tick,
 *   - a memory instruction issues its access in the same tick and fetches the
 *     next instruction in the tick its data response arrives.
 * Memory semantics follow the RTL: reads in cycle k see the state before the
 * writes of cycle k; writes of cycle k are applied at the end of cycle k in
 * core order (cva6_4core_soc_top.sv: for i = 0..3, dram_mem <= ...).
 *
 * Output: the same "CSV_LINE" as step1_baseline/cva6_l2_rtl_baseline/sim_main.cpp
 * so it can be compared field by field with step1_baseline_summary.csv.
 *
 * Build: g++ -O2 -std=c++17 -I.. rtl_engine_selftest.cpp ../cva6_rtl_engine.cc
 * Run:   ./a.out <bm.elf> [l2_ways]
 */

#include <algorithm>
#include <cinttypes>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <queue>
#include <string>
#include <vector>

#include "cva6_rtl_engine.hh"

namespace
{

constexpr uint64_t DRAM_BASE = 0x80000000ULL;
constexpr uint64_t DRAM_SIZE = 32ULL * 1024 * 1024;

struct Elf64Ehdr { unsigned char ident[16]; uint16_t type, machine; uint32_t version;
                   uint64_t entry, phoff, shoff; uint32_t flags; uint16_t ehsize,
                   phentsize, phnum, shentsize, shnum, shstrndx; };
struct Elf64Phdr { uint32_t type, flags; uint64_t offset, vaddr, paddr, filesz, memsz, align; };
struct Elf64Shdr { uint32_t name, type; uint64_t flags, addr, offset, size;
                   uint32_t link, info; uint64_t addralign, entsize; };
struct Elf64Sym  { uint32_t name; unsigned char info, other; uint16_t shndx;
                   uint64_t value, size; };

std::vector<uint8_t> mem(DRAM_SIZE, 0);

uint64_t
rd(uint64_t a, unsigned n)
{
    uint64_t v = 0;
    const uint64_t o = a - DRAM_BASE;
    if (a < DRAM_BASE || o + n > DRAM_SIZE)
        return 0;
    std::memcpy(&v, &mem[o], n);
    return v;
}

void
wr(uint64_t a, unsigned n, uint64_t v)
{
    const uint64_t o = a - DRAM_BASE;
    if (a < DRAM_BASE || o + n > DRAM_SIZE)
        return;
    std::memcpy(&mem[o], &v, n);
}

bool
loadElf(const char *path, uint64_t &entry, uint64_t &tohost, uint64_t &boot)
{
    std::ifstream f(path, std::ios::binary);
    if (!f)
        return false;
    std::vector<char> buf((std::istreambuf_iterator<char>(f)),
                          std::istreambuf_iterator<char>());
    Elf64Ehdr eh;
    std::memcpy(&eh, buf.data(), sizeof(eh));
    entry = eh.entry;
    for (int i = 0; i < eh.phnum; i++) {
        Elf64Phdr ph;
        std::memcpy(&ph, buf.data() + eh.phoff + i * eh.phentsize, sizeof(ph));
        if (ph.type != 1)
            continue;
        for (uint64_t k = 0; k < ph.filesz; k++)
            mem[ph.paddr - DRAM_BASE + k] = buf[ph.offset + k];
    }
    tohost = boot = 0;
    for (int i = 0; i < eh.shnum; i++) {
        Elf64Shdr sh;
        std::memcpy(&sh, buf.data() + eh.shoff + i * eh.shentsize, sizeof(sh));
        if (sh.type != 2)
            continue;
        Elf64Shdr st;
        std::memcpy(&st, buf.data() + eh.shoff + sh.link * eh.shentsize, sizeof(st));
        for (uint64_t s = 0; s < sh.size / sizeof(Elf64Sym); s++) {
            Elf64Sym sym;
            std::memcpy(&sym, buf.data() + sh.offset + s * sizeof(Elf64Sym), sizeof(sym));
            const char *nm = buf.data() + st.offset + sym.name;
            if (!std::strcmp(nm, "tohost"))
                tohost = sym.value;
            if (!std::strcmp(nm, "boot_ready"))
                boot = sym.value;
        }
    }
    return true;
}

int64_t sx(uint64_t v, unsigned bits) { return (int64_t)(v << (64 - bits)) >> (64 - bits); }

enum : int { EV_RESP = 0, EV_ARB = 1, EV_COMMIT = 2 };

struct Ev
{
    uint64_t cycle; int prio; uint64_t seq; unsigned core;
    bool operator>(const Ev &o) const
    {
        if (cycle != o.cycle) return cycle > o.cycle;
        if (prio != o.prio) return prio > o.prio;
        return seq > o.seq;
    }
};

std::priority_queue<Ev, std::vector<Ev>, std::greater<Ev>> evq;
uint64_t evSeq = 0;
uint64_t curCycle = 0;
uint64_t arbAt = cva6_rtl::Engine::NEVER;

struct HostImpl : cva6_rtl::Host
{
    void respond(unsigned core, uint64_t cycle) override
    {
        if (cycle < curCycle) { std::fprintf(stderr, "respond in the past\n"); std::abort(); }
        evq.push({cycle, EV_RESP, evSeq++, core});
    }
    void wakeArbiter(uint64_t cycle) override
    {
        if (cycle < curCycle) { std::fprintf(stderr, "arb in the past\n"); std::abort(); }
        arbAt = cycle;
        evq.push({cycle, EV_ARB, evSeq++, 0});
    }
};

struct Write { unsigned core; uint64_t addr; unsigned size; uint64_t val; };
std::vector<Write> wbuf;
uint64_t commitAt = cva6_rtl::Engine::NEVER;

enum class St { Fetch, Data, Halted };

struct Cpu
{
    uint64_t pc = DRAM_BASE;
    uint64_t x[32] = {};
    St st = St::Fetch;
    uint32_t inst = 0;
    unsigned rd = 0;
    uint64_t ldval = 0;
};

} // anonymous namespace

int
main(int argc, char **argv)
{
    if (argc < 2) {
        std::fprintf(stderr, "usage: %s bm.elf [l2_ways]\n", argv[0]);
        return 1;
    }
    const unsigned ways = argc > 2 ? std::atoi(argv[2]) : 16;
    uint64_t entry, tohost_addr, boot_addr;
    if (!loadElf(argv[1], entry, tohost_addr, boot_addr)) {
        std::fprintf(stderr, "cannot load %s\n", argv[1]);
        return 1;
    }

    cva6_rtl::Config cfg;
    cfg.l2WayMask = (ways >= 16) ? 0xFFFF : ((1u << ways) - 1u);
    HostImpl host;
    cva6_rtl::Engine eng(cfg, &host);

    Cpu cpu[4];
    for (unsigned c = 0; c < 4; c++)
        cpu[c].pc = entry;

    auto issueFetch = [&](unsigned c, uint64_t now) {
        cpu[c].st = St::Fetch;
        cpu[c].inst = (uint32_t)rd(cpu[c].pc, 4);
        eng.fetch(c, now, cpu[c].pc, cpu[c].inst);
    };
    auto bufWrite = [&](unsigned c, uint64_t a, unsigned n, uint64_t v, uint64_t now) {
        wbuf.push_back({c, a, n, v});
        if (commitAt != now) {
            commitAt = now;
            evq.push({now, EV_COMMIT, evSeq++, 0});
        }
    };

    curCycle = 1;
    for (unsigned c = 0; c < 4; c++)
        issueFetch(c, 1);

    bool done = false, roiSeen = false;
    uint64_t socCycles = 0, tohostVal = 0;
    uint64_t roiStart = 0, roiInst[4] = {}, roiL2Acc = 0, roiL2Miss = 0;
    const uint64_t maxCycles = 25000000ULL;

    while (!evq.empty() && !done) {
        Ev ev = evq.top();
        evq.pop();
        curCycle = ev.cycle;
        if (curCycle > maxCycles)
            break;

        if (ev.prio == EV_ARB) {
            if (ev.cycle != arbAt)
                continue;
            arbAt = cva6_rtl::Engine::NEVER;
            eng.arbitrate(ev.cycle);
            continue;
        }
        if (ev.prio == EV_COMMIT) {
            std::stable_sort(wbuf.begin(), wbuf.end(),
                             [](const Write &a, const Write &b) { return a.core < b.core; });
            for (const auto &w : wbuf) {
                wr(w.addr, w.size, w.val);
                if (w.addr == tohost_addr && rd(tohost_addr, 8) != 0) {
                    done = true;
                    socCycles = ev.cycle;
                    tohostVal = rd(tohost_addr, 8);
                }
            }
            wbuf.clear();
            commitAt = cva6_rtl::Engine::NEVER;
            if (!roiSeen && boot_addr && rd(boot_addr, 8) != 0) {
                roiSeen = true;
                roiStart = ev.cycle;
                for (unsigned c = 0; c < 4; c++)
                    roiInst[c] = eng.instretUpTo(c, ev.cycle);
                roiL2Acc = eng.l2().accesses;
                roiL2Miss = eng.l2().misses;
            }
            continue;
        }

        // EV_RESP
        const unsigned c = ev.core;
        Cpu &p = cpu[c];
        const uint64_t now = ev.cycle;
        if (p.st == St::Data) {
            if (p.rd)
                p.x[p.rd] = p.ldval;
            p.pc += 4;
            issueFetch(c, now);
            continue;
        }
        if (p.st != St::Fetch)
            continue;

        const uint32_t in = p.inst;
        const uint32_t op = in & 0x7f, rdi = (in >> 7) & 31, f3 = (in >> 12) & 7;
        const uint32_t rs1 = (in >> 15) & 31, rs2 = (in >> 20) & 31, f7 = in >> 25;
        const uint64_t a = p.x[rs1], b = p.x[rs2];
        const int64_t immI = sx(in >> 20, 12);
        const int64_t immS = sx(((in >> 25) << 5) | ((in >> 7) & 31), 12);
        const int64_t immB = sx((((in >> 31) & 1) << 12) | (((in >> 7) & 1) << 11) |
                                (((in >> 25) & 63) << 5) | (((in >> 8) & 15) << 1), 13);
        const int64_t immU = sx(in & 0xfffff000u, 32);
        const int64_t immJ = sx((((in >> 31) & 1) << 20) | (((in >> 12) & 255) << 12) |
                                (((in >> 20) & 1) << 11) | (((in >> 21) & 1023) << 1), 21);
        uint64_t npc = p.pc + 4, res = 0;
        bool wb = false;

        if (op == 0x03 || op == 0x23 || op == 0x2f) {
            p.rd = rdi;
            if (op == 0x03) {
                const uint64_t ad = a + immI;
                const unsigned n = 1u << (f3 & 3);
                uint64_t v = rd(ad, n);
                p.ldval = (f3 & 4) ? v : (uint64_t)sx(v, 8 * n);
                p.st = St::Data;
                eng.data(c, now, ad, false);
            } else if (op == 0x23) {
                const uint64_t ad = a + immS;
                const unsigned n = 1u << (f3 & 3);
                p.rd = 0;
                p.st = St::Data;
                bufWrite(c, ad, n, b, now);
                eng.data(c, now, ad, true);
            } else {
                const unsigned n = (f3 == 2) ? 4 : 8;
                const uint32_t f5 = in >> 27;
                const uint64_t raw = rd(a, n);
                const uint64_t old = (n == 4) ? (uint64_t)sx(raw, 32) : raw;
                uint64_t nv = old;
                const uint64_t bb = (n == 4) ? (uint64_t)sx(b, 32) : b;
                switch (f5) {
                  case 0x01: nv = b; break;
                  case 0x00: nv = old + b; break;
                  case 0x04: nv = old ^ b; break;
                  case 0x0c: nv = old & b; break;
                  case 0x08: nv = old | b; break;
                  case 0x10: nv = ((int64_t)old < (int64_t)bb) ? old : bb; break;
                  case 0x14: nv = ((int64_t)old > (int64_t)bb) ? old : bb; break;
                  case 0x18: nv = (old < bb) ? old : bb; break;
                  case 0x1c: nv = (old > bb) ? old : bb; break;
                  case 0x03: nv = b; break;      // SC: always succeeds
                  default:   nv = old; break;    // LR
                }
                const uint64_t mask = (n == 4) ? 0xffffffffULL : ~0ULL;
                const bool w = (f5 != 0x02) && ((nv & mask) != (raw & mask));
                p.ldval = (f5 == 0x03) ? 0 : old;
                p.st = St::Data;
                if (w)
                    bufWrite(c, a, n, nv & mask, now);
                eng.data(c, now, a, w);
            }
            continue;
        }

        switch (op) {
          case 0x37: wb = true; res = immU; break;
          case 0x17: wb = true; res = p.pc + immU; break;
          case 0x6f: wb = true; res = p.pc + 4; npc = p.pc + immJ; break;
          case 0x67: wb = true; res = p.pc + 4; npc = (a + immI) & ~1ULL; break;
          case 0x63: {
            bool t = false;
            switch (f3) {
              case 0: t = a == b; break;
              case 1: t = a != b; break;
              case 4: t = (int64_t)a < (int64_t)b; break;
              case 5: t = (int64_t)a >= (int64_t)b; break;
              case 6: t = a < b; break;
              case 7: t = a >= b; break;
            }
            if (t) npc = p.pc + immB;
            break;
          }
          case 0x13: {
            wb = true;
            const unsigned sh = (in >> 20) & 63;
            switch (f3) {
              case 0: res = a + immI; break;
              case 2: res = (int64_t)a < immI; break;
              case 3: res = a < (uint64_t)immI; break;
              case 4: res = a ^ immI; break;
              case 6: res = a | immI; break;
              case 7: res = a & immI; break;
              case 1: res = a << sh; break;
              case 5: res = (in >> 30 & 1) ? (uint64_t)((int64_t)a >> sh) : a >> sh; break;
            }
            break;
          }
          case 0x1b: {
            wb = true;
            const unsigned sh = (in >> 20) & 31;
            uint32_t r = 0;
            switch (f3) {
              case 0: r = (uint32_t)a + (uint32_t)immI; break;
              case 1: r = (uint32_t)a << sh; break;
              case 5: r = (in >> 30 & 1) ? (uint32_t)((int32_t)a >> sh) : (uint32_t)a >> sh; break;
            }
            res = (uint64_t)(int64_t)(int32_t)r;
            break;
          }
          case 0x33: {
            wb = true;
            if (f7 == 1) {
              switch (f3) {
                case 0: res = a * b; break;
                case 1: res = (uint64_t)(((__int128)(int64_t)a * (__int128)(int64_t)b) >> 64); break;
                case 2: res = (uint64_t)(((__int128)(int64_t)a * (unsigned __int128)b) >> 64); break;
                case 3: res = (uint64_t)(((unsigned __int128)a * b) >> 64); break;
                case 4: res = b == 0 ? ~0ULL : ((int64_t)a == INT64_MIN && (int64_t)b == -1) ? a : (uint64_t)((int64_t)a / (int64_t)b); break;
                case 5: res = b == 0 ? ~0ULL : a / b; break;
                case 6: res = b == 0 ? a : ((int64_t)a == INT64_MIN && (int64_t)b == -1) ? 0 : (uint64_t)((int64_t)a % (int64_t)b); break;
                case 7: res = b == 0 ? a : a % b; break;
              }
            } else {
              switch (f3) {
                case 0: res = (f7 & 0x20) ? a - b : a + b; break;
                case 1: res = a << (b & 63); break;
                case 2: res = (int64_t)a < (int64_t)b; break;
                case 3: res = a < b; break;
                case 4: res = a ^ b; break;
                case 5: res = (f7 & 0x20) ? (uint64_t)((int64_t)a >> (b & 63)) : a >> (b & 63); break;
                case 6: res = a | b; break;
                case 7: res = a & b; break;
              }
            }
            break;
          }
          case 0x3b: {
            wb = true;
            const uint32_t a32 = (uint32_t)a, b32 = (uint32_t)b;
            uint32_t r = 0;
            if (f7 == 1) {
              switch (f3) {
                case 0: r = a32 * b32; break;
                case 4: r = b32 == 0 ? ~0u : ((int32_t)a32 == INT32_MIN && (int32_t)b32 == -1) ? a32 : (uint32_t)((int32_t)a32 / (int32_t)b32); break;
                case 5: r = b32 == 0 ? ~0u : a32 / b32; break;
                case 6: r = b32 == 0 ? a32 : ((int32_t)a32 == INT32_MIN && (int32_t)b32 == -1) ? 0 : (uint32_t)((int32_t)a32 % (int32_t)b32); break;
                case 7: r = b32 == 0 ? a32 : a32 % b32; break;
              }
            } else {
              switch (f3) {
                case 0: r = (f7 & 0x20) ? a32 - b32 : a32 + b32; break;
                case 1: r = a32 << (b32 & 31); break;
                case 5: r = (f7 & 0x20) ? (uint32_t)((int32_t)a32 >> (b32 & 31)) : a32 >> (b32 & 31); break;
              }
            }
            res = (uint64_t)(int64_t)(int32_t)r;
            break;
          }
          case 0x73:
            if (f3 == 0) {
                if ((in >> 20) == 0x105)
                    p.st = St::Halted;
            } else {
                wb = true;
                const uint32_t csr = in >> 20;
                res = (csr == 0xF14) ? c : 0;
            }
            break;
          case 0x0f:
            break;
          default:
            std::fprintf(stderr, "core %u: unknown inst 0x%08x at 0x%" PRIx64 "\n", c, in, p.pc);
            return 3;
        }
        if (wb && rdi)
            p.x[rdi] = res;
        p.pc = npc;
        if (p.st == St::Halted)
            continue;
        issueFetch(c, now);
    }

    uint64_t insts = 0, roiInsts = 0;
    for (unsigned c = 0; c < 4; c++) {
        const uint64_t i = eng.instretUpTo(c, socCycles);
        insts += i;
        roiInsts += i - roiInst[c];
    }
    const auto &l2 = eng.l2();
    const unsigned act = eng.activeWays();
    const double pleak = 18.0414 + act * (93.6846 / 16.0) + (16 - act) * (93.6846 / 16.0) * 0.04;
    const double edyn = l2.readAcc * act * (0.0196445 / 16.0) + l2.writeAcc * 0.0208143;
    const double eleak = pleak * socCycles * 1e-9 * 1e6;
    const double edram = (l2.misses + l2.writebacks) * 0.650;
    std::printf("[RTL-ENGINE-SELFTEST] %s %s soc_cycles=%" PRIu64 " insts=%" PRIu64
                " l2_acc=%" PRIu64 " l2_miss=%" PRIu64 " wb=%" PRIu64 "\n",
                argv[1], done ? "PASS" : "TIMEOUT", socCycles, insts, l2.accesses,
                l2.misses, l2.writebacks);
    for (unsigned c = 0; c < 4; c++) {
        const auto &k = eng.core(c);
        std::printf("  Core %u: insts=%" PRIu64 ", l1d_acc=%" PRIu64 ", l1d_miss=%" PRIu64
                    ", l2_acc=%" PRIu64 ", l2_hit=%" PRIu64 ", l2_miss=%" PRIu64 "\n",
                    c, eng.instretUpTo(c, socCycles), k.l1dAcc, k.l1dMiss, k.l2Acc,
                    k.l2Hit, k.l2Miss);
    }
    std::printf("CSV_LINE,%s,%u,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64 ",%" PRIu64
                ",%.2f,%" PRIu64 ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64 ",%" PRIu64
                ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 "\n",
                argv[1], act, socCycles, insts, socCycles ? (double)insts / socCycles : 0.0,
                l2.accesses, l2.hits, l2.misses,
                l2.accesses ? 100.0 * l2.misses / l2.accesses : 0.0, l2.writebacks,
                pleak, edyn, eleak, edram, edyn + eleak + edram, tohostVal >> 1,
                roiStart, socCycles - roiStart, roiInsts, l2.accesses - roiL2Acc,
                l2.misses - roiL2Miss);
    return done ? 0 : 2;
}
