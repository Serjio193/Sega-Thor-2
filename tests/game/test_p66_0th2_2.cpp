/**
 * @file test_p66_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P66 Packet-2 portable helpers (6 wired, 3 excluded).
 */

#include "thor/game/p66_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P66_2_OFF_OBJ_BYTE5 == 0x05u);
    assert(P66_2_OFF_OBJ_POS_X32 == 0x38u);
    assert(P66_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P66_2_ADDR_060886F4 == 0x060886F4u);
    assert(P66_2_ADDR_06089050 == 0x06089050u);

    // Timer calculation (0x060476D0).
    assert(p66_2_timer_40_sub_3x(0x10u, 0u) == 40u);
    assert(p66_2_timer_40_sub_3x(0x0Fu, 5u) == 40u);
    assert(p66_2_timer_40_sub_3x(0x03u, 1u) == 40u);
    assert(p66_2_timer_40_sub_3x(0x05u, 2u) == 39u);

    // 60-degree angle step and wrap in [0, 0x01680000] (0x06060FCC).
    assert(p66_2_step_angle_60deg(0x00B40000u, true) == 0x00780000u);
    assert(p66_2_step_angle_60deg(0x00100000u, true) == 0x013C0000u);
    assert(p66_2_step_angle_60deg(0x00B40000u, false) == 0x00F00000u);
    assert(p66_2_step_angle_60deg(0x01400000u, false) == 0x00140000u);

    // Opposite 4-way facing check (0x06060FCC).
    assert(p66_2_is_opposite_dir(0, 2));
    assert(p66_2_is_opposite_dir(2, 0));
    assert(p66_2_is_opposite_dir(1, 3));
    assert(p66_2_is_opposite_dir(3, 1));
    assert(!p66_2_is_opposite_dir(0, 0));
    assert(!p66_2_is_opposite_dir(0, 1));

    std::printf("[TEST] P66Packet2 (6 wired, 3 excluded) PASSED.\n");
    return 0;
}
