/*
 * Gem5xCVA6 - cycle model of the 4-core cluster with the real CVA6
 * (step3_cva6_rtl/cva6_real, step1_baseline/cva6_real).
 *
 *   Cva6Core      <- core/ of CVA6, target fpga_linux_cv64a6: frontend with
 *                    BHT / BTB / RAS and instruction queue, issue stage with
 *                    an 8-entry scoreboard, 2 commit ports, load unit, store
 *                    buffer, AMO buffer
 *   HpdCache      <- HPDcache, used twice as in the RTL: L1I (16 KiB, 4 ways,
 *                    1 MSHR) and L1D (32 KiB, 8 ways, write-through, 8 MSHRs,
 *                    replay table, coalescing write buffer, AMO handler);
 *                    16-byte lines, random victims from the RTL's LFSR
 *   Cva6Cluster   <- axi_xbar + axi_l2_frontend + shared L2 (SharedL2Model of
 *                    cva6_rtl_model, unchanged)
 *
 * The model is stepped once per clock cycle and does not depend on gem5. It
 * holds timing only: the host (gem5 CPU or the ISS of the self-test) executes
 * an instruction when the model issues it, and stores reach the memory when
 * the L2 grants them. Atomics are executed in the grant cycle of their L2
 * write, as in the RTL.
 */

#ifndef GEM5XCVA6_CVA6_REAL_MODEL_HH
#define GEM5XCVA6_CVA6_REAL_MODEL_HH

#include <array>
#include <cstdint>
#include <cstdio>
#include <deque>
#include <functional>
#include <memory>
#include <string>
#include <vector>

#include "cva6_rtl_model.hh"

namespace cva6_rtl
{

enum class Fu : uint8_t
{
    ALU, BRANCH, JAL, JALR, LOAD, STORE, MUL, DIV, CSR, FENCE, AMO, WFI
};

/** Fields of an instruction that the pipeline needs. */
struct Decoded
{
    Fu fu = Fu::ALU;
    uint8_t rd = 0, rs1 = 0, rs2 = 0;   // 0 = none
};
Decoded decodeRv64(uint32_t inst);

/** Result of the functional execution of one instruction. */
struct ExecInfo
{
    uint64_t nextPc = 0;
    uint64_t addr = 0;      // load / store / AMO
    uint64_t data = 0;      // store data
    unsigned size = 0;
    uint64_t rdVal = 0;     // only set by evalRv64
};
/** RV64IM without memory and CSR access: result, next pc, address, data. */
ExecInfo evalRv64(uint32_t inst, uint64_t pc, const uint64_t *x);
/** Cycles of serdiv.sv between the start and the result. */
unsigned divCycles(uint32_t inst, uint64_t a, uint64_t b);

/** What the cluster needs from the simulator around it. */
class ClusterHost
{
  public:
    virtual ~ClusterHost() = default;
    virtual uint32_t fetchWord(uint64_t pc) = 0;
    virtual uint64_t readMem(uint64_t addr, unsigned size) = 0;
    virtual uint64_t readReg(unsigned core, unsigned r) = 0;
    /** Execute the next instruction of 'core'. The host answers with
     *  Cva6Cluster::executed() before the next cycle; an AMO only reports
     *  its address and is performed by doAmo(). */
    virtual void execute(unsigned core) = 0;
    /** L2 write grant: bytes 'be' of the 8-byte word at 'addr'. */
    virtual void writeMem(unsigned core, uint64_t addr, uint64_t data,
                          uint8_t be) = 0;
    /** L2 write grant of an AMO: read-modify-write, result to the core. */
    virtual void doAmo(unsigned core) = 0;
};

struct L1Stats { uint64_t reads = 0, readMisses = 0, writes = 0, amos = 0; };

/** One HPDcache (L1I or L1D). Two calls per cycle: tick() works on the
 *  pipeline and gives the response, accept() takes a new request. */
class HpdCache
{
  public:
    struct Config
    {
        unsigned sets, ways, mshrs, rtabEntries, wbufEntries;
        unsigned wbufThreshold = 2;
    };
    enum class Op : uint8_t { LOAD, STORE, AMO };
    struct Req
    {
        Op op = Op::LOAD;
        uint64_t addr = 0;
        unsigned tid = 0;
        uint64_t data = 0;      // store data, aligned to the 8-byte word
        uint8_t be = 0;
    };
    struct Rsp { bool valid = false; Op op = Op::LOAD; unsigned tid = 0; };

