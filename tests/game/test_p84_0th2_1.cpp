/**
 * @file test_p84_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P84 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p84_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P84_1_FUNC_06068B8A == 0x06068B8Au);
    static_assert(P84_1_FUNC_0600C592 == 0x0600C592u);
    static_assert(p84_1_init_timer(1u) == 14u);
    static_assert(p84_1_init_timer(0u) == 0u);

    assert(p84_1_init_timer(0x06088000u) == 14u);

    std::cout << "[TEST] P84Packet1 (3 funcs) PASSED.\n";
    return 0;
}
