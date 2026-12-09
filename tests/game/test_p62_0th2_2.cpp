/**
 * @file test_p62_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P62 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p62_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P62_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P62_2_ADDR_06088D14 == 0x06088D14u);
    assert(P62_2_ADDR_060964A4 == 0x060964A4u);
    assert(P62_2_FUNC_060121F8 == 0x060121F8u);

    assert(p62_2_sign_extend_20(0x0007FFFFu) == 0x0007FFFFu);
    assert(p62_2_sign_extend_20(0x00080000u) == 0xFFF80000u);
    assert(p62_2_sign_extend_20(0x123FFFFFu) == 0xFFFFFFFFu);

    assert(p62_2_div2_trunc(5) == 2);
    assert(p62_2_div2_trunc(-5) == -2);
    assert(p62_2_div2_trunc(-1) == 0);
    assert(p62_2_div2_trunc(0) == 0);

    assert(p62_2_wrap_deg(-181) == 179);
    assert(p62_2_wrap_deg(180) == -180);
    assert(p62_2_wrap_deg(45) == 45);

    assert(p62_2_step_angle_half(170, -170) == -180);
    assert(p62_2_step_angle_half(-170, 170) == -180);
    assert(p62_2_step_angle_half(0, 90) == 45);

    std::printf("[TEST] P62Packet2 (12 funcs) PASSED.\n");
    return 0;
}
