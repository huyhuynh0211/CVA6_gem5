/*
 * Gem5xCVA6 - Cva6RtlMirror SimObject.
 *
 * Sits between the 4 RiscvTimingSimpleCPU cores and memory (in place of the
 * classic L1/L2 caches) and answers every instruction fetch / data access with
 * the timing of the Step-1 RTL baseline (cva6_rtl::Engine). gem5 still executes
 * the ISA; this object only decides when the CPUs get their responses and keeps
 * the RTL-equivalent L1I/L1D/L2 tag state and counters.
 *
 * Memory data is accessed functionally through system->physProxy with the RTL
 * semantics: reads in cycle k see the memory state before the writes of cycle
 * k, and the writes of cycle k are applied at the end of cycle k in core order.
 */

#ifndef __CVA6_RTL_MIRROR_CVA6_RTL_MIRROR_HH__
#define __CVA6_RTL_MIRROR_CVA6_RTL_MIRROR_HH__

#include <memory>
#include <string>
#include <vector>

#include "base/statistics.hh"
#include "cva6_rtl_mirror/cva6_rtl_engine.hh"
#include "mem/packet.hh"
#include "mem/port.hh"
#include "params/Cva6RtlMirror.hh"
#include "sim/clocked_object.hh"
#include "sim/eventq.hh"

namespace gem5
{

class System;

class Cva6RtlMirror : public ClockedObject, public cva6_rtl::Host
{
  private:
    class CpuSidePort : public ResponsePort
    {
      public:
        CpuSidePort(const std::string &name, Cva6RtlMirror *owner,
                    unsigned core, bool is_inst);

        void sendResp(PacketPtr pkt);
        AddrRangeList getAddrRanges() const override;

      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;

      private:
        Cva6RtlMirror *owner;
        unsigned core;
        bool isInst;
        PacketPtr blockedPkt = nullptr;
    };

    struct CoreSlot
    {
        PacketPtr pkt = nullptr;
        bool isInst = false;
        std::unique_ptr<EventFunctionWrapper> respEvent;
    };

    struct PendingWrite
    {
        unsigned core;
        Addr addr;
        std::vector<uint8_t> bytes;
    };

    System *system;
    const unsigned numCores;
    const Addr tohostAddr;
    const Addr bootReadyAddr;
    const uint64_t maxCycles;
    const std::string benchName;

    cva6_rtl::Engine engine;

    std::vector<std::unique_ptr<CpuSidePort>> instPorts;
    std::vector<std::unique_ptr<CpuSidePort>> dataPorts;
    std::vector<CoreSlot> slots;

    std::vector<PendingWrite> pendingWrites;
    EventFunctionWrapper arbEvent;
    EventFunctionWrapper commitEvent;
    EventFunctionWrapper timeoutEvent;

    bool finished = false;
    bool started = false;
    Tick baseTick = 0;      // tick of the first request == RTL cycle 1
    bool roiSeen = false;
    uint64_t roiStartCycle = 0;
    std::vector<uint64_t> roiStartInst;
    uint64_t roiStartL2Acc = 0;
    uint64_t roiStartL2Miss = 0;

    /** RTL cycle number of the current tick (first fetch == cycle 1). */
    uint64_t nowCycle() const;
    Tick cycleTick(uint64_t cycle) const;

    bool handleRequest(unsigned core, bool is_inst, PacketPtr pkt);
    void handleFunctional(PacketPtr pkt);
    void sendResponse(unsigned core);
    void bufferWrite(unsigned core, Addr addr, const uint8_t *data,
                     unsigned size);
    void processArbiter();
    void processCommit();
    void processTimeout();
    void finish(uint64_t soc_cycles, uint64_t tohost_value, bool pass);

    struct MirrorStats : public statistics::Group
    {
        MirrorStats(statistics::Group *parent, unsigned num_cores);
        statistics::Scalar socCycles;
        statistics::Scalar totalInsts;
        statistics::Scalar roiStartCycle;
        statistics::Scalar roiCycles;
        statistics::Scalar roiInsts;
        statistics::Scalar l2Accesses;
        statistics::Scalar l2Hits;
        statistics::Scalar l2Misses;
        statistics::Scalar l2ReadAcc;
        statistics::Scalar l2WriteAcc;
        statistics::Scalar l2Writebacks;
        statistics::Scalar l2TagLookups;
        statistics::Vector coreInsts;
        statistics::Vector coreL1dAcc;
        statistics::Vector coreL1dMiss;
        statistics::Vector coreL2Acc;
        statistics::Vector coreL2Miss;
    } stats;

  public:
    PARAMS(Cva6RtlMirror);
    Cva6RtlMirror(const Cva6RtlMirrorParams &p);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;

    // cva6_rtl::Host
    void respond(unsigned core, uint64_t cycle) override;
    void wakeArbiter(uint64_t cycle) override;
};

} // namespace gem5

#endif // __CVA6_RTL_MIRROR_CVA6_RTL_MIRROR_HH__
