/**
 * @file test_p123_0th2_2.cpp
 * @brief Unit tests for `thor::game::p123_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P123 Packet 2 (`0x06080684`, `0x06015250`, `0x0601A61A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p123_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P123_2_PTR_06088648_ADDR == 0x06088648u);
    static_assert(P123_2_80684_LOOP_COUNT == 23u);
    static_assert(P123_2_80684_OFFSET_304 == 0x304u);
    static_assert(P123_2_80684_OFFSET_1DC == 0x1DCu);

    static_assert(P123_2_TBL_06082944_ADDR == 0x06082944u);
    static_assert(P123_2_BUF_06083C84_ADDR == 0x06083C84u);
    static_assert(P123_2_VAR_06096504_ADDR == 0x06096504u);
    static_assert(P123_2_VAR_060964F8_ADDR == 0x060964F8u);
    static_assert(P123_2_SUB_06014A34_ADDR == 0x06014A34u);
    static_assert(P123_2_15250_MAX_INDEX == 0xDCu);
    static_assert(P123_2_15250_SPIN_INIT == 0x200u);

    static_assert(P123_2_SUB_060138AC_ADDR == 0x060138ACu);
    static_assert(P123_2_SUB_060147D4_ADDR == 0x060147D4u);
    static_assert(P123_2_SUB_060138C0_ADDR == 0x060138C0u);
    static_assert(P123_2_SUB_060146A0_ADDR == 0x060146A0u);
    static_assert(P123_2_SUB_06008228_ADDR == 0x06008228u);
    static_assert(P123_2_PARAM_002C2ED0 == 0x002C2ED0u);
    static_assert(P123_2_1A61A_VAL_4880 == 0x4880u);
    static_assert(P123_2_1A61A_OFFSET_D4 == 0xD4u);
    static_assert(P123_2_1A61A_DESC_STRIDE == 16u);

    static_assert(p123_2_is_zero(0u));
    static_assert(!p123_2_is_zero(1u));
    assert(!p123_2_is_zero(0x80000000u));

    static_assert(p123_2_is_gt(1u, 0u));
    static_assert(!p123_2_is_gt(0u, 0u));
    static_assert(!p123_2_is_gt(0xFFFFFFFFu, 0u));
    assert(p123_2_is_gt(0u, 0xFFFFFFFFu));

    static_assert(p123_2_is_ge(23u, 23u));
    static_assert(p123_2_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p123_2_is_ge(0xFFFFFFFFu, 0u));
    assert(p123_2_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p123_2_extu_w(0x1234FFFFu) == 0x0000FFFFu);
    assert(p123_2_extu_w(0xABCD00DCu) == 0x000000DCu);

    static_assert(p123_2_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p123_2_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p123_2_exts_b(0x0012FF81u) == 0xFFFFFF81u);

    static_assert(p123_2_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p123_2_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p123_2_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    return 0;
}
