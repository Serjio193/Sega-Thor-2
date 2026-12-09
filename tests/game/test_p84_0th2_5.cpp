/**
 * @file test_p84_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P84 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p84_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P84_5_FUNC_06010A4E == 0x06010A4Eu);
    static_assert(P84_5_FUNC_06067C98 == 0x06067C98u);
    static_assert(p84_5_random_cooldown(0u) == 0x8Cu);
    static_assert(p84_5_random_cooldown(63u) == 0xCAu);

    assert(p84_5_random_cooldown(0x10u) == 0x9Cu);

    std::cout << "[TEST] P84Packet5 (3 funcs) PASSED.\n";
    return 0;
}
