/**
 * @file test_p68_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P68 Packet-5 portable helpers (3 wired funcs).
 */

#include "thor/game/p68_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P68_5_OFF_OBJ_BYTE5 == 0x05u);
    assert(P68_5_OFF_OBJ_BYTE7 == 0x07u);
    assert(P68_5_OFF_OBJ_WORD0C == 0x0Cu);
    assert(P68_5_OFF_OBJ_POS_Z == 0x18u);
    assert(P68_5_OFF_OBJ_WORD24 == 0x24u);
    assert(P68_5_OFF_OBJ_WORD72 == 0x72u);
    assert(P68_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P68_5_ANGLE_360 == 0x01680000u);
    assert(P68_5_ANGLE_180 == 0x00B40000u);

    // 32-bit angle abs helper (0x0607B844).
    assert(p68_5_abs_angle(0x005A0000u) == 0x005A0000u);
    assert(p68_5_abs_angle(0xFFA60000u) == 0x005A0000u);
    assert(p68_5_abs_angle(0x00000000u) == 0x00000000u);

    // Z-band / word12 threshold helper (0x060339DE).
    assert(p68_5_check_z_or_word12(0u, 1, 100, 20, 50, 24) == 1u);
    assert(p68_5_check_z_or_word12(0u, 1, 100, 20, 50, 25) == 0u);
    assert(p68_5_check_z_or_word12(0x06080000u, 0, 100, 20, 50, 25) == 0u);
    assert(p68_5_check_z_or_word12(0x06080000u, 1, 100, 20, 110, 25) == 1u);
    assert(p68_5_check_z_or_word12(0x06080000u, 1, 100, 20, 111, 25) == 0u);
    assert(p68_5_check_z_or_word12(0x06080000u, 1, 100, 20, 111, 24) == 1u);
    // Negative height division toward zero: -3 / 2 == -1 -> 100 + (-1) == 99.
    assert(p68_5_check_z_or_word12(0x06080000u, 1, 100, -3, 99, 25) == 1u);
    assert(p68_5_check_z_or_word12(0x06080000u, 1, 100, -3, 100, 25) == 0u);

    std::printf("[TEST] P68Packet5 (3 wired funcs) PASSED.\n");
    return 0;
}
