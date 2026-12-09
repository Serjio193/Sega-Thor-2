#include "thor/game/combat_stats_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int16_t e2 = 0, s6c = 0;
    thor::game::compute_actor_attack_0603B400(256, 3, e2, s6c);
    assert(e2 == 256 && s6c == 268);

    thor::game::compute_actor_attack_0603B400(128, 2, e2, s6c);
    assert(e2 == 192 && s6c == 200);

    assert(thor::game::compute_actor_scale_0604049A(256, 2) == (0x180 - 128 + 32));
    assert(thor::game::compute_actor_scale_0604049A(2000, 0) == 1);

    assert(thor::game::compute_actor_scale_06041654(256) == 0x100);
    assert(thor::game::compute_actor_scale_06041654(2000) == 1);

    std::printf("[TEST] CombatStatsLeaf (12 funcs) PASSED.\n");
    return 0;
}
