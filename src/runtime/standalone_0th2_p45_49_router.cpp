/// @file standalone_0th2_p45_49_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P45..P49 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p45_49(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        return dispatch_0th2_p45_49_s1(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s2(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s3(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s4(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s5(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s6(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s7(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s8(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s9(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s10(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s11(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s12(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s13(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s14(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s15(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s16(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s17(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s18(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s19(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s20(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s21(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s22(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s23(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s24(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s25(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s26(addr, c, m, call, tail, poll) ||
               dispatch_0th2_p45_49_s27(addr, c, m, call, tail, poll);
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        return dispatch_0th2_p45_49_low(addr, c, m, call, tail, poll);
    }
    return false;
}

} // namespace thor::runtime::detail
