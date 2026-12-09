/// @file standalone_0th2_p32_35_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P32..P35 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        return dispatch_0th2_p32_35_s1(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s2(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s3(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s4(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s5(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s6(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s7(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s8(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s9(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s10(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s11(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s12(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s13(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s14(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s15(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_s16(addr, c, m, call, tail, poll);
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        return dispatch_0th2_p32_35_low1(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_low2(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p32_35_low3(addr, c, m, call, tail, poll);
    }
    return false;
}

} // namespace thor::runtime::detail
