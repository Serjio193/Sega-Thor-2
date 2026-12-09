/**
 * @file test_p63_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P63 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p63_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P63_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P63_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P63_3_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P63_3_FUNC_0606BFBC == 0x0606BFBCu);
    assert(P63_3_FUNC_0606DD04 == 0x0606DD04u);

    // Angle step helper (`0x0601E28C`: cur_fx in [-180, 180) << 16, target_deg in [0, 360)).
    assert(p63_3_step_angle_fx(0, 270, 0x00050000) == 0x00050000);
    assert(p63_3_step_angle_fx(0, 90, 0x00050000) == -0x00050000);
    assert(p63_3_step_angle_fx(-(179 << 16), 359, 0x00020000) == (179 << 16));
    assert(p63_3_step_angle_fx(179 << 16, 1, 0x00020000) == -(179 << 16));

    // Timer step helpers (`0x06057434`).
    assert(p63_3_timer_ge_150_next(200, 0) == 50);
    assert(p63_3_timer_ge_150_next(200, 5) == 90);
    assert(p63_3_timer_ge_150_next(600, 0) == 450);
    assert(p63_3_timer_ge_150_next(601, 0) == 0);
    assert(p63_3_timer_lt_150_next(10, 0) == 11);
    assert(p63_3_timer_lt_150_next(10, 3) == 17);

    // Tile grid address helper (`0x0601202C`).
    assert(p63_3_tile_grid_addr(0, 0) == P63_3_ADDR_0609BAA0);
    assert(p63_3_tile_grid_addr(2, 1) == P63_3_ADDR_0609BAA0 + 0x208u);

    std::printf("[TEST] P63Packet3 (12 funcs) PASSED.\n");
    return 0;
}
