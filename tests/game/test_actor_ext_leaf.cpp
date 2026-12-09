#include "thor/game/actor_ext_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::asr1_i32(-4) == -2);
    assert(thor::game::asr1_i32(7) == 3);

    assert(thor::game::map_state_threshold(3, 4, 63, 6, 100, -1) == 63);
    assert(thor::game::map_state_threshold(5, 4, 63, 6, 100, -1) == 100);
    assert(thor::game::map_state_threshold(6, 4, 63, 6, 100, -1) == -1);

    int32_t t = 2;
    assert(thor::game::tick_ext_timer_i32(t) == 0u && t == 1);
    assert(thor::game::tick_ext_timer_i32(t) == 1u && t == 0);

    std::printf("[TEST] ActorExtLeaf (11 funcs) PASSED.\n");
    return 0;
}
