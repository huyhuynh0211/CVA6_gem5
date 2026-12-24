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
 * Build: g++ -O2 -std=c++17 -I.. cva6_rtl_selftest.cpp ../cva6_rtl_model.cc ../cva6_real_model.cc
 * Run:   ./a.out <bm.elf> [l2_ways] [l1_repl] [l2_repl]
 *        repl = round_robin | fifo | lru | tree_plru | nru | srrip | brrip | random
 *        defaults = RTL: 16 ways, L1 round_robin, L2 fifo
 *        --core=cva6: cluster with the real CVA6 (cva6_real_model.*) instead of
 *        the core tile; --core-trace=FILE[:CORE] / --req-trace=FILE write the
 *        pipeline events / L2 requests with their cycle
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

#include "cva6_real_model.hh"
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
    void reset()
    {
        while (!q.empty()) { delete q.top(); q.pop(); }
        now = 0;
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

/**
 * L2 bus + shared L2 + host side of the fill engine, wired like the gem5
 * objects Cva6L2XBar / Cva6SharedL2 (benchmark runs and unit tests):
 * request -> RR arbiter, gated by SharedL2Model::portCycle -> access();
 * hits / writes answered at grant + latency / + 1, reads that wait for a
 * fill (L2_MODEL 1) when the fill starts, through the fill start event
 * (PRI_L2_FILL, first event of its cycle).
 */
struct L2Host
{
    /** Response of 'core' (read data / write ack) seen by the tile at 'when'. */
    std::function<void(unsigned core, const BusReq &r, Tick when)> respond;
    std::function<void(uint64_t addr)> inval;
    std::function<void(unsigned core, uint64_t cycle)> granted;  // optional
    std::unique_ptr<SharedL2Model> l2;
    std::unique_ptr<L2ArbiterModel> bus;
    BusReq held[NCORES], waitReq[NCORES];
    Tick waitTick[NCORES] = {};
    uint64_t fillArmed = TICK_NEVER, fillGen = 0;

    void
    build(const SharedL2Model::Config &cfg)
    {
        l2.reset(new SharedL2Model(cfg, [this](uint64_t a) { inval(a); }));
        l2->setRespFn([this](unsigned c, uint64_t resp, uint64_t grant) {
            const Tick when = waitTick[c] + (Tick)(resp - grant) * PERIOD;
            const BusReq r = waitReq[c];
            K.schedule(when, PRI_DEFAULT, [this, c, r] { respond(c, r, K.curTick()); });
        });
        bus.reset(new L2ArbiterModel(K, PERIOD, NCORES, [this](unsigned c) {
            const BusReq r = held[c];
            const uint64_t cyc = K.curTick() / PERIOD;
            if (granted)
                granted(c, cyc);
            bool wait = false;
            const unsigned lat = l2->access(c, r.addr, r.write, cyc, &wait);
            armFill();
            if (wait) {
                waitReq[c] = r;
                waitTick[c] = K.curTick();
                return;
            }
            const Tick when = K.curTick() + (Tick)(r.write ? 1 : lat) * PERIOD;
            K.schedule(when, PRI_DEFAULT, [this, c, r] { respond(c, r, K.curTick()); });
        }));
        // L2 internal port arbiter (gem5: Cva6L2XBar.l2cache), same cycle
        // index as the access() of a grant
        bus->setGate([this] {
            const bool b = l2->portCycle(K.curTick() / PERIOD);
            armFill();
            return b;
        });
    }

    void
    request(unsigned c, const BusReq &r)
    {
        held[c] = r;
        bus->request(c);
    }

    void
    armFill()
    {
        const uint64_t c = l2->nextFillCycle();
        if (c == TICK_NEVER || c >= fillArmed)
            return;
        fillArmed = c;
        const uint64_t gen = ++fillGen;
        K.schedule(c * PERIOD, PRI_L2_FILL, [this, gen] {
            if (gen != fillGen)
                return;
            fillArmed = TICK_NEVER;
            l2->fillCycle(K.curTick() / PERIOD);
            armFill();
        });
    }
};

L2Host host;
L2ArbiterModel *l2bus = nullptr;
SharedL2Model *l2cache = nullptr;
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


// ---------------------------------------------------------------------------
// Directed tests of the MSHR / fill engine (L2_MODEL = 1), plan G8
// ---------------------------------------------------------------------------
struct UnitOp { uint64_t at; unsigned core; uint64_t addr; bool write; };
struct UnitRec { uint64_t grant = 0, resp = 0; };

struct UnitRun
{
    L2Host h;
    std::vector<UnitRec> rec;            // per op, in op order
    std::vector<SharedL2Model::PortState> probe;  // state during cycle c
    std::vector<int> opOf[NCORES];       // op indices per core, FIFO
    size_t grantIdx[NCORES] = {}, respIdx[NCORES] = {};

    UnitRun(const SharedL2Model::Config &cfg, const std::vector<UnitOp> &ops,
            uint64_t cycles)
    {
        K.reset();
        rec.assign(ops.size(), UnitRec{});
        for (size_t i = 0; i < ops.size(); i++)
            opOf[ops[i].core].push_back((int)i);
        h.inval = [](uint64_t) {};
        h.granted = [this](unsigned c, uint64_t cyc) {
            rec[opOf[c][grantIdx[c]++]].grant = cyc;
        };
        h.respond = [this](unsigned c, const BusReq &, Tick now) {
            rec[opOf[c][respIdx[c]++]].resp = now / PERIOD;
        };
        h.build(cfg);
        probe.resize(cycles);
        for (uint64_t c = 0; c < cycles; c++)
            K.schedule(c * PERIOD, PRI_L2_FILL, [this, c] {
                h.l2->fillCycle(c);
                probe[c] = h.l2->portState();
            });
        for (const UnitOp &o : ops) {
            const BusReq r{false, o.write, o.addr};
            const unsigned core = o.core;
            K.schedule(o.at * PERIOD, PRI_DEFAULT, [this, core, r] { h.request(core, r); });
        }
        while (K.curTick() < cycles * PERIOD && K.step()) {}
        h.l2->finish(cycles);
        K.reset();
    }
    const L2Counters &cnt() const { return h.l2->counters(); }
};

int
runUnitTests(unsigned nMshr, unsigned vwb)
{
    const uint64_t A = 0x80000000ULL, SET_STRIDE = 512 * 64;
    SharedL2Model::Config base;
    base.numCores = NCORES;
    base.ws.policy = WsPolicy::STATIC;
    base.ws.portArb = 1;
    base.model = 1;
    base.nMshr = nMshr;
    base.victimWbCycles = vwb;
    unsigned fails = 0;
    std::printf("UNIT tests with N_MSHR %u, VICTIM_WB_CYCLES %u\n", nMshr, vwb);
    auto check = [&](const char *test, const char *what, uint64_t got, uint64_t exp) {
        const bool ok = got == exp;
        std::printf("  %s %-44s got %6" PRIu64 " expected %6" PRIu64 "\n",
                    ok ? "PASS" : "FAIL", what, got, exp);
        if (!ok) {
            fails++;
            std::printf("  ^ %s\n", test);
        }
    };

    {   // 1: read miss, clean victim: R = G + 32
        std::printf("UNIT 1: read miss, clean victim\n");
        UnitRun u(base, {{0, 0, A, false}}, 60);
        check("1", "grant", u.rec[0].grant, 1);
        check("1", "response - grant", u.rec[0].resp - u.rec[0].grant, 32);
        check("1", "l2_misses", u.cnt().misses, 1);
        check("1", "fill_port_cycles", u.cnt().fillPortCycles, 1);
    }
    {   // 2: dirty victim: R = G + 32 + VICTIM_WB_CYCLES
        std::printf("UNIT 2: read miss, dirty victim (1 way)\n");
        SharedL2Model::Config c = base;
        c.wayMask = 0x1;
        UnitRun u(c, {{0, 0, A, true}, {40, 1, A + SET_STRIDE, false}}, 100);
        check("2", "write ack - grant", u.rec[0].resp - u.rec[0].grant, 1);
        check("2", "read grant", u.rec[1].grant, 41);
        check("2", "read response - grant (32 + V)", u.rec[1].resp - u.rec[1].grant, 32 + vwb);
        check("2", "normal_wb", u.cnt().writebacks, 1);
        check("2", "fill_port_cycles (1 + 1 + V)", u.cnt().fillPortCycles, 2 + vwb);
    }
    {   // 3: two cores read one line at G and G + 1: 1 miss + 1 merge
        std::printf("UNIT 3: merge of two reads\n");
        UnitRun u(base, {{0, 0, A, false}, {1, 1, A, false}}, 60);
        check("3", "grant core 0", u.rec[0].grant, 1);
        check("3", "grant core 1", u.rec[1].grant, 2);
        check("3", "response core 0", u.rec[0].resp, 33);
        check("3", "response core 1 (same fill)", u.rec[1].resp, 33);
        check("3", "l2_misses", u.cnt().misses, 1);
        check("3", "l2_mshr_merges", u.cnt().mshrMerges, 1);
        check("3", "l2_accesses = hits + misses + merges", u.cnt().accesses,
              u.cnt().hits + u.cnt().misses + u.cnt().mshrMerges);
        check("3", "read_wait_lat_sum", u.cnt().readWaitLatSum, 32 + 31);
    }
    {   // 4: four misses with dirty victims back to back
        std::printf("UNIT 4: four misses, dirty victims, fills in a row\n");
        SharedL2Model::Config c = base;
        c.wayMask = 0x1;
        std::vector<UnitOp> ops;
        for (unsigned k = 0; k < 4; k++)
            ops.push_back({0, k, A + 64 * k, true});               // dirty lines
        for (unsigned k = 0; k < 4; k++)
            ops.push_back({100, k, A + 64 * k + SET_STRIDE, false});
        UnitRun u(c, ops, 220);
        // data ready at G + 32 = 133 + k; F0 when the engine is free; R = F0 + V
        uint64_t exp[4], f0 = 133;
        for (unsigned k = 0; k < 4; k++) {
            exp[k] = f0 + vwb;
            f0 = std::max<uint64_t>(134 + k, exp[k] + 1);
        }
        for (unsigned k = 0; k < 4; k++) {
            char w[64];
            std::snprintf(w, sizeof(w), "grant read %u", k);
            check("4", w, u.rec[4 + k].grant, 101 + k);
            std::snprintf(w, sizeof(w), "response read %u", k);
            check("4", w, u.rec[4 + k].resp, exp[k]);
        }
        check("4", "normal_wb", u.cnt().writebacks, 4);
        check("4", "mshr_max_used", u.cnt().mshrMaxUsed, 4);
    }
    for (unsigned n : {4u, nMshr}) {
        // 5: N + 1 write misses granted one per cycle (op k at cycle k + 1): the last
        // one waits while the MSHR is full (N + 1 .. 33), then for the fills of the
        // other entries (34 .. 32 + N); grant at 33 + N
        if (n == nMshr && n == 4 && nMshr != 4)
            continue;
        std::printf("UNIT 5: MSHR full (N_MSHR %u)\n", n);
        SharedL2Model::Config c = base;
        c.nMshr = n;
        std::vector<UnitOp> ops;
        for (unsigned k = 0; k <= n; k++)
            ops.push_back({k < 4 ? 0 : k - 1, k % 4, A + 64 * k, true});
        UnitRun u(c, ops, 33 + n + 20);
        char w[64];
        std::snprintf(w, sizeof(w), "grant of write %u (33 + N)", n + 1);
        check("5", w, u.rec[n].grant, 33 + n);
        std::snprintf(w, sizeof(w), "mshr_full_cycles (%u..33)", n + 1);
        check("5", w, u.cnt().mshrFullCycles, 33 - n);
        std::snprintf(w, sizeof(w), "demand_wait_fill_cycles (34..%u)", 32 + n);
        check("5", w, u.cnt().demandWaitFillCycles, n - 1);
        check("5", "mshr_max_used", u.cnt().mshrMaxUsed, n);
        if (n == nMshr)
            break;
    }
    {   // 6: flush running while fills come: flush yields, starve unchanged
        std::printf("UNIT 6: flush yields to fills, starve unchanged\n");
        SharedL2Model::Config c = base;
        c.nMshr = std::max(nMshr, 8u);   // 4 pending misses + the late write: N >= 5
        c.ws.policy = WsPolicy::ATD_DIRTY_AWARE;
        c.ws.epochAccesses = 4;
        std::vector<UnitOp> ops;
        for (unsigned k = 0; k < 3; k++)
            ops.push_back({0, k, A + 64 * (k + 1), false});
        ops.push_back({0, 3, A + 64 * 4, true});
        ops.push_back({31, 3, A + 64 * 5, true});      // grant at 32: starve 1
        UnitRun u(c, ops, 120);
        uint64_t bad = 0, overlap = 0;
        for (uint64_t k = 0; k + 1 < u.probe.size(); k++) {
            const auto &p = u.probe[k], &n = u.probe[k + 1];
            if (!p.fillBusy)
                continue;
            if (n.flushPortCycles != p.flushPortCycles || n.starve != p.starve)
                bad++;
            if (p.flushActive && p.starve > 0)
                overlap++;
        }
        check("6", "grant of the late write", u.rec[4].grant, 32);
        check("6", "fill cycles with flush slot or starve change", bad, 0);
        check("6", "fill cycles with flush active and starve > 0", overlap, 4);
        check("6", "starve during cycle 37 (kept over 33..36)", u.probe[37].starve, 1);
        check("6", "starve during cycle 38 (flush took 37)", u.probe[38].starve, 0);
    }
    {   // 7: write miss then read of the same line: merge, line dirty
        std::printf("UNIT 7: write miss + read merge, line dirty after fill\n");
        UnitRun u(base, {{0, 0, A, true}, {1, 1, A, false}}, 60);
        check("7", "read grant", u.rec[1].grant, 2);
        check("7", "read response", u.rec[1].resp, 33);
        check("7", "l2_mshr_merges", u.cnt().mshrMerges, 1);
        check("7", "line dirty after fill", (uint64_t)u.h.l2->lineState(A), 1);
    }
    {   // 8: shrink decided in a fill_busy cycle: way_en drops one edge later
        std::printf("UNIT 8: way_en drop held while fill_busy\n");
        SharedL2Model::Config c = base;
        c.ws.policy = WsPolicy::ATD_DIRTY_AWARE;
        c.ws.epochAccesses = 4;
        std::vector<UnitOp> ops{{0, 0, A, false}};
        for (unsigned k = 1; k < 4; k++)
            ops.push_back({29, k, A + 64 * k, false});
        UnitRun u(c, ops, 80);
        check("8", "fill_busy during cycle 33 (eval edge)", u.probe[33].fillBusy, 1);
        check("8", "way_en during cycle 34", u.probe[34].wayEn, 0xFFFF);
        check("8", "way_en during cycle 35", u.probe[35].wayEn, 0x7FFF);
        check("8", "flush active during cycle 37", u.probe[37].flushActive, 1);
    }
    std::printf("UNIT %s (%u failed checks)\n", fails ? "FAIL" : "PASS", fails);
    return fails ? 1 : 0;
}

/** CSV_LINE (step 1 fields) and, with way shutdown, WS_CSV_LINE (step 3). */
void
printCsv(const char *elf, SharedL2Model *l2cache, const WsConfig &ws, bool trace,
         uint64_t soc, uint64_t insts, uint64_t roiStart, uint64_t roiInsts)
{
    const auto &l2 = l2cache->counters();
    const auto &wc = l2cache->wsCounters();
    const L2Energy en = l2cache->energy(soc);
    const bool wsOn = l2cache->wayShutdownOn();
    const uint64_t checksum = tohostVal >> 1;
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
    if (wsOn)
        std::printf("SEG_LINE,%s,%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 "\n", elf, soc, wc.activeWayCycles, wc.awakeWayCycles, wc.segOnCycles,
                    wc.segAwakeCycles, wc.sleepWakes, wc.sleepDelay);
    if (wsOn) {
        // step3 sim_main_ws.cpp field order
        std::printf("WS_CSV_LINE,%s,%.2f,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%.2f,%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 "\n",
                    elf, en.avgWays, soc, insts, ipc, l2.accesses, l2.hits, l2.misses,
                    mr, l2.writebacks, wc.flushWritebacks, wc.epochs, wc.shutdowns,
                    wc.wakeups, en.leakMw, en.dynNj, en.leakNj, en.dramNj, en.totalNj,
                    checksum, roiStart, soc - roiStart, roiInsts,
                    l2.accesses - roiL2Acc, l2.misses - roiL2Miss,
                    wc.flushActiveCycles, wc.flushPortCycles,
                    wc.demandBlockedCycles, l2.mshrMerges, l2.mshrMaxUsed,
                    l2.mshrFullCycles, l2.fillPortCycles,
                    l2.demandWaitFillCycles, l2.readWaitCnt,
                    l2.readWaitLatSum);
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
}

// ---------------------------------------------------------------------------
// --core=cva6: ISS in front of the cluster model with the real CVA6
// ---------------------------------------------------------------------------
class Cva6IssHost : public ClusterHost
{
  public:
    Cva6Cluster *cl = nullptr;
    uint64_t x[NCORES][32] = {}, pc[NCORES] = {};
    uint64_t cycle = 0;

    uint32_t fetchWord(uint64_t a) override { return (uint32_t)rd(a, 4); }
    uint64_t readMem(uint64_t a, unsigned n) override { return rd(a, n); }
    uint64_t readReg(unsigned c, unsigned r) override { return x[c][r]; }
    void
    execute(unsigned c) override
    {
        const uint32_t in = (uint32_t)rd(pc[c], 4), op = in & 0x7f, rdi = (in >> 7) & 31;
        ExecInfo e = evalRv64(in, pc[c], x[c]);
        amo[c] = {in, e.addr, e.data};
        if (op == 0x03) {
            const uint64_t v = cl->cpu(c).overlay(e.addr, e.size, rd(e.addr, e.size));
            e.rdVal = ((in >> 14) & 1) ? v : (uint64_t)sx(v, 8 * e.size);
        } else if (op == 0x73) {
            e.rdVal = (in >> 20) == 0xF14 ? c : 0;     // mhartid
        }
        if (rdi && op != 0x23 && op != 0x63 && op != 0x0f && op != 0x2f)
            x[c][rdi] = e.rdVal;
        pc[c] = e.nextPc;
        cl->executed(c, e);
    }
    void
    writeMem(unsigned, uint64_t a, uint64_t v, uint8_t be) override
    {
        for (unsigned b = 0; b < 8; b++)
            if (be & (1u << b))
                wr(a + b, 1, (v >> (8 * b)) & 0xFF);
        written();
    }
    void
    doAmo(unsigned c) override
    {
        const Amo &m = amo[c];
        const unsigned n = ((m.in >> 12) & 7) == 2 ? 4 : 8, rdi = (m.in >> 7) & 31;
        const uint64_t raw = rd(m.addr, n);
        const uint64_t old = n == 4 ? (uint64_t)sx(raw, 32) : raw;
        const uint64_t b = n == 4 ? (uint64_t)sx(m.data, 32) : m.data;
        uint64_t v = old;
        switch (m.in >> 27) {
          case 0x00: v = old + b; break;
          case 0x01: v = b; break;
          case 0x04: v = old ^ b; break;
          case 0x08: v = old | b; break;
          case 0x0c: v = old & b; break;
          case 0x10: v = std::min((int64_t)old, (int64_t)b); break;
          case 0x14: v = std::max((int64_t)old, (int64_t)b); break;
          case 0x18: v = std::min(old, b); break;
          case 0x1c: v = std::max(old, b); break;
          default: std::fprintf(stderr, "LR/SC not modelled\n"); std::abort();
        }
        wr(m.addr, n, v);
        if (rdi)
            x[c][rdi] = old;
        written();
    }

  private:
    struct Amo { uint32_t in; uint64_t addr, data; } amo[NCORES] = {};
    void
    written()
    {
        if (!roiSeen && bootAddr && rd(bootAddr, 8) != 0) {
            roiSeen = true;
            roiTick = cycle + 1;
            for (unsigned k = 0; k < NCORES; k++)
                roiInst[k] = cl->cpu(k).instret();
            roiL2Acc = cl->l2().counters().accesses;
            roiL2Miss = cl->l2().counters().misses;
        }
        if (!done && rd(tohostAddr, 8) != 0) {
            done = true;
            socTick = cycle + 1;
            tohostVal = rd(tohostAddr, 8);
        }
    }
};

int
runCva6(const SharedL2Model::Config &cfg, const char *elf, uint64_t entry, bool trace,
        std::string coreTrace, const char *reqTrace, uint32_t jitter, unsigned jitterLog2)
{
    Cva6IssHost h;
    SharedL2Model l2(cfg, [](uint64_t) {});
    Cva6Cluster cl(l2, h);
    h.cl = &cl;
    cl.setJitter(jitter, jitterLog2);
    std::FILE *ct = nullptr, *rt = nullptr;
    if (!coreTrace.empty()) {
        unsigned only = 0;
        const size_t k = coreTrace.rfind(':');
        if (k != std::string::npos) {
            only = std::atoi(coreTrace.c_str() + k + 1);
            coreTrace.resize(k);
        }
        ct = std::fopen(coreTrace.c_str(), "w");
        cl.cpu(only).setTrace([&h, ct](unsigned, const char *ev, uint64_t v, int i) {
            std::fprintf(ct, "%" PRIu64 " %s %08" PRIx64 " %d\n", h.cycle, ev, v, i);
        });
    }
    if (reqTrace) {
        rt = std::fopen(reqTrace, "w");
        cl.reqTrace = [rt](uint64_t cyc, unsigned c, bool w, uint64_t a, bool g) {
            std::fprintf(rt, "%" PRIu64 " %u %d %" PRIx64 " %d\n", cyc, c, w, a, g);
        };
    }
    for (unsigned c = 0; c < NCORES; c++)
        h.pc[c] = entry;
    for (; !done && h.cycle < 25000000ULL; h.cycle++)
        cl.tick(h.cycle);
    if (ct)
        std::fclose(ct);
    if (rt)
        std::fclose(rt);
    const uint64_t soc = done ? socTick : h.cycle;
    uint64_t insts = 0, roiInsts = 0;
    l2.finish(soc);
    for (unsigned c = 0; c < NCORES; c++) {
        Cva6Core &k = cl.cpu(c);
        insts += k.instret();
        roiInsts += k.instret() - roiInst[c];
        const L1Stats &i = k.l1i().stats, &d = k.l1d().stats;
        std::printf("  Core %u: insts=%" PRIu64 ", branches=%" PRIu64 ", mispredicts=%" PRIu64
                    ", l1i=%" PRIu64 "/%" PRIu64 ", l1d reads=%" PRIu64 "/%" PRIu64
                    ", writes=%" PRIu64 ", amos=%" PRIu64 "\n", c, k.instret(), k.branches(),
                    k.mispredicts(), i.readMisses, i.reads, d.readMisses, d.reads, d.writes,
                    d.amos);
    }
    std::printf("[CVA6-RTL-SELFTEST] real CVA6 %s %s\n", elf, done ? "PASS" : "TIMEOUT");
    printCsv(elf, &l2, cfg.ws, trace, soc, insts, roiSeen ? roiTick : 0, roiInsts);
    return done ? 0 : 2;
}

int
main(int argc, char **argv)
{
    // positional: bm.elf [l2_ways] [l1_repl] [l2_repl] [seed_salt]
    // options   : --ws=POLICY --schedule=FILE --schedule-key=WS_SCHEDULE_P8
    //             --budget=X --penalty=N
    //             --epoch=N --sw-high=X --sw-low=X --wu-miss=X --trace
    //             --port-arb=0|1 --flush-sets=N --flush-wb=N --flush-starve=K
    //             --l2-model=0|1 --l2-mshrs=4|8|16|32 --l2-victim-wb=N
    //             --l2-syn=1 --l2-fill-wr=4 (timing of the synthesizable L2, rtl_syn)
    //             --unit (directed tests of the MSHR / fill engine, no ELF; with
    //             the --l2-mshrs / --l2-victim-wb values)
    //             --core=tile|cva6 --core-trace=FILE[:CORE] --req-trace=FILE
    //             --jitter=SEED (cva6: RTL +JITTER) --jitter-log2=N (default 6)
    //             --trace-l2 (L2_MODEL 1 port events, lines of the RTL +trace_l2)
    std::vector<const char *> pos;
    unsigned l2model = 0, nMshr = 8, victimWb = 10, missLat = 28, l2syn = 0, fillWr = 1;
    bool traceL2 = false, unitMode = false;
    WsConfig ws;
    bool trace = false;
    const char *schedFile = nullptr;
    bool realCore = false;
    std::string coreTrace;
    const char *reqTrace = nullptr;
    uint32_t jitter = 0;
    unsigned jitterLog2 = 6;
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
        } else if ((v = val("--fg-start="))) {
            ws.fgStartWays = std::atoi(v);
        } else if ((v = val("--fg-step="))) {
            ws.fgStep = std::atoi(v);
        } else if ((v = val("--fg-grow="))) {
            ws.fgGrowT = std::atoi(v);
        } else if ((v = val("--sg-segs="))) {
            ws.sgSegs = std::atoi(v);
        } else if ((v = val("--sg-start="))) {
            ws.sgStart = std::atoi(v);
        } else if ((v = val("--sg-sleep-idle="))) {
            ws.sgSleepIdle = std::atoi(v);
        } else if ((v = val("--sg-sleep-wake="))) {
            ws.sgSleepWake = std::atoi(v);
        } else if ((v = val("--sg-sleep-next="))) {
            ws.sgSleepNext = std::atoi(v);
        } else if ((v = val("--sg-sleep-shift="))) {
            ws.sgSleepShift = std::atoi(v);
        } else if ((v = val("--sg-sleep-ratio="))) {
            ws.sgSleepRatio = std::atof(v);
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
        } else if ((v = val("--port-arb="))) {
            ws.portArb = std::atoi(v);
        } else if ((v = val("--flush-sets="))) {
            ws.flushSets = std::atoi(v);
        } else if ((v = val("--flush-wb="))) {
            ws.flushWbCycles = std::atoi(v);
        } else if ((v = val("--flush-starve="))) {
            ws.flushStarveK = std::atoi(v);
        } else if ((v = val("--l2-model="))) {
            l2model = std::atoi(v);
        } else if ((v = val("--miss-lat="))) {
            missLat = std::atoi(v);
        } else if ((v = val("--l2-mshrs="))) {
            nMshr = std::atoi(v);
        } else if ((v = val("--l2-victim-wb="))) {
            victimWb = std::atoi(v);
        } else if ((v = val("--l2-syn="))) {
            l2syn = std::atoi(v);
        } else if ((v = val("--l2-fill-wr="))) {
            fillWr = std::atoi(v);
        } else if ((v = val("--core="))) {
            if (std::strcmp(v, "tile") && std::strcmp(v, "cva6")) {
                std::fprintf(stderr, "--core=tile|cva6\n");
                return 1;
            }
            realCore = !std::strcmp(v, "cva6");
        } else if ((v = val("--core-trace="))) {
            coreTrace = v;
        } else if ((v = val("--req-trace="))) {
            reqTrace = v;
        } else if ((v = val("--jitter="))) {
            jitter = std::strtoul(v, nullptr, 0);
        } else if ((v = val("--jitter-log2="))) {
            jitterLog2 = std::atoi(v);
        } else if (a == "--trace-l2") {
            traceL2 = true;
        } else if (a == "--unit") {
            unitMode = true;
        } else if (a == "--trace") {
            trace = true;
        } else {
            std::fprintf(stderr, "unknown option %s\n", argv[i]);
            return 1;
        }
    }
    if (ws.portArb > 1 || ws.flushSets == 0 || ws.flushSets > 16 ||
        (ws.flushSets & (ws.flushSets - 1)) != 0 || ws.flushWbCycles > 15 ||
        ws.flushStarveK > 255) {
        std::fprintf(stderr, "bad port arbiter option (port-arb 0|1, flush-sets "
                     "1|2|4|8|16, flush-wb 0..15, flush-starve 0..255)\n");
        return 1;
    }
    if (l2model > 1 || (nMshr != 4 && nMshr != 8 && nMshr != 16 && nMshr != 32) ||
        victimWb > 15 || l2syn > 1 || fillWr < 1 || fillWr > 8 || (l2syn && !l2model) ||
        (l2model == 1 && (ws.portArb != 1 || ws.policy == WsPolicy::NONE))) {
        std::fprintf(stderr, "bad L2 model option (l2-model 0|1, l2-mshrs 4|8|16|32, "
                     "l2-victim-wb 0..15; l2-model 1 needs --port-arb=1 and --ws)\n");
        return 1;
    }
    if (ws.policy == WsPolicy::SEG_GUARD) {
        SharedL2Model::Config c;
        c.ws = ws;
        c.model = l2model;
        const std::string e = checkSegGuard(c);
        if (!e.empty()) {
            std::fprintf(stderr, "%s\n", e.c_str());
            return 1;
        }
    }
    if (unitMode)
        return runUnitTests(nMshr, victimWb);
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
    l2cfg.model = l2model;
    l2cfg.nMshr = nMshr;
    l2cfg.missLatency = missLat;
    l2cfg.victimWbCycles = victimWb;
    l2cfg.syn = l2syn;
    l2cfg.fillWrCycles = fillWr;
    if (realCore)
        return runCva6(l2cfg, elf, entry, trace, coreTrace, reqTrace, jitter, jitterLog2);
    host.inval = [](uint64_t addr) {
        const int src = l2bus->currentGrant();
        for (unsigned d = 0; d < NCORES; d++)
            if ((int)d != src)
                dcache[d]->invalidate(K.curTick(), addr);
    };
    host.respond = [](unsigned c, const BusReq &r, Tick now) {
        if (r.inst)
            icache[c]->busResponse(now);
        else
            dcache[c]->busResponse(now);
    };
    host.build(l2cfg);
    if (traceL2)
        host.l2->setTraceFn([](uint64_t cyc, const std::string &s) {
            std::printf("L2T %" PRIu64 " %s\n", cyc, s.c_str());
        });
    l2cache = host.l2.get();
    l2bus = host.bus.get();
    for (unsigned c = 0; c < NCORES; c++) {
        cpu[c].pc = entry;
        coreTiming[c].reset(new CoreFetchTiming(PERIOD));
        icache[c].reset(new L1ICacheModel(PERIOD, 64, 4, 64, {l1repl, (2 * c + 1) ^ (salt * 0x85EBCA6Bu)},
            [c](uint64_t addr) { host.request(c, {true, false, addr}); },
            [c](Tick when) { K.schedule(when, PRI_DEFAULT, [c] { fetchResponse(c); }); }));
        dcache[c].reset(new L1DCacheModel(PERIOD, 64, 8, 64, 1, {l1repl, (2 * c + 2) ^ (salt * 0x85EBCA6Bu)},
            [c](uint64_t addr, bool w) { host.request(c, {false, w, addr}); },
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
    printCsv(elf, l2cache, ws, trace, soc, insts, roiStart, roiInsts);
    return done ? 0 : 2;
}
