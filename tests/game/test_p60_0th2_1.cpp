/**
 * @file test_p60_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P60 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p60_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P60_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P60_1_OFF_OBJ_LONGBC == 0xBCu);
    assert(P60_1_FUNC_0601BF98 == 0x0601BF98u);
    assert(P60_1_ADDR_060917B6 == 0x060917B6u);

    assert(!p60_1_should_reset_sub_counter(-1));
    assert(!p60_1_should_reset_sub_counter(23));
    assert(p60_1_should_reset_sub_counter(24));
    assert(p60_1_should_reset_sub_counter(100));

    assert(p60_1_should_trigger_bc_zero(-1, 0u));
    assert(!p60_1_should_trigger_bc_zero(0, 0u));
    assert(!p60_1_should_trigger_bc_zero(-1, 1u));

    assert(!p60_1_should_trigger_w7e(-5));
    assert(!p60_1_should_trigger_w7e(1));
    assert(p60_1_should_trigger_w7e(2));

    std::printf("[TEST] P60Packet1 (12 funcs) PASSED.\n");
    return 0;
}
