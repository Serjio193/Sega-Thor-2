/**
 * @file test_p85_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P85 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p85_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P85_3_FUNC_06033004 == 0x06033004u);
    static_assert(P85_3_FUNC_060581A4 == 0x060581A4u);
    static_assert(p85_3_offset_10_minus(0u) == 10u);
    static_assert(p85_3_offset_10_minus(4u) == 6u);

    assert(p85_3_offset_10_minus(10u) == 0u);

    std::cout << "[TEST] P85Packet3 (3 funcs) PASSED.\n";
    return 0;
}
