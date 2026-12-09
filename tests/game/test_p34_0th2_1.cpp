/**
 * @file test_p34_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P34 Packet-1 portable helpers.
 */

#include "thor/game/p34_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p34_1_calc_screen_x_060094D8 & p34_1_calc_screen_y_060094D8 (f_060094D8)
    assert(p34_1_calc_screen_x_060094D8(200, 50) == static_cast<uint16_t>(150));
    assert(p34_1_calc_screen_x_060094D8(-10, 20) == static_cast<uint16_t>(-30));
    assert(p34_1_calc_screen_y_060094D8(120, 16, 40) == static_cast<uint16_t>(72));
    // Arithmetic shift right by 1 on odd negative z_h (-3 >> 1 == -2).
    assert(p34_1_calc_screen_y_060094D8(100, -3, 10) == static_cast<uint16_t>(92));

    // 2. p34_1_classify_height_state_060182CA (f_060182CA)
    // Bit 23 clear -> 0.
    assert(p34_1_classify_height_state_060182CA(0x00080000u, 100, 0x00800000u) == 0u);
    // Bit 23 set + bit 19 (0x00080000) -> bit index 19 -> threshold = 304.
    assert(p34_1_classify_height_state_060182CA(0x00880000u, 304, 0x00000000u) == 2u);
    assert(p34_1_classify_height_state_060182CA(0x00880000u, 304, 0x00800000u) == 4u);
    assert(p34_1_classify_height_state_060182CA(0x00880000u, 303, 0x00000000u) == 1u);
    assert(p34_1_classify_height_state_060182CA(0x00880000u, 303, 0x00800000u) == 3u);
    // Bit 23 set + bit 16 (0x00010000) -> bit index 16 -> threshold = 256.
    assert(p34_1_classify_height_state_060182CA(0x00810000u, 256, 0x00000000u) == 2u);
    assert(p34_1_classify_height_state_060182CA(0x00810000u, 255, 0x00800000u) == 3u);
    // Bit 23 set + bit 0 (0x00000001) -> bit index 0 -> threshold = 0.
    assert(p34_1_classify_height_state_060182CA(0x00800001u, 0, 0x00800000u) == 4u);
    assert(p34_1_classify_height_state_060182CA(0x00800001u, -1, 0x00000000u) == 1u);

    // 3. p34_1_calc_delay_06026ADA (f_06026ADA)
    assert(p34_1_calc_delay_06026ADA(0x00000000u) == 120u);
    assert(p34_1_calc_delay_06026ADA(0xFFFFFF3Fu) == 183u);
    assert(p34_1_calc_delay_06026ADA(0x00000045u) == 125u);

    // 4. p34_1_to_fixed16_060238E0 (f_060238E0)
    assert(p34_1_to_fixed16_060238E0(0) == 0x00000000u);
    assert(p34_1_to_fixed16_060238E0(123) == 0x007B0000u);
    assert(p34_1_to_fixed16_060238E0(-1) == 0xFFFF0000u);

    std::printf("[TEST] P34Packet1 (12 funcs) PASSED.\n");
    return 0;
}
