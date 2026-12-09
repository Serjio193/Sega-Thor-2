/**
 * @file test_p64_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P64 Packet-2 portable helpers (7 funcs).
 */

#include "thor/game/p64_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P64_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P64_2_STRIDE_ACTOR == 0x0114u);
    assert(P64_2_ARR_06088D14 == 0x06088D14u);
    assert(P64_2_TBL_06082414 == 0x06082414u);

    // Fixed-point scale helpers (0x06071A44).
    assert(p64_2_fixed_scale_12(0x7000u, 2) == 14);
    assert(p64_2_fixed_scale_12(0x7000u, -2) == -14);
    assert(p64_2_fixed_scale_4_add(32, 4, 100) == 108);
    assert(p64_2_fixed_scale_4_add(-32, 4, 100) == 92);

    // Ring buffer wrap (0x06016C00).
    assert(p64_2_wrap127(0u) == 127u);
    assert(p64_2_wrap127(1u) == 0u);
    assert(p64_2_wrap127(64u) == 63u);

    // 4-stage circular-direction input matcher (0x06016C00).
    int8_t state = 0;
    uint32_t cur_r4 = 0u;
    int32_t r10 = 0;
    assert(!p64_2_step_dir_state(-1, state, cur_r4, r10));
    assert(state == 0);
    assert(!p64_2_step_dir_state(3, state, cur_r4, r10)); // odd rejected
    assert(state == 0);
    assert(!p64_2_step_dir_state(0, state, cur_r4, r10)); // stage 0 -> 1, cur_r4 = 0
    assert(state == 1 && cur_r4 == 0u);
    assert(!p64_2_step_dir_state(2, state, cur_r4, r10)); // stage 1 -> 2, r10 = 2, cur_r4 = 4
    assert(state == 2 && cur_r4 == 4u && r10 == 2);
    assert(!p64_2_step_dir_state(4, state, cur_r4, r10)); // stage 2 -> 3, cur_r4 = 6
    assert(state == 3 && cur_r4 == 6u);
    assert(p64_2_step_dir_state(6, state, cur_r4, r10));  // stage 3 match!

    std::printf("[TEST] P64Packet2 (7 funcs) PASSED.\n");
    return 0;
}
