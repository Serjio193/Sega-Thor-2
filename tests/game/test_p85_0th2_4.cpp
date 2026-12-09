/**
 * @file test_p85_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P85 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p85_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P85_4_FUNC_0601B544 == 0x0601B544u);
    static_assert(P85_4_FUNC_0605954A == 0x0605954Au);
    static_assert(p85_4_offset_16_minus(0u) == 16u);
    static_assert(p85_4_offset_16_minus(6u) == 10u);

    assert(p85_4_offset_16_minus(16u) == 0u);

    std::cout << "[TEST] P85Packet4 (3 funcs) PASSED.\n";
    return 0;
}
