/**
 * @file test_p112_0th2_4.cpp
 * @brief Unit tests for `thor::game::p112_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P112 Packet 4 (`0x06067C22`, `0x0601D8F2`, `0x0605536A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p112_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P112_4_JUMP_TABLE_0608631C == 0x0608631Cu);
    static_assert(P112_4_FUNC_0601A920 == 0x0601A920u);
    static_assert(P112_4_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P112_4_FUNC_06067C70 == 0x06067C70u);
    static_assert(P112_4_FUNC_0600B70C == 0x0600B70Cu);
    static_assert(P112_4_FUNC_0600C380 == 0x0600C380u);
    static_assert(P112_4_FUNC_0600C592 == 0x0600C592u);
    static_assert(P112_4_FUNC_0601A854 == 0x0601A854u);

    static_assert(p112_4_sx8(0x7Fu) == 127);
    static_assert(p112_4_sx8(0x80u) == -128);
    static_assert(p112_4_sx8(0xFFu) == -1);

    static_assert(p112_4_sx16(0x7FFFu) == 32767);
    static_assert(p112_4_sx16(0x8000u) == -32768);
    static_assert(p112_4_sx16(0xFFFFu) == -1);

    assert(p112_4_update_entity_flags_b7(0x00u) == 0x10u);
    assert(p112_4_update_entity_flags_b7(0x08u) == 0x10u);
    assert(p112_4_update_entity_flags_b7(0xFFu) == 0xF7u);

    assert(p112_4_jump_table_entry_addr(P112_4_JUMP_TABLE_0608631C, 0) == 0x0608631Cu);
    assert(p112_4_jump_table_entry_addr(P112_4_JUMP_TABLE_0608631C, 5) == 0x06086330u);

    return 0;
}
