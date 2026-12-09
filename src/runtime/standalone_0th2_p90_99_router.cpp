/// @file standalone_0th2_p90_99_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN P90..P99 dispatch shards.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p90_99(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)th2low_crc32;
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        const bool matched =
            dispatch_0th2_p90_99_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s18(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s19(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s20(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s21(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s22(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s23(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s24(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s25(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s26(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p90_99_s27(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    return false;
}

} // namespace thor::runtime::detail
