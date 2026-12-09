/**
 * @file test_p63_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P63 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p63_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P63_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P63_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P63_4_OBJ_STRIDE == 0x114u);
    assert(P63_4_VRAM_25E18020 == 0x25E18020u);
    assert(P63_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P63_4_PTR_06088D14 == 0x06088D14u);

    // Hover velocity tracking (`0x060445D8`).
    assert(p63_4_step_hover_vel(0, 108, 100) == -0x0D00);
    assert(p63_4_step_hover_vel(-0x0D000, 120, 100) == -0x0D000);
    assert(p63_4_step_hover_vel(0, 102, 100) == 0x0D00);
    assert(p63_4_step_hover_vel(0x0D000, 90, 100) == 0x0D000);
    assert(p63_4_step_hover_vel(0x0400, 105, 100) == 0x0400);

    // Signed half truncating toward zero (`0x06048E20`).
    assert(p63_4_half_trunc_zero(0) == 0);
    assert(p63_4_half_trunc_zero(7) == 3);
    assert(p63_4_half_trunc_zero(-7) == -3);
    assert(p63_4_half_trunc_zero(-1) == 0);

    std::printf("[TEST] P63Packet4 (12 funcs) PASSED.\n");
    return 0;
}
