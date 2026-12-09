/**
 * @file test_p35_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P35 Packet-1 portable helpers.
 */

#include "thor/game/p35_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p35_1_menu_slot_addr_002E32F4 & p35_1_menu_slot_value_002E32F4 (f_002E32F4)
    assert(p35_1_menu_slot_addr_002E32F4(0) == 0x06088703u);
    assert(p35_1_menu_slot_addr_002E32F4(1) == 0x06088704u);
    assert(p35_1_menu_slot_addr_002E32F4(2) == 0x06088705u);
    assert(p35_1_menu_slot_addr_002E32F4(3) == 0x06088706u);
    assert(p35_1_menu_slot_addr_002E32F4(-1) == 0u);
    assert(p35_1_menu_slot_addr_002E32F4(4) == 0u);

    assert(p35_1_menu_slot_value_002E32F4(0, 5) == 5u);
    assert(p35_1_menu_slot_value_002E32F4(1, 5) == 8u);
    assert(p35_1_menu_slot_value_002E32F4(2, 5) == 11u);
    assert(p35_1_menu_slot_value_002E32F4(3, -2) == 7u);

    // 2. p35_1_nudge_repeat_0600C684 (f_0600C684)
    assert(p35_1_nudge_repeat_0600C684(0, 0u) == 1u);
    assert(p35_1_nudge_repeat_0600C684(0, 0x00010000u) == 0u);
    assert(p35_1_nudge_repeat_0600C684(1, 0u) == 1u);
    assert(p35_1_nudge_repeat_0600C684(1, 0x00000005u) == 2u);
    assert(p35_1_nudge_repeat_0600C684(-1, 0xFFFF0000u) == 1u);

    // 3. p35_1_can_enqueue_fx_06014CA2 (f_06014CA2)
    assert(p35_1_can_enqueue_fx_06014CA2(0x00DBu, 31) == true);
    assert(p35_1_can_enqueue_fx_06014CA2(0x00DCu, 0) == false);
    assert(p35_1_can_enqueue_fx_06014CA2(0x0010u, 32) == false);
    assert(p35_1_can_enqueue_fx_06014CA2(0x0000u, -1) == true);

    // 4. p35_1_select_action_0602A884 (f_0602A884)
    assert(p35_1_select_action_0602A884(0u) == 20u);
    assert(p35_1_select_action_0602A884(1u) == 21u);
    assert(p35_1_select_action_0602A884(2u) == 22u);
    assert(p35_1_select_action_0602A884(3u) == 23u);
    assert(p35_1_select_action_0602A884(0xFFFFFFFEu) == 22u);

    // 5. p35_1_calc_timer_0602FFE8 (f_0602FFE8)
    assert(p35_1_calc_timer_0602FFE8(0u) == 60u);
    assert(p35_1_calc_timer_0602FFE8(0x3Fu) == 123u);
    assert(p35_1_calc_timer_0602FFE8(0xFFFFFF45u) == 65u);

    std::printf("[TEST] P35Packet1 (12 funcs) PASSED.\n");
    return 0;
}
