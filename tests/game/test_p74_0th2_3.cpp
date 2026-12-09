/**
 * @file test_p74_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P74 Packet-3 recovered logic (5 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p74_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P74_3_ADDR_CD_STATE == 0x06088648u);
    static_assert(P74_3_ADDR_GOLD_SCORE == 0x060886EEu);
    static_assert(P74_3_FUNC_06081794 == 0x06081794u);
    static_assert(P74_3_FUNC_06021330 == 0x06021330u);

    assert(p74_3_reflect_bound(50, 10, 100) == 50);
    assert(p74_3_reflect_bound(5, 10, 100) == 15);
    assert(p74_3_reflect_bound(110, 10, 100) == 90);

    assert(p74_3_step_vel(0, true) == 0x0B00);
    assert(p74_3_step_vel(0x0000D000, true) == 0x0000D000);
    assert(p74_3_step_vel(0, false) == -0x0B00);
    assert(p74_3_step_vel(-0x0000D000, false) == -0x0000D000);

    std::cout << "[TEST] P74Packet3 (5 funcs) PASSED.\n";
    return 0;
}
