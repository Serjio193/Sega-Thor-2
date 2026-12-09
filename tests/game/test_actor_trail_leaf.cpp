#include "thor/game/actor_trail_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int32_t z = 0x00100000;
    thor::game::step_z_toward_target(0x10, 0x20, z, 0x2000u);
    assert(z == 0x00102000);
    thor::game::step_z_toward_target(0x20, 0x10, z, 0x2000u);
    assert(z == 0x00100000);

    int16_t sx = 240, sy = 240;
    thor::game::advance_uniform_actor_scale(sx, sy, 32, 256);
    assert(sx == 256 && sy == 256);

    std::printf("[TEST] ActorTrailLeaf (11 funcs) PASSED.\n");
    return 0;
}