    explicit HpdCache(const Config &c);

    /** Stage 1, stage 2, refill and write-buffer timers of this cycle. */
    void tick();
    const Rsp &rsp() const { return out; }
    /** Offer the requests of this cycle to stage 0; loads win.
     *  Returns 1 = load taken, 2 = store / AMO taken, 0 = none. */
    int accept(const Req *load, const Req *store);
    /** Kill the load that was accepted in the previous cycle. */
    void abortLast() { abortNext = true; }
    void endCycle();

    // memory side (one read burst, single-beat writes and AMOs)
    bool readValid() const { return missSend; }
    uint64_t readAddr() const { return missLine * 16; }
    void readTaken() { missTaken = true; }
    void readBeat(bool last) { if (last) refillIn = true; }
    bool writeValid() const { return !sendFifo.empty() || uc == Uc::REQ; }
    bool writeIsAmo() const { return sendFifo.empty(); }
    uint64_t writeAddr() const;
    uint64_t writeData() const { return wb[sendFifo.front()].data; }
    uint8_t writeBe() const { return wb[sendFifo.front()].be; }
    int writeId() const { return sendFifo.empty() ? -1 : (int)sendFifo.front(); }
    void writeTaken() { writeTakenF = true; }
    unsigned writeCount() const { return wb[sendFifo.front()].merged; }
    void writeResp(int id) { if (id < 0) ucB = true; else { bRespId = id; bResp = true; } }
    void amoReadResp() { ucR = true; }
    bool wbufEmpty() const;

    L1Stats stats;

  private:
    enum class Wb : uint8_t { FREE, OPEN, PEND, SENT };
    enum class Uc : uint8_t { IDLE, REQ, WAIT, WRDATA, RSP };
    struct Line { uint64_t tag = 0; bool valid = false, fetch = false; };
    struct Mshr { bool valid = false; uint64_t line = 0; unsigned way = 0;
                  unsigned tid = 0, chunk = 0; };
    struct WbEnt { Wb st = Wb::FREE; unsigned cnt = 0, merged = 0; uint64_t word = 0, data = 0;
                   uint8_t be = 0; };
    struct WbCmd { bool write = false, flushAll = false, readFlush = false;
                   uint64_t word = 0, data = 0; uint8_t be = 0; };
    // dependencies of a replay-table entry
    enum : unsigned { D_MSHR_HIT = 1, D_MSHR_FULL = 2, D_MSHR_READY = 4, D_WBUF_HIT = 8,
                      D_WBUF_NOT_READY = 16, D_DIR_FETCH = 32, D_DIR_UNAVAIL = 64,
                      D_PEND_TRANS = 128 };
    struct RtEnt { bool valid = false, head = false, tail = false; int next = -1;
                   unsigned deps = 0, way = 0; Req req; };
    enum class Pop : uint8_t { HEAD, NEXT, NEXT_WAIT };

    Config cfg;
    std::vector<Line> dir;
    std::vector<Mshr> mshr;
    std::vector<WbEnt> wb, wbD;
    std::vector<RtEnt> rt, rtD;
    Rsp out;

    // pipeline registers and their next values
    bool st1V = false, st1Rt = false, st1VD = false, st1RtD = false, abortSt1 = false;
    bool abortNext = false;
    int held = 0;                        // requester kept by the core arbiter
    int st1Ptr = 0, st1PtrD = 0;
    Req st1, st1D;
    bool st2V = false, st2Load = false;
    unsigned st2Way = 0;
    Req st2;
    bool nop = false, st1StoreNop = false, blocked = false, refillReq = false;
    // miss request, refill
    bool missSend = false, missTaken = false, missStart = false;
    uint64_t missLine = 0, readLine = 0, refillLine = 0;
    WbCmd wbCmd;
    bool refillIn = false, refillRdy = false;
    unsigned refillSt = 0, refillStD = 0;
    Mshr refill;
    // write buffer send queue
    std::deque<unsigned> sendFifo;
    bool writeTakenF = false, bResp = false;
    int bRespId = 0;
    // AMO handler
    Uc uc = Uc::IDLE, ucD = Uc::IDLE;
    Req ucReq;
    bool ucHit = false, ucR = false, ucB = false;
    // replay table pop
    Pop pop = Pop::HEAD, popD = Pop::HEAD;
    int popNext = 0, popNextD = 0;
    int popped = -1;                     // entry replayed in this cycle
    /** hpdcache_rrarb.sv: a requester that has to wait keeps its grant. */
    struct RrArb { unsigned last = 0; bool wait = false;
                   int pick(unsigned req) const; void clock(unsigned req, bool ready); };
    RrArb popArb, rdArb, wrArb, fullArb, unavArb, sendArb;
    unsigned rdReq = 0, wrReq = 0;
    int rdGnt = -1, wrGnt = -1, wbSel = 0, wbHeld = 0;
    uint8_t lfsr = 0xFF;

