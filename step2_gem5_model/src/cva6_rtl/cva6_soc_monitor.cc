/*
 * Gem5xCVA6 - Cva6SocMonitor (see cva6_soc_monitor.hh).
 */

#include "cva6_rtl/cva6_soc_monitor.hh"

#include <cinttypes>
#include <cstdio>

#include "base/logging.hh"
#include "cva6_rtl/cva6_core_timing.hh"
#include "cva6_rtl/cva6_l1_cache.hh"
#include "cva6_rtl/cva6_real_cluster.hh"
#include "cva6_rtl/cva6_shared_l2.hh"
#include "sim/cur_tick.hh"
#include "sim/sim_exit.hh"
#include "sim/system.hh"

namespace gem5
{

Cva6SocMonitor::Cva6SocMonitor(const Cva6SocMonitorParams &p)
    : ClockedObject(p),
      system(p.system),
      numCores(p.num_cores),
      tohostAddr(p.tohost_addr),
      bootReadyAddr(p.boot_ready_addr),
      maxCycles(p.max_cycles),
      benchName(p.bench_name),
      cores(p.num_cores, nullptr),
      dcaches(p.num_cores, nullptr),
      roiStartInst(p.num_cores, 0),
      timeoutEvent([this] {
                       if (!done)
                           finish(cycleOf(curTick()), 0, false);
                   }, name() + ".timeout", false, Event::CPU_Tick_Pri + 20),
      stats(this)
{
}

void
Cva6SocMonitor::registerCore(unsigned core, Cva6CoreTiming *ct)
{
    fatal_if(core >= numCores, "%s: core %d out of range", name(), core);
    cores[core] = ct;
}

void
Cva6SocMonitor::registerL1D(unsigned core, Cva6L1DCache *dc)
{
    fatal_if(core >= numCores, "%s: core %d out of range", name(), core);
    dcaches[core] = dc;
}

void
Cva6SocMonitor::registerL2(Cva6SharedL2 *c)
{
    l2 = c;
}

void
Cva6SocMonitor::init()
{
    ClockedObject::init();
    for (unsigned c = 0; c < numCores && !cluster; c++)
        fatal_if(!cores[c] || !dcaches[c], "%s: core %d has no core_timing "
                 "or dcache registered (set their 'monitor' parameter)",
                 name(), c);
    fatal_if(!l2, "%s: no L2 registered", name());
    if (maxCycles)
        schedule(timeoutEvent, (Tick)(maxCycles - 1) * clockPeriod());
}

uint64_t
Cva6SocMonitor::cycleOf(Tick t) const
{
    return (t - baseTick) / clockPeriod() + 1;     // first fetch = cycle 1
}

uint64_t
Cva6SocMonitor::instret(unsigned core) const
{
    return cluster ? cluster->instret(core) : cores[core]->instret();
}

void
Cva6SocMonitor::noteFirstFetch()
{
    if (started)
        return;
    started = true;
    baseTick = curTick();
    if (baseTick != 0)
        inform("%s: first fetch at tick %d (= cycle 1)", name(), baseTick);
    if (timeoutEvent.scheduled())
        reschedule(timeoutEvent,
                   baseTick + (Tick)(maxCycles - 1) * clockPeriod());
}

void
Cva6SocMonitor::writeCommitted(unsigned core, Addr addr, unsigned size)
{
    if (done)
        return;
    const uint64_t now = cycleOf(curTick());

    if (!roiSeen && bootReadyAddr && addr < bootReadyAddr + 8 &&
        bootReadyAddr < addr + size) {
        uint64_t v = 0;
        system->physProxy.readBlob(bootReadyAddr, &v, sizeof(v));
        if (v != 0) {
            roiSeen = true;
            roiStartCycle = now;
            for (unsigned c = 0; c < numCores; c++)
                roiStartInst[c] = instret(c);
            roiStartL2Acc = l2->model().counters().accesses;
            roiStartL2Miss = l2->model().counters().misses;
            inform("%s: ROI starts at cycle %d (boot_ready)", name(), now);
        }
    }

    if (addr < tohostAddr + 8 && tohostAddr < addr + size) {
        uint64_t v = 0;
        system->physProxy.readBlob(tohostAddr, &v, sizeof(v));
        if (v != 0)
            finish(now, v, (v & 1ULL) != 0);
    }
}

void
Cva6SocMonitor::finish(uint64_t soc_cycles, uint64_t tohost_value, bool pass)
{
    done = true;
    l2->finishModel(soc_cycles);
    const auto &m = l2->model();
    const auto &c2 = m.counters();
    const auto &wc = m.wsCounters();
    const bool ws_on = m.wayShutdownOn();
    const unsigned act = m.activeWays();
    const unsigned ways = m.config().ways;

    uint64_t insts = 0, roi_insts = 0;
    for (unsigned c = 0; c < numCores; c++) {
        insts += instret(c);
        roi_insts += instret(c) - roiStartInst[c];
    }
    const uint64_t roi_cycles = soc_cycles - roiStartCycle;
    const uint64_t roi_l2_acc = c2.accesses - roiStartL2Acc;
    const uint64_t roi_l2_miss = c2.misses - roiStartL2Miss;

    // CACTI 7.0 (22 nm) constants and formulas of step1 sim_main.cpp
    // (step3 sim_main_ws.cpp with way shutdown), see SharedL2Model::energy
    const cva6_rtl::L2Energy en = m.energy(soc_cycles);
    const double leak_mw = en.leakMw, dyn_nj = en.dynNj, leak_nj = en.leakNj,
                 dram_nj = en.dramNj, total_nj = en.totalNj;
    const double ipc = soc_cycles ? (double)insts / soc_cycles : 0.0;
    const double roi_ipc = roi_cycles ? (double)roi_insts / roi_cycles : 0.0;
    const double miss_rate = c2.accesses ?
        100.0 * (double)c2.misses / (double)c2.accesses : 0.0;
    const uint64_t checksum = tohost_value >> 1;
    const auto policy = m.config().ws.policy;

    const char *tag = "[GEM5-CVA6-RTL]";
    std::printf("====================================================================\n");
    std::printf("%s ELF              : %s\n", tag, benchName.c_str());
    std::printf("%s Verdict          : %s (tohost=0x%" PRIx64 ", checksum=0x%016" PRIx64 ")\n",
                tag, pass ? "PASS" : "TIMEOUT/FAIL", tohost_value, checksum);
    if (ws_on) {
        std::printf("%s Way Shutdown     : %s, avg %.2f / %u ways (final mask=0x%04x)\n",
                    tag, cva6_rtl::wsPolicyName(policy), en.avgWays, ways,
                    (unsigned)m.wayMask());
        std::printf("%s WS Transitions   : epochs=%" PRIu64 ", shutdowns=%" PRIu64
                    ", wakeups=%" PRIu64 ", flush write-backs=%" PRIu64 "\n",
                    tag, wc.epochs, wc.shutdowns, wc.wakeups,
                    wc.flushWritebacks);
    } else {
        std::printf("%s Active L2 Ways   : %u / %u (mask=0x%04x)\n", tag, act,
                    ways, (unsigned)m.wayMask());
    }
    std::printf("%s Replacement      : L1D %s, L2 %s\n", tag,
                cluster ? "random (HPDcache)" : dcaches[0]->replacement().c_str(),
                cva6_rtl::replacementPolicyName(m.config().repl.policy));
    std::printf("%s SoC Cycles       : %" PRIu64 "\n", tag, soc_cycles);
    std::printf("%s Total 4-Core Inst: %" PRIu64 " (Aggregate IPC = %.4f)\n",
                tag, insts, ipc);
    for (unsigned c = 0; c < numCores; c++) {
        uint64_t l1d_acc, l1d_miss;
        if (cluster) {
            const auto &d = cluster->l1d(c);
            l1d_acc = d.reads + d.writes;
            l1d_miss = d.readMisses;
        } else {
            l1d_acc = dcaches[c]->counters().accesses;
            l1d_miss = dcaches[c]->counters().misses;
        }
        std::printf("  Core %u: insts=%" PRIu64 ", l1d_acc=%" PRIu64
                    ", l1d_miss=%" PRIu64 ", l2_acc=%" PRIu64 ", l2_hit=%" PRIu64
                    ", l2_miss=%" PRIu64 "\n", c, instret(c), l1d_acc,
                    l1d_miss, c2.coreAcc[c], c2.coreHits[c], c2.coreMisses[c]);
    }
    std::printf("%s L2 Accesses      : %" PRIu64 " (Read=%" PRIu64 ", Write=%" PRIu64 ")\n",
                tag, c2.accesses, c2.readAcc, c2.writeAcc);
    std::printf("%s L2 Hits / Misses : %" PRIu64 " / %" PRIu64 " (Miss Rate = %.2f%%)\n",
                tag, c2.hits, c2.misses, miss_rate);
    std::printf("%s L2 Dirty WB Evict: %" PRIu64 "\n", tag, c2.writebacks);
    std::printf("%s L2 Leakage Power : %.3f mW\n", tag, leak_mw);
    std::printf("%s L2 Dynamic Energy: %.2f nJ\n", tag, dyn_nj);
    std::printf("%s L2 Leakage Energy: %.2f nJ\n", tag, leak_nj);
    std::printf("%s DRAM Miss+WB Ener: %.2f nJ\n", tag, dram_nj);
    std::printf("%s Total L2+DRAM En : %.2f nJ\n", tag, total_nj);
    std::printf("%s ROI (after .bss) : start=%" PRIu64 ", cycles=%" PRIu64
                ", insts=%" PRIu64 " (IPC = %.4f), L2 acc=%" PRIu64
                ", L2 miss=%" PRIu64 "\n", tag, roiStartCycle, roi_cycles,
                roi_insts, roi_ipc, roi_l2_acc, roi_l2_miss);
    char ways_field[32];
    if (ws_on)
        std::snprintf(ways_field, sizeof(ways_field), "%.2f", en.avgWays);
    else
        std::snprintf(ways_field, sizeof(ways_field), "%u", act);
    // Same field order as the RTL testbench CSV_LINE (step1 sim_main.cpp);
    // with way shutdown the ways field is the average of powered ways.
    std::printf("CSV_LINE,%s,%s,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64 ",%" PRIu64
                ",%" PRIu64 ",%.2f,%" PRIu64 ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64
                ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 "\n",
                benchName.c_str(), ways_field, soc_cycles, insts, ipc, c2.accesses,
                c2.hits, c2.misses, miss_rate, c2.writebacks, leak_mw, dyn_nj,
                leak_nj, dram_nj, total_nj, checksum, roiStartCycle,
                roi_cycles, roi_insts, roi_l2_acc, roi_l2_miss);
    if (ws_on) {
        // Same field order as step3 sim_main_ws.cpp CSV_LINE (24 fields +
        // flush_active_cycles, flush_port_cycles, demand_blocked_cycles +
        // l2_mshr_merges, mshr_max_used, mshr_full_cycles, fill_port_cycles,
        // demand_wait_fill_cycles, read_wait_cnt, read_wait_lat_sum)
        std::printf("WS_CSV_LINE,%s,%.2f,%" PRIu64 ",%" PRIu64 ",%.4f,%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%.2f,%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%.3f,%.2f,%.2f,%.2f,%.2f,0x%016" PRIx64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64 ",%" PRIu64
                    ",%" PRIu64 ",%" PRIu64 "\n",
                    benchName.c_str(), en.avgWays, soc_cycles, insts, ipc,
                    c2.accesses, c2.hits, c2.misses, miss_rate, c2.writebacks,
                    wc.flushWritebacks, wc.epochs, wc.shutdowns, wc.wakeups,
                    leak_mw, dyn_nj, leak_nj, dram_nj, total_nj, checksum,
                    roiStartCycle, roi_cycles, roi_insts, roi_l2_acc,
                    roi_l2_miss, wc.flushActiveCycles, wc.flushPortCycles,
                    wc.demandBlockedCycles, c2.mshrMerges, c2.mshrMaxUsed,
                    c2.mshrFullCycles, c2.fillPortCycles,
                    c2.demandWaitFillCycles, c2.readWaitCnt,
                    c2.readWaitLatSum);
        if (policy == cva6_rtl::WsPolicy::PROFILE) {
            std::printf("WS_SCHEDULE");
            for (unsigned k : m.oracleSchedule())
                std::printf(",%u", k);
            std::printf("\n");
            for (unsigned pen : cva6_rtl::SharedL2Model::oraclePenalties()) {
                std::printf("WS_SCHEDULE_P%u", pen);
                for (unsigned k : m.oracleSchedule(pen))
                    std::printf(",%u", k);
                std::printf("\n");
            }
        }
        if (l2->params().ws_trace) {
            std::printf("WS_TRACE");
            for (const auto &e : wc.trace)
                std::printf(",%" PRIu64 ":%u", e.first, e.second);
            std::printf("\n");
        }
    }
    std::printf("====================================================================\n");
    std::fflush(stdout);

    stats.socCycles = soc_cycles;
    stats.totalInsts = insts;
    stats.roiStartCycle = roiStartCycle;
    stats.roiCycles = roi_cycles;
    stats.roiInsts = roi_insts;
    stats.l2LeakPowerMw = leak_mw;
    stats.l2DynEnergyNj = dyn_nj;
    stats.l2LeakEnergyNj = leak_nj;
    stats.dramEnergyNj = dram_nj;
    stats.totalEnergyNj = total_nj;

    exitSimulationLoopClassic(pass ? "cva6 tohost pass" : "cva6 tohost fail",
                              pass ? 0 : 1);
}

Cva6SocMonitor::MonitorStats::MonitorStats(statistics::Group *parent)
    : statistics::Group(parent),
      ADD_STAT(socCycles, statistics::units::Cycle::get(),
               "SoC cycles until the tohost write (RTL soc_cycles)"),
      ADD_STAT(totalInsts, statistics::units::Count::get(),
               "Instructions of all cores until tohost"),
      ADD_STAT(roiStartCycle, statistics::units::Cycle::get(),
               "Cycle of the boot_ready write (ROI start)"),
      ADD_STAT(roiCycles, statistics::units::Cycle::get(),
               "Cycles from boot_ready to tohost"),
      ADD_STAT(roiInsts, statistics::units::Count::get(),
               "Instructions from boot_ready to tohost"),
      ADD_STAT(l2LeakPowerMw, statistics::units::Unspecified::get(),
               "L2 leakage power, mW (CACTI 7.0)"),
      ADD_STAT(l2DynEnergyNj, statistics::units::Unspecified::get(),
               "L2 dynamic energy, nJ"),
      ADD_STAT(l2LeakEnergyNj, statistics::units::Unspecified::get(),
               "L2 leakage energy, nJ"),
      ADD_STAT(dramEnergyNj, statistics::units::Unspecified::get(),
               "DRAM miss + write-back energy, nJ"),
      ADD_STAT(totalEnergyNj, statistics::units::Unspecified::get(),
               "L2 + DRAM energy, nJ")
{
}

} // namespace gem5
