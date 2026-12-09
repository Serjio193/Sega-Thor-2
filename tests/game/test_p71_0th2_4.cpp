/**
 * @file test_p71_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P71 Packet-4 portable helpers (7 funcs).
 */

#include "thor/game/p71_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P71_4_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P71_4_OFF_OBJ_BYTE95 == 0x95u);
    assert(P71_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P71_4_FUNC_0604FD66 == 0x0604FD66u);
    assert(P71_4_ADDR_0609BAA0 == 0x0609BAA0u);

    // Arithmetic trig scaling (0x060300A0, 0x0604994C, 0x0604ADD2).
    assert(p71_4_scale_trig_asr4(0x00000100u, 24u) == 0x00000180u);
    assert(p71_4_scale_trig_asr4(0xFFFFFF00u, 24u) == 0xFFFFFE80u);
    assert(p71_4_scale_trig_asr4(0x00000010u, 48u) == 48u);
    assert(p71_4_scale_trig_asr4(0x00000010u, 41u) == 41u);

    // Signed 180-degree wraparound (0x06050C90).
    assert(p71_4_wrap_angle_180(180) == 180);
    assert(p71_4_wrap_angle_180(190) == -170);
    assert(p71_4_wrap_angle_180(-180) == 180);
    assert(p71_4_wrap_angle_180(-179) == -179);

    // Tile grid offset calculation (0x06024262).
    assert(p71_4_tile_grid_offset(0, 0) == 0u);
    assert(p71_4_tile_grid_offset(8, 0) == 4u);
    assert(p71_4_tile_grid_offset(0, 8) == 512u);
    assert(p71_4_tile_grid_offset(16, 16) == (1024u + 8u));

    std::printf("[TEST] P71Packet4 (7 funcs) PASSED.\n");
    return 0;
}
