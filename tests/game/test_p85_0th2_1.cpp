/**
 * @file test_p85_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P85 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p85_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P85_1_FUNC_0600A878 == 0x0600A878u);
    static_assert(P85_1_FUNC_06037DD0 == 0x06037DD0u);
    static_assert(p85_1_shar3(64) == 8);
    static_assert(p85_1_shar3(-64) == -8);

    assert(p85_1_shar3(-9) == -2);

    std::cout << "[TEST] P85Packet1 (3 funcs) PASSED.\n";
    return 0;
}