    uint64_t lineOf(uint64_t a) const { return a >> 4; }
    unsigned setOf(uint64_t line) const { return (unsigned)(line % cfg.sets); }
    int findWay(uint64_t line) const;
    unsigned selVictim(unsigned set);
    int rtFree() const;
    bool rtFull() const;
    bool rtReady(int &ptr) const;
    unsigned rtReadyMask() const;
    void rtPark(unsigned deps, unsigned way = 0);
    void rtCommit() { if (st1Rt) rtD[st1Ptr].valid = false; }
    void doStage1();
};

/** Pipeline event, for comparison with a trace of the RTL. */
using CoreTraceFn = std::function<void(unsigned core, const char *ev, uint64_t v, int x)>;

class Cva6Core
{
  public:
    struct Config
    {
        uint64_t bootPc = 0x80000000ULL;
        uint64_t firstFetch = 312;   // first DRAM fetch after the boot ROM
        uint64_t bootInstret = 6;    // boot ROM instructions
    };
    Cva6Core(unsigned id, const Config &cfg, ClusterHost &host);

    /** One clock cycle: everything except the memory side. */
    void tick(uint64_t cycle);
    void endCycle();
    void executed(const ExecInfo &e);

    HpdCache &l1i() { return ic; }
    HpdCache &l1d() { return dc; }
    uint64_t instret() const { return nInst; }
    uint64_t branches() const { return nBranch; }
    uint64_t mispredicts() const { return nMiss; }
    /** Load value seen by this core: memory plus its own pending stores. */
    uint64_t overlay(uint64_t addr, unsigned size, uint64_t v) const;
    /** The L2 took a write-buffer entry with the 'n' oldest stores to 'word'. */
    void storeWritten(uint64_t word, unsigned n);
    void setTrace(CoreTraceFn fn) { trc = std::move(fn); }
    void tr(const char *ev, uint64_t v = 0, int x = 0) { if (trc) trc(id, ev, v, x); }

  private:
    enum class Cf : uint8_t { NONE, BRANCH, JUMP, JUMPR, RETURN };
    struct Fetched { uint64_t pc = 0; uint32_t inst = 0; Cf cf = Cf::NONE;
                     bool cfValid = false; uint64_t pred = 0; };
    struct SbEnt { Fetched f; Decoded d; ExecInfo e; uint64_t wb = TICK_NEVER;
                   uint64_t seq = 0; bool hasInfo = false; };
    struct StoreEnt { uint64_t addr = 0, data = 0; unsigned size = 0; };
    struct LdBuf { bool valid = false, flushed = false; uint64_t seq = 0; };

    unsigned id;
    Config cfg;
    ClusterHost &host;
    HpdCache ic, dc;
    CoreTraceFn trc;
    uint64_t now = 0, nInst = 0, nBranch = 0, nMiss = 0;

