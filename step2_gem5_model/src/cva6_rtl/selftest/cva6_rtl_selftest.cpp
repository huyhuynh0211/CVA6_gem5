/*
 * Gem5xCVA6 - stand-alone structural self-test of the per-block RTL timing
 * models (cva6_rtl_model.*), wired exactly like the gem5 configuration
 * configs/cva6_4core_rtl_baseline.py:
 *
 *   cpu[i] (ISS, TimingSimpleCPU protocol)
 *     -> core_timing[i] (CoreFetchTiming) -> icache[i] (L1ICacheModel) --+
 *     -> dcache[i] (L1DCacheModel) --------------------------------------+
 *                                       l2bus (L2ArbiterModel) <---------+
 *                                       l2cache (SharedL2Model) -> memory
 *
 * The event queue has gem5 semantics (tick, priority, FIFO). Memory: reads in
 * cycle k see the state before the writes of cycle k; each core's writes are
 * committed at the end of the cycle with priority PRI_MEM_COMMIT + core.
 *
 * Output: the same "CSV_LINE" as step1 sim_main.cpp.
 * Build: g++ -O2 -std=c++17 -I.. cva6_rtl_selftest.cpp ../cva6_rtl_model.cc
 * Run:   ./a.out <bm.elf> [l2_ways] [l1_repl] [l2_repl]
 *        repl = round_robin | fifo | lru | tree_plru | nru | srrip | brrip | random
 *        defaults = RTL: 16 ways, L1 round_robin, L2 fifo
 */

#include <algorithm>
#include <cinttypes>
#include <cstdio>
#include <cstdlib>
#include <cctype>
#include <cstring>
#include <fstream>
#include <functional>
#include <memory>
#include <queue>
#include <string>
#include <vector>

#include "cva6_rtl_model.hh"

using namespace cva6_rtl;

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


constexpr Tick PERIOD = 1000;   // 1 GHz in gem5 ticks (ps)

struct Ev
{
    Tick when; int prio; uint64_t seq; std::function<void()> fn;
};
struct EvCmp
{
    bool operator()(const Ev *a, const Ev *b) const
    {
        if (a->when != b->when) return a->when > b->when;
        if (a->prio != b->prio) return a->prio > b->prio;
        return a->seq > b->seq;
    }
};

class GemLikeKernel : public Kernel
{
  public:
    Tick curTick() const override { return now; }
    void schedule(Tick when, int prio, std::function<void()> fn) override
    {
        if (when < now) { std::fprintf(stderr, "event in the past\n"); std::abort(); }
        q.push(new Ev{when, prio, seq++, std::move(fn)});
    }
    bool step()
    {
        if (q.empty()) return false;
        Ev *e = q.top(); q.pop();
        now = e->when;
        e->fn();
        delete e;
        return true;
    }
    Tick now = 0;
  private:
    std::priority_queue<Ev *, std::vector<Ev *>, EvCmp> q;
    uint64_t seq = 0;
};

GemLikeKernel K;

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

struct Write { uint64_t addr; unsigned size; uint64_t val; };
struct BusReq { bool inst = false, write = false; uint64_t addr = 0; };

constexpr unsigned NCORES = 4;
Cpu cpu[NCORES];
std::unique_ptr<CoreFetchTiming> coreTiming[NCORES];
std::unique_ptr<L1ICacheModel> icache[NCORES];
std::unique_ptr<L1DCacheModel> dcache[NCORES];
std::unique_ptr<L2ArbiterModel> l2bus;
std::unique_ptr<SharedL2Model> l2cache;
BusReq held[NCORES];
std::vector<Write> wbuf[NCORES];

uint64_t tohostAddr = 0, bootAddr = 0;
bool done = false, roiSeen = false;
Tick socTick = 0, roiTick = 0;
uint64_t tohostVal = 0, roiInst[NCORES] = {}, roiL2Acc = 0, roiL2Miss = 0;

uint64_t rtlCycle(Tick t) { return t / PERIOD + 1; }

void execute(unsigned c, Tick now);

void
issueFetch(unsigned c)
{
    const Tick now = K.curTick();
    Cpu &p = cpu[c];
    p.st = St::Fetch;
    p.inst = (uint32_t)rd(p.pc, 4);
    const uint64_t pc = p.pc;
    const Tick a = coreTiming[c]->attemptTick(now, pc);
    if (a == now)
        icache[c]->access(now, pc);
    else
        K.schedule(a, PRI_DEFAULT, [c, a, pc] { icache[c]->access(a, pc); });
}

