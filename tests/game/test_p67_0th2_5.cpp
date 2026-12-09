/**
 * @file test_p67_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P67 Packet-5 portable helpers (1 wired, 11 excluded).
 */

#include "thor/game/p67_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P67_5_OFF_OBJ_BYTE6 == 0x06u);
    assert(P67_5_OFF_OBJ_BYTE7 == 0x07u);
    assert(P67_5_OFF_OBJ_LONG8 == 0x08u);
    assert(P67_5_OFF_OTHER_WORDC == 0x0Cu);
    assert(P67_5_OFF_OBJ_LONGB0 == 0xB0u);
    assert(P67_5_FLAG_MASK_19 == 0x19u);
    assert(P67_5_STATE_VAL_13 == 13u);
    assert(P67_5_PTR_06063DF8 == 0x06063DF8u);

    // Flag mask update (0x06063792).
    assert(p67_5_set_flags_19(0x00u) == 0x19u);
    assert(p67_5_set_flags_19(0x06u) == 0x1Fu);
    assert(p67_5_set_flags_19(0xE0u) == 0xF9u);

    std::printf("[TEST] P67Packet5 (1 wired, 11 excluded) PASSED.\n");
    return 0;
}
