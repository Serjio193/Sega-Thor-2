/**
 * @file test_p116_0th2_2.cpp
 * @brief Unit tests for `thor::game::p116_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P116 Packet 2 (`0x0607EBD8`, `0x0607EEBE`, `0x06080654`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p116_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P116_2_SUB_0607F5EA_ADDR == 0x0607F5EAu);
    static_assert(P116_2_SUB_0607FC6E_ADDR == 0x0607FC6Eu);
    static_assert(P116_2_SUB_0607F2B2_ADDR == 0x0607F2B2u);
    static_assert(P116_2_SUB_06077F42_ADDR == 0x06077F42u);
    static_assert(P116_2_ARG_PTR_4_OFFSET == 4u);
    static_assert(P116_2_OBJ_FIELD_28_OFFSET == 28u);
    static_assert(P116_2_ARG6_FFFF == 0xFFFFu);

    assert(p116_2_exts_w(0x0000FFFFu) == -1);
    assert(p116_2_exts_w(0xFFFF8000u) == -32768);
    assert(p116_2_exts_w(0xFFFF1234u) == 0x1234);

    static_assert(p116_2_extu_w(0xFFFF1234u) == 0x1234u);
    static_assert(p116_2_extu_w(0x80000001u) == 0x0001u);

    static_assert(p116_2_is_non_negative(0u));
    static_assert(p116_2_is_non_negative(0x7FFFFFFFu));
    static_assert(!p116_2_is_non_negative(0x80000000u));
    static_assert(!p116_2_is_non_negative(0xFFFFFFFFu));
    assert(!p116_2_is_non_negative(0xFFFFFFFEu));

    static_assert(!p116_2_has_common_u16_bits(0xFFFF0000u, 0xFFFF0000u));
    static_assert(!p116_2_has_common_u16_bits(0x00FFu, 0xFF00u));
    static_assert(p116_2_has_common_u16_bits(0x0004u, 0x1234u));
    assert(p116_2_has_common_u16_bits(0x8000u, 0xFFFF8000u));

    return 0;
}
