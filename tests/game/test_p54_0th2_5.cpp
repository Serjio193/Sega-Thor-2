/**
 * @file test_p54_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P54 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p54_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P54_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P54_5_OFF_OBJ_FLAGS_BC == 0xBCu);
    assert(P54_5_FUNC_06078690 == 0x06078690u);
    assert(P54_5_FUNC_0607D14C == 0x0607D14Cu);
    assert(P54_5_PTR_06094F48 == 0x06094F48u);

    assert(p54_5_timer_80_add_5x(0) == 80u);
    assert(p54_5_timer_80_add_5x(4) == 100u);
    assert(p54_5_timer_80_add_9x(0) == 80u);
    assert(p54_5_timer_80_add_9x(7) == 107u);

    std::printf("[TEST] P54Packet5 (12 funcs) PASSED.\n");
    return 0;
}
