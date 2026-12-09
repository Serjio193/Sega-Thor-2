/**
 * @file test_p82_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P82 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p82_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P82_1_ADDR_060863D4 == 0x060863D4u);
    static_assert(P82_1_FUNC_060417AC == 0x060417ACu);
    static_assert(p82_1_scaled_anim_slot(0u) == 88u);
    static_assert(p82_1_scaled_anim_slot(255u) == 90u);

    assert(p82_1_scaled_anim_slot(0xAAu) == 89u);

    std::cout << "[TEST] P82Packet1 (3 funcs) PASSED.\n";
    return 0;
}
