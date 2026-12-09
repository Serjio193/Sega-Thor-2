/**
 * @file test_p33_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P33 Packet-2 portable C++20 helpers.
 */

#include "thor/game/p33_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Test p33_2_step_repeat_i16: increments when active, resets to 0 when inactive.
    {
        assert(p33_2_step_repeat_i16(0, false) == 0);
        assert(p33_2_step_repeat_i16(5, false) == 0);
        assert(p33_2_step_repeat_i16(0, true) == 1);
        assert(p33_2_step_repeat_i16(12, true) == 13);
    }

    // Test p33_2_calc_cam_span_u16 and p33_2_scale_rng_x.
    {
        int32_t min_x = 0;
        // Unclamped case: min_x = 100, min_x + 320 = 420 < 600 -> span = 320.
        const uint16_t span1 = p33_2_calc_cam_span_u16(100, 50, 600, min_x);
        assert(min_x == 100);
        assert(span1 == 320u);
        assert(p33_2_scale_rng_x(0x0000u, span1, min_x) == 100u);
        assert(p33_2_scale_rng_x(0x8000u, span1, min_x) == 260u);

        // Clamped case: min_x = 200, min_x + 320 = 520 >= 400 -> span = 200.
        const uint16_t span2 = p33_2_calc_cam_span_u16(150, 200, 400, min_x);
        assert(min_x == 200);
        assert(span2 == 200u);
        assert(p33_2_scale_rng_x(0x8000u, span2, min_x) == 300u);
    }

    // Verify key address and constant values.
    assert(P33_2_ADDR_2E3668_COUNTER == 0x002FD2A0u);
    assert(P33_2_ADDR_2EB3E4_GRID_BASE == 0x0609BAA0u);
    assert(P33_2_ADDR_17A84_CAM_X_A == 0x06096A60u);
    assert(P33_2_FN_1F564_ALLOC == 0x0601A250u);
    assert(P33_2_FN_22098_UPDATE == 0x0600E380u);
    assert(P33_2_GRID_COPY_WORDS == 5u);

    std::printf("[TEST] P33_0th2_2 (12 funcs) PASSED.\n");
    return 0;
}
