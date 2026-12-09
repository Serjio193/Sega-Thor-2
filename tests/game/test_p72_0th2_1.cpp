/**
 * @file test_p72_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P72 Packet-1 portable helpers (6 funcs).
 */

#include "thor/game/p72_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P72_1_OFF_OBJ_WORD58 == 0x58u);
    assert(P72_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P72_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P72_1_FUNC_06081744 == 0x06081744u);
    assert(P72_1_ADDR_06088F3C == 0x06088F3Cu);

    // Clamped velocity stepping (0x0605C388).
    assert(p72_1_step_clamp_vel(0, true) == 0x2000);
    assert(p72_1_step_clamp_vel(0x0001E000, true) == 0x0001F000);
    assert(p72_1_step_clamp_vel(0, false) == -0x2000);
    assert(p72_1_step_clamp_vel(-0x0001E000, false) == -0x0001F000);

    // Angle wrap into [-180, 180] (0x0604CF0E).
    assert(p72_1_wrap_deg180(180) == 180);
    assert(p72_1_wrap_deg180(181) == -179);
    assert(p72_1_wrap_deg180(270) == -90);
    assert(p72_1_wrap_deg180(-45) == -45);

    // Sound slot flag packing (0x06072FF0).
    assert(p72_1_pack_snd_flags(1u, 16u, 3u) == 0x03u);
    assert(p72_1_pack_snd_flags(0u, 16u, 3u) == 0x83u);
    assert(p72_1_pack_snd_flags(1u, 8u, 3u) == 0x13u);
    assert(p72_1_pack_snd_flags(0u, 8u, 0x0Au) == 0x92u);

    std::printf("[TEST] P72Packet1 (6 funcs) PASSED.\n");
    return 0;
}
