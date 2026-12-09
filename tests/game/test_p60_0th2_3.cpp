/**
 * @file test_p60_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P60 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p60_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P60_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P60_3_OFF_OBJ_BYTE5C == 0x5Cu);
    assert(P60_3_OFF_OBJ_BYTE61 == 0x61u);
    assert(P60_3_FUNC_06004076 == 0x06004076u);
    assert(P60_3_FUNC_0601B5C6 == 0x0601B5C6u);
    assert(P60_3_TBL_060856EC == 0x060856ECu);
    assert(P60_3_CONST_00060000 == 0x00060000u);

    assert(p60_3_scaled_offset(0u) == 0u);
    assert(p60_3_scaled_offset(1u) == 0x1000u);
    assert(p60_3_scaled_offset(0xFFu) == 0xFF000u);

    assert(p60_3_toggle_bit1(0x00u) == 0x02u);
    assert(p60_3_toggle_bit1(0x02u) == 0x00u);
    assert(p60_3_toggle_bit1(0xFDu) == 0xFFu);

    std::printf("[TEST] P60Packet3 (12 funcs) PASSED.\n");
    return 0;
}
