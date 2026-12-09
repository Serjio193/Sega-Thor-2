#include "thor/game/sh2_shift_rt_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    assert(thor::game::sh2_rt_shll(3u, 6u) == 192u);
    assert(thor::game::sh2_rt_shll(1u, 28u) == 0x10000000u);
    assert(thor::game::sh2_rt_shlr(0x10000000u, 28u) == 1u);
    assert(thor::game::sh2_rt_low_to_top(0x05u, 3u) == 0xA0000000u);
    assert(thor::game::sh2_rt_top_to_low(0xA0000000u, 3u) == 0x05u);

    std::printf("[TEST] Sh2ShiftRtLeaf (24 funcs) PASSED.\n");
    return 0;
}
