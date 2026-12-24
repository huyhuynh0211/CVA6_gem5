/*
 * Gem5xCVA6 - Cva6SharedL2 (see cva6_shared_l2.hh).
 */

#include "cva6_rtl/cva6_shared_l2.hh"

#include "base/logging.hh"
#include "base/trace.hh"
#include "cva6_rtl/cva6_soc_monitor.hh"
#include "debug/Cva6Rtl.hh"
#include "sim/cur_tick.hh"
#include "sim/system.hh"

namespace gem5
{

namespace
{

cva6_rtl::SharedL2Model::Config
makeConfig(const Cva6SharedL2Params &p)
{
    cva6_rtl::SharedL2Model::Config c;
    c.numCores = p.num_cores;
    c.sets = p.sets;
    c.ways = p.ways;
    c.lineBytes = p.line_bytes;
    c.wayMask = p.way_mask;
    c.hitLatency = p.hit_latency;
    c.missLatency = p.dram_miss_latency;
    c.wbLatency = p.dram_wb_latency;
    c.repl = cva6ReplacementSpec(p.name, p.replacement_policy, 0x5EEDu,
                                 0x9E3779B9u, p.replacement_seed);
    if (!cva6_rtl::parseWsPolicy(p.ws_policy, c.ws.policy)) {
        std::string all;
        for (const auto &n : cva6_rtl::wsPolicyNames())
            all += (all.empty() ? "" : ", ") + n;
        fatal("%s: unknown ws_policy '%s' (use one of: %s)", p.name,
              p.ws_policy, all);
    }
    c.ws.epochAccesses = p.ws_epoch_accesses;
    c.ws.minWays = p.ws_min_ways;
    c.ws.wakeupCycles = p.ws_wakeup_cycles;
    c.ws.dirtyGuard = p.ws_dirty_guard;
    c.ws.atdRetain = p.ws_atd_retain;
    c.ws.atdStreamWays = p.ws_atd_stream_ways;
    c.ws.fgStartWays = p.ws_fg_start_ways;
    c.ws.fgStep = p.ws_fg_step;
    c.ws.fgGrowT = p.ws_fg_grow;
    c.ws.sgSegs = p.ws_sg_segs;
    c.ws.sgStart = p.ws_sg_start;
    c.ws.sgSleepIdle = p.ws_sg_sleep_idle;
    c.ws.sgSleepWake = p.ws_sg_sleep_wake;
    c.ws.sgSleepNext = p.ws_sg_sleep_next;
    c.ws.sgSleepShift = p.ws_sg_sleep_shift;
    c.ws.sgSleepRatio = p.ws_sg_sleep_ratio;
    c.ws.swHigh = p.ws_sw_high;
    c.ws.swLow = p.ws_sw_low;
    c.ws.wuMissHigh = p.ws_wu_miss;
    c.ws.budget = p.ws_budget;
    c.ws.missPenalty = p.ws_miss_penalty;
    c.ws.scheduleMargin = p.ws_schedule_margin;
    c.ws.portArb = p.l2_port_arb;
    c.ws.flushSets = p.l2_flush_sets;
    c.ws.flushWbCycles = p.l2_flush_wb_cycles;
    c.ws.flushStarveK = p.l2_flush_starve;
    fatal_if(c.ws.portArb > 1, "%s: l2_port_arb must be 0 or 1 (got %d)",
             p.name, c.ws.portArb);
    fatal_if(c.ws.flushSets == 0 || c.ws.flushSets > 16 ||
             (c.ws.flushSets & (c.ws.flushSets - 1)) != 0,
             "%s: l2_flush_sets must be 1, 2, 4, 8 or 16 (got %d)", p.name,
             c.ws.flushSets);
    fatal_if(c.ws.flushWbCycles > 15,
             "%s: l2_flush_wb_cycles must be 0..15 (got %d)", p.name,
             c.ws.flushWbCycles);
    fatal_if(c.ws.flushStarveK > 255,
             "%s: l2_flush_starve must be 0..255 (got %d)", p.name,
             c.ws.flushStarveK);
    c.model = p.l2_model;
    c.nMshr = p.l2_mshrs;
    c.victimWbCycles = p.l2_victim_wb_cycles;
    c.syn = p.l2_syn ? 1 : 0;
    c.fillWrCycles = p.l2_fill_wr_cycles;
    fatal_if(c.model > 1, "%s: l2_model must be 0 or 1 (got %d)", p.name,
             c.model);
    fatal_if(c.model == 1 && c.ws.portArb != 1,
             "%s: l2_model = 1 needs l2_port_arb = 1", p.name);
    fatal_if(c.model == 1 && c.ws.policy == cva6_rtl::WsPolicy::NONE,
             "%s: l2_model = 1 needs a way-shutdown policy (e.g. static)",
             p.name);
    if (c.ws.policy == cva6_rtl::WsPolicy::SEG_GUARD) {
        const std::string e = cva6_rtl::checkSegGuard(c);
        fatal_if(!e.empty(), "%s: %s", p.name, e);
    }
    fatal_if(c.nMshr != 4 && c.nMshr != 8 && c.nMshr != 16 && c.nMshr != 32,
             "%s: l2_mshrs must be 4, 8, 16 or 32 (got %d)", p.name, c.nMshr);
    fatal_if(c.fillWrCycles < 1 || c.fillWrCycles > 8 ||
             ((c.syn || c.fillWrCycles > 1) && c.model != 1),
             "%s: l2_syn / l2_fill_wr_cycles need l2_model 1, 1..8 slots",
             p.name);
    fatal_if(c.victimWbCycles > 15,
             "%s: l2_victim_wb_cycles must be 0..15 (got %d)", p.name,
             c.victimWbCycles);
    std::string tok;
    for (char ch : p.ws_schedule + ",") {
        if (ch >= '0' && ch <= '9') {
            tok += ch;
        } else if (!tok.empty()) {
            c.ws.schedule.push_back((unsigned)std::stoul(tok));
            tok.clear();
        }
    }
    fatal_if(c.ws.policy == cva6_rtl::WsPolicy::ORACLE &&
             c.ws.schedule.empty(),
             "%s: ws_policy oracle needs ws_schedule (run profile first)",
             p.name);
    return c;
}

} // anonymous namespace

Cva6SharedL2::Cva6SharedL2(const Cva6SharedL2Params &p)
    : ClockedObject(p),
      system(p.system),
      requestorId(p.system->getRequestorId(this)),
      monitor(p.monitor),
      kernel(*this, name()),
      cpuSidePort(name() + ".cpu_side", this),
      memSidePort(name() + ".mem_side", this),
      l2(makeConfig(p), [this](uint64_t addr) { sendInvalidation(addr); }),
      waitPkt(p.num_cores, nullptr), waitTick(p.num_cores, 0),
      stats(this, p.ways, p.num_cores)
{
    if (monitor)
        monitor->registerL2(this);
    l2.setRespFn([this](unsigned core, uint64_t resp, uint64_t grant) {
        deliverRead(core, resp, grant);
    });
}

Port &
Cva6SharedL2::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "cpu_side")
        return cpuSidePort;
    if (if_name == "mem_side")
        return memSidePort;
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6SharedL2::init()
{
    ClockedObject::init();
    if (cpuSidePort.isConnected())
        cpuSidePort.sendRangeChange();
    inform("%s: %d sets x %d ways, way mask %#06x (%d active ways), %s "
           "replacement, way shutdown %s", name(), params().sets,
           params().ways, l2.wayMask(), l2.activeWays(),
           cva6_rtl::replacementPolicyName(l2.config().repl.policy),
           cva6_rtl::wsPolicyName(l2.config().ws.policy));
}

