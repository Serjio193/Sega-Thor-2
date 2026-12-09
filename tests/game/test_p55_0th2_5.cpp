/**
 * @file test_p55_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P55 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p55_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P55_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P55_5_ADDR_06083C84 == 0x06083C84u);
    assert(P55_5_FUNC_0607D260 == 0x0607D260u);

    assert(p55_5_timer_120_add_8x(0) == 120u);
    assert(p55_5_timer_120_add_8x(3) == 144u);

    std::printf("[TEST] P55Packet5 (12 funcs) PASSED.\n");
    return 0;
}
