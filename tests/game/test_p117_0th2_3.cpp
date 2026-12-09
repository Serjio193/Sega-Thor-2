/**
 * @file test_p117_0th2_3.cpp
 * @brief Unit tests for `thor::game::p117_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P117 Packet 3 (`0x0607F16E`, `0x0607F5A4`, `0x0603EA96`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p117_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P117_3_PTR_06088648 == 0x06088648u);
    static_assert(P117_3_SLOT_TABLE_OFFSET_24 == 24u);
    static_assert(P117_3_SLOT_COUNT == 24u);
    static_assert(P117_3_SLOT_OCCUPIED == 1u);
    static_assert(P117_3_INVALID_SLOT == 0xFFFFFFFFu);
    static_assert(P117_3_ERR_NO_FREE_SLOT == 0xFFFFFFFDu);

    static_assert(P117_3_STATE_OFFSET_52 == 52u);
    static_assert(P117_3_SUB_0607CF48_ADDR == 0x0607CF48u);
    static_assert(P117_3_SUB_060806FE_ADDR == 0x060806FEu);
    static_assert(P117_3_ERR_INVALID_HANDLE == 0xFFFFFFF9u);
    static_assert(P117_3_ERR_RELEASE_FAIL == 0xFFFFFFF6u);

    static_assert(P117_3_SUB_0603EACE_ADDR == 0x0603EACEu);
    static_assert(P117_3_ENTITY_SUBRECORD_OFFSET_D4 == 0xD4u);
    static_assert(P117_3_SUBRECORD_WORD_OFFSET_20 == 20u);
    static_assert(P117_3_ENTITY_BYTE_97_OFFSET == 97u);
    static_assert(P117_3_ENTITY_WORD_108_OFFSET == 108u);
    static_assert(P117_3_SCALE_BIAS_0100 == 0x100u);

    assert(p117_3_exts_b(0x000000FFu) == -1);
    assert(p117_3_exts_b(0xFFFFFF05u) == 5);

    static_assert(p117_3_slot_addr(0x06100000u, 0u) == 0x06100018u);
    static_assert(p117_3_slot_addr(0x06100000u, 23u) == 0x0610002Fu);
    assert(p117_3_slot_addr(0x06100000u, 4u) == 0x0610001Cu);

    static_assert(p117_3_subrecord_word_addr(0x06120000u) == 0x061200E8u);
    assert(p117_3_subrecord_word_addr(0x06120100u) == 0x061201E8u);

    static_assert(p117_3_scaled_field_108(0x00u) == 0x0100u);
    static_assert(p117_3_scaled_field_108(0x01u) == 0x0120u);
    static_assert(p117_3_scaled_field_108(0xFFu) == 0x20E0u);
    assert(p117_3_scaled_field_108(0xFFFFFF80u) == 0x1100u);

    return 0;
}
