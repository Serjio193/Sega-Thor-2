/// @file standalone_0th2_p100_119_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P100..P119 dispatch shards.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p100_119(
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
            dispatch_0th2_p100_119_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s18(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s19(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s20(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s21(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s22(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s23(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s24(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s25(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s26(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s27(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s28(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s29(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s30(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s31(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s32(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s33(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s34(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s35(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s36(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s37(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s38(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s39(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s40(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s41(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s42(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s43(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s44(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s45(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s46(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s47(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s48(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s49(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s50(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s51(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s52(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s53(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s54(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s55(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s56(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s57(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s58(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s59(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s60(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s61(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s62(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s63(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s64(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s65(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s66(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s67(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s68(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s69(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s70(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p100_119_s71(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        const bool matched = dispatch_0th2_p100_119_low(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    return false;
}

} // namespace thor::runtime::detail
