/**
 * @file test_p114_0th2_2.cpp
 * @brief Unit tests for `thor::game::p114_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P114 Packet 2 (`0x06068326`, `0x060492DA`, `0x0606AA1A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p114_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P114_2_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P114_2_JUMPTABLE_06086340 == 0x06086340u);
    static_assert(P114_2_JUMPTABLE_06086440 == 0x06086440u);
    static_assert(P114_2_OBJ_TEMPLATE_002FD5FC == 0x002FD5FCu);
    static_assert(P114_2_VEL_CLAMP_POS == 0x00020000);
    static_assert(P114_2_VEL_CLAMP_NEG == -0x00020000);
    static_assert(P114_2_STATUS_MASK_0180 == 0x0180u);

    assert(p114_2_exts_b(0x000000FFu) == -1);
    assert(p114_2_exts_b(0xFFFFFF02u) == 2);
    assert(p114_2_exts_w(0x0000FFFFu) == -1);
    assert(p114_2_exts_w(0xFFFF00D4u) == 0xD4);

    static_assert(p114_2_map_68326_state_30(1) == 0);
    static_assert(p114_2_map_68326_state_30(2) == 1);
    static_assert(p114_2_map_68326_state_30(3) == 2);
    static_assert(p114_2_map_68326_state_30(4) == 3);
    static_assert(p114_2_map_68326_state_30(5) == 4);
    static_assert(p114_2_map_68326_state_30(0) == -1);
    static_assert(p114_2_map_68326_state_30(6) == -1);

    {
        int32_t vx = 0x00010000;
        int32_t vy = 0x00005000;
        p114_2_clamp_492da_vel(0, vx, vy);
        assert(vx == 0x00010000 && vy == P114_2_VEL_CLAMP_NEG);

        vy = -0x00030000;
        p114_2_clamp_492da_vel(0, vx, vy);
        assert(vy == -0x00030000);

        vx = 0x00010000;
        p114_2_clamp_492da_vel(1, vx, vy);
        assert(vx == P114_2_VEL_CLAMP_POS);

        vx = 0x00030000;
        p114_2_clamp_492da_vel(1, vx, vy);
        assert(vx == 0x00030000);

        vy = 0x00010000;
        p114_2_clamp_492da_vel(2, vx, vy);
        assert(vy == P114_2_VEL_CLAMP_POS);

        vx = 0x00001000;
        p114_2_clamp_492da_vel(3, vx, vy);
        assert(vx == P114_2_VEL_CLAMP_NEG);

        vx = 123;
        vy = 456;
        p114_2_clamp_492da_vel(4, vx, vy);
        assert(vx == 123 && vy == 456);
    }

    {
        constexpr auto d1 = p114_2_map_6aa1a_state_30(1);
        static_assert(d1.matched && d1.r12_arg5 == 0 && d1.field95 == 0);
        constexpr auto d2 = p114_2_map_6aa1a_state_30(2);
        static_assert(d2.matched && d2.r12_arg5 == 3 && d2.field95 == 0);
        constexpr auto d3 = p114_2_map_6aa1a_state_30(3);
        static_assert(d3.matched && d3.r12_arg5 == 4 && d3.field95 == 3);
        constexpr auto d4 = p114_2_map_6aa1a_state_30(4);
        static_assert(d4.matched && d4.r12_arg5 == 5 && d4.field95 == 0);
        constexpr auto d5 = p114_2_map_6aa1a_state_30(5);
        static_assert(d5.matched && d5.r12_arg5 == 6 && d5.field95 == 3);
        constexpr auto d6 = p114_2_map_6aa1a_state_30(6);
        static_assert(d6.matched && d6.r12_arg5 == 9 && d6.field95 == 5);
        constexpr auto d0 = p114_2_map_6aa1a_state_30(0);
        static_assert(!d0.matched);
    }

    return 0;
}
