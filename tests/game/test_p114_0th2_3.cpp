/**
 * @file test_p114_0th2_3.cpp
 * @brief Unit tests for `thor::game::p114_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P114 Packet 3 (`0x0600FF90`, `0x060302BE`, `0x060675EE`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p114_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P114_3_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P114_3_ENTITY_TIMER_0080_OFFSET == 0x0080u);
    static_assert(P114_3_PLAYER_ENTITY_06088D14 == 0x06088D14u);
    static_assert(P114_3_JUMPTABLE_06086300 == 0x06086300u);
    static_assert(P114_3_SPAWN_FIELD_52_VAL == 0xFFD00000u);
    static_assert(P114_3_SPAWN_FIELD_60_VAL == 0xFFFF0000u);
    static_assert(P114_3_SFX_0085 == 0x0085u);
    static_assert(P114_3_ARG5_00A5 == 0x00A5u);
    static_assert(P114_3_ARG5_00A6 == 0x00A6u);
    static_assert(P114_3_ARG5_NEG12 == 0xFFFFFFF4u);

    assert(p114_3_exts_b(0x000000FFu) == -1);
    assert(p114_3_exts_b(0xFFFFFF02u) == 2);
    assert(p114_3_exts_w(0x0000FFFFu) == -1);
    assert(p114_3_exts_w(0xFFFF00D4u) == 0xD4);

    static_assert(p114_3_spawn_slot_76_value(0) == 1);
    static_assert(p114_3_spawn_slot_76_value(1) == 3);
    static_assert(p114_3_spawn_slot_76_value(2) == 5);
    static_assert(p114_3_spawn_slot_76_value(3) == 7);
    static_assert(p114_3_spawn_slot_76_value(4) == 9);
    static_assert(p114_3_spawn_slot_76_value(5) == 11);
    static_assert(p114_3_spawn_slot_76_value(-1) == -1);
    static_assert(p114_3_spawn_slot_76_value(6) == -1);

    assert(p114_3_state30_to_sub_flag(0x10u) == 1u);
    assert(p114_3_state30_to_sub_flag(0x30u) == 1u);
    assert(p114_3_state30_to_sub_flag(0x20u) == 2u);
    assert(p114_3_state30_to_sub_flag(0x01u) == 0u);

    assert(p114_3_map_state30_nibble_to_arg5(1u, 0u) == 1);
    assert(p114_3_map_state30_nibble_to_arg5(1u, 2u) == 0);
    assert(p114_3_map_state30_nibble_to_arg5(2u, 0u) == 6);
    assert(p114_3_map_state30_nibble_to_arg5(2u, 2u) == 4);
    assert(p114_3_map_state30_nibble_to_arg5(0u, 0u) == -1);
    assert(p114_3_map_state30_nibble_to_arg5(3u, 2u) == -1);

    return 0;
}
