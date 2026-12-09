/**
 * @file test_p59_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P59 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p59_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P59_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P59_3_ACTOR_ARRAY_BASE == 0x06089050u);
    assert(P59_3_ACTOR_STRIDE == 0x0114u);
    assert(P59_3_ACTOR_COUNT == 45);
    assert(P59_3_FUNC_060051F6 == 0x060051F6u);
    assert(P59_3_FUNC_0606DD04 == 0x0606DD04u);

    {
        uint32_t a = 0x00800001u;
        uint32_t b = 0xFFFFFFFFu;
        p59_3_clear_first_flag_pair(a, b);
        assert(a == 0x00000001u);
        assert(b == 0x00000001u);
    }
    {
        uint32_t a = 0x00800007u;
        uint32_t b = 0xFFFFFFFFu;
        p59_3_clear_first_flag_pair(a, b);
        assert(a == 0x00000007u);
        assert(b == 0x00000007u);
    }

    assert(p59_3_step_z_vel(100, 90, 0) == -0x0D00);
    assert(p59_3_step_z_vel(100, 90, -0xD000) == -0xD000);
    assert(p59_3_step_z_vel(90, 100, 0) == 0x0D00);
    assert(p59_3_step_z_vel(90, 100, 0xD000) == 0xD000);
    assert(p59_3_step_z_vel(95, 90, 123) == 123);

    {
        uint32_t x = 0u;
        uint32_t y = 0u;
        p59_3_hud_tile_xy(0x13, x, y);
        assert(x == 3u * 26u + 72u);
        assert(y == 2u * 24u + 32u);
    }

    std::printf("[TEST] P59Packet3 (12 funcs) PASSED.\n");
    return 0;
}
