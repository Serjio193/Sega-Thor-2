/**
 * @file test_p119_0th2_3.cpp
 * @brief Unit tests for `thor::game::p119_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P119 Packet 3 (`0x06058D1A`, `0x0607FE38`, `0x0601B274`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p119_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P119_3_SUB_0601AA98_ADDR == 0x0601AA98u);
    static_assert(P119_3_SUB_060593E0_ADDR == 0x060593E0u);
    static_assert(P119_3_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P119_3_PTR_06085F40 == 0x06085F40u);
    static_assert(P119_3_8D1A_STRUCT_OFFSET_D4 == 0xD4u);
    static_assert(P119_3_8D1A_THRESH_130 == 0x82u);
    static_assert(P119_3_8D1A_THRESH_65 == 0x41u);
    static_assert(P119_3_8D1A_VAL_11 == 0xBu);
    static_assert(P119_3_8D1A_VAL_30 == 0x1Eu);
    static_assert(P119_3_8D1A_VAL_15 == 0xFu);
    static_assert(P119_3_8D1A_VAL_40 == 0x28u);
    static_assert(P119_3_8D1A_VAL_16 == 0x10u);
    static_assert(P119_3_8D1A_STORE_OFFSET_18 == 18u);

    static_assert(P119_3_PTR_06088648 == 0x06088648u);
    static_assert(P119_3_SUB_06081360_ADDR == 0x06081360u);
    static_assert(P119_3_SUB_060806FE_ADDR == 0x060806FEu);
    static_assert(P119_3_SUB_06080654_ADDR == 0x06080654u);
    static_assert(P119_3_FE38_STATE_OFFSET_304 == 0x304u);
    static_assert(P119_3_FE38_ARG_OFFSET_308 == 0x308u);
    static_assert(P119_3_FE38_ARG_64 == 0x40u);

    static_assert(P119_3_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P119_3_B274_MASK_FFFF == 0xFFFFu);
    static_assert(P119_3_B274_ANGLE_360 == 0x168u);
    static_assert(P119_3_B274_ANGLE_NEG_180 == 0xFFFFFF4Cu);
    static_assert(P119_3_B274_ANGLE_POS_180 == 0xB4u);

    static_assert(p119_3_exts_w(0x0000FFFFu) == -1);
    static_assert(p119_3_exts_w(0x00007FFFu) == 32767);
    assert(p119_3_exts_w(0xFFFF8000u) == -32768);

    static_assert(p119_3_is_zero(0u));
    static_assert(!p119_3_is_zero(1u));
    assert(!p119_3_is_zero(0x80000000u));

    static_assert(p119_3_cmp_gt(5u, 3u));
    static_assert(!p119_3_cmp_gt(0xFFFFFFFFu, 1u));
    static_assert(p119_3_cmp_ge(3u, 3u));
    static_assert(!p119_3_cmp_ge(0xFFFFFFFFu, 0u));

    static_assert(p119_3_wrap_angle_180(0) == 0);
    static_assert(p119_3_wrap_angle_180(180) == 180);
    static_assert(p119_3_wrap_angle_180(181) == -179);
    static_assert(p119_3_wrap_angle_180(-180) == 180);
    static_assert(p119_3_wrap_angle_180(-540) == 180);
    assert(p119_3_wrap_angle_180(541) == -179);

    return 0;
}
