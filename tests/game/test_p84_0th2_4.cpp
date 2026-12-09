/**
 * @file test_p84_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P84 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p84_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P84_4_FUNC_0605D4C8 == 0x0605D4C8u);
    static_assert(P84_4_FUNC_0606BA7E == 0x0606BA7Eu);
    static_assert(p84_4_dec_clamp0(0u) == 0u);
    static_assert(p84_4_dec_clamp0(5u) == 4u);

    assert(p84_4_dec_clamp0(1u) == 0u);

    std::cout << "[TEST] P84Packet4 (3 funcs) PASSED.\n";
    return 0;
}
