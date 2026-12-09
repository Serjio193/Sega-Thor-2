/**
 * @file test_p82_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P82 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p82_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P82_4_FUNC_0606137A == 0x0606137Au);
    static_assert(P82_4_FUNC_060699A4 == 0x060699A4u);
    static_assert(p82_4_clear_bit0(0x00000003u) == 0x00000002u);

    assert(p82_4_clear_bit0(0xFFFFFFFFu) == 0xFFFFFFFEu);

    std::cout << "[TEST] P82Packet4 (3 funcs) PASSED.\n";
    return 0;
}
