#include "thor/game/p39_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks
    static_assert(P39_5_kTail_002E7464 == 0x002E7464u);
    static_assert(P39_5_kAddrActorPairBase_06088D14 == 0x06088D14u);
    static_assert(P39_5_kActorPairResetOffset_450 == 0x450u);
    static_assert(P39_5_kAddrFlag_060917C1 == 0x060917C1u);
    static_assert(P39_5_kTail_0600DEDC == 0x0600DEDCu);
    static_assert(P39_5_kTail_06018CC0 == 0x06018CC0u);
    static_assert(P39_5_kTail_06013924 == 0x06013924u);
    static_assert(P39_5_kCopyWords_0606DF42 == 15u);
    static_assert(P39_5_kCopyWords_0606DF56 == 10u);
    static_assert(P39_5_kTail_0606F638 == 0x0606F638u);
    static_assert(P39_5_kAddrPtr_06088538 == 0x06088538u);
    static_assert(P39_5_kCopyHalfwords_0607A61A == 6u);
    static_assert(P39_5_kAddrReg_FFFFFFB0 == 0xFFFFFFB0u);

    // f_002E5E44 tier string selection
    static_assert(p39_5_select_tier_str(5001u) == P39_5_kTierStr_Gt5000);
    static_assert(p39_5_select_tier_str(5000u) == P39_5_kTierStr_Gt3000);
    static_assert(p39_5_select_tier_str(3001u) == P39_5_kTierStr_Gt3000);
    static_assert(p39_5_select_tier_str(2001u) == P39_5_kTierStr_Gt2000);
    static_assert(p39_5_select_tier_str(501u)  == P39_5_kTierStr_Gt500);
    static_assert(p39_5_select_tier_str(101u)  == P39_5_kTierStr_Gt100);
    static_assert(p39_5_select_tier_str(100u)  == P39_5_kTierStr_Le100);
    static_assert(p39_5_select_tier_str(0u)    == P39_5_kTierStr_Le100);

    // f_0601B568 half-step angle interpolation
    static_assert(p39_5_step_angle_half(0, 90) == 45);
    static_assert(p39_5_step_angle_half(90, 0) == 45);
    static_assert(p39_5_step_angle_half(170, -170) == 180);
    static_assert(p39_5_step_angle_half(-170, 170) == 180);
    static_assert(p39_5_step_angle_half(10, 10) == 10);

    // f_06022D30 & f_060661EE bit-clear helpers
    static_assert(p39_5_clear_bit3(0xFFu) == 0xF7u);
    static_assert(p39_5_clear_bit5(0xFFu) == 0xDFu);
    static_assert(p39_5_clear_bit4(0xFFu) == 0xEFu);

    // f_0603C832 actor + extension flag helpers
    static_assert(p39_5_actor_flags_set19(0x00u) == 0x19u);
    static_assert(p39_5_actor_flags_set19(0x22u) == 0x3Bu);
    static_assert(p39_5_ext_flags_clear0_set7(0x01u) == 0x80u);
    static_assert(p39_5_ext_flags_clear0_set7(0x0Fu) == 0x8Eu);

    // f_06050BD6 angle reflection
    uint32_t changed = 0u;
    assert(p39_5_reflect_angle(45, 0x000u, changed) == 45 && changed == 0u);
    assert(p39_5_reflect_angle(45, 0x400u, changed) == 135 && changed == 1u);
    assert(p39_5_reflect_angle(45, 0x100u, changed) == -45 && changed == 1u);
    assert(p39_5_reflect_angle(45, 0x480u | 0x900u, changed) == -135 && changed == 1u);

    // f_0606E6AE dispatch logic
    constexpr auto d_null = p39_5_dispatch_0606e6ae(0u, 10);
    static_assert(d_null.target_addr == P39_5_kTail_0606F518 && d_null.out_r4 == P39_5_kNullArg_0504);
    constexpr auto d_neg = p39_5_dispatch_0606e6ae(0x06090000u, -1);
    static_assert(d_neg.target_addr == P39_5_kTail_0606F518 && d_neg.out_r4 == P39_5_kNegArg_0503);
    constexpr auto d_ok = p39_5_dispatch_0606e6ae(0x06090000u, 7);
    static_assert(d_ok.target_addr == P39_5_kTail_0606F914 && d_ok.out_r4 == 0x06090000u && d_ok.out_r5 == 7u);

    // f_06081998 register 0xFFFFFFB0 update
    static_assert(p39_5_update_reg_ffffffb0(0x0Fu, 0x0u, 0x8u, 0x1u) == 0x0Fu);
    static_assert(p39_5_update_reg_ffffffb0(0x0Fu, 0x1u, 0x0u, 0x0u) == 0x07u);
    static_assert(p39_5_update_reg_ffffffb0(0x00u, 0x9u, 0x8u, 0x1u) == 0x09u);
    static_assert(p39_5_update_reg_ffffffb0(0x0Fu, 0x6u, 0x0u, 0x0u) == 0x09u);

    std::printf("[TEST] P39_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
