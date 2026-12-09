/**
 * @file test_p106_0th2_2.cpp
 * @brief Unit tests for `thor::game::p106_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P106 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p106_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P106_2_ADDR_06085900 == 0x06085900u);
    static_assert(P106_2_ADDR_06085910 == 0x06085910u);
    static_assert(P106_2_ADDR_06085BA0 == 0x06085BA0u);
    static_assert(P106_2_ADDR_06088AF8 == 0x06088AF8u);
    static_assert(P106_2_ADDR_06088AFC == 0x06088AFCu);
    static_assert(P106_2_FUNC_06009F44 == 0x06009F44u);
    static_assert(P106_2_FUNC_06013924 == 0x06013924u);
    static_assert(P106_2_FUNC_06018754 == 0x06018754u);
    static_assert(P106_2_FUNC_0601BF98 == 0x0601BF98u);

    assert(p106_2_div2_trunc_i32(0) == 0);
    assert(p106_2_div2_trunc_i32(5) == 2);
    assert(p106_2_div2_trunc_i32(-1) == 0);
    assert(p106_2_div2_trunc_i32(-3) == -1);
    assert(p106_2_div2_trunc_i32(-4) == -2);

    assert(p106_2_step_target_x_0603a5fc(256) == 256u);
    assert(p106_2_step_target_x_0603a5fc(300) == 278u);
    assert(p106_2_step_target_x_0603a5fc(255) == 255u);
    assert(p106_2_step_target_x_0603a5fc(200) == 228u);

    assert(p106_2_scaled_base_0100(0u) == 0x0100u);
    assert(p106_2_scaled_base_0100(1u) == 0x0120u);
    assert(p106_2_scaled_base_0100(8u) == 0x0200u);

    assert(p106_2_anim_rate_96_minus_20(0u) == 0x0096u);
    assert(p106_2_anim_rate_96_minus_20(1u) == 130u);
    assert(p106_2_anim_rate_96_minus_20(7u) == 10u);

    assert(p106_2_update_flags_0603a7c2(0x00000000u) == 0x0000000Bu);
    assert(p106_2_update_flags_0603a7c2(0x12340004u) == 0x1234000Bu);

    static_assert(p106_2_classify_0603a744(0u) == P106_2_CaseA5D0::TailDispatch);
    static_assert(p106_2_classify_0603a744(1u) == P106_2_CaseA5D0::Return);
    static_assert(p106_2_classify_0603a744(2u) == P106_2_CaseA5D0::Call0601BF98_4);
    static_assert(p106_2_classify_0603a744(5u) == P106_2_CaseA5D0::ClearTimers);
    static_assert(p106_2_classify_0603a744(8u) == P106_2_CaseA5D0::TailDispatch);
    static_assert(p106_2_classify_0603a744(17u) == P106_2_CaseA5D0::Call0601BF98_4);
    static_assert(p106_2_classify_0603a744(18u) == P106_2_CaseA5D0::TailDispatch);

    static_assert(p106_2_classify_06047e98(0u) == P106_2_Case7DC4::TailDispatch);
    static_assert(p106_2_classify_06047e98(1u) == P106_2_Case7DC4::Return);
    static_assert(p106_2_classify_06047e98(2u) == P106_2_Case7DC4::HalveVelAndSpawn);
    static_assert(p106_2_classify_06047e98(4u) == P106_2_Case7DC4::SetTimer60);
    static_assert(p106_2_classify_06047e98(5u) == P106_2_Case7DC4::CheckAttach);
    static_assert(p106_2_classify_06047e98(6u) == P106_2_Case7DC4::SetFlag9);
    static_assert(p106_2_classify_06047e98(7u) == P106_2_Case7DC4::TailDispatch);
    static_assert(p106_2_classify_06047e98(8u) == P106_2_Case7DC4::ClearVelAndTimers);
    static_assert(p106_2_classify_06047e98(11u) == P106_2_Case7DC4::ClearVelAndTimers);
    static_assert(p106_2_classify_06047e98(17u) == P106_2_Case7DC4::SetTimer60);
    static_assert(p106_2_classify_06047e98(18u) == P106_2_Case7DC4::TailDispatch);

    return 0;
}
