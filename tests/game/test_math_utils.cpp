#include "thor/game/math_utils.hpp"

#include <iostream>

int main() {
    using namespace thor::game;

    if (mul_q16_16(0x00020000, 0x00038000) != 0x00070000 ||
        mul_q16_16(-0x00020000, 0x00018000) != -0x00030000) {
        return 1;
    }

    const int32_t a[3] = {0x00010000, 0x00020000, -0x00010000};
    const int32_t b[3] = {0x00030000, 0x00008000, 0x00020000};
    if (dot3_q16(a, b) != 0x00020000) {
        return 2;
    }

    if (mul12_add_u32(3u, 5u) != 41u || mul24_add_u32(3u, 5u) != 77u) {
        return 3;
    }

    if (map_signed_byte_index(0) != 0u ||
        map_signed_byte_index(127) != 127u ||
        map_signed_byte_index(-1) != 17u ||
        map_signed_byte_index(-128) != 144u) {
        return 4;
    }

    if (classify_cardinal_sector_q16(0x00880000) != 3 ||
        classify_cardinal_sector_q16(0x00400000) != 2 ||
        classify_cardinal_sector_q16(0x00000000) != 1 ||
        classify_cardinal_sector_q16(static_cast<int32_t>(0xFFC00000u)) != 0 ||
        classify_cardinal_sector_q16(static_cast<int32_t>(0xFF700000u)) != 3) {
        return 5;
    }

    if (highest_bit_index_u20_x4(0u) != 0 ||
        highest_bit_index_u20_x4(0x1u) != 0 ||
        highest_bit_index_u20_x4(0x10u) != 16 ||
        highest_bit_index_u20_x4(0x400u) != 40 ||
        highest_bit_index_u20_x4(0x40000u) != 72 ||
        highest_bit_index_u20_x4(0x80000u) != 204) {
        return 6;
    }

    if (map_vdp_flag_word_0607E7D0(0x40u) != 0x930u ||
        map_vdp_flag_word_0607E7D0(0x18u) != 0u ||
        map_vdp_flag_word_0607E7D0(0x10u) != 0x914u ||
        map_vdp_flag_word_0607E7D0(0x00u) != 0x800u) {
        return 7;
    }

    if (angle_deg_to_octant8(0) != 2 ||
        angle_deg_to_octant8(45) != 3 ||
        angle_deg_to_octant8(90) != 4 ||
        angle_deg_to_octant8(180) != 6 ||
        angle_deg_to_octant8(-45) != 1 ||
        angle_deg_to_octant8(-90) != 0 ||
        angle_deg_to_octant8(-135) != 7) {
        return 8;
    }

    if (shortest_angle_diff_deg_i16(10, 350) != 20 ||
        shortest_angle_diff_deg_i16(350, 10) != 20 ||
        shortest_angle_diff_deg_i16(0, 180) != 180) {
        return 9;
    }

    if (wrap_signed_angle_deg_i16(170, 20) != -170 ||
        wrap_signed_angle_deg_i16(-170, -20) != 170 ||
        wrap_signed_angle_deg_i16(-170, -10) != 180) {
        return 10;
    }

    if (approx_distance_2d_i32(0, 0, 100, 0) != 100 ||
        approx_distance_2d_i32(0, 0, 100, 100) != 150 ||
        approx_distance_2d_i32(10, 20, 110, 40) != 105) {
        return 11;
    }

    if (q16_to_int16(0x002A8000) != 42 || q16_to_int16(-0x00050000) != -5) {
        return 12;
    }

    if (classify_octant8_q16(0x009F0000) != 6 ||
        classify_octant8_q16(0x00450000) != 4 ||
        classify_octant8_q16(0x00000000) != 2 ||
        classify_octant8_q16(static_cast<int32_t>(0xFF910000u)) != 0 ||
        classify_octant8_q16(static_cast<int32_t>(0xFF640000u)) != 7 ||
        classify_octant8_q16(static_cast<int32_t>(0xFF600000u)) != 6) {
        return 13;
    }

    if (octant8_to_angle_deg(0) != -90 ||
        octant8_to_angle_deg(2) != 0 ||
        octant8_to_angle_deg(5) != 135 ||
        octant8_to_angle_deg(6) != 180 ||
        octant8_to_angle_deg(7) != -135) {
        return 14;
    }

    if (quantize_gauge_7_steps_0601C090(80, 80) != 0 ||
        quantize_gauge_7_steps_0601C090(65, 80) != 1 ||
        quantize_gauge_7_steps_0601C090(0, 80) != 6) {
        return 15;
    }

    std::cout << "[TEST] MathUtils (16 functions: Q16.16 + octant8 + angle wrap + 2D distance + gauge7) PASSED.\n";
    return 0;
}
