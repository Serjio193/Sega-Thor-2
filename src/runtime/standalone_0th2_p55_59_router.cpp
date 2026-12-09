/// @file standalone_0th2_p55_59_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P55..P59 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p55_59(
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
            dispatch_0th2_p55_59_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s18(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s19(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s20(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s21(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s22(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s23(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s24(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s25(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s26(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p55_59_s27(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        const bool matched = dispatch_0th2_p55_59_low(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    return false;
}

} // namespace thor::runtime::detail
