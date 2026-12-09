/**
 * @file test_p116_0th2_3.cpp
 * @brief Unit tests for `thor::game::p116_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P116 Packet 3 (`0x0603F6C0`, `0x0607FA6E`, `0x06080D7C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p116_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P116_3_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P116_3_SUB_OBJECT_FIELD_12_OFFSET == 12u);
    static_assert(P116_3_SUB_0601B18C_ADDR == 0x0601B18Cu);
    static_assert(P116_3_SUB_0601ACF8_ADDR == 0x0601ACF8u);
    static_assert(P116_3_MIN_RESULT_THRESHOLD == 3);

    static_assert(P116_3_SUB_06080C38_ADDR == 0x06080C38u);
    static_assert(P116_3_SUB_060806FE_ADDR == 0x060806FEu);
    static_assert(P116_3_ERR_NONZERO_0607FA6E == 0xFFFFFFF6u);

    static_assert(P116_3_SUB_06077F42_ADDR == 0x06077F42u);
    static_assert(P116_3_SUB_060818AA_ADDR == 0x060818AAu);
    static_assert(P116_3_BIT6_MASK == 0x40u);
    static_assert(P116_3_ERR_MISSING_BIT6 == 0xFFFFFFFFu);

    assert(p116_3_exts_w(0x0000FFFFu) == -1);
    assert(p116_3_exts_w(0xFFFF8000u) == -32768);
    assert(p116_3_exts_w(0xFFFF00D4u) == 0x00D4);

    static_assert(!p116_3_is_ge_threshold(-1));
    static_assert(!p116_3_is_ge_threshold(2));
    static_assert(p116_3_is_ge_threshold(3));
    static_assert(p116_3_is_ge_threshold(10));

    static_assert(!p116_3_has_bit6(0x00000000u));
    static_assert(!p116_3_has_bit6(0x00400000u));
    static_assert(!p116_3_has_bit6(0xFFFFFFBFu));
    static_assert(p116_3_has_bit6(0x00000040u));
    static_assert(p116_3_has_bit6(0xFFFF00FFu));

    return 0;
}
