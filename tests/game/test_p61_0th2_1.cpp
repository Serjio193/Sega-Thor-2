/**
 * @file test_p61_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P61 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p61_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P61_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P61_1_ADDR_VDP2_VRAM == 0x25E00000u);
    assert(P61_1_FUNC_06019492 == 0x06019492u);
    assert(P61_1_FUNC_0606BEAC == 0x0606BEACu);

    // p61_1_approach_i16
    assert(p61_1_approach_i16(10, 20, 4) == 14);
    assert(p61_1_approach_i16(18, 20, 4) == 20);
    assert(p61_1_approach_i16(20, 10, 4) == 16);
    assert(p61_1_approach_i16(12, 10, 4) == 10);
    assert(p61_1_approach_i16(-10, 5, 6) == -4);

    // p61_1_map_06045e30_dir
    assert(p61_1_map_06045e30_dir(-3) == 0);
    assert(p61_1_map_06045e30_dir(-2) == -1);
    assert(p61_1_map_06045e30_dir(-1) == 1);
    assert(p61_1_map_06045e30_dir(0) == 1);
    assert(p61_1_map_06045e30_dir(1) == 1);
    assert(p61_1_map_06045e30_dir(2) == 0);
    assert(p61_1_map_06045e30_dir(5) == 0);
    assert(p61_1_map_06045e30_dir(7) == 7);
    assert(p61_1_map_06045e30_dir(-4) == -4);

    std::printf("[TEST] P61Packet1 (12 funcs) PASSED.\n");
    return 0;
}
