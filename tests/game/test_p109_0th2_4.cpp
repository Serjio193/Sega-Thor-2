/**
 * @file test_p109_0th2_4.cpp
 * @brief Unit tests for `thor::game::p109_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P109 Packet 4 (`0x06031878`, `0x06033BF2`, `0x0604EC7C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p109_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P109_4_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P109_4_ENTITY_VEL_RESET_OFFSET == 0x008Au);
    static_assert(P109_4_ENTITY_REF_OFFSET == 0x00C0u);
    static_assert(P109_4_ENTITY_EXT_OFFSET == 0x00D4u);

    static_assert(P109_4_FUNC_06009F44 == 0x06009F44u);
    static_assert(P109_4_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P109_4_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P109_4_FUNC_0604E908 == 0x0604E908u);

    assert(p109_4_select_tail_06031878(0u) == P109_4_FUNC_0603111E);
    assert(p109_4_select_tail_06031878(1u) == P109_4_FUNC_0603111E);
    assert(p109_4_select_tail_06031878(2u) == P109_4_FUNC_06030C90);
    assert(p109_4_select_tail_06031878(5u) == P109_4_FUNC_06030C90);
    assert(p109_4_select_tail_06031878(6u) == P109_4_FUNC_06031042);
    assert(p109_4_select_tail_06031878(255u) == P109_4_FUNC_06031042);

    assert(!p109_4_should_call_0601bf98_case4(0x02u, 0u, 0, 100));
    assert(p109_4_should_call_0601bf98_case4(0x00u, 3u, 100, 0));
    assert(p109_4_should_call_0601bf98_case4(0x00u, 4u, 20, 40));
    assert(!p109_4_should_call_0601bf98_case4(0x00u, 5u, 21, 40));
    assert(p109_4_should_call_0601bf98_case4(0x00u, 6u, 10, 40));
    assert(!p109_4_should_call_0601bf98_case4(0x00u, 6u, 11, 40));
    assert(p109_4_should_call_0601bf98_case4(0x00u, 7u, -2, -8));

    assert(!p109_4_should_call_0601bf98_case567(0x00u, 6u, 0, 40));
    assert(p109_4_should_call_0601bf98_case567(0x00u, 7u, 10, 40));
    assert(!p109_4_should_call_0601bf98_case567(0x00u, 7u, 11, 40));
    assert(!p109_4_should_call_0601bf98_case567(0x02u, 7u, 10, 40));

    assert(p109_4_clamp_min1_i8(-5) == 1);
    assert(p109_4_clamp_min1_i8(0) == 1);
    assert(p109_4_clamp_min1_i8(3) == 3);

    assert(p109_4_dec_i8(1) == 0);
    assert(p109_4_dec_i8(0) == -1);
    assert(p109_4_dec_i16(1) == 0);
    assert(p109_4_dec_i16(0) == -1);

    assert(p109_4_timer_from_val97(0u) == 90);
    assert(p109_4_timer_from_val97(10u) == 10);
    assert(p109_4_timer_from_val97(12u) == -6);

    assert(p109_4_ext32_from_val97(0u) == 0x2900u);
    assert(p109_4_ext32_from_val97(3u) == 0x2C00u);
    assert(p109_4_ext36_from_val97(0u) == 0x00021200u);
    assert(p109_4_ext36_from_val97(2u) == 0x00021A00u);

    assert(p109_4_step_wrap_angle(175, 5) == 180);
    assert(p109_4_step_wrap_angle(175, 6) == -179);
    assert(p109_4_step_wrap_angle(-175, -5) == 180);
    assert(p109_4_step_wrap_angle(-175, -4) == -179);
    assert(p109_4_step_wrap_angle(0, 15) == 15);

    return 0;
}
