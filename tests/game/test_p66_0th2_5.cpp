/**
 * @file test_p66_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P66 Packet-5 portable helpers (6 wired funcs).
 */

#include "thor/game/p66_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P66_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P66_5_PTR_060931F0 == 0x060931F0u);
    assert(P66_5_ARR_06088D14 == 0x06088D14u);
    assert(P66_5_FUNC_060648F2 == 0x060648F2u);

    // Pad bit masking & history packing (0x06004D66).
    assert(p66_5_mask_pad_bits(0xFFFFu) == 0x0000u);
    assert(p66_5_mask_pad_bits(0xFFFEu) == 0x0001u);
    assert(p66_5_mask_pad_bits(0x0000u) == 0x1FFFu);
    assert(p66_5_pack_pad_history(0x0005u, 0x0001u) == 0x00040005u);
    assert(p66_5_pack_pad_history(0x0005u, 0x0005u) == 0x00000005u);
    assert(p66_5_inc_clamp_127(0) == 1);
    assert(p66_5_inc_clamp_127(125) == 126);
    assert(p66_5_inc_clamp_127(126) == 127);
    assert(p66_5_inc_clamp_127(127) == 127);

    // Timer calculation (0x06064010).
    assert(p66_5_timer_180_add_4x(0) == 180u);
    assert(p66_5_timer_180_add_4x(5) == 200u);

    // Random velocity step (0x0605FCD8).
    assert(p66_5_rand_vel_29000(0u) == static_cast<uint32_t>(-3) * 0x00029000u);
    assert(p66_5_rand_vel_29000(1u) == static_cast<uint32_t>(-1) * 0x00029000u);
    assert(p66_5_rand_vel_29000(2u) == 1u * 0x00029000u);
    assert(p66_5_rand_vel_29000(3u) == 3u * 0x00029000u);

    std::printf("[TEST] P66Packet5 (6 wired funcs) PASSED.\n");
    return 0;
}
