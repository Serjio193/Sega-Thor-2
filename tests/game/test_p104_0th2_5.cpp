/**
 * @file test_p104_0th2_5.cpp
 * @brief Unit tests for `thor::game::p104_0th2_5` constants, tables, and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P104 Packet 5 (`0x002E2C68`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p104_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P104_5_ADDR_002EC15C == 0x002EC15Cu);
    static_assert(P104_5_ADDR_060886F2 == 0x060886F2u);
    static_assert(P104_5_ADDR_06088D14 == 0x06088D14u);
    static_assert(P104_5_FUNC_002E35CA == 0x002E35CAu);
    static_assert(P104_5_FUNC_06004E7A == 0x06004E7Au);
    static_assert(P104_5_FUNC_060051F6 == 0x060051F6u);
    static_assert(P104_5_FUNC_060052F6 == 0x060052F6u);
    static_assert(P104_5_SLOT_CALLS.size() == 6u);
    static_assert(P104_5_NAME_PAIRS.size() == 6u);
    static_assert(P104_5_FLAG_ICONS.size() == 6u);
    static_assert(P104_5_BIT_OVERLAYS.size() == 6u);

    assert(p104_5_sign_ext8(0x00u) == 0u);
    assert(p104_5_sign_ext8(0x7Fu) == 0x7Fu);
    assert(p104_5_sign_ext8(0x80u) == 0xFFFFFF80u);
    assert(p104_5_sign_ext8(0xFFu) == 0xFFFFFFFFu);

    assert(p104_5_sign_ext16(0x0000u) == 0u);
    assert(p104_5_sign_ext16(0x7FFFu) == 0x7FFFu);
    assert(p104_5_sign_ext16(0x8000u) == 0xFFFF8000u);
    assert(p104_5_sign_ext16(0xFFFFu) == 0xFFFFFFFFu);

    assert(p104_5_shlr4_s16(0x0000u) == 0u);
    assert(p104_5_shlr4_s16(0x0100u) == 16u);
    assert(p104_5_shlr4_s16(0x001Fu) == 1u);
    assert(p104_5_shlr4_s16(0xFFFFu) == 0x0FFFFFFFu);

    assert(p104_5_spirit_icon_id(1u, 3) == 4u);
    assert(p104_5_spirit_icon_id(2u, 6) == 8u);
    assert(p104_5_spirit_icon_id(0xFFu, 9) == 8u);

    assert(P104_5_BIT_OVERLAYS[0].mask == 1u && P104_5_BIT_OVERLAYS[0].stack_offset == 0u);
    assert(P104_5_BIT_OVERLAYS[5].mask == 32u && P104_5_BIT_OVERLAYS[5].r5 == 0x0108u);

    return 0;
}
