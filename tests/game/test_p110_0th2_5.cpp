/**
 * @file test_p110_0th2_5.cpp
 * @brief Unit tests for `thor::game::p110_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P110 Packet 5 (`0x0602A50C`, `0x06048F98`, `0x0607BBB8`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p110_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P110_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P110_5_PARAM_00018000 == 0x00018000u);
    static_assert(P110_5_PARAM_00040000 == 0x00040000u);
    static_assert(P110_5_PARAM_005A0000 == 0x005A0000u);
    static_assert(P110_5_PARAM_012C0000 == 0x012C0000u);
    static_assert(P110_5_FIXED_ONE == 0x00010000u);
    static_assert(P110_5_DOUBLE_65536_HI == 0x40F00000u);
    static_assert(P110_5_STATE_BIT31_MASK == 0x80000000u);
    static_assert(P110_5_FLAGS7_MASK_EE == 0xEEu);

    static_assert(P110_5_DATA_06085C0C == 0x06085C0Cu);
    static_assert(P110_5_DATA_06086AFC == 0x06086AFCu);
    static_assert(P110_5_DATA_06087018 == 0x06087018u);
    static_assert(P110_5_DATA_06087048 == 0x06087048u);
    static_assert(P110_5_DATA_06087148 == 0x06087148u);
    static_assert(P110_5_DATA_060885F4 == 0x060885F4u);
    static_assert(P110_5_DATA_060917CC == 0x060917CCu);
    static_assert(P110_5_DATA_060917D0 == 0x060917D0u);
    static_assert(P110_5_DATA_060917D8 == 0x060917D8u);

    static_assert(P110_5_FUNC_0600E380 == 0x0600E380u);
    static_assert(P110_5_FUNC_06018AE0 == 0x06018AE0u);
    static_assert(P110_5_FUNC_06018AFE == 0x06018AFEu);
    static_assert(P110_5_FUNC_0601A28C == 0x0601A28Cu);
    static_assert(P110_5_FUNC_060294FC == 0x060294FCu);
    static_assert(P110_5_FUNC_06048BB4 == 0x06048BB4u);
    static_assert(P110_5_FUNC_0606DD04 == 0x0606DD04u);
    static_assert(P110_5_FUNC_06071B80 == 0x06071B80u);
    static_assert(P110_5_FUNC_06071C0C == 0x06071C0Cu);
    static_assert(P110_5_FUNC_06071D04 == 0x06071D04u);
    static_assert(P110_5_FUNC_0607CB78 == 0x0607CB78u);
    static_assert(P110_5_FUNC_0607CB8C == 0x0607CB8Cu);

    assert(p110_5_scale_x_24_div_16(0) == 0);
    assert(p110_5_scale_x_24_div_16(16) == 24);
    assert(p110_5_scale_x_24_div_16(-16) == -24);

    assert(p110_5_scale_y_20_div_16(0) == 0);
    assert(p110_5_scale_y_20_div_16(16) == 20);
    assert(p110_5_scale_y_20_div_16(-16) == -20);

    assert(p110_5_anim_offset_from_u8(0u) == 0x00D0u);
    assert(p110_5_anim_offset_from_u8(1u) == 0x00E0u);
    assert(p110_5_anim_offset_from_u8(255u) == 0x10C0u);

    assert(p110_5_spawn_table_addr(0u) == 0x06085C0Cu);
    assert(p110_5_spawn_table_addr(1u) == 0x06085C18u);
    assert(p110_5_spawn_table_addr(22u) == 0x06085C0Cu + 8u);

    assert(p110_5_quantize_depth_u16(0) == 0u);
    assert(p110_5_quantize_depth_u16(64) == 1u);
    assert(p110_5_quantize_depth_u16(0x00040000) == 0x1000u);
    assert(p110_5_quantize_depth_u16(-1) == 0x7FFFu);

    assert(p110_5_div2_trunc_zero(0) == 0);
    assert(p110_5_div2_trunc_zero(5) == 2);
    assert(p110_5_div2_trunc_zero(-5) == -2);
    assert(p110_5_div2_trunc_zero(-1) == 0);

    return 0;
}
