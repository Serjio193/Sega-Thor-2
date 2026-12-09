#include "thor/game/p40_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks covering all 12 P40-5 functions
    static_assert(P40_5_kAddrByte_06082DC3 == 0x06082DC3u);
    static_assert(P40_5_kAddrByte_06082DC2 == 0x06082DC2u);
    static_assert(P40_5_kCallee_0600548C == 0x0600548Cu);
    static_assert(P40_5_kAddrFlag_06088704 == 0x06088704u);
    static_assert(P40_5_kAddrFlag_06088705 == 0x06088705u);
    static_assert(P40_5_kMinFlag_06014086 == 1);
    static_assert(P40_5_kMinFlag_0601411C == 3);
    static_assert(P40_5_kAddrArg_06088D14 == 0x06088D14u);
    static_assert(P40_5_kAddrArg_06088E28 == 0x06088E28u);
    static_assert(P40_5_kCallee_0600F73E == 0x0600F73Eu);
    static_assert(P40_5_kCallee_0601B488 == 0x0601B488u);
    static_assert(P40_5_kTail_06030B58 == 0x06030B58u);
    static_assert(P40_5_kActorExtOffset_D4 == 0xD4u);
    static_assert(P40_5_kExtArgOffset_20 == 0x20u);
    static_assert(P40_5_kExtArgOffset_18 == 0x18u);
    static_assert(P40_5_kParamR6_0604B0AA == 8u);
    static_assert(P40_5_kParamR7_0604B0AA == 0x190u);
    static_assert(P40_5_kCallee_0601CA3A == 0x0601CA3Au);
    static_assert(P40_5_kCallee_06009F44 == 0x06009F44u);
    static_assert(P40_5_kTail_06013924 == 0x06013924u);
    static_assert(P40_5_kBaseAnim_0BD == 0xBDu);
    static_assert(P40_5_kParamR6_0605489A == 30u);
    static_assert(P40_5_kAddrFlag_060917B6 == 0x060917B6u);
    static_assert(P40_5_kAddrBuf_06085F40 == 0x06085F40u);
    static_assert(P40_5_kCallee_0601BF98 == 0x0601BF98u);
    static_assert(P40_5_kParamR5_060583DA == 3u);
    static_assert(P40_5_kCallee_0606ECBC == 0x0606ECBCu);
    static_assert(P40_5_kCallee_06081930 == 0x06081930u);
    static_assert(P40_5_kStackScratch_060818AE == 8u);
    static_assert(P40_5_kCallee_060818C0 == 0x060818C0u);

    // f_06014086 & f_0601411C signed 8-bit minimum clamp
    static_assert(p40_5_clamp_min_i8(-5, P40_5_kMinFlag_06014086) == 1);
    static_assert(p40_5_clamp_min_i8(0, P40_5_kMinFlag_06014086) == 1);
    static_assert(p40_5_clamp_min_i8(1, P40_5_kMinFlag_06014086) == 1);
    static_assert(p40_5_clamp_min_i8(4, P40_5_kMinFlag_06014086) == 4);
    static_assert(p40_5_clamp_min_i8(2, P40_5_kMinFlag_0601411C) == 3);
    static_assert(p40_5_clamp_min_i8(3, P40_5_kMinFlag_0601411C) == 3);
    static_assert(p40_5_clamp_min_i8(7, P40_5_kMinFlag_0601411C) == 7);

    // f_0605489A animation ID selection from RNG LSB
    static_assert(p40_5_select_anim_0605489a(0u) == 0xBDu);
    static_assert(p40_5_select_anim_0605489a(1u) == 0xBEu);
    static_assert(p40_5_select_anim_0605489a(0xFFFFFFFEu) == 0xBDu);
    static_assert(p40_5_select_anim_0605489a(0xFFFFFFFFu) == 0xBEu);

    // f_06072D70 signed countdown loop contract
    constexpr auto c_pos = p40_5_countdown_steps(5);
    static_assert(c_pos.iterations == 5u && c_pos.final_r4 == 0);
    constexpr auto c_one = p40_5_countdown_steps(1);
    static_assert(c_one.iterations == 1u && c_one.final_r4 == 0);
    constexpr auto c_zero = p40_5_countdown_steps(0);
    static_assert(c_zero.iterations == 1u && c_zero.final_r4 == -1);
    constexpr auto c_neg = p40_5_countdown_steps(-3);
    static_assert(c_neg.iterations == 1u && c_neg.final_r4 == -4);

    assert(p40_5_clamp_min_i8(-1, 1) == 1);
    assert(p40_5_select_anim_0605489a(3u) == 0xBEu);
    assert(p40_5_countdown_steps(10).iterations == 10u);

    std::printf("[TEST] P40_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
