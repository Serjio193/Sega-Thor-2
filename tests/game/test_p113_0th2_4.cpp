/**
 * @file test_p113_0th2_4.cpp
 * @brief Unit tests for `thor::game::p113_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P113 Packet 4 (`0x0602C462`, `0x0604C862`, `0x06028D02`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p113_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P113_4_STATE_OFFSET == 76u);
    static_assert(P113_4_SUBSTATE82_OFFSET == 82u);
    static_assert(P113_4_VEL_000C0000 == 0x000C0000u);
    static_assert(P113_4_CHILD_PTR_OFFSET == 0x00D4u);
    static_assert(P113_4_CHILD_TIMER_VAL == 0x04B0u);
    static_assert(P113_4_TIMER300_VAL == 0x012Cu);
    static_assert(P113_4_GLOBAL_REF_06088D14 == 0x06088D14u);

    assert(p113_4_sext16(0x0000FF79u) == -135);
    assert(p113_4_sext16(0x0000FF6Au) == -150);
    assert(p113_4_sext16(0xFFFF00D4u) == 212);
    assert(p113_4_sext8(0x000000FFu) == -1);
    assert(p113_4_sext8(0xFFFFFF05u) == 5);

    assert(p113_4_0602C462_is_fast_state(6, 0));
    assert(!p113_4_0602C462_is_fast_state(6, 1));
    assert(!p113_4_0602C462_is_fast_state(5, 0));

    assert(p113_4_0604C862_is_high_tier(11, 40));
    assert(!p113_4_0604C862_is_high_tier(10, 40));
    assert(!p113_4_0604C862_is_high_tier(-5, -16));
    assert(p113_4_0604C862_is_high_tier(-3, -16));

    assert(p113_4_06028D02_next_state(11, 0x01u) == 10);
    assert(p113_4_06028D02_next_state(10, 0x01u) == 12);
    assert(p113_4_06028D02_next_state(12, 0x01u) == 13);
    assert(p113_4_06028D02_next_state(13, 0x01u) == 0);
    assert(p113_4_06028D02_next_state(11, 0x00u) == 11);
    assert(p113_4_06028D02_next_state(9, 0x01u) == 9);

    return 0;
}