void
commit(unsigned c)
{
    const Tick now = K.curTick();
    bool tohost_written = false;
    for (const auto &w : wbuf[c]) {
        wr(w.addr, w.size, w.val);
        if (w.addr < tohostAddr + 8 && tohostAddr < w.addr + w.size)
            tohost_written = true;
    }
    wbuf[c].clear();
    if (!roiSeen && bootAddr && rd(bootAddr, 8) != 0) {
        roiSeen = true;
        roiTick = now;
        for (unsigned k = 0; k < NCORES; k++)
            roiInst[k] = coreTiming[k]->instret();
        roiL2Acc = l2cache->counters().accesses;
        roiL2Miss = l2cache->counters().misses;
    }
    if (tohost_written && !done && rd(tohostAddr, 8) != 0) {
        done = true;
        socTick = now;
        tohostVal = rd(tohostAddr, 8);
    }
}

void
bufWrite(unsigned c, uint64_t a, unsigned n, uint64_t v)
{
    if (wbuf[c].empty())
        K.schedule(K.curTick(), PRI_MEM_COMMIT + (int)c, [c] { commit(c); });
    wbuf[c].push_back({a, n, v});
}

void
l1dAccess(unsigned c, Tick now, uint64_t addr, bool write)
{
    dcache[c]->access(now, addr, write);
}

void
dataResponse(unsigned c)
{
    Cpu &p = cpu[c];
    if (p.rd)
        p.x[p.rd] = p.ldval;
    p.pc += 4;
    issueFetch(c);
}

void
fetchResponse(unsigned c)
{
    coreTiming[c]->committed(K.curTick(), cpu[c].pc, cpu[c].inst);
    execute(c, K.curTick());
}

void
execute(unsigned c, Tick now)
{
    Cpu &p = cpu[c];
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
            l1dAccess(c, now, ad, false);
        } else if (op == 0x23) {
            const uint64_t ad = a + immS;
            const unsigned n = 1u << (f3 & 3);
            p.rd = 0;
            p.st = St::Data;
            bufWrite(c, ad, n, b);
            l1dAccess(c, now, ad, true);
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
                bufWrite(c, a, n, nv & mask);
            l1dAccess(c, now, a, w);
        }
        return;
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
        std::exit(3);
    }
    if (wb && rdi)
        p.x[rdi] = res;
    p.pc = npc;
    if (p.st == St::Halted)
        return;
    issueFetch(c);
}

} // anonymous namespace

std::vector<unsigned>
readSchedule(const char *path, const std::string &key)
{
    // the line "<key>,k1,k2,..." of a profile log (or a bare list of numbers)
    std::vector<unsigned> v;
    std::ifstream f(path);
    std::string line;
    while (std::getline(f, line)) {
        const bool keyed = line.compare(0, key.size() + 1, key + ",") == 0;
        const bool bare = !line.empty() && std::isdigit((unsigned char)line[0]);
        if (!keyed && !bare)
            continue;
        std::string tok;
        for (char ch : line.substr(keyed ? key.size() + 1 : 0) + ",") {
            if (std::isdigit((unsigned char)ch)) {
                tok += ch;
            } else if (!tok.empty()) {
                v.push_back((unsigned)std::stoul(tok));
                tok.clear();
            }
        }
        break;
    }
    return v;
}

