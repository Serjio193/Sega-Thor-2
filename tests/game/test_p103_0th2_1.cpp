/**
 * @file test_p103_0th2_1.cpp
 * @brief Unit tests for `thor::game::p103_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P103 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p103_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P103_1_VAL_00092000 == 0x00092000u);
    static_assert(P103_1_ADDR_060856EC == 0x060856ECu);
    static_assert(P103_1_ADDR_06085A70 == 0x06085A70u);
    static_assert(P103_1_ADDR_06086300 == 0x06086300u);
    static_assert(P103_1_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P103_1_FUNC_060677E0 == 0x060677E0u);

    assert(p103_1_select_state_4_or_6(0u) == 6u);
    assert(p103_1_select_state_4_or_6(1u) == 4u);
    assert(p103_1_select_state_4_or_6(0xFFFFu) == 4u);

    assert(p103_1_half_plus_six(0u) == 6u);
    assert(p103_1_half_plus_six(1u) == 6u);
    assert(p103_1_half_plus_six(2u) == 7u);
    assert(p103_1_half_plus_six(255u) == 133u);

    assert(p103_1_scaled_base_7d00(0u) == 0x00007D00u);
    assert(p103_1_scaled_base_7d00(1u) == 0x00007E00u);
    assert(p103_1_scaled_base_7d00(0x80u) == 0x0000FD00u);
    assert(p103_1_scaled_base_7d00(0xFFu) == 0x00017C00u);

    return 0;
}
