/**
 * @file test_p64_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P64 Packet-1 portable helpers (8 funcs).
 */

#include "thor/game/p64_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P64_1_OFF_OBJ_POS_X == 0x10u);
    assert(P64_1_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P64_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P64_1_SMPC_COMREG == 0x2010001Fu);
    assert(P64_1_SMPC_SF == 0x20100063u);

    // Clamp to [0, 7] (0x0601AF2C).
    assert(p64_1_clamp_0_7(-3) == 0);
    assert(p64_1_clamp_0_7(0) == 0);
    assert(p64_1_clamp_0_7(5) == 5);
    assert(p64_1_clamp_0_7(7) == 7);
    assert(p64_1_clamp_0_7(12) == 7);

    // Tile steps (0x0602DA18).
    assert(p64_1_tile_steps_p1(0) == 1);
    assert(p64_1_tile_steps_p1(7) == 1);
    assert(p64_1_tile_steps_p1(8) == 2);
    assert(p64_1_tile_steps_p1(-16) == 3);

    // Slot bitmask 1..6 (0x002EB788).
    assert(p64_1_slot_mask_1_6(0) == 0u);
    assert(p64_1_slot_mask_1_6(1) == 1u);
    assert(p64_1_slot_mask_1_6(4) == 8u);
    assert(p64_1_slot_mask_1_6(6) == 32u);
    assert(p64_1_slot_mask_1_6(7) == 0u);

    // BUP block threshold (0x002EA1B4).
    assert(p64_1_bup_blocks_needed(0u) == 1u);
    assert(p64_1_bup_blocks_needed(0x000002D8u) == 12u);

    std::printf("[TEST] P64Packet1 (8 funcs) PASSED.\n");
    return 0;
}
