/**
 * @file test_p80_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P80 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p80_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P80_1_FUNC_06078D3E == 0x06078D3Eu);
    static_assert(P80_1_ADDR_06085910 == 0x06085910u);
    static_assert(p80_1_timer_from_b97(0u) == 20);
    static_assert(p80_1_timer_from_b97(25u) == -5);

    assert(p80_1_timer_from_b97(12u) == 8);

    std::cout << "[TEST] P80Packet1 (3 funcs) PASSED.\n";
    return 0;
}
