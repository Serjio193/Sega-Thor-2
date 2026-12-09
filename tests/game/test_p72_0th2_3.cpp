/**
 * @file test_p72_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P72 Packet-3 portable helpers (6 funcs).
 */

#include "thor/game/p72_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P72_3_OFF_OBJ_VEL_Z2 == 0x34u);
    assert(P72_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P72_3_FUNC_0601BF98 == 0x0601BF98u);
    assert(P72_3_ADDR_TILE_GRID == 0x0609BAA0u);
    assert(P72_3_HW_SMPC_SF == 0x20100063u);

    // Tile grid offset calculation (0x0601B00C).
    assert(p72_3_tile_grid_offset(0, 0) == 0u);
    assert(p72_3_tile_grid_offset(8, 0) == 4u);
    assert(p72_3_tile_grid_offset(0, 8) == 0x0200u);
    assert(p72_3_tile_grid_offset(16, 24) == (3u << 9) + (2u << 2));

    // Signed 16-bit min/max ordering (0x0601B00C).
    int16_t a = 20;
    int16_t b = -5;
    p72_3_sort_s16(a, b);
    assert(a == -5 && b == 20);

    int16_t c = -10;
    int16_t d = 10;
    p72_3_sort_s16(c, d);
    assert(c == -10 && d == 10);

    std::printf("[TEST] P72Packet3 (6 funcs) PASSED.\n");
    return 0;
}
