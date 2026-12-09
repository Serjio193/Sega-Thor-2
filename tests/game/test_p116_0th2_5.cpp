/**
 * @file test_p116_0th2_5.cpp
 * @brief Unit tests for `thor::game::p116_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P116 Packet 5 (`0x060790F0`, `0x06049C2E`, `0x0607D816`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p116_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P116_5_SUB_060790BC_ADDR == 0x060790BCu);
    static_assert(P116_5_PTR_06088504 == 0x06088504u);
    static_assert(P116_5_OBJ_BASE_OFFSET_52 == 52u);
    static_assert(P116_5_OBJ_COUNT_OFFSET_96 == 96u);
    static_assert(P116_5_INVALID_HANDLE == 0xFFFFFFFFu);

    static_assert(P116_5_SUB_0600E380_ADDR == 0x0600E380u);
    static_assert(P116_5_SUB_0600E380_ARG5 == 4u);
    static_assert(P116_5_ENTITY_FLAGS_5_OFFSET == 5u);
    static_assert(P116_5_ENTITY_STATE_76_OFFSET == 76u);
    static_assert(P116_5_STATE_29 == 29u);
    static_assert(P116_5_STATE_30 == 30u);

    static_assert(P116_5_TABLE_06082C7C == 0x06082C7Cu);
    static_assert(P116_5_PARAM_ADD_12 == 12u);
    static_assert(P116_5_PARAM_FIELD_28_OFFSET == 28u);
    static_assert(P116_5_TAIL_ARG5_FFFF == 0xFFFFu);
    static_assert(P116_5_TAIL_ARG6_0 == 0u);

    assert(p116_5_exts_b(0x000000FFu) == -1);
    assert(p116_5_exts_b(0xFFFFFF01u) == 1);
    assert(p116_5_exts_w(0x0000FFFFu) == -1);
    assert(p116_5_exts_w(0xFFFF001Eu) == 30);

    static_assert(p116_5_slot_addr(0x06100034u, 0u) == 0x06100034u);
    static_assert(p116_5_slot_addr(0x06100034u, 3u) == 0x06100040u);
    assert(p116_5_slot_addr(0x06100034u, 5u) == 0x06100048u);

    static_assert(!p116_5_is_flag_bit0_set(0x00u));
    static_assert(!p116_5_is_flag_bit0_set(0xFEu));
    static_assert(p116_5_is_flag_bit0_set(0x01u));
    static_assert(p116_5_is_flag_bit0_set(0xFFu));

    static_assert(p116_5_table_entry_addr(0u) == 0x06082C7Cu);
    static_assert(p116_5_table_entry_addr(1u) == 0x06082C8Cu);
    assert(p116_5_table_entry_addr(4u) == 0x06082CBCu);

    return 0;
}
