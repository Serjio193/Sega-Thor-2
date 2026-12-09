/**
 * @file test_p56_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P56 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p56_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P56_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P56_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P56_4_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P56_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P56_4_TBL_06085E34 == 0x06085E34u);

    assert(p56_4_meets_height_threshold(100, 36, 64));
    assert(!p56_4_meets_height_threshold(99, 36, 64));
    assert(!p56_4_meets_height_threshold(100, 36, 63));
    assert(p56_4_meets_height_threshold(0, -64, 64));

    assert(p56_4_classify_sub_flags(0x00000000u) == 1u);
    assert(p56_4_classify_sub_flags(0x00002000u) == 1u);
    assert(p56_4_classify_sub_flags(0x00004000u) == 1u);
    assert(p56_4_classify_sub_flags(0x00006000u) == 1u);
    assert(p56_4_classify_sub_flags(0x00008000u) == 2u);
    assert(p56_4_classify_sub_flags(0x0000A000u) == 0u);
    assert(p56_4_classify_sub_flags(0xFFFF1FFFu) == 1u);

    std::printf("[TEST] P56Packet4 (12 funcs) PASSED.\n");
    return 0;
}
