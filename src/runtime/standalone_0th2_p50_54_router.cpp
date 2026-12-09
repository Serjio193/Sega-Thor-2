/// @file standalone_0th2_p50_54_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P50..P54 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p50_54(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        const bool matched =
            dispatch_0th2_p50_54_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s18(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s19(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s20(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s21(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s22(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s23(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s24(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s25(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s26(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s27(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s28(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s29(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s30(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s31(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s32(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p50_54_s33(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        return dispatch_0th2_p50_54_low(addr, c, m, call, tail, poll);
    }
    return false;
}

} // namespace thor::runtime::detail
