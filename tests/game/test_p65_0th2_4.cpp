/**
 * @file test_p65_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P65 Packet-4 portable helpers (11 wired, 1 excluded).
 */

#include "thor/game/p65_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P65_4_OFF_OBJ_POS_Z == 0x18u);
    assert(P65_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P65_4_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P65_4_ARR_06088D14 == 0x06088D14u);
    assert(P65_4_STRIDE_ACTOR == 0x0114u);

    // 20-bit sign-extension (0x0600DD42).
    assert(p65_4_sext20(0x0007FFFFu) == 0x0007FFFFu);
    assert(p65_4_sext20(0x00080000u) == 0xFFF80000u);
    assert(p65_4_sext20(0xABC80001u) == 0xFFF80001u);

    // Timer calculation (0x0603AE00).
    assert(p65_4_timer_20_sub_2x(0) == 20u);
    assert(p65_4_timer_20_sub_2x(3) == 14u);
    assert(p65_4_timer_20_sub_2x(10) == 0u);

    // Signed divide by 2 truncating toward zero (0x06047CD8).
    assert(p65_4_div2_trunc(0) == 0);
    assert(p65_4_div2_trunc(5) == 2);
    assert(p65_4_div2_trunc(-1) == 0);
    assert(p65_4_div2_trunc(-5) == -2);
    assert(p65_4_div2_trunc(-6) == -3);

    std::printf("[TEST] P65Packet4 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
