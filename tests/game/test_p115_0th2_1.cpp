/**
 * @file test_p115_0th2_1.cpp
 * @brief Unit tests for `thor::game::p115_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P115 Packet 1 (`0x060258FA`, `0x060494E2`, `0x06064BEA`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p115_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P115_1_ENTITY_SUBOBJ_00D4_OFFSET == 0x00D4u);
    static_assert(P115_1_ENTITY_TIMER_0080_OFFSET == 0x0080u);
    static_assert(P115_1_ENTITY_FIELD_008A_OFFSET == 0x008Au);
    static_assert(P115_1_ENTITY_FIELD_00E4_OFFSET == 0x00E4u);
    static_assert(P115_1_SUB_06013924_ADDR == 0x06013924u);
    static_assert(P115_1_SUB_0606BFBC_ADDR == 0x0606BFBCu);
    static_assert(P115_1_WORD_06088B0A_ADDR == 0x06088B0Au);
    static_assert(P115_1_BYTE_06088B0F_ADDR == 0x06088B0Fu);
    static_assert(P115_1_ANGLE_HALF_CIRCLE == 180);
    static_assert(P115_1_ANGLE_FULL_CIRCLE == 360);

    assert(p115_1_exts_b(0x000000FFu) == -1);
    assert(p115_1_exts_b(0xFFFFFF04u) == 4);
    assert(p115_1_exts_w(0x0000FFFFu) == -1);
    assert(p115_1_exts_w(0xFFFF00D4u) == 0xD4);

    static_assert(p115_1_shar1(0x80000000u) == 0xC0000000u);
    static_assert(p115_1_shar1(0x00000010u) == 0x00000008u);

    static_assert(p115_1_wrap_angle_180(180) == 180);
    static_assert(p115_1_wrap_angle_180(181) == -179);
    static_assert(p115_1_wrap_angle_180(270) == -90);
    static_assert(p115_1_wrap_angle_180(-90) == -90);

    assert(p115_1_scale_cos_delta_x(16u) == 48);
    assert(p115_1_scale_cos_delta_x(static_cast<uint32_t>(-16)) == -48);
    assert(p115_1_scale_sin_delta_y(16u) == 41);
    assert(p115_1_scale_sin_delta_y(static_cast<uint32_t>(-16)) == -41);

    static_assert(p115_1_div64_trunc(0) == 0);
    static_assert(p115_1_div64_trunc(63) == 0);
    static_assert(p115_1_div64_trunc(64) == 1);
    static_assert(p115_1_div64_trunc(-1) == 0);
    static_assert(p115_1_div64_trunc(-63) == 0);
    static_assert(p115_1_div64_trunc(-64) == -1);
    static_assert(p115_1_div64_trunc(-128) == -2);

    return 0;
}
