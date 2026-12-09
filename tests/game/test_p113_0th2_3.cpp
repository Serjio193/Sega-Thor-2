/**
 * @file test_p113_0th2_3.cpp
 * @brief Unit tests for `thor::game::p113_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P113 Packet 3 (`0x06027EEE`, `0x060680BE`, `0x0606B436`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p113_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P113_3_EXT_OFFSET == 0x00D4u);
    static_assert(P113_3_ENTITY_STATE_OFFSET_30 == 30u);
    static_assert(P113_3_ENTITY_TYPE_OFFSET_82 == 82u);
    static_assert(P113_3_ENTITY_MODE_OFFSET_103 == 103u);
    static_assert(P113_3_ENTITY_SUBSTATE_OFFSET_126 == 126u);
    static_assert(P113_3_JTBL_06086338 == 0x06086338u);
    static_assert(P113_3_JTBL_06086484 == 0x06086484u);

    assert(p113_3_exts_b(0x000000FEu) == -2);
    assert(p113_3_exts_b(0xFFFFFF05u) == 5);
    assert(p113_3_exts_w(0x0000FFFFu) == -1);
    assert(p113_3_exts_w(0xFFFF0008u) == 8);

    assert(p113_3_select_060680be_mode2_r5(0, 0x00u) == 100);
    assert(p113_3_select_060680be_mode2_r5(0, 0xFFu) == 100);
    assert(p113_3_select_060680be_mode2_r5(1, 0x02u) == 51);
    assert(p113_3_select_060680be_mode2_r5(-1, 0x00u) == 55);

    assert(p113_3_select_060680be_state_idx(1) == 0u);
    assert(p113_3_select_060680be_state_idx(0) == 1u);
    assert(p113_3_select_060680be_state_idx(2) == 1u);
    assert(p113_3_select_060680be_state_idx(-1) == 1u);

    assert(p113_3_select_0606b436_state_idx(0u) == 0u);
    assert(p113_3_select_0606b436_state_idx(1u) == 2u);
    assert(p113_3_select_0606b436_state_idx(0xFFFFFFFFu) == 2u);

    assert(p113_3_jump_table_entry_addr(P113_3_JTBL_06086338, 0) == 0x06086338u);
    assert(p113_3_jump_table_entry_addr(P113_3_JTBL_06086338, 3) == 0x06086344u);
    assert(p113_3_jump_table_entry_addr(P113_3_JTBL_06086484, -1) == 0x06086480u);

    return 0;
}
