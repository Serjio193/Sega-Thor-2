/**
 * @file test_p56_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P56 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p56_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P56_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P56_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P56_1_FUNC_0600E380 == 0x0600E380u);
    assert(P56_1_FUNC_0606DD04 == 0x0606DD04u);
    assert(P56_1_PTR_06088D14 == 0x06088D14u);

    assert(p56_1_trail_entry_offset(0u) == 4u);
    assert(p56_1_trail_entry_offset(3u) == 76u);
    assert(p56_1_trail_entry_offset(8u) == 4u);

    assert(p56_1_speed_from_param(0u) == 0x0000A000u);
    assert(p56_1_speed_from_param(6u) == 0x0000A600u);
    assert(p56_1_speed_from_param(7u) == 0x0001E700u);

    assert(p56_1_signed_half_trunc(0) == 0);
    assert(p56_1_signed_half_trunc(5) == 2);
    assert(p56_1_signed_half_trunc(-5) == -2);
    assert(p56_1_signed_half_trunc(-1) == 0);

    std::printf("[TEST] P56Packet1 (12 funcs) PASSED.\n");
    return 0;
}
