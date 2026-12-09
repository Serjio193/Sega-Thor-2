/**
 * @file test_p121_0th2_5.cpp
 * @brief Unit tests for `thor::game::p121_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P121 Packet 5 (`0x0607961A`, `0x0607F204`, `0x002E35CA`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p121_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P121_5_SUB_06079128_ADDR == 0x06079128u);
    static_assert(P121_5_SUB_06078FFA_ADDR == 0x06078FFAu);
    static_assert(P121_5_SUB_0607EAC8_ADDR == 0x0607EAC8u);
    static_assert(P121_5_SUB_0607F204_ADDR == 0x0607F204u);
    static_assert(P121_5_SUB_0607F1A8_ADDR == 0x0607F1A8u);
    static_assert(P121_5_PTR_06088648_ADDR == 0x06088648u);
    static_assert(P121_5_LIMIT_24 == 24u);
    static_assert(P121_5_ERR_MINUS_6 == 0xFFFFFFFAu);
    static_assert(P121_5_ERR_MINUS_7 == 0xFFFFFFF9u);

    static_assert(P121_5_SUB_0607F5EA_ADDR == 0x0607F5EAu);
    static_assert(P121_5_SUB_0607FC66_ADDR == 0x0607FC66u);
    static_assert(P121_5_SUB_0607FAA0_ADDR == 0x0607FAA0u);
    static_assert(P121_5_SUB_0607F644_ADDR == 0x0607F644u);
    static_assert(P121_5_F204_ARG_FFFF == 0xFFFFu);
    static_assert(P121_5_F204_ARG_30000 == 0x00030000u);
    static_assert(P121_5_F204_ERR_MINUS_12 == 0xFFFFFFF4u);
    static_assert(P121_5_F204_ERR_MINUS_16 == 0xFFFFFFF0u);

    static_assert(P121_5_SUB_06009F7C_ADDR == 0x06009F7Cu);
    static_assert(P121_5_SUB_060070F4_ADDR == 0x060070F4u);
    static_assert(P121_5_SUB_060051F6_ADDR == 0x060051F6u);
    static_assert(P121_5_35CA_FRAME_SIZE_12 == 12u);
    static_assert(P121_5_ASCII_SPACE == 0x20u);
    static_assert(P121_5_SPACE_WIDTH_6 == 6u);

    static_assert(p121_5_is_zero(0u));
    static_assert(!p121_5_is_zero(1u));
    assert(!p121_5_is_zero(0x80000000u));

    static_assert(p121_5_is_nonneg(0u));
    static_assert(p121_5_is_nonneg(0x7FFFFFFFu));
    static_assert(!p121_5_is_nonneg(0x80000000u));
    assert(!p121_5_is_nonneg(0xFFFFFFFFu));

    static_assert(p121_5_is_ge(24u, 24u));
    static_assert(p121_5_is_ge(5u, 0xFFFFFFFFu));
    static_assert(!p121_5_is_ge(0xFFFFFFFFu, 0u));
    assert(!p121_5_is_ge(23u, 24u));

    static_assert(p121_5_sign_extend_8(0x7Fu) == 0x0000007Fu);
    static_assert(p121_5_sign_extend_8(0x80u) == 0xFFFFFF80u);
    assert(p121_5_sign_extend_8(0x123456FFu) == 0xFFFFFFFFu);

    static_assert(p121_5_sign_extend_16(0x7FFFu) == 0x00007FFFu);
    static_assert(p121_5_sign_extend_16(0x8000u) == 0xFFFF8000u);
    assert(p121_5_sign_extend_16(0x1234FFFFu) == 0xFFFFFFFFu);

    return 0;
}
