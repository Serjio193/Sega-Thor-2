/**
 * @file test_p113_0th2_2.cpp
 * @brief Unit tests for `thor::game::p113_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P113 Packet 2 (`0x0601E0FA`, `0x0601DB26`, `0x0603B34A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p113_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P113_2_FUNC_0600B70C == 0x0600B70Cu);
    static_assert(P113_2_FUNC_0600C380 == 0x0600C380u);
    static_assert(P113_2_FUNC_0600C592 == 0x0600C592u);
    static_assert(P113_2_FUNC_0600C684 == 0x0600C684u);
    static_assert(P113_2_FUNC_0600C8AE == 0x0600C8AEu);
    static_assert(P113_2_FUNC_0600C97E == 0x0600C97Eu);
    static_assert(P113_2_STATE_DISPATCH_TABLE_ADDR == 0x06085938u);
    static_assert(P113_2_ENTITY_SUBSTRUCT_OFF_D4 == 0x00D4u);
    static_assert(P113_2_WRITE_VAL_03D8 == 0x03D8u);

    assert(p113_2_exts_b(0x000000FFu) == -1);
    assert(p113_2_exts_b(0xFFFFFF7Fu) == 127);
    assert(p113_2_exts_w(0x0000FFFFu) == -1);
    assert(p113_2_exts_w(0xFFFF00D4u) == 0xD4);

    assert(!p113_2_needs_rng_mask(-1));
    assert(!p113_2_needs_rng_mask(0));
    assert(!p113_2_needs_rng_mask(7));
    assert(p113_2_needs_rng_mask(8));

    assert(p113_2_select_anim_arg(0) == 0u);
    assert(p113_2_select_anim_arg(1) == 0u);
    assert(p113_2_select_anim_arg(2) == 11u);
    assert(p113_2_select_anim_arg(-1) == 0u);

    assert(p113_2_dispatch_entry_addr(P113_2_STATE_DISPATCH_TABLE_ADDR, 0) == 0x06085938u);
    assert(p113_2_dispatch_entry_addr(P113_2_STATE_DISPATCH_TABLE_ADDR, 5) == 0x0608594Cu);

    return 0;
}
