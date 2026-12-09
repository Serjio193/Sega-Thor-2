/**
 * @file test_p112_0th2_1.cpp
 * @brief Unit tests for `thor::game::p112_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P112 Packet 1 (`0x0606559E`, `0x06058AD2`, `0x0606552A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p112_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P112_1_TILE_MASK_TABLE_ADDR == 0x0609BAA0u);
    static_assert(P112_1_TILE_MASK_ROW_STRIDE == 0x0200u);
    static_assert(P112_1_TILE_MASK_COL_STRIDE == 4u);
    static_assert(P112_1_ENTITY_HALF_HEIGHT_OFFSET == 40u);
    static_assert(P112_1_OSCILLATE_MIN == -40960);
    static_assert(P112_1_OSCILLATE_MAX == 40960);

    assert(p112_1_exts_w(0x0000FFFFu) == -1);
    assert(p112_1_exts_w(0xFFFF0010u) == 16);
    assert(p112_1_tile_row_offset(3) == 1536u);
    assert(p112_1_tile_col_offset(5) == 20u);

    const auto pos_in = p112_1_oscillate_step(40000, 960, false, 0x01u);
    assert(pos_in.value == 40960);
    assert(pos_in.flags == 0x01u);
    assert(!pos_in.flipped);

    const auto pos_over = p112_1_oscillate_step(40000, 961, false, 0x01u);
    assert(pos_over.value == 40961);
    assert(pos_over.flags == 0x05u);
    assert(pos_over.flipped);

    const auto neg_in = p112_1_oscillate_step(-40000, 960, true, 0x05u);
    assert(neg_in.value == -40960);
    assert(neg_in.flags == 0x05u);
    assert(!neg_in.flipped);

    const auto neg_under = p112_1_oscillate_step(-40000, 961, true, 0x05u);
    assert(neg_under.value == -40961);
    assert(neg_under.flags == 0x01u);
    assert(neg_under.flipped);

    return 0;
}
