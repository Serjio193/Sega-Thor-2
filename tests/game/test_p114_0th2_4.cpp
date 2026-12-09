/**
 * @file test_p114_0th2_4.cpp
 * @brief Unit tests for `thor::game::p114_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P114 Packet 4 (`0x0604B566`, `0x0604B676`, `0x0605F98E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p114_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P114_4_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P114_4_ENTITY_TIMER_0080_OFFSET == 0x0080u);
    static_assert(P114_4_ENTITY_FIELD_008A_OFFSET == 0x008Au);
    static_assert(P114_4_SUB_0600E380_ADDR == 0x0600E380u);
    static_assert(P114_4_SUB_0604A658_ADDR == 0x0604A658u);
    static_assert(P114_4_SUB_0606DD04_ADDR == 0x0606DD04u);
    static_assert(P114_4_CHILD_INIT_PARAM_005A0000 == 0x005A0000u);

    assert(p114_4_exts_b(0x000000FFu) == -1);
    assert(p114_4_exts_b(0xFFFFFF04u) == 4);
    assert(p114_4_exts_w(0x0000FFFFu) == -1);
    assert(p114_4_exts_w(0xFFFF00D4u) == 0xD4);

    static_assert(p114_4_normalize_angle_deg(0) == 0);
    static_assert(p114_4_normalize_angle_deg(180) == 180);
    static_assert(p114_4_normalize_angle_deg(181) == -179);
    static_assert(p114_4_normalize_angle_deg(359) == -1);
    static_assert(p114_4_normalize_angle_deg(-45) == -45);

    assert(p114_4_scale_trig_x4(0x00010000u) == 0x00040000);
    assert(p114_4_scale_trig_x4(0xFFFF0000u) == -0x00040000);
    assert(p114_4_scale_trig_x4(0x00000001u) == 4);

    assert(p114_4_scale_trig_55_div16(16u) == 55);
    assert(p114_4_scale_trig_55_div16(static_cast<uint32_t>(-16)) == -55);
    assert(p114_4_scale_trig_55_div16(0u) == 0);

    static_assert(p114_4_select_child_speed(21, 20, 10) == P114_4_CHILD_SPEED_FAST);
    static_assert(p114_4_select_child_speed(20, 20, 10) == P114_4_CHILD_SPEED_MED);
    static_assert(p114_4_select_child_speed(11, 20, 10) == P114_4_CHILD_SPEED_MED);
    static_assert(p114_4_select_child_speed(10, 20, 10) == P114_4_CHILD_SPEED_SLOW);
    static_assert(p114_4_select_child_speed(-5, 20, 10) == P114_4_CHILD_SPEED_SLOW);

    return 0;
}
