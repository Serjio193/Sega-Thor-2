/**
 * @file test_p122_0th2_1.cpp
 * @brief Unit tests for `thor::game::p122_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P122 Packet 1 (`0x06063294`, `0x0607DA62`, `0x06080DB4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p122_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P122_1_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P122_1_SUB_0601890A_ADDR == 0x0601890Au);
    static_assert(P122_1_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P122_1_DATA_06086130_ADDR == 0x06086130u);

    static_assert(P122_1_63294_OFFSET_50 == 0x50u);
    static_assert(P122_1_63294_OFFSET_62 == 0x62u);
    static_assert(P122_1_63294_OFFSET_66 == 0x66u);
    static_assert(P122_1_63294_OFFSET_68 == 0x68u);
    static_assert(P122_1_63294_MASK_7E == 0x7Eu);
    static_assert(P122_1_63294_FLAG_04 == 0x04u);

    static_assert(P122_1_SUB_0607DBD4_ADDR == 0x0607DBD4u);
    static_assert(P122_1_SUB_0607D878_ADDR == 0x0607D878u);
    static_assert(P122_1_7DA62_OFFSET_108 == 108u);
    static_assert(P122_1_7DA62_STATE_5 == 5u);
    static_assert(P122_1_7DA62_STATE_6 == 6u);

    static_assert(P122_1_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P122_1_SUB_060818AA_ADDR == 0x060818AAu);
    static_assert(P122_1_80DB4_TAG_T == 0x54u);
    static_assert(P122_1_80DB4_MASK_24 == 0x00FFFFFFu);

    static_assert(p122_1_is_zero(0u));
    static_assert(!p122_1_is_zero(1u));
    assert(!p122_1_is_zero(0x80000000u));

    static_assert(!p122_1_is_pos(0u));
    static_assert(p122_1_is_pos(1u));
    static_assert(!p122_1_is_pos(0xFFFFFFFFu));
    assert(p122_1_is_pos(0x7FFFFFFFu));

    static_assert(p122_1_is_ge(5u, 5u));
    static_assert(p122_1_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p122_1_is_ge(0xFFFFFFFFu, 0u));
    assert(p122_1_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p122_1_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p122_1_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p122_1_exts_b(0x000012FFu) == 0xFFFFFFFFu);

    return 0;
}
