/**
 * @file test_p81_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P81 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p81_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P81_1_FUNC_0603EECC == 0x0603EECCu);
    static_assert(P81_1_FUNC_060677E0 == 0x060677E0u);
    static_assert(p81_1_random_cooldown(0u) == 60u);
    static_assert(p81_1_random_cooldown(63u) == 122u);

    assert(p81_1_random_cooldown(0x10u) == 76u);

    std::cout << "[TEST] P81Packet1 (3 funcs) PASSED.\n";
    return 0;
}
