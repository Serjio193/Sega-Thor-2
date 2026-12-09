/**
 * @file test_p31_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P31 Packet-3 portable helpers.
 */

#include "thor/game/p31_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p31_3_clamp_offset_0601F5C8 (f_0601F5C8)
    int16_t ox = 0;
    int16_t oy = 0;

    // dir == 0: unclamped
    assert(p31_3_clamp_offset_0601F5C8(0, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 120 && oy == 120);

    // dir == 0: clamped (note Y clamp uses max_x per original binary)
    assert(p31_3_clamp_offset_0601F5C8(0, 290, 250, 10, 10, 0, 300, 0, 260, ox, oy));
    assert(ox == 289 && oy == 289);

    // dir == 1: unclamped and clamped
    assert(p31_3_clamp_offset_0601F5C8(1, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 80 && oy == 120);
    assert(p31_3_clamp_offset_0601F5C8(1, 20, 290, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 11 && oy == 289);

    // dir == 2: unclamped and clamped
    assert(p31_3_clamp_offset_0601F5C8(2, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 80 && oy == 80);
    assert(p31_3_clamp_offset_0601F5C8(2, 10, 10, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 11 && oy == 11);

    // dir == 3: unclamped and clamped
    assert(p31_3_clamp_offset_0601F5C8(3, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 120 && oy == 80);
    assert(p31_3_clamp_offset_0601F5C8(3, 290, 10, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 289 && oy == 11);

    // dir out of range -> returns false and leaves outputs untouched
    ox = 77;
    oy = 88;
    assert(!p31_3_clamp_offset_0601F5C8(4, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(!p31_3_clamp_offset_0601F5C8(-1, 100, 100, 10, 10, 0, 300, 0, 300, ox, oy));
    assert(ox == 77 && oy == 88);

    // 2. p31_3_step_ring2_0602F084 (f_0602F084)
    assert(p31_3_step_ring2_0602F084(0u) == 1u);
    assert(p31_3_step_ring2_0602F084(1u) == 2u);
    assert(p31_3_step_ring2_0602F084(2u) == 3u);
    assert(p31_3_step_ring2_0602F084(3u) == 0u);
    assert(p31_3_step_ring2_0602F084(0xFFu) == 0u);

    // 3. p31_3_select_0601E770_target (f_0601E770)
    assert(p31_3_select_0601E770_target(0u) == P31_3_kSub0600B70C);
    assert(p31_3_select_0601E770_target(1u) == P31_3_kSub0600C380);
    assert(p31_3_select_0601E770_target(2u) == 0u);
    assert(p31_3_select_0601E770_target(99u) == 0u);

    // 4. p31_3_select_0601EC7A_target (f_0601EC7A)
    assert(p31_3_select_0601EC7A_target(0u) == P31_3_kSub0600B70C);
    assert(p31_3_select_0601EC7A_target(1u) == P31_3_kSub0600C592);
    assert(p31_3_select_0601EC7A_target(2u) == 0u);
    assert(p31_3_select_0601EC7A_target(42u) == 0u);

    std::printf("[TEST] P31Packet3 (10 funcs) PASSED.\n");
    return 0;
}
