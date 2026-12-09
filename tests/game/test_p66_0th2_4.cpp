/**
 * @file test_p66_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P66 Packet-4 portable helpers (6 wired funcs).
 */

#include "thor/game/p66_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P66_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P66_4_ADDR_06088D14 == 0x06088D14u);
    assert(P66_4_TBL_06085470 == 0x06085470u);

    // Speed factor calculation (0x06048234).
    assert(p66_4_calc_speed(0, 300) == 7);
    assert(p66_4_calc_speed(1, 300) == ((0x1900 + 0x7000) >> 12));
    assert(p66_4_calc_speed(2, 100) == ((0x3200 + 200 * 144 + 0x7000) >> 12));

    // Directional spawn velocity (0x06044F00).
    assert(p66_4_dir_vel(0) == 0x7000);
    assert(p66_4_dir_vel(1) == 0xE000);
    assert(p66_4_dir_vel(2) == 0xE000);
    assert(p66_4_dir_vel(3) == 0x15000);

    // HP timer thresholds (0x0605C8AC).
    assert(p66_4_hp_timer(10, 16, false) == 0x00A0u);
    assert(p66_4_hp_timer(8, 16, false) == 0x00A0u);
    assert(p66_4_hp_timer(7, 16, true) == 100u);
    assert(p66_4_hp_timer(4, 16, false) == 70u);
    assert(p66_4_hp_timer(3, 16, false) == 30u);

    std::printf("[TEST] P66Packet4 (6 wired funcs) PASSED.\n");
    return 0;
}
