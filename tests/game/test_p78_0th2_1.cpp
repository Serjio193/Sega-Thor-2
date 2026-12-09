/**
 * @file test_p78_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P78 Packet-1 recovered logic (2 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p78_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P78_1_FUNC_060581A4 == 0x060581A4u);
    static_assert(P78_1_FUNC_0607B490 == 0x0607B490u);
    static_assert(p78_1_half_plus_one(0) == 1);
    static_assert(p78_1_half_plus_one(4) == 3);
    static_assert(p78_1_half_plus_one(5) == 3);
    static_assert(p78_1_wrap_deg_360(180) == 180);
    static_assert(p78_1_wrap_deg_360(181) == -179);

    assert(p78_1_half_plus_one(10) == 6);
    assert(p78_1_wrap_deg_360(360) == 0);

    std::cout << "[TEST] P78Packet1 (2 funcs) PASSED.\n";
    return 0;
}