uint64_t
Cva6SharedL2::rtlCycle() const
{
    return monitor ? monitor->cycleIndex(curTick()) :
                     curTick() / clockPeriod();
}

Tick
Cva6SharedL2::tickOfCycle(uint64_t c) const
{
    return monitor ? monitor->tickOfCycleIndex(c) : (Tick)c * clockPeriod();
}

bool
Cva6SharedL2::portBlocked()
{
    // same cycle index as the access() of a grant in this cycle
    const bool blocked = l2.portCycle(rtlCycle());
    armFill();
    return blocked;
}

void
Cva6SharedL2::armFill()
{
    // fill start event at the first tick of the cycle, before every other
    // event of that cycle (PRI_L2_FILL)
    const uint64_t c = l2.nextFillCycle();
    if (c == cva6_rtl::TICK_NEVER || c >= fillArmed)
        return;
    const Tick when = tickOfCycle(c);
    panic_if(when < curTick(), "%s: fill start of cycle %d in the past",
             name(), c);
    fillArmed = c;
    const uint64_t gen = ++fillGen;
    kernel.schedule(when, cva6_rtl::PRI_L2_FILL, [this, gen] {
        if (gen != fillGen)
            return;                         // superseded
        fillArmed = cva6_rtl::TICK_NEVER;
        l2.fillCycle(rtlCycle());
        armFill();
    });
}

