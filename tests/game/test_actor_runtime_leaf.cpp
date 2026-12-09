#include "thor/game/actor_runtime_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    uint8_t flags = 0x01u;
    int8_t stun = 2;
    thor::game::tick_actor_stun_timer(flags, stun);
    assert(flags == 0x11u && stun == 1);
    stun = 0;
    thor::game::tick_actor_stun_timer(flags, stun);
    assert(flags == 0x01u);

    int16_t t = 2;
    assert(thor::game::tick_timer_slot_i16(t) == 0u && t == 1);
    assert(thor::game::tick_timer_slot_i16(t) == 1u && t == 0);
    assert(thor::game::tick_timer_slot_i16(t) == 0u && t == 0);

    assert(thor::game::can_player_act(0, 1, 0x0Fu));
    assert(!thor::game::can_player_act(1, 1, 0x00u));
    assert(!thor::game::can_player_act(0, 1, 0x10u));

    assert(thor::game::abs_diff_high16(0x00100000, 0x00150000) == 5);

    std::printf("[TEST] ActorRuntimeLeaf (11 funcs) PASSED.\n");
    return 0;
}
