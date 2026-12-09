/**
 * @file test_p81_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P81 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p81_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P81_3_FUNC_06010094 == 0x06010094u);
    static_assert(P81_3_FUNC_060699A4 == 0x060699A4u);
    static_assert(p81_3_is_state8(8));
    static_assert(!p81_3_is_state8(7));

    assert(p81_3_is_state8(8));

    std::cout << "[TEST] P81Packet3 (3 funcs) PASSED.\n";
    return 0;
}
