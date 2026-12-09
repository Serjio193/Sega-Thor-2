/**
 * @file test_p83_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P83 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p83_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P83_1_ADDR_060859A0 == 0x060859A0u);
    static_assert(P83_1_FUNC_06062B08 == 0x06062B08u);
    static_assert(p83_1_map_e000_action(0x0000u) == 15u);
    static_assert(p83_1_map_e000_action(0x2000u) == 16u);
    static_assert(p83_1_map_e000_action(0x4000u) == 17u);

    assert(p83_1_map_e000_action(0x8000u) == 15u);

    std::cout << "[TEST] P83Packet1 (3 funcs) PASSED.\n";
    return 0;
}
