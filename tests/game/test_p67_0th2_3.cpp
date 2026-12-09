/**
 * @file test_p67_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P67 Packet-3 portable helpers (1 wired, 11 excluded).
 */

#include "thor/game/p67_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P67_3_OFF_SUB_WORD0E == 0x0Eu);
    assert(P67_3_OFF_OBJ_BYTE61 == 0x61u);

    // Parameterized scaled-add helper (0x0603B41A).
    assert(p67_3_add_param_scaled4(0, 0u) == 0);
    assert(p67_3_add_param_scaled4(10, 0u) == 10);
    assert(p67_3_add_param_scaled4(10, 3u) == 22);
    assert(p67_3_add_param_scaled4(-100, 5u) == -80);
    assert(p67_3_add_param_scaled4(-1, 1u) == 3);
    assert(p67_3_add_param_scaled4(0, 255u) == 1020);
    assert(p67_3_add_param_scaled4(32767, 255u) == 33787);
    assert(p67_3_add_param_scaled4(-32768, 255u) == -31748);

    std::printf("[TEST] P67Packet3 (1 wired, 11 excluded) PASSED.\n");
    return 0;
}
