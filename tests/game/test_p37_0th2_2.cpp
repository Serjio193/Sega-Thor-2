/**
 * @file test_p37_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P37 Packet-2 portable helpers.
 */

#include "thor/game/p37_0th2_2.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p37_2_find_recent_input_060129D8 (f_060129D8)
    std::array<uint32_t, 128> ring{};
    assert(p37_2_find_recent_input_060129D8(ring.data(), 0, 0) == 0u);

    ring[0] = 0x00030000u; // non-cardinal nibble 3
    assert(p37_2_find_recent_input_060129D8(ring.data(), 0, 5) == 0u);

    ring.fill(0u);
    ring[2] = 0x00040000u;   // head = 4
    ring[126] = 0x00040000u; // 4 steps back (wraps past 0)
    assert(p37_2_find_recent_input_060129D8(ring.data(), 2, 10) == 4u);
    assert(p37_2_find_recent_input_060129D8(ring.data(), 2, 4) == 0u);

    ring.fill(0u);
    ring[20] = 0x00080000u;
    ring[5] = 0x00080000u; // 15 steps back -> outside max lookback of 14
    assert(p37_2_find_recent_input_060129D8(ring.data(), 20, 30) == 0u);
    ring[6] = 0x00080000u; // 14 steps back -> inside max lookback
    assert(p37_2_find_recent_input_060129D8(ring.data(), 20, 30) == 8u);

    // 2. p37_2_y_ranges_overlap_0602FED8 (f_0602FED8)
    assert(p37_2_y_ranges_overlap_0602FED8(10, 20, 30, 10));
    assert(p37_2_y_ranges_overlap_0602FED8(30, 10, 10, 20));
    assert(!p37_2_y_ranges_overlap_0602FED8(10, 19, 30, 10));
    assert(!p37_2_y_ranges_overlap_0602FED8(41, 10, 10, 20));

    // 3. p37_2_calc_wait_timer_06038ACE (f_06038ACE)
    assert(p37_2_calc_wait_timer_06038ACE(10u, 0u) == 32);
    assert(p37_2_calc_wait_timer_06038ACE(10u, 1u) == 31);
    assert(p37_2_calc_wait_timer_06038ACE(50u, 1u) == -9);

    // 4. p37_2_calc_phase_target_0603C274 (f_0603C274)
    assert(p37_2_calc_phase_target_0603C274(0x100u, 0u) == 0x100u);
    assert(p37_2_calc_phase_target_0603C274(0x100u, 3u) == 0x3100u);

    std::printf("[TEST] P37Packet2 (12 funcs) PASSED.\n");
    return 0;
}