void
Cva6SharedL2::deliverRead(unsigned core, uint64_t resp, uint64_t grant)
{
    // same path as a step-1 read with latency resp - grant
    PacketPtr pkt = waitPkt[core];
    panic_if(!pkt, "%s: response for core %d without a waiting read",
             name(), core);
    waitPkt[core] = nullptr;
    const Tick when = waitTick[core] + (Tick)(resp - grant) * clockPeriod();
    panic_if(when < curTick(), "%s: read response of core %d in the past",
             name(), core);
    DPRINTF(Cva6Rtl, "L2 core %d read %#x answered, lat %d\n", core,
            pkt->getAddr(), resp - grant);
    kernel.schedule(when, cva6_rtl::PRI_DEFAULT, [this, pkt] {
        pkt->makeResponse();
        const bool ok = cpuSidePort.sendTimingResp(pkt);
        panic_if(!ok, "%s: L2 bus refused a response", name());
    });
}

bool
Cva6SharedL2::handleRequest(PacketPtr pkt)
{
    auto *rs = pkt->findNextSenderState<Cva6RouteState>();
    panic_if(!rs, "%s: request without routing state", name());
    const bool write = pkt->isWrite();
    // RTL cycle of this grant (the way-shutdown controller runs per cycle)
    const uint64_t cycle = rtlCycle();
    bool wait = false;
    const unsigned lat = l2.access(rs->core, pkt->getAddr(), write, cycle,
                                   &wait);
    armFill();
    if (wait) {
        // read miss / merge (l2_model = 1): answered when its fill starts
        panic_if(waitPkt[rs->core], "%s: core %d has two waiting reads",
                 name(), rs->core);
        waitPkt[rs->core] = pkt;
        waitTick[rs->core] = curTick();
        DPRINTF(Cva6Rtl, "L2 core %d read %#x waits for a fill\n", rs->core,
                pkt->getAddr());
        return true;
    }
    // read : resp_latency cycles until the data (core free one cycle later)
    // write: acknowledged in the next cycle
    const Tick when = curTick() + (Tick)(write ? 1 : lat) * clockPeriod();
    DPRINTF(Cva6Rtl, "L2 core %d %s %#x lat %d\n", rs->core,
            write ? "write" : "read", pkt->getAddr(), lat);
    kernel.schedule(when, cva6_rtl::PRI_DEFAULT, [this, pkt] {
        pkt->makeResponse();
        const bool ok = cpuSidePort.sendTimingResp(pkt);
        panic_if(!ok, "%s: L2 bus refused a response", name());
    });
    return true;
}

void
Cva6SharedL2::sendInvalidation(Addr addr)
{
    if (!cpuSidePort.isConnected())
        return;     // real CVA6: its L1s take no invalidations
    const unsigned line = params().line_bytes;
    RequestPtr req = std::make_shared<Request>(addr & ~(Addr)(line - 1),
                                               line, 0, requestorId);
    Packet inv(req, MemCmd::InvalidateReq);
    cpuSidePort.sendTimingSnoopReq(&inv);
}

void
Cva6SharedL2::preDumpStats()
{
    ClockedObject::preDumpStats();
    const auto &c = l2.counters();
    stats.activeWays = l2.activeWays();
    stats.accesses = c.accesses;
    stats.hits = c.hits;
    stats.misses = c.misses;
    stats.readAccesses = c.readAcc;
    stats.writeAccesses = c.writeAcc;
    stats.writebacks = c.writebacks;
    stats.tagLookups = c.tagLookups;
    stats.dramReads = c.misses;
    stats.dramWrites = c.writebacks + l2.wsCounters().flushWritebacks;
    stats.wsEpochs = l2.wsCounters().epochs;
    stats.wsShutdowns = l2.wsCounters().shutdowns;
    stats.wsWakeups = l2.wsCounters().wakeups;
    stats.wsFlushWritebacks = l2.wsCounters().flushWritebacks;
    stats.wsActiveWayCycles = l2.wsCounters().activeWayCycles;
    stats.flushActiveCycles = l2.wsCounters().flushActiveCycles;
    stats.flushPortCycles = l2.wsCounters().flushPortCycles;
    stats.demandBlockedCycles = l2.wsCounters().demandBlockedCycles;
    stats.mshrMerges = c.mshrMerges;
    stats.mshrMaxUsed = c.mshrMaxUsed;
    stats.mshrFullCycles = c.mshrFullCycles;
    stats.fillPortCycles = c.fillPortCycles;
    stats.demandWaitFillCycles = c.demandWaitFillCycles;
    stats.readWaitCount = c.readWaitCnt;
    stats.readWaitLatency = c.readWaitLatSum;
    for (size_t w = 0; w < c.wayHits.size(); w++)
        stats.wayHits[w] = c.wayHits[w];
    for (size_t k = 0; k < c.coreAcc.size(); k++) {
        stats.coreAccesses[k] = c.coreAcc[k];
        stats.coreHits[k] = c.coreHits[k];
        stats.coreMisses[k] = c.coreMisses[k];
    }
}

