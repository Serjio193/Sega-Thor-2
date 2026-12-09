/**
 * @file test_p60_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P60 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p60_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P60_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P60_4_FUNC_0601A250 == 0x0601A250u);
    assert(P60_4_ADDR_06087EA4 == 0x06087EA4u);
    assert(P60_4_ADDR_06096520 == 0x06096520u);

    assert(p60_4_sub4_from_param(0) == 0x0000A000u);
    assert(p60_4_sub4_from_param(6) == 0x0000A600u);
    assert(p60_4_sub4_from_param(7) == 0x0001E700u);
    assert(p60_4_sub4_from_param(10) == 0x0001EA00u);

    assert(p60_4_word6c_from_param(0) == 0x0100u);
    assert(p60_4_word6c_from_param(3) == 0x0160u);
    assert(p60_4_word6c_from_param(8) == 0x0200u);

    assert(p60_4_dec_wrap_41(10) == 9);
    assert(p60_4_dec_wrap_41(1) == 0);
    assert(p60_4_dec_wrap_41(0) == 41);
    assert(p60_4_dec_wrap_41(-1) == 41);

    std::printf("[TEST] P60Packet4 (12 funcs) PASSED.\n");
    return 0;
}
