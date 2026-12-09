/**
 * @file test_p84_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P84 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p84_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P84_2_FUNC_060332C8 == 0x060332C8u);
    static_assert(P84_2_FUNC_060339DC == 0x060339DCu);
    static_assert(p84_2_shar2(16) == 4);
    static_assert(p84_2_shar2(-16) == -4);

    assert(p84_2_shar2(-5) == -2);

    std::cout << "[TEST] P84Packet2 (3 funcs) PASSED.\n";
    return 0;
}
