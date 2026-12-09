#include "thor/game/actor_sector_state.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::select_push_anim_by_facing(0, 2) == 0x50);
    assert(thor::game::select_push_anim_by_facing(1, 4) == 0x50);
    assert(thor::game::select_push_anim_by_facing(2, 1) == 0x50);
    assert(thor::game::select_push_anim_by_facing(3, 8) == 0x50);
    assert(thor::game::select_push_anim_by_facing(0, 4) == 0x55);
    assert(thor::game::select_push_anim_by_facing(4, 0xF) == 0x55);

    assert(thor::game::sign_extend_20bit_mask(0x00080001u) == 0xFFF80001u);
    assert(thor::game::sign_extend_20bit_mask(0x0007FFFFu) == 0x0007FFFFu);

    int16_t anim = 0x24, ttl = 1, id = 11;
    thor::game::step_actor_ttl_and_hit_anim(1u, anim, ttl, id);
    assert(anim == 0x28 && ttl == 0 && id == 0);

    std::printf("[TEST] ActorSectorState (8 funcs) PASSED.\n");
    return 0;
}
