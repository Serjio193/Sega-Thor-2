/**
 * @file test_p81_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P81 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p81_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P81_2_FUNC_0606B124 == 0x0606B124u);
    static_assert(P81_2_FUNC_06036B00 == 0x06036B00u);
    static_assert(p81_2_mode_param_372f0(2u) == 29);
    static_assert(p81_2_mode_param_372f0(3u) == 36);
    static_assert(p81_2_mode_param_372f0(5u) == -1);

    assert(p81_2_mode_param_372f0(6u) == 29);

    std::cout << "[TEST] P81Packet2 (3 funcs) PASSED.\n";
    return 0;
}
