/**
 * @file test_p83_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P83 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p83_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P83_4_FUNC_0601A4C6 == 0x0601A4C6u);
    static_assert(P83_4_FUNC_06047C20 == 0x06047C20u);
    static_assert(p83_4_div2_trunc(5) == 2);
    static_assert(p83_4_div2_trunc(-5) == -2);

    assert(p83_4_div2_trunc(-1) == 0);

    std::cout << "[TEST] P83Packet4 (3 funcs) PASSED.\n";
    return 0;
}
