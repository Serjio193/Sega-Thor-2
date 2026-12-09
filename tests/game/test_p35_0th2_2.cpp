/**
 * @file test_p35_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P35 Packet-2 portable helpers.
 */

#include "thor/game/p35_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p35_2_div2_trunc_0601C902 (f_0601C902)
    assert(p35_2_div2_trunc_0601C902(0) == 0);
    assert(p35_2_div2_trunc_0601C902(1) == 0);
    assert(p35_2_div2_trunc_0601C902(-1) == 0);
    assert(p35_2_div2_trunc_0601C902(3) == 1);
    assert(p35_2_div2_trunc_0601C902(-3) == -1);
    assert(p35_2_div2_trunc_0601C902(-4) == -2);

    // 2. p35_2_calc_proj_x_0601C902 & p35_2_calc_proj_y_0601C902 (f_0601C902)
    assert(p35_2_calc_proj_x_0601C902(12, 200, 50) == static_cast<uint16_t>(162));
    assert(p35_2_calc_proj_x_0601C902(-5, 10, 20) == static_cast<uint16_t>(-15));
    // actor_z_bias(-1) + actor_z_h(-2) = -3 -> div2 = -1; actor_z(10) + (-1) + frame_z_off(4) = 13 -> div2 = 6
    // actor_y(100) + frame_y_off(8) - cam_y(20) - 6 = 82
    assert(p35_2_calc_proj_y_0601C902(100, 8, 20, 10, -1, -2, 4) == static_cast<uint16_t>(82));
    // Negative combined_z(-3) -> div2 = -1; 50 + 0 - 10 - (-1) = 41
    assert(p35_2_calc_proj_y_0601C902(50, 0, 10, -3, 0, 0, 0) == static_cast<uint16_t>(41));

    // 3. p35_2_stage_clear_mask_060305AA (f_060305AA)
    assert(p35_2_stage_clear_mask_060305AA(0) == 0x01u);
    assert(p35_2_stage_clear_mask_060305AA(1) == 0x02u);
    assert(p35_2_stage_clear_mask_060305AA(2) == 0x04u);
    assert(p35_2_stage_clear_mask_060305AA(3) == 0x08u);
    assert(p35_2_stage_clear_mask_060305AA(4) == 0x00u);
    assert(p35_2_stage_clear_mask_060305AA(5) == 0x20u);
    assert(p35_2_stage_clear_mask_060305AA(-1) == 0x00u);

    std::printf("[TEST] P35Packet2 (12 funcs) PASSED.\n");
    return 0;
}
