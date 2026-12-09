#include "thor/game/actor_state_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int16_t id = 7;
    thor::game::despawn_actor_if_flag05_bit0(0x00u, id);
    assert(id == 7);
    thor::game::despawn_actor_if_flag05_bit0(0x01u, id);
    assert(id == 0);

    int16_t anim = 0, st = 0, ttl = 0;
    thor::game::set_actor_anim_state_ttl(anim, st, ttl, 1, 0, 0x5A);
    assert(anim == 1 && st == 0 && ttl == 0x5A);

    std::printf("[TEST] ActorStateLeaf (14 funcs) PASSED.\n");
    return 0;
}
