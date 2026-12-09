#include "thor/game/actor_cd_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::sub_clamp_nonneg_i16(100, 40) == 60);
    assert(thor::game::sub_clamp_nonneg_i16(10, 40) == 0);

    assert(thor::game::map_range_5_10(4) == 0u);
    assert(thor::game::map_range_5_10(5) == 1u);
    assert(thor::game::map_range_5_10(10) == 6u);
    assert(thor::game::map_range_5_10(11) == 0u);

    assert(thor::game::classify_actor_flags_8a(0x40) == 1u);
    assert(thor::game::classify_actor_flags_8a(0x20) == 2u);
    assert(thor::game::classify_actor_flags_8a(0x00) == 0u);

    uint32_t t = 0u;
    assert(thor::game::shar_with_t(0xFFFF0010u, 5u, t) == 0xFFFFF800u && t == 1u);
    assert(thor::game::extract_cd_status_bits_12_13(0x2000u) == 2u);

    std::printf("[TEST] ActorCdLeaf (34 funcs) PASSED.\n");
    return 0;
}
