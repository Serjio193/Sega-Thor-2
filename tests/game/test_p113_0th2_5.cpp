/**
 * @file test_p113_0th2_5.cpp
 * @brief Unit tests for `thor::game::p113_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P113 Packet 5 (`0x0606B766`, `0x060669F6`, `0x0604A04A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p113_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P113_5_JTBL_06086494 == 0x06086494u);
    static_assert(P113_5_JTBL_060862B8 == 0x060862B8u);
    static_assert(P113_5_GLOBAL_06096A5C == 0x06096A5Cu);
    static_assert(P113_5_OFF_AUX_00D4 == 0x00D4u);
    static_assert(P113_5_OFF_CHILD_0114 == 0x0114u);
    static_assert(P113_5_TIMER_TRIGGER_00B4 == 0x00B4);
    static_assert(P113_5_ARG_00C7 == 0x00C7);

    assert(p113_5_exts_b(0x00000080u) == -128);
    assert(p113_5_exts_b(0xFFFFFF7Fu) == 127);
    assert(p113_5_exts_w(0x0000FFFFu) == -1);
    assert(p113_5_exts_w(0xFFFF00D4u) == 0x00D4);

    assert(p113_5_jump_table_entry_addr(P113_5_JTBL_06086494, 0u) == 0x06086494u);
    assert(p113_5_jump_table_entry_addr(P113_5_JTBL_06086494, 3u) == 0x060864A0u);
    assert(p113_5_jump_table_entry_addr(P113_5_JTBL_060862B8, static_cast<uint16_t>(-1)) == 0x060862B4u);

    assert(p113_5_toggle_flash_bit(0x05u) == 0x45u);
    assert(p113_5_toggle_flash_bit(0x45u) == 0x05u);
    assert(p113_5_clear_flash_bit(0xFFu) == 0xBFu);
    assert(p113_5_clear_flash_bit(0x40u) == 0x00u);

    assert(p113_5_decrement_timer(181) == 180);
    assert(p113_5_decrement_timer(1) == 0);
    assert(p113_5_decrement_timer(0) == -1);

    return 0;
}
