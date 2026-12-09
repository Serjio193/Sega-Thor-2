/**
 * @file test_p85_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P85 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p85_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P85_5_ADDR_002FDB54 == 0x002FDB54u);
    static_assert(P85_5_FUNC_002EBF4C == 0x002EBF4Cu);
    static_assert(p85_5_offset_30_minus(0u) == 30u);
    static_assert(p85_5_offset_30_minus(10u) == 20u);

    assert(p85_5_offset_30_minus(30u) == 0u);

    std::cout << "[TEST] P85Packet5 (3 funcs) PASSED.\n";
    return 0;
}
