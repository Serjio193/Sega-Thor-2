/**
 * @file test_p65_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P65 Packet-3 portable helpers (11 wired, 1 excluded).
 */

#include "thor/game/p65_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P65_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P65_3_TBL_06082B64 == 0x06082B64u);
    assert(P65_3_ARR_06088D14 == 0x06088D14u);
    assert(P65_3_ARR_06088E28 == 0x06088E28u);

    // SH-2 16-step div0u/div1/rotcl + shll16 Q16 ratio (0x0606BF20).
    assert(p65_3_sh2_div16_q16(1u << 16, 2u << 16) == 0x80000000u);
    assert(p65_3_sh2_div16_q16(1u << 16, 4u << 16) == 0x40000000u);
    assert(p65_3_sh2_div16_q16(0u, 5u << 16) == 0u);
    assert(p65_3_sh2_div16_q16(3u << 16, 4u << 16) == 0xC0000000u);

    // Scale mode selection (0x0601045C).
    assert(p65_3_scale_for_mode(0u, 0) == 0x0100u);
    assert(p65_3_scale_for_mode(2u, 0) == 0x0180u);
    assert(p65_3_scale_for_mode(3u, 0) == 0x0200u);
    assert(p65_3_scale_for_mode(3u, 80) == 0x0100u);

    // 3D AABB overlap (0x06012F70).
    assert(p65_3_aabb_overlap(0, 10, 0, 10, 0, 10, 5, 15, 5, 15, 5, 15));
    assert(!p65_3_aabb_overlap(0, 10, 0, 10, 0, 10, 10, 20, 0, 10, 0, 10));
    assert(!p65_3_aabb_overlap(0, 10, 0, 10, 0, 10, 0, 10, -10, 0, 0, 10));
    assert(!p65_3_aabb_overlap(0, 10, 0, 10, 0, 10, 0, 10, 0, 10, 10, 20));

    std::printf("[TEST] P65Packet3 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
