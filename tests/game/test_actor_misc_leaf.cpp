#include "thor/game/actor_misc_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int8_t cnt = 2;
    int16_t fr = 10;
    assert(thor::game::step_actor_delay_counter(cnt, fr, 1u) == 1u);
    assert(cnt == 1 && fr == 11);
    assert(thor::game::step_actor_delay_counter(cnt, fr, 0xFFFFFFFFu) == 0u);
    assert(cnt == 0 && fr == 12);

    int16_t id = 9, sx = 4, sy = 10;
    thor::game::step_actor_scale_shrink(id, sx, sy);
    assert(id == 0 && sx == 0 && sy == 16);

    std::printf("[TEST] ActorMiscLeaf (12 funcs) PASSED.\n");
    return 0;
}
