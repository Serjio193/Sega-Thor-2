/**
 * @file test_p123_0th2_4.cpp
 * @brief Unit tests for `thor::game::p123_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P123 Packet 4 (`0x06063DF8`, `0x06079D74`, `0x002E9C54`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p123_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P123_4_SUB_0601C17E_ADDR == 0x0601C17Eu);
    static_assert(P123_4_63DF8_BASE_OFF == 0x00D4u);
    static_assert(P123_4_63DF8_ARG_2000 == 0x2000u);
    static_assert(P123_4_63DF8_OFF_118 == 0x76u);
    static_assert(P123_4_63DF8_MOD_42 == 0x2Au);

    static_assert(P123_4_SUB_0607A70A_ADDR == 0x0607A70Au);
    static_assert(P123_4_79D74_MMIO_25A00418 == 0x25A00418u);
    static_assert(P123_4_79D74_LOCK_06088520 == 0x06088520u);
    static_assert(P123_4_79D74_PTR_06088544 == 0x06088544u);
    static_assert(P123_4_79D74_CMD_8900 == 0x8900u);
    static_assert(P123_4_79D74_SPIN_32 == 0x20u);

    static_assert(P123_4_2E9C54_ADDR_060889BE == 0x060889BEu);
    static_assert(P123_4_2E9C54_ADDR_060889C0 == 0x060889C0u);
    static_assert(P123_4_2E9C54_ADDR_060889C7 == 0x060889C7u);
    static_assert(P123_4_2E9C54_ARR_0608893C == 0x0608893Cu);
    static_assert(P123_4_2E9C54_ARR_060889B4 == 0x060889B4u);
    static_assert(P123_4_2E9C54_VAL_30 == 0x1Eu);
    static_assert(P123_4_2E9C54_COUNT_5 == 5u);
    static_assert(P123_4_2E9C54_FILL_DASH == 0x2D2D2D00u);
    static_assert(P123_4_2E9C54_FILL_FFFF == 0x0000FFFFu);

    static_assert(p123_4_is_zero(0u));
    static_assert(!p123_4_is_zero(1u));
    assert(!p123_4_is_zero(0x80000000u));

    static_assert(!p123_4_is_pos(0u));
    static_assert(p123_4_is_pos(1u));
    static_assert(!p123_4_is_pos(0xFFFFFFFFu));
    assert(p123_4_is_pos(0x7FFFFFFFu));

    static_assert(p123_4_is_ge(5u, 5u));
    static_assert(p123_4_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p123_4_is_ge(0xFFFFFFFFu, 0u));
    assert(p123_4_is_ge(0x7FFFFFFFu, 0x80000000u));

    uint32_t t = 0u;
    assert(p123_4_shll(0x40000001u, t) == 0x80000002u && t == 0u);
    assert(p123_4_shll(0x80000001u, t) == 0x00000002u && t == 1u);

    static_assert(p123_4_extu_b(0x123456FFu) == 0x000000FFu);
    static_assert(p123_4_extu_w(0x12348001u) == 0x00008001u);
    static_assert(p123_4_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p123_4_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p123_4_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p123_4_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p123_4_exts_w(0x0000FFFFu) == 0xFFFFFFFFu);

    return 0;
}
