/**
 * @file test_p59_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P59 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p59_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P59_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P59_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P59_4_ADDR_VDP1_TILE == 0x25C30000u);
    assert(P59_4_FUNC_0606DD04 == 0x0606DD04u);

    assert(p59_4_pack_1bpp_pair(0xC000u, 0, 0x0Au) == 0xAAu);
    assert(p59_4_pack_1bpp_pair(0x8000u, 0, 0x0Au) == 0xA0u);
    assert(p59_4_pack_1bpp_pair(0x4000u, 0, 0x0Au) == 0x0Au);
    assert(p59_4_pack_1bpp_pair(0x0003u, 7, 0x05u) == 0x55u);
    assert(p59_4_pack_1bpp_pair(0x0000u, 3, 0x0Fu) == 0x00u);

    assert(p59_4_vel_scale_shr4(16, 14) == 14);
    assert(p59_4_vel_scale_shr4(-16, 31) == -31);
    assert(p59_4_vel_scale_shr4(32, 26) == 52);

    assert(p59_4_wrap_angle_16_16(0, 0x00060000) == 0x00060000);
    assert(p59_4_wrap_angle_16_16(0x00B40000, 0x00060000) == -0x00AE0000);
    assert(p59_4_wrap_angle_16_16(-0x00B40000, 0x00060000) == -0x00AE0000);

    uint32_t zvel = 0u;
    assert(!p59_4_knockback_z_vel(0x00010000, 0x00010000, zvel));
    assert(p59_4_knockback_z_vel(0x00040000, -0x00040000, zvel));
    assert(zvel == 0x0006A000u);

    std::printf("[TEST] P59Packet4 (12 funcs) PASSED.\n");
    return 0;
}
