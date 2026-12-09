/**
 * @file test_p77_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P77 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p77_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P77_1_ADDR_2FDF34 == 0x002FDF34u);
    static_assert(P77_1_ADDR_87E64 == 0x06087E64u);
    static_assert(P77_1_FUNC_0604E908 == 0x0604E908u);
    static_assert(P77_1_FUNC_0606EC54 == 0x0606EC54u);

    static_assert(p77_1_hex_digit_char(0) == '0');
    static_assert(p77_1_hex_digit_char(9) == '9');
    static_assert(p77_1_hex_digit_char(10) == 'A');
    static_assert(p77_1_hex_digit_char(15) == 'F');

    static_assert(p77_1_scale_byte97_80(0) == 80);
    static_assert(p77_1_scale_byte97_80(50) == -20);
    static_assert(p77_1_scale_byte97_90(0) == 90);
    static_assert(p77_1_scale_byte97_90(20) == -70);
    static_assert(p77_1_timer_from_byte97(0) == 30);
    static_assert(p77_1_timer_from_byte97(-5) == 40);

    static_assert(p77_1_update_16bit_half(0x1234u, 0xABu, false) == 0x12ABu);
    static_assert(p77_1_update_16bit_half(0x1234u, 0xABu, true) == 0xAB34u);

    assert(p77_1_hex_digit_char(11) == 'B');
    assert(p77_1_scale_byte97_80(255) == -430);
    assert(p77_1_scale_byte97_90(255) == -1950);
    assert(p77_1_timer_from_byte97(10) == 10);
    assert(p77_1_update_16bit_half(0xFFFFu, 0x00u, false) == 0xFF00u);

    std::cout << "[TEST] P77Packet1 (3 funcs) PASSED.\n";
    return 0;
}
