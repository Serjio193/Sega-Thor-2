/**
 * @file test_p67_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P67 Packet-1 portable helpers (1 wired, 11 excluded).
 */

#include "thor/game/p67_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P67_1_OFF_OBJ_FIELD_BC == 0xBCu);

    // 0x0606629A: r1 == 0 && *(int32_t*)(r4 + 0xBC) < 0 -> 1, else 0.
    assert(p67_1_check_zero_and_neg(0u, -1) == 1u);
    assert(p67_1_check_zero_and_neg(0u, static_cast<int32_t>(0x80000000u)) == 1u);
    assert(p67_1_check_zero_and_neg(0u, 0) == 0u);
    assert(p67_1_check_zero_and_neg(0u, 100) == 0u);
    assert(p67_1_check_zero_and_neg(1u, -1) == 0u);
    assert(p67_1_check_zero_and_neg(0xFFFFFFFFu, -5) == 0u);

    std::printf("[TEST] P67Packet1 (1 wired, 11 excluded) PASSED.\n");
    return 0;
}
