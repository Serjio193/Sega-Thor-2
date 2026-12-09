/**
 * @file test_p76_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P76 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p76_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P76_1_ADDR_8C0D4 == 0x0608C0D4u);
    static_assert(P76_1_FUNC_060240BC == 0x060240BCu);
    static_assert(p76_1_scale_byte97(0) == 0x0100);
    static_assert(p76_1_scale_byte97(2) == 0x0100 + 74);
    static_assert(p76_1_count_spirit_bits(0x3Fu) == 6);
    static_assert(p76_1_count_spirit_bits(0xC0u) == 0);

    assert(p76_1_count_spirit_bits(0x15u) == 3);
    assert(p76_1_scale_byte97(1) == 293);

    std::cout << "[TEST] P76Packet1 (3 funcs) PASSED.\n";
    return 0;
}
