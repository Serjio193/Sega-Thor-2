/**
 * @file test_p123_0th2_1.cpp
 * @brief Unit tests for `thor::game::p123_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P123 Packet 1 (`0x06018C30`, `0x06044D8E`, `0x0607FFF4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p123_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P123_1_SUB_06013924_ADDR == 0x06013924u);
    static_assert(P123_1_SUB_06018BD4_ADDR == 0x06018BD4u);
    static_assert(P123_1_18C30_OFFSET_70 == 0x70u);
    static_assert(P123_1_18C30_OFFSET_76 == 0x76u);
    static_assert(P123_1_18C30_OFFSET_B8 == 0xB8u);
    static_assert(P123_1_18C30_OFFSET_BC == 0xBCu);
    static_assert(P123_1_18C30_MIN_VAL == 16u);
    static_assert(P123_1_18C30_THRESH_60 == 60u);
    static_assert(P123_1_18C30_THRESH_120 == 120u);
    static_assert(P123_1_18C30_BIT_31 == 0x80000000u);
    static_assert(P123_1_18C30_BIT_29 == 0x20000000u);

    static_assert(P123_1_SUB_0601A4C6_ADDR == 0x0601A4C6u);
    static_assert(P123_1_SUB_0606BEAC_ADDR == 0x0606BEACu);
    static_assert(P123_1_44D8E_OFFSET_4C == 0x4Cu);
    static_assert(P123_1_44D8E_OFFSET_7E == 0x7Eu);
    static_assert(P123_1_44D8E_OFFSET_80 == 0x80u);
    static_assert(P123_1_44D8E_VAL_D000 == 0xD000u);
    static_assert(P123_1_44D8E_LIMIT_618 == 0x618u);
    static_assert(P123_1_44D8E_DIST_63 == 63u);

    static_assert(P123_1_PTR_06088648_ADDR == 0x06088648u);
    static_assert(P123_1_SUB_06080F38_ADDR == 0x06080F38u);
    static_assert(P123_1_SUB_060806FE_ADDR == 0x060806FEu);
    static_assert(P123_1_SUB_0607CEE8_ADDR == 0x0607CEE8u);
    static_assert(P123_1_7FFF4_OFFSET_328 == 0x328u);
    static_assert(P123_1_7FFF4_OFFSET_334 == 0x334u);

    static_assert(p123_1_is_zero(0u));
    static_assert(!p123_1_is_zero(1u));
    assert(!p123_1_is_zero(0x80000000u));

    static_assert(p123_1_is_gt(61u, 60u));
    static_assert(!p123_1_is_gt(60u, 60u));
    static_assert(!p123_1_is_gt(0xFFFFFFFFu, 0u));
    assert(p123_1_is_gt(0u, 0xFFFFFFFFu));

    static_assert(p123_1_is_ge(16u, 16u));
    static_assert(p123_1_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p123_1_is_ge(0xFFFFFFFFu, 0u));
    assert(p123_1_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p123_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p123_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p123_1_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    return 0;
}
