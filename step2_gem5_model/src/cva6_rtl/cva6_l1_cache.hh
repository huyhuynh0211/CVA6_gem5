/*
 * Gem5xCVA6 - private L1 caches of a CVA6 core tile (cva6_core_tile_l1.sv).
 *
 *  Cva6L1ICache: tag-only 64 sets x 4 ways (16 KiB), round-robin
 *                replacement (RTL l1i_rr), read-only. Hit: instruction executes
 *                in the lookup cycle. Miss: line read to the L2 bus, retry
 *                (hit) one cycle after the L2 data returns.
 *  Cva6L1DCache: tag-only 64 sets x 8 ways (32 KiB), round-robin
 *                replacement (RTL l1d_rr), write-through,
 *                no-write-allocate, invalidated by L2 writes of other cores.
 *                Load hit 2 cycles; load miss L2 read; every store and every
 *                value-changing AMO is an L2 write.
 *
 * Data is not stored in the tag-only RTL caches: the core reads memory in its
 * execute cycle and writes it at the end of the cycle. Here the data accesses
 * are functional accesses through the bus / L2 / membus path with the same
 * semantics (reads see the memory before the writes of the same cycle; the
 * writes of a cycle are committed in core order).
 */

#ifndef __CVA6_RTL_CVA6_L1_CACHE_HH__
#define __CVA6_RTL_CVA6_L1_CACHE_HH__

#include <memory>
#include <vector>

#include "base/statistics.hh"
#include "cva6_rtl/cva6_gem5_glue.hh"
#include "cva6_rtl/cva6_rtl_model.hh"
#include "mem/packet.hh"
#include "mem/port.hh"
#include "params/Cva6L1DCache.hh"
#include "params/Cva6L1ICache.hh"
#include "sim/clocked_object.hh"
#include "sim/eventq.hh"

namespace gem5
{

class System;
class Cva6SocMonitor;

/** Ports and plumbing shared by the two L1s (one outstanding access). */
class Cva6L1Base : public ClockedObject
{
  public:
    Cva6L1Base(const ClockedObjectParams &p, System *sys, unsigned core,
               unsigned line_bytes, bool snoop);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;

  protected:
    class CpuSidePort : public ResponsePort
    {
      public:
        CpuSidePort(const std::string &n, Cva6L1Base *o)
            : ResponsePort(n), owner(o) {}
        AddrRangeList getAddrRanges() const override;
        void sendResp(PacketPtr pkt);
      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;
      private:
        Cva6L1Base *owner;
        PacketPtr blocked = nullptr;
    };

    class MemSidePort : public RequestPort
    {
      public:
        MemSidePort(const std::string &n, Cva6L1Base *o, bool snoop)
            : RequestPort(n), owner(o), snoop(snoop) {}
        bool isSnooping() const override { return snoop; }
      protected:
        bool recvTimingResp(PacketPtr pkt) override;
        void recvReqRetry() override;
        void recvRangeChange() override;
        void recvTimingSnoopReq(PacketPtr pkt) override;
        void recvFunctionalSnoop(PacketPtr pkt) override {}
      private:
        Cva6L1Base *owner;
        bool snoop;
    };

    System *system;
    const unsigned coreId;
    const unsigned lineBytes;
    RequestorID requestorId;
    CpuSidePort cpuSidePort;
    MemSidePort memSidePort;
    PacketPtr cpuPkt = nullptr;      // the core's outstanding access
    EventFunctionWrapper respEvent;

    virtual bool handleCpuRequest(PacketPtr pkt) = 0;
    virtual void handleBusResponse() = 0;
    virtual void handleInvalidation(Addr addr) {}

    /** Functional read of memory (pre-state of this cycle). */
    void readMemory(Addr addr, uint8_t *buf, unsigned size);
    /** Functional write of memory. */
    void writeMemory(Addr addr, const uint8_t *buf, unsigned size);
    /** L1 -> L2 bus request (tag-only; carries address and direction). */
    void sendBusRequest(Addr addr, unsigned size, bool write, bool inst);
    /** Deliver cpuPkt to the core at 'when'. */
    void respondAt(Tick when);
    void sendCpuResponse();
};

class Cva6L1ICache : public Cva6L1Base
{
  public:
    PARAMS(Cva6L1ICache);
    Cva6L1ICache(const Cva6L1ICacheParams &p);

    const cva6_rtl::L1Counters &counters() const { return model.counters(); }

  protected:
    bool handleCpuRequest(PacketPtr pkt) override;
    void handleBusResponse() override;

  private:
    cva6_rtl::L1ICacheModel model;

    struct L1IStats : public statistics::Group
    {
        L1IStats(statistics::Group *parent);
        statistics::Scalar accesses;
        statistics::Scalar hits;
        statistics::Scalar misses;
    } stats;

  public:
    void preDumpStats() override;
};

class Cva6L1DCache : public Cva6L1Base
{
  public:
    PARAMS(Cva6L1DCache);
    Cva6L1DCache(const Cva6L1DCacheParams &p);

    const cva6_rtl::L1Counters &counters() const { return model.counters(); }
    const std::string &replacement() const { return replName; }

  protected:
    bool handleCpuRequest(PacketPtr pkt) override;
    void handleBusResponse() override;
    void handleInvalidation(Addr addr) override;

  private:
    struct PendingWrite
    {
        Addr addr;
        std::vector<uint8_t> bytes;
    };

    Cva6SocMonitor *monitor;
    std::string replName;
    cva6_rtl::L1DCacheModel model;
    unsigned accessSize = 8;
    std::vector<PendingWrite> pendingWrites;
    EventFunctionWrapper commitEvent;

    void bufferWrite(Addr addr, const uint8_t *data, unsigned size);
    void commitWrites();

    struct L1DStats : public statistics::Group
    {
        L1DStats(statistics::Group *parent);
        statistics::Scalar accesses;
        statistics::Scalar hits;
        statistics::Scalar misses;
        statistics::Scalar loads;
        statistics::Scalar stores;
        statistics::Scalar amos;
        statistics::Scalar invalidationsReceived;
    } stats;

  public:
    void preDumpStats() override;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_L1_CACHE_HH__
