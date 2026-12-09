/**
 * @file test_p74_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P74 Packet-4 recovered logic (5 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p74_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P74_4_ADDR_PLAYER == 0x06088D14u);
    static_assert(P74_4_ADDR_FLAG_PAIR_TBL == 0x060954DCu);
    static_assert(P74_4_FUNC_06064B8A == 0x06064B8Au);
    static_assert(P74_4_FUNC_06018DB4 == 0x06018DB4u);

    assert(p74_4_scale_speed(0) == 112);
    assert(p74_4_scale_speed(1) == 127);

    assert(p74_4_state_from_vel48(4) == 1u);
    assert(p74_4_state_from_vel48(0) == 0u);
    assert(p74_4_state_from_vel48(-4) == 2u);

    std::cout << "[TEST] P74Packet4 (5 funcs) PASSED.\n";
    return 0;
}