// --- ports ------------------------------------------------------------------

AddrRangeList
Cva6SharedL2::CpuSidePort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

Tick
Cva6SharedL2::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6SharedL2 only supports timing mode.");
}

void
Cva6SharedL2::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6SharedL2::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleRequest(pkt);
}

void
Cva6SharedL2::CpuSidePort::recvRespRetry()
{
    panic("Cva6SharedL2: unexpected response retry");
}

bool
Cva6SharedL2::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    panic("Cva6SharedL2: tag-only L2 sends no timing requests to memory");
}

void
Cva6SharedL2::MemSidePort::recvReqRetry()
{
    panic("Cva6SharedL2: unexpected request retry");
}

void
Cva6SharedL2::MemSidePort::recvRangeChange()
{
    if (owner->cpuSidePort.isConnected())
        owner->cpuSidePort.sendRangeChange();
}

Cva6SharedL2::L2Stats::L2Stats(statistics::Group *parent, unsigned ways,
                               unsigned cores)
    : statistics::Group(parent),
      ADD_STAT(activeWays, statistics::units::Count::get(),
               "Enabled (powered) L2 ways"),
      ADD_STAT(accesses, statistics::units::Count::get(), "L2 accesses"),
      ADD_STAT(hits, statistics::units::Count::get(), "L2 hits"),
      ADD_STAT(misses, statistics::units::Count::get(), "L2 misses"),
      ADD_STAT(readAccesses, statistics::units::Count::get(), "L2 reads"),
      ADD_STAT(writeAccesses, statistics::units::Count::get(),
               "L2 writes (L1D write-through)"),
      ADD_STAT(writebacks, statistics::units::Count::get(),
               "Dirty evictions to DRAM"),
      ADD_STAT(tagLookups, statistics::units::Count::get(),
               "Way tag lookups (accesses x active ways)"),
      ADD_STAT(dramReads, statistics::units::Count::get(),
               "DRAM line reads (= misses)"),
      ADD_STAT(dramWrites, statistics::units::Count::get(),
               "DRAM line writes (= dirty evictions)"),
      ADD_STAT(wayHits, statistics::units::Count::get(), "Hits per way"),
      ADD_STAT(coreAccesses, statistics::units::Count::get(),
               "L2 accesses per core"),
      ADD_STAT(coreHits, statistics::units::Count::get(), "L2 hits per core"),
      ADD_STAT(coreMisses, statistics::units::Count::get(),
               "L2 misses per core"),
      ADD_STAT(wsEpochs, statistics::units::Count::get(),
               "Way-shutdown epochs evaluated"),
      ADD_STAT(wsShutdowns, statistics::units::Count::get(),
               "Ways switched off (flushed and power gated)"),
      ADD_STAT(wsWakeups, statistics::units::Count::get(),
               "Ways switched back on"),
      ADD_STAT(wsFlushWritebacks, statistics::units::Count::get(),
               "Dirty lines written back by way flushes"),
      ADD_STAT(wsActiveWayCycles, statistics::units::Count::get(),
               "Sum over cycles of powered ways (avg = / soc cycles)"),
      ADD_STAT(flushActiveCycles, statistics::units::Cycle::get(),
               "Cycles with the way-flush engine active"),
      ADD_STAT(flushPortCycles, statistics::units::Cycle::get(),
               "Cycles the flush engine held the L2 tag/data port"),
      ADD_STAT(demandBlockedCycles, statistics::units::Cycle::get(),
               "Cycles a grant waited for a forced flush slot"),
      ADD_STAT(mshrMerges, statistics::units::Count::get(),
               "Requests merged into a pending miss (l2_model 1)"),
      ADD_STAT(mshrMaxUsed, statistics::units::Count::get(),
               "Most MSHR entries in use at once"),
      ADD_STAT(mshrFullCycles, statistics::units::Cycle::get(),
               "Cycles with a grant candidate and every MSHR entry in use"),
      ADD_STAT(fillPortCycles, statistics::units::Cycle::get(),
               "Cycles the fill engine held the L2 port (victim read + "
               "fill write)"),
      ADD_STAT(demandWaitFillCycles, statistics::units::Cycle::get(),
               "Cycles a grant waited for a fill slot"),
      ADD_STAT(readWaitCount, statistics::units::Count::get(),
               "Reads answered through the MSHR (miss + merge)"),
      ADD_STAT(readWaitLatency, statistics::units::Cycle::get(),
               "Sum of grant-to-response cycles of those reads")
{
    wayHits.init(ways);
    coreAccesses.init(cores);
    coreHits.init(cores);
    coreMisses.init(cores);
}

} // namespace gem5
