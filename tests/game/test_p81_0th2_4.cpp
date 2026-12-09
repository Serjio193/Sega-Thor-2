/**
 * @file test_p81_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P81 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p81_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P81_4_FUNC_06037C6E == 0x06037C6Eu);
    static_assert(P81_4_FUNC_0606BDF2 == 0x0606BDF2u);
    static_assert(p81_4_init_arg_39154(0u) == 30u);
    static_assert(p81_4_init_arg_39154(3u) == 31u);

    assert(p81_4_init_arg_39154(0xFEu) == 30u);

    std::cout << "[TEST] P81Packet4 (3 funcs) PASSED.\n";
    return 0;
}
