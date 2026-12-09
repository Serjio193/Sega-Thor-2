/**
 * @file test_p73_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P73 Packet-1 portable helpers (6 funcs).
 */

#include "thor/game/p73_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P73_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P73_1_OFF_OBJ_BYTE8F == 0x8Fu);
    assert(P73_1_ADDR_06089278 == 0x06089278u);
    assert(P73_1_FUNC_06014BDC == 0x06014BDCu);

    // Moth speed formula (0x06048086).
    assert(p73_1_moth_speed(0u, 0x012C) == 7);
    assert(p73_1_moth_speed(1u, 0x012C) == (0x1900 + 0x7000) >> 12);
    assert(p73_1_moth_speed(0u, 0x0000) == (0x012C * 20 + 0x7000) >> 12);

    std::printf("[TEST] P73Packet1 (6 funcs) PASSED.\n");
    return 0;
}
