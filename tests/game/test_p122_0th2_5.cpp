/**
 * @file test_p122_0th2_5.cpp
 * @brief Unit tests for `thor::game::p122_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P122 Packet 5 (`0x0607A65C`, `0x0607E80E`, `0x0600A1EC`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p122_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P122_5_SUB_0606EDB8_ADDR == 0x0606EDB8u);
    static_assert(P122_5_7A65C_TABLE_PTR_ADDR == 0x0608852Cu);
    static_assert(P122_5_7A65C_OFFSET_MASK == 0x000FFFFFu);
    static_assert(P122_5_7A65C_SCSP_BASE == 0x25A00000u);
    static_assert(P122_5_7A65C_TAG_MASK == 0x70000000u);
    static_assert(P122_5_7A65C_END_BIT == 0x80000000u);
    static_assert(P122_5_7A65C_SUBTYPE_MASK == 0x0F000000u);

    static_assert(P122_5_SUB_0607FA6E_ADDR == 0x0607FA6Eu);

    static_assert(P122_5_SUB_060784B4_ADDR == 0x060784B4u);
    static_assert(P122_5_SUB_060787A4_ADDR == 0x060787A4u);
    static_assert(P122_5_SUB_0600A428_ADDR == 0x0600A428u);
    static_assert(P122_5_A1EC_OFFSET_MASK == 0xFFF80000u);
    static_assert(P122_5_A1EC_SIZE_MASK == 0x0007FFFFu);
    static_assert(P122_5_A1EC_SECTOR_ROUND == 0x7FFu);

    static_assert(p122_5_is_zero(0u));
    static_assert(!p122_5_is_zero(1u));
    assert(!p122_5_is_zero(0x80000000u));

    static_assert(p122_5_is_nonneg(0u));
    static_assert(p122_5_is_nonneg(0x7FFFFFFFu));
    static_assert(!p122_5_is_nonneg(0x80000000u));
    assert(!p122_5_is_nonneg(0xFFFFFFFFu));

    static_assert(p122_5_extract_scsp_addr(0x35012345u) == 0x25A12345u);
    assert(p122_5_extract_scsp_addr(0x000FFFFFu) == 0x25AFFFFFu);

    static_assert(p122_5_extract_subtype(0x3A000000u) == 0xAu);
    assert(p122_5_extract_subtype(0x7F123456u) == 0xFu);

    static_assert(p122_5_extract_sector_offset(0x00100000u) == 2u);
    static_assert(p122_5_extract_sector_offset(0x00080800u) == 1u);
    assert(p122_5_extract_sector_offset(0xFFF80000u) == 0x1FFFu);

    static_assert(p122_5_extract_sector_count(0x00000000u) == 0u);
    static_assert(p122_5_extract_sector_count(0x00000001u) == 1u);
    static_assert(p122_5_extract_sector_count(0x00000800u) == 1u);
    static_assert(p122_5_extract_sector_count(0x00000801u) == 2u);
    assert(p122_5_extract_sector_count(0x0007FFFFu) == 0x100u);

    return 0;
}
