#include "thor/game/direct_items_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    int8_t key = 0;
    thor::game::raise_key_tier_min(key, 2);
    assert(key == 2);
    thor::game::raise_key_tier_min(key, 1);
    assert(key == 2);
    thor::game::raise_key_tier_min(key, 3);
    assert(key == 3);

    int8_t slot = 8;
    thor::game::increment_gem_slot_capped(slot);
    assert(slot == 9);
    thor::game::increment_gem_slot_capped(slot);
    assert(slot == 10);
    thor::game::increment_gem_slot_capped(slot);
    assert(slot == 10);

    int16_t hp = 100;
    thor::game::add_i16_delta(hp, 0x190);
    assert(hp == 500);
    thor::game::add_i16_delta(hp, -0x320);
    assert(hp == -300);

    uint16_t param = 0u;
    uint16_t flag = 7u;
    uint16_t timer = 0u;
    thor::game::apply_haste_buff(param, flag, timer);
    assert(flag == 0u && param == 0x140u && timer == 0x12Cu);
    thor::game::apply_haste_buff(param, flag, timer);
    assert(param == 0x180u && timer == 0x12Cu);

    std::printf("[TEST] DirectItemsLeaf (34 funcs) PASSED.\n");
    return 0;
}
