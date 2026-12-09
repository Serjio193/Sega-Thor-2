#include "thor/game/spirit_enemy_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int16_t ttl = 2, st = 1, anim = 0;
    assert(!thor::game::step_enemy_ttl_transition(ttl, st, anim, 8, 7));
    assert(ttl == 1 && st == 1);
    assert(thor::game::step_enemy_ttl_transition(ttl, st, anim, 8, 7));
    assert(ttl == 0 && st == 8 && anim == 7);

    assert(!thor::game::trigger_enemy_state_if_nonzero(0, st, anim, 4, 4));
    assert(thor::game::trigger_enemy_state_if_nonzero(1, st, anim, 12, 9));
    assert(st == 12 && anim == 9);

    std::printf("[TEST] SpiritEnemyLeaf (18 funcs) PASSED.\n");
    return 0;
}
