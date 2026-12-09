/**
 * @file test_p59_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P59 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p59_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P59_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P59_1_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P59_1_FUNC_0602BE78 == 0x0602BE78u);
    assert(P59_1_FUNC_0606BEE8 == 0x0606BEE8u);

    assert(p59_1_sign_extend_20(0x00000000u) == 0x00000000u);
    assert(p59_1_sign_extend_20(0x1237FFFFu) == 0x0007FFFFu);
    assert(p59_1_sign_extend_20(0x00080000u) == 0xFFF80000u);
    assert(p59_1_sign_extend_20(0x000FFFFFu) == 0xFFFFFFFFu);

    assert(p59_1_timer_45_sub_6x(0u) == 45u);
    assert(p59_1_timer_45_sub_6x(5u) == 15u);

    assert(p59_1_wrap_angle_16_16(0u) == -0x00B40000);
    assert(p59_1_wrap_angle_16_16(4u) == 0x00000000);
    assert(p59_1_wrap_angle_16_16(7u) == 0x00870000);

    assert(p59_1_timer_60_mul_4_to_11(0u) == 240u);
    assert(p59_1_timer_60_mul_4_to_11(7u) == 660u);

    assert(p59_1_div4_trunc(0) == 0);
    assert(p59_1_div4_trunc(7) == 1);
    assert(p59_1_div4_trunc(-7) == -1);
    assert(p59_1_div4_trunc(-8) == -2);

    assert(p59_1_div2_trunc(0) == 0);
    assert(p59_1_div2_trunc(5) == 2);
    assert(p59_1_div2_trunc(-5) == -2);
    assert(p59_1_div2_trunc(-4) == -2);

    std::printf("[TEST] P59Packet1 (12 funcs) PASSED.\n");
    return 0;
}
