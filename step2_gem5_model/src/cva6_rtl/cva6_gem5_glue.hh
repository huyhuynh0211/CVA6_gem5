/*
 * Gem5xCVA6 - glue between the gem5-independent block models
 * (cva6_rtl_model.hh) and gem5: event scheduling and packet routing info.
 */

#ifndef __CVA6_RTL_CVA6_GEM5_GLUE_HH__
#define __CVA6_RTL_CVA6_GEM5_GLUE_HH__

#include <functional>
#include <string>

#include "base/logging.hh"
#include "cva6_rtl/cva6_rtl_model.hh"
#include "mem/packet.hh"
#include "sim/cur_tick.hh"
#include "sim/eventq.hh"

namespace gem5
{

/** cva6_rtl::Kernel on top of a gem5 EventManager (one-shot events). */
class Cva6Gem5Kernel : public cva6_rtl::Kernel
{
  public:
    Cva6Gem5Kernel(EventManager &em, const std::string &name)
        : em(em), evName(name + ".event")
    {}

    cva6_rtl::Tick curTick() const override { return gem5::curTick(); }

    void
    schedule(cva6_rtl::Tick when, int priority,
             std::function<void()> fn) override
    {
        auto *ev = new EventFunctionWrapper(fn, evName, true,
                                            (Event::Priority)priority);
        em.schedule(*ev, when);
    }

  private:
    EventManager &em;
    std::string evName;
};

/** Victim selector from a SimObject's replacement_policy parameter. The
 *  seed of the pseudo-random policies (random, brrip, drrip) is fixed per cache so
 *  runs are reproducible and identical to the stand-alone self-test;
 *  salt (replacement_seed) re-seeds them the same way as the self-test's
 *  seed_salt argument. */
inline cva6_rtl::ReplacementSpec
cva6ReplacementSpec(const std::string &obj, const std::string &policy,
                    uint32_t seed, uint32_t salt_mul, uint32_t salt)
{
    cva6_rtl::ReplacementSpec rs;
    if (!cva6_rtl::parseReplacementPolicy(policy, rs.policy)) {
        std::string all;
        for (const auto &n : cva6_rtl::replacementPolicyNames())
            all += (all.empty() ? "" : ", ") + n;
        fatal("%s: unknown replacement_policy '%s' (use one of: %s)", obj,
              policy, all);
    }
    rs.seed = seed ^ (salt * salt_mul);
    return rs;
}

/** Pushed by the L2 crossbar on a granted request: who asked. */
struct Cva6RouteState : public Packet::SenderState
{
    Cva6RouteState(unsigned c, bool i) : core(c), inst(i) {}
    unsigned core;
    bool inst;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_GEM5_GLUE_HH__
