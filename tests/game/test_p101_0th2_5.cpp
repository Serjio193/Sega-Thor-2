/**
 * @file test_p101_0th2_5.cpp
 * @brief Unit tests for `thor::game::p101_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P101 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p101_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P101_5_ADDR_06097A70 == 0x06097A70u);
    static_assert(P101_5_FUNC_06007AB4 == 0x06007AB4u);
    static_assert(P101_5_SPRITE_LIMIT == 0x01CC);
    static_assert(P101_5_CHAR_QUEUE_LIMIT == 0x0200);

    assert(p101_5_vdp1_link_index(0x06097A70u, 0x06097A70u) == 0u);
    assert(p101_5_vdp1_link_index(0x06097AF0u, 0x06097A70u) == 16u);
    assert(p101_5_chr_addr(0x060A0000u, 5u) == 0x060A0028u);

    assert(p101_5_calc_color_word(1u, 3, 0x0010, 1, 0x02u) == 0x3040u);
    assert(p101_5_calc_color_word(0u, 2, 0x0010, 0, 0x04u) == 0x0620u);
    assert(p101_5_calc_color_word(0u, 0, 0x0015, 0, 0x03u) == 0x0315u);

    return 0;
}
