/**
 * @file test_p58_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P58 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p58_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P58_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P58_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P58_4_PTR_SYS_DISPATCH == 0x06000344u);
    assert(P58_4_FUNC_06077988 == 0x06077988u);

    assert(p58_4_scale3_asr4(16u) == 24);
    assert(p58_4_scale3_asr4(0xFFFFFFFFu) == -2);

    assert(p58_4_scale5_asr4(16u) == 20);
    assert(p58_4_scale5_asr4(0xFFFFFFFFu) == -2);

    assert(p58_4_wrap_angle(0x00100000u, 0x00020000u) == 0x00120000u);
    assert(p58_4_wrap_angle(0xFF500000u, 0xFFF00000u) == 0x00A80000u);

    assert(p58_4_threshold_step(0u) == 0x4700u);
    assert(p58_4_threshold_step(1u) == 0x4B00u);
    assert(p58_4_threshold_step(4u) == 0x5700u);

    std::printf("[TEST] P58Packet4 (12 funcs) PASSED.\n");
    return 0;
}
