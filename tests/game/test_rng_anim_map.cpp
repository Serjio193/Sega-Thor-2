#include "thor/game/rng_anim_map.hpp"

#include <array>
#include <cassert>
#include <cstdio>

int main() {
    std::array<uint32_t, thor::game::kPrngRingSize> ring{};
    ring[0] = 0x12345678u;
    ring[489] = 0x0F0F0F0Fu;
    int32_t idx = thor::game::kPrngRingSize - 1;
    const uint32_t out = thor::game::step_lfsr_prng_521(idx, ring);
    assert(idx == 0);
    assert(out == (0x12345678u ^ 0x0F0F0F0Fu));

    const std::array<int16_t, 6> pairs{0x105, 0x12, 0x200, 0x34, 0, 0};
    assert(thor::game::map_id_to_slot(0x050, pairs) == 0x050);
    assert(thor::game::map_id_to_slot(0x105, pairs) == 0x12);
    assert(thor::game::map_id_to_slot(0x999, pairs) == 0x50);
    assert(thor::game::reverse_map_slot(0x34, pairs) == 0x200);
    assert(thor::game::reverse_map_slot(0x77, pairs) == -1);

    std::printf("[TEST] RngAnimMap (7 funcs) PASSED.\n");
    return 0;
}