    // frontend
    uint64_t npc = 0;
    bool reqPend = false, fbValid = false, fbFlushed = false, fqValid = false;
    uint64_t reqAddr = 0, fbAddr = 0, fqAddr = 0;
    std::deque<Fetched> iq[2];
    unsigned iqIn = 0, iqOut = 0, addrCnt = 0;
    uint64_t vaddrQ = 0;
    struct Btb { bool valid = false; uint64_t target = 0; };
    std::array<Btb, 16> btb{};
    Btb btbQ;
    struct Bht { bool valid = false; uint8_t hist = 0; uint8_t cnt[8] = {2, 2, 2, 2, 2, 2, 2, 2}; };
    std::array<Bht, 64> bht{};
    Btb ras[2];
    // decode / issue
    bool idV = false;
    Fetched idQ;
    std::deque<SbEnt> sb;
    uint64_t csrSeq = 0, seqNo = 0, lastIssue = TICK_NEVER, divBusyUntil = 0;
    Fu lastFu = Fu::ALU;
    bool halted = false;
    // execution ahead of a serialising instruction (AMO, FENCE): results are
    // computed here, the pipeline is flushed when that instruction commits
    bool ghost = false;
    uint64_t gx[32] = {};
    uint64_t execSeq = 0;
    // load / store unit
    std::deque<uint64_t> lsuQ;           // sequence numbers, front = lsu_ctrl
    unsigned lsuCnt = 0;                 // status_cnt_q of the bypass
    bool stStageV = false, stStageAmo = false;
    uint64_t stStageSeq = 0;
    StoreEnt stStage;
    std::deque<StoreEnt> specQ, commitQ;
    bool stPending = false;
    bool amoFull = false, amoPending = false;
    StoreEnt amoEnt;
    std::array<LdBuf, 8> ldbuf{};
    // stores executed and not yet in memory, program order
    struct Pend { uint64_t addr, data; unsigned size; };
    std::deque<Pend> pend;

    SbEnt *find(uint64_t seq);
    bool srcReady(unsigned r) const;
    static HpdCache::Req toReq(const StoreEnt &s, HpdCache::Op op);
};

class Cva6Cluster
{
  public:
    static constexpr unsigned N = 4;

    /** l2 is driven by the cluster only: requests, port and fill cycles. */
    Cva6Cluster(SharedL2Model &l2, ClusterHost &host);

    /** Clock cycle 'cycle' (soc_cycles of the RTL, first call: 0). */
    void tick(uint64_t cycle);
    void executed(unsigned c, const ExecInfo &e) { core[c]->executed(e); }

    Cva6Core &cpu(unsigned c) { return *core[c]; }
    SharedL2Model &l2() { return *l2m; }
    /** RTL +JITTER=seed: the L2 takes no request in 1 of 2^log2 random cycles (RTL: 6; seed 0 = off). */
    void setJitter(uint32_t seed, unsigned log2 = 6) { jitterSeed = seed; jitterMask = (1u << log2) - 1; }
    /** Called for every cycle with an L2 candidate. */
    std::function<void(uint64_t cyc, unsigned core, bool write, uint64_t addr, bool gnt)> reqTrace;

  private:
    enum class Rd : uint8_t { IDLE, REQ, WAIT, DATA };
    enum class Wr : uint8_t { IDLE, FILL, AREQ, AWAIT, REQ, WAIT, RESP };
    struct Port
    {
        Rd rd = Rd::IDLE;
        Wr wr = Wr::IDLE;
        uint64_t rdAddr = 0, wrAddr = 0, wrData = 0;
        uint8_t wrBe = 0;
        unsigned wrCnt = 0;
        bool rdInst = false, wrAmo = false, bPend = false, amoRPend = false;
        int wrId = 0;
        bool lastWr = false, busyWr = false;
        uint64_t respAt[2] = {TICK_NEVER, TICK_NEVER};   // read, write: answer usable
        uint64_t busyUntil = 0;          // core_busy of the L2
        unsigned reads = 0;              // crossbar: bursts expected on R, the next
        int arSel = -1;                  // 0 L1I, 1 L1D
        bool arHeld = false, awHeld = false;   // offered to the arbiter
        bool awBusy = false;             // AR waits until there is none; one write
    };
    /** ready: the frontend can take the request of this core. Granted core or -1. */
    struct RrTree { unsigned rr = 0, held = 0; bool lock = false;
                    int pick(unsigned req, const bool *ready); };

    ClusterHost &host;
    SharedL2Model *l2m;
    std::unique_ptr<Cva6Core> core[N];
    Port p[N];
    RrTree arArb, awArb;
    unsigned rr = 0, rRr = 0, bRr = 0, rBeat = 0;
    int rLock = -1;
    uint32_t jitterSeed = 0, jitterMask = 63, jitterQ = 0x9E3779B9;
    bool wAct = false;
    unsigned wCore = 0;
};

} // namespace cva6_rtl

#endif
