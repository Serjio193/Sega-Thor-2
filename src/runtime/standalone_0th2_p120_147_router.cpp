/// @file standalone_0th2_p120_147_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P120..P147 dispatch shards.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p120_147(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    // Multi-frame Pause/Inventory/Debug-Selector/Event-Script loops must yield per VBlank via BB dispatch (call_depth_ == 0).
    if (addr == 0x002E23BEu || addr == 0x002E3B38u || addr == 0x0600EE24u) {
        return false;
    }
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        const bool matched =
            dispatch_0th2_p120_147_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s18(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s19(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s20(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s21(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s22(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s23(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s24(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s25(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s26(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s27(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s28(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s29(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s30(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s31(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s32(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s33(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s34(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s35(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s36(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s37(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s38(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s39(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s40(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s41(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s42(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s43(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s44(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s45(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s46(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s47(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s48(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s49(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s50(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s51(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s52(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s53(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s54(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s55(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s56(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s57(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s58(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s59(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s60(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s61(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s62(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s63(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s64(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s65(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s66(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s67(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s68(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s69(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s70(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s71(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s72(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s73(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s74(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s75(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s76(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s77(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s78(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s79(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s80(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s81(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s82(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s83(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s84(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s85(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s86(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s87(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s88(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s89(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s90(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s91(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s92(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s93(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s94(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s95(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s96(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s97(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s98(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s99(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s100(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s101(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s102(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s103(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s104(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s105(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s106(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s107(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s108(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s109(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s110(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s111(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s112(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s113(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s114(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s115(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s116(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s117(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s118(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s119(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s120(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s121(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s122(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s123(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s124(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s125(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s126(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s127(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s128(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s129(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s130(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s131(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s132(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s133(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s134(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s135(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s136(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s137(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s138(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s139(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s140(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s141(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s142(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s143(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s144(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s145(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s146(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s147(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s148(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s149(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s150(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s151(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s152(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s153(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s154(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s155(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s156(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s157(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s158(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s159(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s160(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s161(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s162(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s163(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s164(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s165(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s166(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s167(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_s168(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        const bool matched =
            dispatch_0th2_p120_147_low_s1(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s2(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s3(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s4(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s5(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s6(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s7(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s8(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s9(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s10(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s11(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s12(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s13(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s14(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s15(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s16(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s17(addr, c, m, call, tail, poll) ||
            dispatch_0th2_p120_147_low_s18(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    return false;
}

} // namespace thor::runtime::detail
