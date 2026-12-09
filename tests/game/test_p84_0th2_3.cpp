/**
 * @file test_p84_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P84 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p84_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P84_3_FUNC_0600DEDC == 0x0600DEDCu);
    static_assert(P84_3_FUNC_0606A0EA == 0x0606A0EAu);
    static_assert(p84_3_step_offset(256) == 256);
    static_assert(p84_3_step_offset(300) == 278);

    assert(p84_3_step_offset(200) == 228);

    std::cout << "[TEST] P84Packet3 (3 funcs) PASSED.\n";
    return 0;
}
