/**
 * @file test_p59_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P59 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p59_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P59_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P59_2_OFF_SUBSTRUCT_678 == 0x0678u);
    assert(P59_2_FUNC_0606DD04 == 0x0606DD04u);
    assert(P59_2_ADDR_VDP2_CRAM == 0x25F00420u);

    assert(p59_2_clamp_i32(0x0000D001, -0xD000, 0xD000) == 0xD000);
    assert(p59_2_clamp_i32(-0x0000D001, -0xD000, 0xD000) == -0xD000);
    assert(p59_2_clamp_i32(0x0B00, -0xD000, 0xD000) == 0x0B00);

    assert(p59_2_timer_180_sub_20x(0u, 0u) == 180);
    assert(p59_2_timer_180_sub_20x(63u, 2u) == 203);

    assert(p59_2_timer_9_sub_halfx(0u) == 9);
    assert(p59_2_timer_9_sub_halfx(5u) == 7);

    assert(p59_2_tile_row_y(0) == 32);
    assert(p59_2_tile_row_y(7) == 200);

    assert(p59_2_in_camera_bounds(100, 100, 150, 150, 0, -8, 8, 8, 8) == true);
    assert(p59_2_in_camera_bounds(100, 100, 0, 150, 0, -8, 8, 8, 8) == false);
    assert(p59_2_in_camera_bounds(100, 100, 150, 500, 0, -8, 8, 8, 8) == false);

    std::printf("[TEST] P59Packet2 (12 funcs) PASSED.\n");
    return 0;
}
