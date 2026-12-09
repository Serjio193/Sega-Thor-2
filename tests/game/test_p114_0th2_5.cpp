/**
 * @file test_p114_0th2_5.cpp
 * @brief Unit tests for `thor::game::p114_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P114 Packet 5 (`0x06072ED6`, `0x06028AA6`, `0x0604965A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p114_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P114_5_SND_SAMPLE_RATE_HZ == 44100u);
    static_assert(P114_5_SND_BASE_PTR_ADDR == 0x25A00404u);
    static_assert(P114_5_SND_RING_BASE_ADDR == 0x25A00000u);
    static_assert(P114_5_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P114_5_VEL_TARGET_FF00 == 0xFFFFFF00u);
    static_assert(P114_5_FX_ANGLE_180 == 0x00B40000);
    static_assert(P114_5_FX_ANGLE_360 == 0x01680000);

    assert(p114_5_exts_b(0x000000FFu) == -1);
    assert(p114_5_exts_b(0xFFFFFF05u) == 5);
    assert(p114_5_exts_w(0x0000FFFFu) == -1);
    assert(p114_5_exts_w(0xFFFF00B4u) == 180);

    assert(p114_5_pack_snd_byte2(0x1Bu) == 0x03u);
    assert(p114_5_pack_snd_byte3(0x05u, 0x12u) == 0xB2u);
    assert(p114_5_pack_snd_byte3(0x0Fu, 0xFFu) == 0xFFu);
    assert(p114_5_pack_snd_word4(-2, 0x0123u) == 0x1123u);
    assert(p114_5_pack_snd_word4(1, 0x07FFu) == 0x7BFFu);

    uint32_t off = 0u;
    uint32_t vel = 0u;
    assert(p114_5_dir_to_vel(0, off, vel) && off == 60u && vel == P114_5_VEL_NEG_C00000);
    assert(p114_5_dir_to_vel(1, off, vel) && off == 56u && vel == P114_5_VEL_POS_400000);
    assert(p114_5_dir_to_vel(2, off, vel) && off == 60u && vel == P114_5_VEL_POS_400000);
    assert(p114_5_dir_to_vel(3, off, vel) && off == 56u && vel == P114_5_VEL_NEG_C00000);
    assert(!p114_5_dir_to_vel(4, off, vel));
    assert(!p114_5_dir_to_vel(-1, off, vel));

    assert(p114_5_wrap_angle_180_fx(90) == 0x005A0000);
    assert(p114_5_wrap_angle_180_fx(180) == 0x00B40000);
    assert(p114_5_wrap_angle_180_fx(270) == -0x005A0000);

    assert(p114_5_step_angle_pos(0x00000000, P114_5_FX_STEP_200) == 0x00140000);
    assert(p114_5_step_angle_pos(0x01000000, P114_5_FX_STEP_200) == -0x00540000);
    assert(p114_5_step_angle_neg(0x00140000, P114_5_FX_STEP_40) == -0x00140000);
    assert(p114_5_step_angle_neg(-0x00B40000, P114_5_FX_STEP_40) == 0x008C0000);

    return 0;
}
