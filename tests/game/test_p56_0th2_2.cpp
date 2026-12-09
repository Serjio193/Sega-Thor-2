/**
 * @file test_p56_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P56 Packet-2 portable helpers (10 valid + 2 excluded).
 */

#include "thor/game/p56_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P56_2_OFF_OBJ_VEL_Z == 0x30u);
    assert(P56_2_OFF_OBJ_BYTE62 == 0x62u);
    assert(P56_2_OFF_OBJ_BYTE66 == 0x66u);
    assert(P56_2_OFF_OBJ_WORD68 == 0x68u);
    assert(P56_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P56_2_OFF_SUBSTRUCT_D4 == 0xD4u);

    assert(P56_2_FUNC_06010094 == 0x06010094u);
    assert(P56_2_FUNC_060103C2 == 0x060103C2u);
    assert(P56_2_FUNC_060180B8 == 0x060180B8u);
    assert(P56_2_FUNC_0601BF98 == 0x0601BF98u);
    assert(P56_2_PTR_06088B0A == 0x06088B0Au);
    assert(P56_2_PTR_06094F48 == 0x06094F48u);

    // Clamp Z velocity: limit = sub_val - 0xC000
    assert(p56_2_clamp_vel_z(0x00010000, 0x00018000) == 0x0000C000);
    assert(p56_2_clamp_vel_z(0x00005000, 0x00018000) == 0x00005000);
    assert(p56_2_clamp_vel_z(-0x00020000, 0) == -0x00020000);

    // Mask hit flags: signed byte & 0x7E
    assert(p56_2_mask_hit_flags(static_cast<int8_t>(0xFF)) == 0x7Eu);
    assert(p56_2_mask_hit_flags(static_cast<int8_t>(0x85)) == 0x04u);
    assert(p56_2_mask_hit_flags(0x01) == 0x00u);
    assert(p56_2_mask_hit_flags(0x14) == 0x14u);

    std::printf("[TEST] P56Packet2 (10 valid + 2 mid-func excluded) PASSED.\n");
    return 0;
}