int
main(int argc, char **argv)
{
    // positional: bm.elf [l2_ways] [l1_repl] [l2_repl] [seed_salt]
    // options   : --ws=POLICY --schedule=FILE --schedule-key=WS_SCHEDULE_P8
    //             --budget=X --penalty=N
    //             --epoch=N --sw-high=X --sw-low=X --wu-miss=X --trace
    std::vector<const char *> pos;
    WsConfig ws;
    bool trace = false;
    const char *schedFile = nullptr;
    std::string schedKey = "WS_SCHEDULE";
    for (int i = 1; i < argc; i++) {
        const std::string a = argv[i];
        auto val = [&](const char *key) -> const char * {
            const size_t n = std::strlen(key);
            return a.compare(0, n, key) == 0 ? argv[i] + n : nullptr;
        };
        const char *v;
        if (a.compare(0, 2, "--") != 0) {
            pos.push_back(argv[i]);
        } else if ((v = val("--ws="))) {
            if (!parseWsPolicy(v, ws.policy)) {
                std::fprintf(stderr, "unknown way-shutdown policy %s\n", v);
                return 1;
            }
        } else if ((v = val("--schedule="))) {
            schedFile = v;
        } else if ((v = val("--atd-retain="))) {
            ws.atdRetain = std::atoi(v);
        } else if ((v = val("--atd-stream-ways="))) {
            ws.atdStreamWays = std::atoi(v);
        } else if ((v = val("--min-ways="))) {
            ws.minWays = std::atoi(v);
        } else if ((v = val("--margin="))) {
            ws.scheduleMargin = std::atoi(v);
        } else if ((v = val("--schedule-key="))) {
            schedKey = v;
        } else if ((v = val("--budget="))) {
            ws.budget = std::atof(v);
        } else if ((v = val("--penalty="))) {
            ws.missPenalty = std::atoi(v);
        } else if ((v = val("--epoch="))) {
            ws.epochAccesses = std::atoi(v);
        } else if ((v = val("--sw-high="))) {
            ws.swHigh = std::atof(v);
        } else if ((v = val("--sw-low="))) {
            ws.swLow = std::atof(v);
        } else if ((v = val("--wu-miss="))) {
            ws.wuMissHigh = std::atof(v);
        } else if (a == "--trace") {
            trace = true;
        } else {
            std::fprintf(stderr, "unknown option %s\n", argv[i]);
            return 1;
        }
    }
    if (schedFile)
        ws.schedule = readSchedule(schedFile, schedKey);
    if (ws.policy == WsPolicy::ORACLE && ws.schedule.empty()) {
        std::fprintf(stderr, "oracle needs --schedule=FILE (%s line of a profile run)\n",
                     schedKey.c_str());
        return 1;
    }
    if (pos.empty()) {
        std::fprintf(stderr, "usage: %s bm.elf [l2_ways] [l1_repl] [l2_repl] [seed_salt]"
                     " [--ws=POLICY] [--schedule=FILE] [--schedule-key=KEY] [--budget=X] [--trace]\n",
                     argv[0]);
        return 1;
    }
    const char *elf = pos[0];
    const unsigned ways = pos.size() > 1 ? std::atoi(pos[1]) : 16;
    ReplacementPolicy l1repl = ReplacementPolicy::ROUND_ROBIN;   // RTL l1x_rr
    ReplacementPolicy l2repl = ReplacementPolicy::FIFO;          // RTL rr_ptr
    if ((pos.size() > 2 && !parseReplacementPolicy(pos[2], l1repl)) ||
        (pos.size() > 3 && !parseReplacementPolicy(pos[3], l2repl))) {
        std::fprintf(stderr, "unknown replacement policy\n");
        return 1;
    }
    // seed_salt (default 0 = the gem5 seeds) re-seeds random/brrip only,
    // for checking how much a stochastic policy's result depends on its seed
    const uint32_t salt = pos.size() > 4 ? (uint32_t)std::strtoul(pos[4], nullptr, 0) : 0u;
    uint64_t entry;
    if (!loadElf(elf, entry, tohostAddr, bootAddr)) {
        std::fprintf(stderr, "cannot load %s\n", elf);
        return 1;
    }

    SharedL2Model::Config l2cfg;
    l2cfg.numCores = NCORES;
    l2cfg.wayMask = (ways >= 16) ? 0xFFFF : ((1u << ways) - 1u);
    l2cfg.repl = {l2repl, 0x5EEDu ^ (salt * 0x9E3779B9u)};  // salt 0: gem5 seeds
    l2cfg.ws = ws;
    l2cache.reset(new SharedL2Model(l2cfg, [](uint64_t addr) {
        const int src = l2bus->currentGrant();
        for (unsigned d = 0; d < NCORES; d++)
            if ((int)d != src)
                dcache[d]->invalidate(K.curTick(), addr);
    }));
    l2bus.reset(new L2ArbiterModel(K, PERIOD, NCORES, [](unsigned c) {
        const BusReq r = held[c];
        const unsigned lat = l2cache->access(c, r.addr, r.write,
                                             K.curTick() / PERIOD);
        const Tick when = K.curTick() + (Tick)(r.write ? 1 : lat) * PERIOD;
        K.schedule(when, PRI_DEFAULT, [c, r] {
            if (r.inst)
                icache[c]->busResponse(K.curTick());
            else
                dcache[c]->busResponse(K.curTick());
        });
    }));
    for (unsigned c = 0; c < NCORES; c++) {
        cpu[c].pc = entry;
        coreTiming[c].reset(new CoreFetchTiming(PERIOD));
        icache[c].reset(new L1ICacheModel(PERIOD, 64, 4, 64, {l1repl, (2 * c + 1) ^ (salt * 0x85EBCA6Bu)},
            [c](uint64_t addr) { held[c] = {true, false, addr}; l2bus->request(c); },
            [c](Tick when) { K.schedule(when, PRI_DEFAULT, [c] { fetchResponse(c); }); }));
        dcache[c].reset(new L1DCacheModel(PERIOD, 64, 8, 64, 1, {l1repl, (2 * c + 2) ^ (salt * 0x85EBCA6Bu)},
            [c](uint64_t addr, bool w) { held[c] = {false, w, addr}; l2bus->request(c); },
            [c](Tick when) { K.schedule(when, PRI_DEFAULT, [c] { dataResponse(c); }); }));
    }
    for (unsigned c = 0; c < NCORES; c++)
        K.schedule(0, PRI_DEFAULT, [c] { issueFetch(c); });

    const Tick maxTick = 25000000ULL * PERIOD;
    while (!done && K.curTick() <= maxTick && K.step()) {}

    const uint64_t soc = done ? rtlCycle(socTick) : rtlCycle(K.curTick());
    const uint64_t roiStart = roiSeen ? rtlCycle(roiTick) : 0;
    uint64_t insts = 0, roiInsts = 0;
    for (unsigned c = 0; c < NCORES; c++) {
        insts += coreTiming[c]->instret();
        roiInsts += coreTiming[c]->instret() - roiInst[c];
    }
    l2cache->finish(soc);
    const auto &l2 = l2cache->counters();
    const auto &wc = l2cache->wsCounters();
    const L2Energy en = l2cache->energy(soc);
    const bool wsOn = l2cache->wayShutdownOn();
    const uint64_t checksum = tohostVal >> 1;
    std::printf("[CVA6-RTL-SELFTEST] repl L1=%s L2=%s\n",
                replacementPolicyName(l1repl), replacementPolicyName(l2repl));
    std::printf("[CVA6-RTL-SELFTEST] %s %s soc_cycles=%" PRIu64 " insts=%" PRIu64
                " l2_acc=%" PRIu64 " l2_miss=%" PRIu64 " wb=%" PRIu64 " bus_conflict_cycles=%" PRIu64 "\n",
                elf, done ? "PASS" : "TIMEOUT", soc, insts, l2.accesses,
                l2.misses, l2.writebacks, l2bus->conflictCycles());
    if (wsOn)
        std::printf("[CVA6-RTL-SELFTEST] way shutdown %s: avg ways %.2f, epochs=%" PRIu64
                    ", shutdowns=%" PRIu64 ", wakeups=%" PRIu64 ", flush_wb=%" PRIu64
                    ", final mask=0x%04x\n", wsPolicyName(ws.policy), en.avgWays,
                    wc.epochs, wc.shutdowns, wc.wakeups, wc.flushWritebacks,
                    (unsigned)l2cache->wayMask());
    for (unsigned c = 0; c < NCORES; c++) {
        const auto &d = dcache[c]->counters();
        std::printf("  Core %u: insts=%" PRIu64 ", l1d_acc=%" PRIu64 ", l1d_miss=%" PRIu64
                    ", l2_acc=%" PRIu64 ", l2_hit=%" PRIu64 ", l2_miss=%" PRIu64 "\n",
                    c, coreTiming[c]->instret(), d.accesses, d.misses, l2.coreAcc[c],
                    l2.coreHits[c], l2.coreMisses[c]);
    }
    const double ipc = soc ? (double)insts / soc : 0.0;
    const double mr = l2.accesses ? 100.0 * l2.misses / l2.accesses : 0.0;
    char waysField[32];
    if (wsOn)
        std::snprintf(waysField, sizeof(waysField), "%.2f", en.avgWays);
    else
        std::snprintf(waysField, sizeof(waysField), "%u", l2cache->activeWays());
    // step1 field order (ways = average powered ways with way shutdown)
    std::printf("CSV_LINE,%s,%s,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64 ",%" PRIu64
                ",%.2f,%" PRIu64 ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64 ",%" PRIu64
                ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 "\n",
                elf, waysField, soc, insts, ipc, l2.accesses, l2.hits, l2.misses,
                mr, l2.writebacks, en.leakMw, en.dynNj, en.leakNj, en.dramNj,
                en.totalNj, checksum, roiStart, soc - roiStart, roiInsts,
                l2.accesses - roiL2Acc, l2.misses - roiL2Miss);
    if (wsOn) {
        // step3 sim_main_ws.cpp field order
        std::printf("WS_CSV_LINE,%s,%.2f,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%.2f,%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 "\n",
                    elf, en.avgWays, soc, insts, ipc, l2.accesses, l2.hits, l2.misses,
                    mr, l2.writebacks, wc.flushWritebacks, wc.epochs, wc.shutdowns,
                    wc.wakeups, en.leakMw, en.dynNj, en.leakNj, en.dramNj, en.totalNj,
                    checksum, roiStart, soc - roiStart, roiInsts,
                    l2.accesses - roiL2Acc, l2.misses - roiL2Miss);
        if (ws.policy == WsPolicy::PROFILE) {
            std::printf("WS_SCHEDULE");
            for (unsigned k : l2cache->oracleSchedule())
                std::printf(",%u", k);
            std::printf("\n");
            for (unsigned pen : SharedL2Model::oraclePenalties()) {
                std::printf("WS_SCHEDULE_P%u", pen);
                for (unsigned k : l2cache->oracleSchedule(pen))
                    std::printf(",%u", k);
                std::printf("\n");
            }
        }
        if (trace) {
            std::printf("WS_TRACE");
            for (const auto &e : wc.trace)
                std::printf(",%" PRIu64 ":%u", e.first, e.second);
            std::printf("\n");
        }
    }
    return done ? 0 : 2;
}
