/*
 * Gem5xCVA6 - Cva6SocMonitor: the gem5 counterpart of the RTL testbench
 * (step1 sim_main.cpp): ends the run on a non-zero write to 'tohost', starts
 * the ROI on the first non-zero 'boot_ready', applies the same CACTI 7.0
 * energy model and prints the same CSV_LINE.
 */

#ifndef __CVA6_RTL_CVA6_SOC_MONITOR_HH__
#define __CVA6_RTL_CVA6_SOC_MONITOR_HH__

#include <string>
#include <vector>

#include "base/statistics.hh"
#include "params/Cva6SocMonitor.hh"
#include "sim/clocked_object.hh"
#include "sim/eventq.hh"

namespace gem5
{

class System;
class Cva6CoreTiming;
class Cva6L1DCache;
class Cva6RealCluster;
class Cva6SharedL2;

class Cva6SocMonitor : public ClockedObject
{
  public:
    PARAMS(Cva6SocMonitor);
    Cva6SocMonitor(const Cva6SocMonitorParams &p);

    void init() override;

    void registerCore(unsigned core, Cva6CoreTiming *ct);
    void registerL1D(unsigned core, Cva6L1DCache *dc);
    void registerL2(Cva6SharedL2 *l2);
    /** Cluster with the real CVA6, instead of registerCore / registerL1D. */
    void registerCluster(Cva6RealCluster *cl) { cluster = cl; }

    /** First instruction fetch of the run (= RTL cycle 1). */
    void noteFirstFetch();
    /** A write of 'core' was committed to memory (end of its cycle). */
    void writeCommitted(unsigned core, Addr addr, unsigned size);

    bool finished() const { return done; }
    /** RTL cycle of an event at tick t, 0-based (= soc_cycles - 1). */
    uint64_t cycleIndex(Tick t) const { return cycleOf(t) - 1; }
    /** First tick of RTL cycle index c (inverse of cycleIndex). */
    Tick tickOfCycleIndex(uint64_t c) const
    {
        return baseTick + (Tick)c * clockPeriod();
    }

  private:
    System *system;
    const unsigned numCores;
    const Addr tohostAddr;
    const Addr bootReadyAddr;
    const uint64_t maxCycles;
    const std::string benchName;

    std::vector<Cva6CoreTiming *> cores;
    std::vector<Cva6L1DCache *> dcaches;
    Cva6SharedL2 *l2 = nullptr;
    Cva6RealCluster *cluster = nullptr;

    bool started = false;
    Tick baseTick = 0;
    bool done = false;
    bool roiSeen = false;
    uint64_t roiStartCycle = 0;
    std::vector<uint64_t> roiStartInst;
    uint64_t roiStartL2Acc = 0, roiStartL2Miss = 0;

    EventFunctionWrapper timeoutEvent;

    uint64_t cycleOf(Tick t) const;
    uint64_t instret(unsigned core) const;
    void finish(uint64_t soc_cycles, uint64_t tohost_value, bool pass);

    struct MonitorStats : public statistics::Group
    {
        MonitorStats(statistics::Group *parent);
        statistics::Scalar socCycles;
        statistics::Scalar totalInsts;
        statistics::Scalar roiStartCycle;
        statistics::Scalar roiCycles;
        statistics::Scalar roiInsts;
        statistics::Scalar l2LeakPowerMw;
        statistics::Scalar l2DynEnergyNj;
        statistics::Scalar l2LeakEnergyNj;
        statistics::Scalar dramEnergyNj;
        statistics::Scalar totalEnergyNj;
    } stats;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_SOC_MONITOR_HH__
