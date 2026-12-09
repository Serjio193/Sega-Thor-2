/**
 * @file test_p117_0th2_2.cpp
 * @brief Unit tests for `thor::game::p117_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P117 Packet 2 (`0x0600A0F8`, `0x06059248`, `0x0606AC6C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p117_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P117_2_SUB_06078358_ADDR == 0x06078358u);
    static_assert(P117_2_SUB_060786FA_ADDR == 0x060786FAu);
    static_assert(P117_2_SUB_0600A428_ADDR == 0x0600A428u);
    static_assert(P117_2_ERR_STAGE1 == 1u);
    static_assert(P117_2_ERR_STAGE2 == 2u);
    static_assert(P117_2_STAGE2_ARG5 == 0u);
    static_assert(P117_2_STAGE2_ARG7 == 0xFFFFFFFFu);

    static_assert(P117_2_SUB_0601AA98_ADDR == 0x0601AA98u);
    static_assert(P117_2_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P117_2_DATA_06085F40_ADDR == 0x06085F40u);
    static_assert(P117_2_SUBSTRUCT_D4_OFFSET == 0xD4u);
    static_assert(P117_2_THRESHOLD_65 == 65);
    static_assert(P117_2_ARG5_15 == 15u);
    static_assert(P117_2_SUBSTRUCT_FIELD_18_OFFSET == 18u);
    static_assert(P117_2_VALUE_40 == 40u);

    static_assert(P117_2_SUB_0600B1E6_ADDR == 0x0600B1E6u);
    static_assert(P117_2_ENTITY_CHECK_80_OFFSET == 0x80u);
    static_assert(P117_2_ARG5_4 == 4u);
    static_assert(P117_2_SUBSTRUCT_BYTE_6_OFFSET == 6u);
    static_assert(P117_2_ENTITY_BYTE_95_OFFSET == 0x95u);
    static_assert(P117_2_ENTITY_BYTE_7_OFFSET == 7u);
    static_assert(P117_2_NEGATIVE_106_U32 == 0xFFFFFF96u);

    assert(p117_2_exts_b(0x000000FFu) == -1);
    assert(p117_2_exts_b(0xFFFFFF96u) == -106);
    assert(p117_2_exts_b(0xFFFFFF01u) == 1);
    assert(p117_2_exts_w(0x0000FFFFu) == -1);
    assert(p117_2_exts_w(0xFFFF0041u) == 65);

    static_assert(!p117_2_is_above_65(65u));
    static_assert(!p117_2_is_above_65(0xFFFFu));
    static_assert(p117_2_is_above_65(66u));
    assert(p117_2_is_above_65(0x00010042u));

    static_assert(p117_2_is_nonneg_s16(0u));
    static_assert(p117_2_is_nonneg_s16(0x7FFFu));
    static_assert(!p117_2_is_nonneg_s16(0x8000u));
    static_assert(!p117_2_is_nonneg_s16(0xFFFFu));

    static_assert(p117_2_is_nonneg_s32(0u));
    static_assert(p117_2_is_nonneg_s32(0x7FFFFFFFu));
    static_assert(!p117_2_is_nonneg_s32(0x80000000u));
    static_assert(!p117_2_is_nonneg_s32(0xFFFFFFFFu));

    return 0;
}
