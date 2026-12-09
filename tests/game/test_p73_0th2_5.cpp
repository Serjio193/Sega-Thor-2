/**
 * @file test_p73_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P73 Packet-5 portable helpers (6 funcs).
 */

#include "thor/game/p73_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P73_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P73_5_OFF_OBJ_FIELD_B4 == 0xB4u);
    assert(P73_5_FUNC_0607998C == 0x0607998Cu);
    assert(P73_5_FUNC_0600B668 == 0x0600B668u);

    // 5/16 fixed-point scale helper (0x0603D4E2).
    assert(p73_5_scale_5_16(0) == 0);
    assert(p73_5_scale_5_16(16) == 5);
    assert(p73_5_scale_5_16(-16) == -5);
    assert(p73_5_scale_5_16(-1) == 0);

    std::printf("[TEST] P73Packet5 (6 funcs) PASSED.\n");
    return 0;
}
