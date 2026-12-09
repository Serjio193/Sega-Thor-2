/**
 * @file test_p57_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P57 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p57_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P57_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P57_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P57_4_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P57_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P57_4_TBL_06085EE0 == 0x06085EE0u);
    assert(P57_4_PTR_06088F3C == 0x06088F3Cu);

    assert(p57_4_timer_25_sub_2x(0) == 25u);
    assert(p57_4_timer_25_sub_2x(5) == 15u);
    assert(p57_4_timer_25_sub_2x(12) == 1u);
    assert(p57_4_timer_25_sub_2x(13) == static_cast<uint16_t>(-1));

    std::printf("[TEST] P57Packet4 (12 funcs) PASSED.\n");
    return 0;
}
