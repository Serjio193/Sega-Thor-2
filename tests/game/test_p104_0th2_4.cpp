/**
 * @file test_p104_0th2_4.cpp
 * @brief Unit tests for `thor::game::p104_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P104 Packet 4 (`0x0601F1FC`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p104_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P104_4_SUB_OFFSET == 0x00D4u);
    static_assert(P104_4_VAL_0100 == 0x0100u);
    static_assert(P104_4_ADDR_06085138 == 0x06085138u);
    static_assert(P104_4_ADDR_06088D14 == 0x06088D14u);
    static_assert(P104_4_FUNC_06013924 == 0x06013924u);
    static_assert(P104_4_FUNC_0601F564 == 0x0601F564u);
    static_assert(P104_4_FUNC_0601F770 == 0x0601F770u);

    assert(p104_4_compute_slot_108(0u) == 0x0100u);
    assert(p104_4_compute_slot_108(1u) == 0x0113u);
    assert(p104_4_compute_slot_108(4u) == 0x014Cu);
    assert(p104_4_compute_slot_108(0xFFu) == 0x13EDu);

    assert(p104_4_delta_x_shll16(0x0100u, 0x0100u) == 0x00000000u);
    assert(p104_4_delta_x_shll16(0x0105u, 0x0100u) == 0x00050000u);
    assert(p104_4_delta_x_shll16(0x00FFu, 0x0100u) == 0xFFFF0000u);
    assert(p104_4_delta_x_shll16(0xFFFFu, 0x0001u) == 0xFFFE0000u);

    assert(p104_4_state_table_entry_addr(0u) == 0x06085138u);
    assert(p104_4_state_table_entry_addr(5u) == 0x0608514Cu);
    assert(p104_4_state_table_entry_addr(10u) == 0x06085160u);
    assert(p104_4_state_table_entry_addr(0xFFFFu) == 0x06085134u);

    return 0;
}
