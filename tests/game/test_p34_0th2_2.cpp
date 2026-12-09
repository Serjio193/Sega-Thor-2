/**
 * @file test_p34_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P34 Packet-2 portable C++20 helpers.
 */

#include "thor/game/p34_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Test p34_2_slot_ascii for low bank (< 3) and high bank (>= 3).
    {
        assert(p34_2_slot_ascii(0u, false) == static_cast<uint8_t>('0'));
        assert(p34_2_slot_ascii(2u, false) == static_cast<uint8_t>('2'));
        assert(p34_2_slot_ascii(3u, true) == static_cast<uint8_t>('0'));
        assert(p34_2_slot_ascii(5u, true) == static_cast<uint8_t>('2'));
    }

    // Test p34_2_classify_dist_band threshold boundaries.
    {
        assert(p34_2_classify_dist_band(-10) == 0u);
        assert(p34_2_classify_dist_band(64) == 0u);
        assert(p34_2_classify_dist_band(65) == 1u);
        assert(p34_2_classify_dist_band(240) == 1u);
        assert(p34_2_classify_dist_band(241) == 2u);
    }

    // Test p34_2_rng_state_for_2988e mapping for all 2-bit residues.
    {
        assert(p34_2_rng_state_for_2988e(0u) == 0u);
        assert(p34_2_rng_state_for_2988e(1u) == 0u);
        assert(p34_2_rng_state_for_2988e(2u) == 24u);
        assert(p34_2_rng_state_for_2988e(3u) == 25u);
        assert(p34_2_rng_state_for_2988e(0x1236u) == 24u);
        assert(p34_2_rng_state_for_2988e(0x1237u) == 25u);
    }

    // Verify key addresses and structure constants.
    assert(P34_2_ADDR_2EAB5C_STR_BUF == 0x002FD504u);
    assert(P34_2_ADDR_1EF58_ENT_BASE == 0x06089278u);
    assert(P34_2_ADDR_PLAYER_ENT == 0x06088D14u);
    assert(P34_2_FN_26608_DIST == 0x0606BEACu);
    assert(P34_2_ENT_STRIDE == 0x114u);
    assert(P34_2_ENT_SCAN_COUNT == 0x2Bu);

    std::printf("[TEST] P34_0th2_2 (12 funcs) PASSED.\n");
    return 0;
}
