/**
 * @file test_p36_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P36 Packet-4 portable helpers.
 */

#include "thor/game/p36_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p36_4_nudge_repeat_0600C76E (f_0600C76E)
    assert(p36_4_nudge_repeat_0600C76E(0, 0u) == 1u);
    assert(p36_4_nudge_repeat_0600C76E(0, 0x00010000u) == 0u);
    assert(p36_4_nudge_repeat_0600C76E(1, 0u) == 1u);
    assert(p36_4_nudge_repeat_0600C76E(1, 0x00000007u) == 2u);
    assert(p36_4_nudge_repeat_0600C76E(-1, 0xFFFF0000u) == 1u);

    // 2. p36_4_order_u16_pair_060174E0 (f_060174E0)
    {
        const auto p1 = p36_4_order_u16_pair_060174E0(10u, 20u);
        assert(p1.min_val == 10u && p1.max_val == 20u);
        const auto p2 = p36_4_order_u16_pair_060174E0(0xFF00u, 0x0010u);
        assert(p2.min_val == 0x0010u && p2.max_val == 0xFF00u);
        const auto p3 = p36_4_order_u16_pair_060174E0(42u, 42u);
        assert(p3.min_val == 42u && p3.max_val == 42u);
    }

    // 3. p36_4_select_action_060244C2 (f_060244C2)
    {
        const auto a1 = p36_4_select_action_060244C2(101, 100);
        assert(a1.action_id == 0x89u && a1.ret_pc == 0x060244F4u);
        const auto a2 = p36_4_select_action_060244C2(55, 100);
        assert(a2.action_id == 0x89u && a2.ret_pc == 0x060244F4u);
        const auto a3 = p36_4_select_action_060244C2(56, 100);
        assert(a3.action_id == 0xF5u && a3.ret_pc == 0x060244F4u);
        const auto a4 = p36_4_select_action_060244C2(70, 100);
        assert(a4.action_id == 0xF5u && a4.ret_pc == 0x060244F4u);
        const auto a5 = p36_4_select_action_060244C2(71, 100);
        assert(a5.action_id == 0xF6u && a5.ret_pc == 0x060244F4u);
        const auto a6 = p36_4_select_action_060244C2(85, 100);
        assert(a6.action_id == 0xF6u && a6.ret_pc == 0x060244F4u);
        const auto a7 = p36_4_select_action_060244C2(86, 100);
        assert(a7.action_id == 0xF5u && a7.ret_pc == 0x06024536u);
        const auto a8 = p36_4_select_action_060244C2(100, 100);
        assert(a8.action_id == 0xF5u && a8.ret_pc == 0x06024536u);
    }

    // 4. p36_4_calc_hp_step_06033EEC (f_06033EEC)
    assert(p36_4_calc_hp_step_06033EEC(0u) == 9);
    assert(p36_4_calc_hp_step_06033EEC(5u) == 4);
    assert(p36_4_calc_hp_step_06033EEC(12u) == -3);

    // 5. p36_4_calc_param_060344B8 (f_060344B8)
    assert(p36_4_calc_param_060344B8(0u) == 0x00008000u);
    assert(p36_4_calc_param_060344B8(6u) == 0x00008600u);
    assert(p36_4_calc_param_060344B8(7u) == 0x00018000u);
    assert(p36_4_calc_param_060344B8(255u) == 0x00018000u);

    // 6. p36_4_step_counter_0603559A (f_0603559A)
    {
        uint32_t ret = 99u;
        assert(p36_4_step_counter_0603559A(5, 0x15u, ret) == 4 && ret == 0u);
        assert(p36_4_step_counter_0603559A(4, 0x15u, ret) == 5 && ret == 1u);
        // Negative signed byte is >= 0xF in unsigned 32-bit comparison (cmp/hs).
        assert(p36_4_step_counter_0603559A(-1, 0x0Fu, ret) == -2 && ret == 0u);
    }

    // 7. p36_4_calc_timer_060369DC (f_060369DC)
    assert(p36_4_calc_timer_060369DC(0u) == 26);
    assert(p36_4_calc_timer_060369DC(8u) == 2);
    assert(p36_4_calc_timer_060369DC(10u) == -4);

    // 8. p36_4_select_state_action_06037008 (f_06037008)
    assert(p36_4_select_state_action_06037008(0u) == 0u);
    assert(p36_4_select_state_action_06037008(3u) == 25u);
    assert(p36_4_select_state_action_06037008(4u) == 36u);
    assert(p36_4_select_state_action_06037008(6u) == 0u);

    std::printf("[TEST] P36Packet4 (12 funcs) PASSED.\n");
    return 0;
}
