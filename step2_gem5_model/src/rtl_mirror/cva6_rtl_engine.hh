/*
 * Gem5xCVA6 - RTL-calibrated timing engine (gem5-independent).
 *
 * Cycle-exact mirror of the timing behaviour of the Step-1 RTL baseline
 *   step1_baseline/cva6_l2_rtl_baseline/{cva6_core_tile_l1.sv,
 *                                        cva6_4core_soc_top.sv,
 *                                        cva6_shared_l2_16way.sv}
 *
 * The functional ISA execution is done elsewhere (gem5 TimingSimpleCPU, or the
 * stand-alone self-test ISS). This engine only decides WHEN each instruction
 * fetch / data access is answered, and keeps the L1I/L1D/L2 tag state and the
 * hardware counters exactly like the RTL does.
 *
 * Time base: "cycle" = RTL cycle number. Cycle 1 is the first cycle after
 * reset (gem5 tick 0). Everything that the RTL registers on posedge k is
 * modelled as happening "at cycle k".
 *
 * Protocol expected from the host (TimingSimpleCPU semantics):
 *   - fetch(core, now, pc, inst): an instruction fetch arrives. The engine
 *     answers through Host::respond(core, A), A = the RTL cycle in which that
 *     instruction executes (commits).
 *   - data(core, now, addr, isWrite): the instruction that executed at cycle
 *     'now' issues its (single) data access. The engine answers through
 *     Host::respond(core, N), N = the first cycle in which the core can
 *     execute its next instruction.
 *   - arbitrate(cycle): L2 crossbar arbitration for 'cycle'. The host must call
 *     it when asked through Host::wakeArbiter(cycle), AFTER every fetch()/data()
 *     call that belongs to the same cycle.
 */

#ifndef GEM5XCVA6_RTL_MIRROR_CVA6_RTL_ENGINE_HH
#define GEM5XCVA6_RTL_MIRROR_CVA6_RTL_ENGINE_HH

#include <cstdint>
#include <vector>

namespace cva6_rtl
{

struct Config
{
    unsigned numCores    = 4;
    unsigned lineBytes   = 64;
    unsigned l1iSets     = 64;
    unsigned l1iWays     = 4;
    unsigned l1dSets     = 64;
    unsigned l1dWays     = 8;
    unsigned l2Sets      = 512;
    unsigned l2Ways      = 16;
    uint32_t l2WayMask   = 0xFFFF;   // way_en_i (bit w = way w enabled)
    unsigned l1HitLat    = 1;        // L1_HIT_LAT
    unsigned l2HitLat    = 4;        // L2_HIT_LAT
    unsigned dramMissLat = 28;       // DRAM_MISS_LAT
    unsigned dramWbLat   = 10;       // DRAM_WB_LAT
};

struct CoreCounters
{
    uint64_t instret = 0;
    uint64_t l1iAcc = 0, l1iMiss = 0;
    uint64_t l1dAcc = 0, l1dHit = 0, l1dMiss = 0;
    uint64_t l2Acc = 0, l2Hit = 0, l2Miss = 0;
};

struct L2Counters
{
    uint64_t accesses = 0, hits = 0, misses = 0;
    uint64_t readAcc = 0, writeAcc = 0, writebacks = 0, tagLookups = 0;
    std::vector<uint64_t> wayHits;
};

class Host
{
  public:
    virtual ~Host() = default;
    /** Deliver the outstanding response of 'core' at RTL cycle 'cycle'. */
    virtual void respond(unsigned core, uint64_t cycle) = 0;
    /** Call Engine::arbitrate(cycle) at (the end of) RTL cycle 'cycle'. */
    virtual void wakeArbiter(uint64_t cycle) = 0;
};

class Engine
{
  public:
    static constexpr uint64_t NEVER = ~0ULL;

    Engine(const Config &cfg, Host *host);

    void fetch(unsigned core, uint64_t now, uint64_t pc, uint32_t inst);
    void data(unsigned core, uint64_t now, uint64_t addr, bool is_write);
    void arbitrate(uint64_t cycle);

    /** Instructions of 'core' that committed in a cycle <= 'cycle'. */
    uint64_t instretUpTo(unsigned core, uint64_t cycle) const;

    const CoreCounters &core(unsigned c) const { return cores[c].cnt; }
    const L2Counters &l2() const { return l2Cnt; }
    const Config &config() const { return cfg; }
    unsigned activeWays() const;

    /** Extra execute latency the RTL adds after a non-memory instruction. */
    static unsigned execExtraLatency(uint32_t inst, uint64_t pc,
                                     uint64_t next_pc);

  private:
    struct L1Line
    {
        bool valid = false;
        uint64_t tag = 0;
        uint64_t allocCycle = 0;
        uint64_t invalidFrom = NEVER;  // first cycle in which it reads invalid
    };

    struct Pending
    {
        bool valid = false;
        bool write = false;
        bool fetch = false;
        uint64_t addr = 0;
        uint64_t validFrom = 0;        // first cycle the request is visible
    };

    struct CoreState
    {
        bool hasPrev = false;
        bool prevMem = false;
        uint32_t prevInst = 0;
        uint64_t prevPC = 0;
        uint64_t lastCommit = 0;
        Pending req;
        std::vector<L1Line> l1i, l1d;
        std::vector<unsigned> l1iRR, l1dRR;
        CoreCounters cnt;
    };

    Config cfg;
    Host *host;
    std::vector<CoreState> cores;

    std::vector<uint8_t> l2Valid, l2Dirty;
    std::vector<uint64_t> l2Tag;
    std::vector<unsigned> l2RR;
    L2Counters l2Cnt;

    unsigned arbRR = 0;
    uint64_t arbNext = NEVER;

    unsigned lineShift = 6;

    bool l1dLookup(CoreState &cs, uint64_t addr, uint64_t now) const;
    void l1dAllocate(CoreState &cs, uint64_t addr, uint64_t now);
    void addRequest(unsigned core, bool write, bool fetch, uint64_t addr,
                    uint64_t valid_from);
    void scheduleArbiter(uint64_t cycle);
    unsigned l2Access(unsigned core, bool write, uint64_t addr,
                      uint64_t grant_cycle);
};

} // namespace cva6_rtl

#endif // GEM5XCVA6_RTL_MIRROR_CVA6_RTL_ENGINE_HH
