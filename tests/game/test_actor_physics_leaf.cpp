#include "thor/game/actor_physics_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::angle_deg_to_dir4(140) == 3u);
    assert(thor::game::angle_deg_to_dir4(90) == 2u);
    assert(thor::game::angle_deg_to_dir4(0) == 1u);
    assert(thor::game::angle_deg_to_dir4(-90) == 0u);
    assert(thor::game::angle_deg_to_dir4(-140) == 3u);

    assert(thor::game::dir4_to_angle_deg(0, 7) == -90);
    assert(thor::game::dir4_to_angle_deg(1, 7) == 0);
    assert(thor::game::dir4_to_angle_deg(2, 7) == 90);
    assert(thor::game::dir4_to_angle_deg(3, 7) == 180);
    assert(thor::game::dir4_to_angle_deg(4, 7) == 7);

    assert(thor::game::is_outside_bounds_2d(10, 20, 0, 100, 0, 100) == 0u);
    assert(thor::game::is_outside_bounds_2d(101, 20, 0, 100, 0, 100) == 1u);

    int32_t px = 100, py = 200, pz = 300;
    thor::game::integrate_actor_velocity(px, py, pz, -10, 20, -30);
    assert(px == 90 && py == 220 && pz == 270);

    std::printf("[TEST] ActorPhysicsLeaf (8 funcs) PASSED.\n");
    return 0;
}
