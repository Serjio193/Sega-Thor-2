#include "thor/game/p29_0th2_4.hpp"
#include <cstdint>
#include <iostream>

/// @file test_p29_0th2_4.cpp
/// @brief Deterministic unit tests for recovered 0TH2.BIN P29 Packet-4 helpers.

int main() {
    using namespace thor::game;

    // 1. compute_sprite_char_addr (f_06008498): (0x18400 + 288 * idx) >> 3 == 0x3080 + 36 * idx.
    {
        if (compute_sprite_char_addr(0) != 0x3080u) return 1;
        if (compute_sprite_char_addr(1) != static_cast<uint16_t>(0x3080u + 36u)) return 2;
        if (compute_sprite_char_addr(-1) != static_cast<uint16_t>(0x3080 - 36)) return 3;
        if (compute_sprite_char_addr(10) != static_cast<uint16_t>(0x3080u + 360u)) return 4;
    }

    // 2. advance_capped_counter_i8 (f_06014544): modes 1..3 cap at 10, 20, 30; other modes no-op; i8 wrap.
    {
        if (advance_capped_counter_i8(5, 1) != 8) return 5;
        if (advance_capped_counter_i8(9, 1) != 10) return 6;
        if (advance_capped_counter_i8(18, 2) != 20) return 7;
        if (advance_capped_counter_i8(28, 3) != 30) return 8;
        if (advance_capped_counter_i8(5, 0) != 5) return 9;
        if (advance_capped_counter_i8(5, 4) != 5) return 10;
        // 8-bit signed wrap: 126 + 3 = -127, which is not > 10.
        if (advance_capped_counter_i8(126, 1) != -127) return 11;
    }

    // 3. delta_to_dir4 (f_0601B23A): 0=North(-Y), 1=East(+X), 2=South(+Y), 3=West(-X).
    {
        if (delta_to_dir4(0, 0, 10, 0) != 1u) return 12;
        if (delta_to_dir4(0, 0, -10, 0) != 3u) return 13;
        if (delta_to_dir4(0, 0, 0, 10) != 2u) return 14;
        if (delta_to_dir4(0, 0, 0, -10) != 0u) return 15;
        // Tie |dx| == |dy| selects horizontal (East/West).
        if (delta_to_dir4(0, 0, 5, 5) != 1u) return 16;
        if (delta_to_dir4(0, 0, -5, 5) != 3u) return 17;
        if (delta_to_dir4(0, 0, 0, 0) != 1u) return 18;
    }

    // 4. halve_vel_toward_zero (f_060450E0): truncating division by 2.
    {
        if (halve_vel_toward_zero(0) != 0) return 19;
        if (halve_vel_toward_zero(1) != 0) return 20;
        if (halve_vel_toward_zero(-1) != 0) return 21;
        if (halve_vel_toward_zero(5) != 2) return 22;
        if (halve_vel_toward_zero(-5) != -2) return 23;
        if (halve_vel_toward_zero(-100) != -50) return 24;
    }

    // 5. map_actor_substate_to_state (f_0604B25C): {5,6,7,8} -> {10,7,11,8}.
    {
        int16_t out = -1;
        if (!map_actor_substate_to_state(5, out) || out != 10) return 25;
        if (!map_actor_substate_to_state(6, out) || out != 7) return 26;
        if (!map_actor_substate_to_state(7, out) || out != 11) return 27;
        if (!map_actor_substate_to_state(8, out) || out != 8) return 28;
        if (map_actor_substate_to_state(4, out)) return 29;
        if (map_actor_substate_to_state(9, out)) return 30;
    }

    // 6. clamp_actor_to_camera_bounds (f_06062D64): [min_x+m, max_x-m] x [min_y+m+64, max_y-m].
    {
        int16_t x = 5, y = 50;
        clamp_actor_to_camera_bounds(x, y, 16, 0, 320, 0, 240);
        if (x != 16 || y != 80) return 31;

        x = 315; y = 235;
        clamp_actor_to_camera_bounds(x, y, 16, 0, 320, 0, 240);
        if (x != 304 || y != 224) return 32;

        x = 150; y = 120;
        clamp_actor_to_camera_bounds(x, y, 16, 0, 320, 0, 240);
        if (x != 150 || y != 120) return 33;
    }

    // 7. step_oscillating_angle (f_0606CB18): timer wrap 0->30, +7 deg when >8, -6 deg when <=8.
    {
        int32_t angle = 0;
        int16_t timer = 0;
        // timer: 0 -> -1 -> wraps to 30 (>8) -> angle += 7 deg.
        step_oscillating_angle(angle, timer);
        if (timer != 30 || angle != 0x00070000) return 34;

        // timer: 9 -> 8 (<=8) -> angle -= 6 deg.
        timer = 9;
        step_oscillating_angle(angle, timer);
        if (timer != 8 || angle != 0x00010000) return 35;

        // Wrap around +180 deg (0x00B40000) and -180 deg (-0x00B40000).
        angle = 0x00B00000; // +176 deg; shifted = 356 deg; +7 -> 363 > 360 -> 3 -> -177 deg
        timer = 20;
        step_oscillating_angle(angle, timer);
        if (timer != 19 || angle != -0x00B10000) return 36;

        // Wrap below -180 deg: -178 deg -> shifted = 2 deg; -6 -> -4 < 0 -> 356 -> +176 deg.
        angle = -0x00B20000;
        timer = 5;
        step_oscillating_angle(angle, timer);
        if (timer != 4 || angle != 0x00B00000) return 37;
    }

    std::cout << "test_p29_0th2_4: all 37 checks passed\n";
    return 0;
}
