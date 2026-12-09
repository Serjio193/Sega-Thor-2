/**
 * @file test_p102_0th2_1.cpp
 * @brief Unit tests for `thor::game::p102_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P102 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p102_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P102_1_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P102_1_FUNC_06009F44 == 0x06009F44u);
    static_assert(P102_1_FUNC_0601A854 == 0x0601A854u);
    static_assert(P102_1_FUNC_060628E4 == 0x060628E4u);

    assert(p102_1_scale_7_div_4(0) == 0);
    assert(p102_1_scale_7_div_4(4) == 7);
    assert(p102_1_scale_7_div_4(5) == 8);
    assert(p102_1_scale_7_div_4(-1) == -2);
    assert(p102_1_scale_7_div_4(-4) == -7);

    assert(p102_1_neg_scaled_offset(0u) == -70);
    assert(p102_1_neg_scaled_offset(1u) == -72);
    assert(p102_1_neg_scaled_offset(15u) == -100);
    assert(p102_1_neg_scaled_offset(16u) == -70);

    return 0;
}
