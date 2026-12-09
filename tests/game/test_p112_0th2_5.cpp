/**
 * @file test_p112_0th2_5.cpp
 * @brief Unit tests for `thor::game::p112_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P112 Packet 5 (`0x0606AFEA`, `0x060685CA`, `0x0601E6D6`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p112_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P112_5_FUNC_06013924 == 0x06013924u);
    static_assert(P112_5_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P112_5_FUNC_06018090 == 0x06018090u);
    static_assert(P112_5_TABLE_06086470 == 0x06086470u);
    static_assert(P112_5_TABLE_060863A8 == 0x060863A8u);
    static_assert(P112_5_FUNC_0600B70C == 0x0600B70Cu);
    static_assert(P112_5_FUNC_0600C380 == 0x0600C380u);
    static_assert(P112_5_FUNC_0600C684 == 0x0600C684u);
    static_assert(P112_5_FUNC_0600C8AE == 0x0600C8AEu);

    assert(p112_5_sx8(0x7Fu) == 127);
    assert(p112_5_sx8(0x80u) == -128);
    assert(p112_5_sx8(0xFFu) == -1);

    assert(p112_5_sx16(0x0003u) == 3);
    assert(p112_5_sx16(0xFFFFu) == -1);

    assert(p112_5_adjust_pending_u16(5u) == 3u);
    assert(p112_5_adjust_pending_u16(1u) == 0xFFFFu);
    assert(p112_5_adjust_pending_u16(0xFFu) == 0xFFFDu);

    assert(p112_5_select_r5_060685CA(0x00u) == 54u);
    assert(p112_5_select_r5_060685CA(0x01u) == 54u);
    assert(p112_5_select_r5_060685CA(0x02u) == 63u);
    assert(p112_5_select_r5_060685CA(0xFFu) == 63u);

    assert(p112_5_table_entry_addr(P112_5_TABLE_06086470, 0u) == 0x06086470u);
    assert(p112_5_table_entry_addr(P112_5_TABLE_06086470, 3u) == 0x0608647Cu);
    assert(p112_5_table_entry_addr(P112_5_TABLE_060863A8, 0xFFFFu) == 0x060863A4u);

    return 0;
}
