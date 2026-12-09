/**
 * @file test_p103_0th2_3.cpp
 * @brief Unit tests for `thor::game::p103_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P103 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p103_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P103_3_ADDR_060859F0 == 0x060859F0u);
    static_assert(P103_3_ADDR_06085E34 == 0x06085E34u);
    static_assert(P103_3_ADDR_060917B6 == 0x060917B6u);
    static_assert(P103_3_FUNC_06009F44 == 0x06009F44u);
    static_assert(P103_3_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P103_3_FUNC_0602BE78 == 0x0602BE78u);
    static_assert(P103_3_FUNC_0606BEE8 == 0x0606BEE8u);

    assert(p103_3_xor_flip_bit1(0x00u) == 0x02u);
    assert(p103_3_xor_flip_bit1(0x02u) == 0x00u);
    assert(p103_3_xor_flip_bit1(0xFFu) == 0xFDu);

    assert(p103_3_halve_i32(0) == 0);
    assert(p103_3_halve_i32(10) == 5);
    assert(p103_3_halve_i32(-1) == -1);
    assert(p103_3_halve_i32(-10) == -5);

    assert(p103_3_select_ai_action_on_dist(36, 0u, 0u) == 1u);
    assert(p103_3_select_ai_action_on_dist(0, 15u, 0u) == 1u);
    assert(p103_3_select_ai_action_on_dist(37, 3u, 0u) == 2u);
    assert(p103_3_select_ai_action_on_dist(37, 4u, 0u) == 0u);
    assert(p103_3_select_ai_action_on_dist(37, 20u, 1u) == 2u);
    assert(p103_3_select_ai_action_on_dist(37, 21u, 1u) == 0u);

    assert(p103_3_select_ai_action_no_target(9u) == 0u);
    assert(p103_3_select_ai_action_no_target(10u) == 2u);
    assert(p103_3_select_ai_action_no_target(15u) == 2u);
    assert(p103_3_select_ai_action_no_target(16u) == 0u);

    return 0;
}
