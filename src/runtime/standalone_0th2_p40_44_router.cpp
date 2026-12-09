/// @file standalone_0th2_p40_44_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P40..P44 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        return dispatch_0th2_p40_44_s1(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p40_44_s2(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p40_44_s3(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p40_44_s4(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p40_44_s5(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p40_44_s6(addr, c, m, call, tail, poll);
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        return dispatch_0th2_p40_44_low(addr, c, m, call, tail, poll);
    }
    return false;
}

} // namespace thor::runtime::detail
