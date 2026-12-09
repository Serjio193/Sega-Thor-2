/**
 * @file test_p56_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P56 Packet-3 portable helpers.
 */

#include "thor/game/p56_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P56_3_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P56_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P56_3_FUNC_0601BF98 == 0x0601BF98u);
    assert(P56_3_TBL_06085E34 == 0x06085E34u);

    // (rng & 0xF) <= (param + 4) -> state 15, ret 1
    const auto c0 = p56_3_choose_state_0604FD66(0x04u, 0u);
    assert(c0.state == 15u && c0.ret == 1u);

    // (rng & 0xF) > (param + 4) -> state 16, ret 0
    const auto c1 = p56_3_choose_state_0604FD66(0x15u, 0u);
    assert(c1.state == 16u && c1.ret == 0u);

    // Boundary with param = 11 -> thresh = 15 -> max nibble 15 <= 15
    const auto c2 = p56_3_choose_state_0604FD66(0xFFu, 11u);
    assert(c2.state == 15u && c2.ret == 1u);

    std::printf("[TEST] P56Packet3 (6 complete funcs) PASSED.\n");
    return 0;
}
