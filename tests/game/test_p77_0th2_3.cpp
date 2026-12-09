/**
 * @file test_p77_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P77 Packet-3 recovered logic (2 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p77_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P77_3_ADDR_06088688 == 0x06088688u);
    static_assert(P77_3_FUNC_06008DF6 == 0x06008DF6u);
    static_assert(P77_3_FUNC_06009708 == 0x06009708u);
    static_assert(P77_3_WAIT_ITER_LIMIT == 0x000AAE60u);

    static_assert(p77_3_palette_offset(0) == 0u);
    static_assert(p77_3_palette_offset(3) == 96u);
    static_assert(p77_3_palette_offset(-1) == 224u);
    static_assert(p77_3_nibble_table_index(0x00u) == 0u);
    static_assert(p77_3_nibble_table_index(0x5Fu) == 10u);
    static_assert(p77_3_nibble_table_index(0xF0u) == 30u);

    static_assert(p77_3_rel_x(120, 40) == 80);
    static_assert(p77_3_rel_y(100, -5, 20) == 83);
    static_assert(p77_3_hud_bar_y(-8, 4, -6, 50) == 45);

    assert(p77_3_palette_offset(9) == 32u);
    assert(p77_3_nibble_table_index(0x37u) == 6u);
    assert(p77_3_rel_x(-10, 25) == -35);
    assert(p77_3_rel_y(50, 9, 10) == 36);
    assert(p77_3_hud_bar_y(10, 20, 8, -5) == 14);

    std::cout << "[TEST] P77Packet3 (2 funcs) PASSED.\n";
    return 0;
}
