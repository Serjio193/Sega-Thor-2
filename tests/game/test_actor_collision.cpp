#include "thor/game/actor_collision.hpp"

#include <iostream>

int main() {
    using namespace thor::game;

    if (isqrt_u32(0u) != 0u || isqrt_u32(1u) != 1u || isqrt_u32(100u) != 10u || isqrt_u32(2500u) != 50u) {
        return 1;
    }

    if (distance_2d_exact_i32(0, 0, 30, 40) != 50u) {
        return 2;
    }
    if (distance_3d_exact_i32(0, 0, 0, 2, 3, 6) != 7u) {
        return 3;
    }

    ActorCollisionSlice attacker{};
    attacker.x_10 = 100;
    attacker.y_14 = 100;
    attacker.z_18 = 0;
    attacker.facing_dir4_5C = 1; // +X

    ActorCollisionSlice target{};
    target.x_10 = 120;
    target.y_14 = 100;
    target.z_18 = 10;
    target.height_0C = 20;

    if (!check_actor_front_hit(attacker, target, 30, 0) ||
        check_actor_front_hit(attacker, target, 15, 0) ||
        check_actor_back_hit(attacker, target, 30, 0)) {
        return 4;
    }

    // Z out of reach
    target.z_18 = 50;
    target.height_0C = 10;
    if (check_actor_front_hit(attacker, target, 30, 10)) {
        return 5;
    }

    // Rear half-space test (dir 1: target.x <= attacker.x)
    target.z_18 = 0;
    target.x_10 = 85;
    if (!check_actor_back_hit(attacker, target, 30, 0) ||
        check_actor_front_hit(attacker, target, 30, 0)) {
        return 6;
    }

    // Step 2: actor state & timer helpers
    reset_actor_hp_to_min_fixed_06018AE0(attacker);
    if (attacker.hp_fixed_76 != 1) {
        return 7;
    }
    boost_actor_hp_below_16_06018AE8(attacker);
    if (attacker.hp_fixed_76 != 17) {
        return 8;
    }
    boost_actor_hp_below_16_06018AE8(attacker);
    if (attacker.hp_fixed_76 != 17) {
        return 9;
    }

    attacker.tag_68 = 0x7F7F;
    if (!is_actor_tag_7F7F_0601C084(attacker)) {
        return 10;
    }
    attacker.flags_05 = 1;
    if (!advance_actor_phase_0601A9D0(attacker) || attacker.phase_34 != 0x6000u) {
        return 11;
    }
    reset_actor_timers_002EB2EE(attacker);
    if (attacker.timer_4C != 4 || attacker.timer_7E != 4) {
        return 12;
    }

    std::cout << "[TEST] ActorCollision (10 functions: spatial hit + Step 2 state/timers) PASSED.\n";
    return 0;
}
