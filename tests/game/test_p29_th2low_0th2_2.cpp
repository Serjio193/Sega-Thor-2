/**
 * @file test_p29_th2low_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P29 packet-2 helpers (`p29_th2low_0th2_2.hpp`).
 */

#include "thor/game/p29_th2low_0th2_2.hpp"

#include <cassert>
#include <cstdio>

int main() {
    // f_002EB1C2: actor/player box check
    assert(thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 1, 100, 200, 10));
    assert(thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 1, 84, 212, 10));
    assert(!thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 0, 100, 200, 10));
    assert(!thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 1, 100, 200, 11));
    assert(!thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 1, 83, 200, 10));
    assert(!thor::game::check_actor_player_box(100, 200, 10, -16, 16, -12, 12, 1, 100, 213, 10));

    // f_06018D5E: 1D Z-interval overlap
    assert(thor::game::check_z_interval_overlap(10, -4, 12, 15, -2, 8));
    assert(!thor::game::check_z_interval_overlap(10, 0, 10, 20, 0, 10));
    assert(!thor::game::check_z_interval_overlap(20, 0, 10, 10, 0, 10));

    // f_06021856: seek player top Z velocity
    uint32_t vel_z = 0x12345678u;
    assert(thor::game::compute_seek_player_top_z_vel(120, 100, 70, vel_z)); // target = 110
    assert(vel_z == 0xFFFF0000u);
    assert(thor::game::compute_seek_player_top_z_vel(90, 100, 20, vel_z)); // target clamped to 100
    assert(vel_z == 0x00010000u);
    vel_z = 0xCAFEBABEu;
    assert(!thor::game::compute_seek_player_top_z_vel(100, 100, 20, vel_z));
    assert(vel_z == 0xCAFEBABEu);

    // f_06044400: gravity clamp & Z integration
    uint32_t gz = 0xFFFF4000u, pz = 0x00100000u;
    thor::game::step_gravity_clamp_integrate_z(gz, pz);
    assert(gz == 0xFFFF3800u && pz == 0x000F3800u);
    gz = 0x00010000u;
    pz = 0u;
    thor::game::step_gravity_clamp_integrate_z(gz, pz);
    assert(gz == 0xFFFF5000u && pz == 0xFFFF5000u);

    // f_0604918C: 4-way facing to XY velocity
    uint32_t vx = 0u, vy = 0u;
    assert(thor::game::facing4_to_xy_vel(0, vx, vy) && vx == 0u && vy == 0xFFFC8A3Eu);
    assert(thor::game::facing4_to_xy_vel(1, vx, vy) && vx == 0x00040000u && vy == 0u);
    assert(thor::game::facing4_to_xy_vel(2, vx, vy) && vx == 0u && vy == 0x000375C2u);
    assert(thor::game::facing4_to_xy_vel(3, vx, vy) && vx == 0xFFFC0000u && vy == 0u);
    assert(!thor::game::facing4_to_xy_vel(4, vx, vy));

    // f_0606F9A8: wrapped counter
    uint32_t tot = 10u, acc = 90u;
    thor::game::step_wrapped_counter(15u, tot, acc, 100u, 100u);
    assert(tot == 25u && acc == 5u);
    thor::game::step_wrapped_counter(10u, tot, acc, 100u, 100u);
    assert(tot == 35u && acc == 15u);

    std::printf("[TEST] p29_th2low_0th2_2 (11 funcs) PASSED.\n");
    return 0;
}
