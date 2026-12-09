/**
 * @file test_p85_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P85 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p85_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P85_2_FUNC_06065D74 == 0x06065D74u);
    static_assert(P85_2_FUNC_060294FC == 0x060294FCu);
    static_assert(p85_2_timer_from_level(0u) == 3u);
    static_assert(p85_2_timer_from_level(4u) == 1u);

    assert(p85_2_timer_from_level(2u) == 2u);

    std::cout << "[TEST] P85Packet2 (3 funcs) PASSED.\n";
    return 0;
}
