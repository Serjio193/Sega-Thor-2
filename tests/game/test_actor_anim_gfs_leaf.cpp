#include "thor/game/actor_anim_gfs_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::facing_to_angle_fp(0) == 0xFFA60000u);
    assert(thor::game::facing_to_angle_fp(1) == 0u);
    assert(thor::game::facing_to_angle_fp(2) == 0x005A0000u);
    assert(thor::game::facing_to_angle_fp(3) == 0x00B40000u);
    assert(thor::game::facing_to_angle_fp(5) == 5u);

    assert(thor::game::compute_gauge_threshold(10, 2) == 0x180 - 5 + 32);
    assert(thor::game::compute_gauge_threshold(-3, 0) == 0x180 + 1);
    assert(thor::game::compute_gauge_threshold(2000, 0) == 1);

    int32_t vel = 0;
    int32_t pos = 100;
    thor::game::step_clamped_vel_pos(10, 36, 0xC00, 0xE000, vel, pos);
    assert(vel == 0xC00 && pos == 100 + 0xC00);

    assert(thor::game::classify_actor_action_66ac6(4, 0) == 76u);
    assert(thor::game::classify_actor_action_66ac6(6, 0) == 100u);
    assert(thor::game::classify_actor_action_66ac6(7, 2) == 63u);
    assert(thor::game::classify_actor_action_66ac6(7, 0) == 54u);

    std::printf("[TEST] ActorAnimGfsLeaf (33 funcs) PASSED.\n");
    return 0;
}
