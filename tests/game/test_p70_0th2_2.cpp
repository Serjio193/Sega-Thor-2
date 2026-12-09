/**
 * @file test_p70_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P70 Packet-2 portable helpers (7 funcs).
 */

#include "thor/game/p70_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P70_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P70_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P70_2_FUNC_060077AC == 0x060077ACu);
    assert(P70_2_TBL_060859F0 == 0x060859F0u);

    // Truncating signed midpoint (0x060077AC).
    assert(p70_2_mid_index(0, 10) == 5);
    assert(p70_2_mid_index(1, 2) == 1);
    assert(p70_2_mid_index(-3, 0) == -1);
    assert(p70_2_mid_index(-4, 0) == -2);

    // Retry limit (0x0607D9E0).
    assert(p70_2_retry_limit(0u, 1u) == 2u);
    assert(p70_2_retry_limit(2u, 5u) == 2u);
    assert(p70_2_retry_limit(2u, 0u) == 1u);
    assert(p70_2_retry_limit(3u, 1u) == 1u);

    // Timer 7 - param (0x0603FA12).
    assert(p70_2_timer_7_sub_param(0u) == 7u);
    assert(p70_2_timer_7_sub_param(4u) == 3u);

    // Timer 60 - 7*param / 120 - 8*param (0x06061D0E).
    assert(p70_2_timer_60_or_120(0, 3u) == 39u);
    assert(p70_2_timer_60_or_120(1, 5u) == 80u);

    std::printf("[TEST] P70Packet2 (7 funcs) PASSED.\n");
    return 0;
}
