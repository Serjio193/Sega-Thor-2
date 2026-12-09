/**
 * @file test_p29_th2low_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P29 Packet-1 portable C++20 helpers.
 */

#include "thor/game/p29_th2low_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>

int main() {
    using namespace thor::game;

    // f_002E3360: mode/flag gate
    assert(check_mode_flag_002e3360(1, 0u, 1u, 1u) == 0u);
    assert(check_mode_flag_002e3360(1, 1u, 0u, 0u) == 1u);
    assert(check_mode_flag_002e3360(2, 1u, 0u, 1u) == 0u);
    assert(check_mode_flag_002e3360(3, 1u, 1u, 0u) == 0u);
    assert(check_mode_flag_002e3360(0, 0u, 0u, 0u) == 1u);
    assert(check_mode_flag_002e3360(-1, 0u, 0u, 0u) == 1u);

    // f_06008CF0: VDP1 font CMDSRCA calculation
    assert(calc_font_cmd_srca_06008cf0(' ') == 0x3C80u);
    assert(calc_font_cmd_srca_06008cf0('A') == static_cast<uint16_t>(0x3C80u + (33 << 3)));

    // f_06018BD4: entity state classification
    assert(classify_entity_state_06018bd4(1u, 0u, 0, 0, 0u) == 5u);
    assert(classify_entity_state_06018bd4(0u, 0x00080000u, 0, 0, 0u) == 6u);
    assert(classify_entity_state_06018bd4(0u, 0x00200000u, 0, 0x00100001, 0u) == 2u);
    assert(classify_entity_state_06018bd4(0u, 0x00200000u, 0, 0x00100000, 0u) == 1u);
    assert(classify_entity_state_06018bd4(0u, 0u, 0x00100001, 0, 0u) == 3u);
    assert(classify_entity_state_06018bd4(0u, 1u, 0x00100001, 0, 0x80000000u) == 4u);
    assert(classify_entity_state_06018bd4(0u, 1u, 0, 1, 0x80000000u) == 0u);

    // f_0601F72A: target Y clamp and fixed-point Y velocity step
    assert(compute_target_y_0601f72a(100, 50) == 130);
    assert(compute_target_y_0601f72a(100, 10) == 100);
    uint32_t vy = 0x12345678u;
    assert(compute_vy_step_0601f72a(150, 130, vy) && vy == 0xFFFF0000u);
    assert(compute_vy_step_0601f72a(100, 130, vy) && vy == 0x00010000u);
    vy = 0x12345678u;
    assert(!compute_vy_step_0601f72a(130, 130, vy) && vy == 0x12345678u);

    // f_0604569E: 4-way facing from velocity vector
    assert(vector_to_4dir_0604569e(10, 5) == 1u);
    assert(vector_to_4dir_0604569e(10, 10) == 2u);
    assert(vector_to_4dir_0604569e(10, -10) == 0u);
    assert(vector_to_4dir_0604569e(-5, 10) == 2u);
    assert(vector_to_4dir_0604569e(-10, 5) == 3u);
    assert(vector_to_4dir_0604569e(-10, -10) == 0u);
    assert(vector_to_4dir_0604569e(-11, -10) == 3u);
    assert(vector_to_4dir_0604569e(0, std::numeric_limits<int32_t>::min()) == 0u);
    assert(vector_to_4dir_0604569e(std::numeric_limits<int32_t>::min(), 0) == 3u);

    // f_060654A4: hit-flag bit priority (0x40 before 0x20) & signed fallback
    assert(decode_hit_flag_060654a4(0x02u, -1) == 1u);
    assert(decode_hit_flag_060654a4(0x04u, -1) == 2u);
    assert(decode_hit_flag_060654a4(0x08u, -1) == 3u);
    assert(decode_hit_flag_060654a4(0x10u, -1) == 4u);
    assert(decode_hit_flag_060654a4(0x60u, -1) == 5u);
    assert(decode_hit_flag_060654a4(0x20u, -1) == 6u);
    assert(decode_hit_flag_060654a4(0x81u, -2) == static_cast<uint32_t>(int32_t{-2}));
    assert(decode_hit_flag_060654a4(0x00u, 7) == 7u);

    // f_06075AA4: VDP word register packing
    assert(pack_vdp_word_06075aa4(0x1234u, 0x0Au, 0x05u) == 0x5A34u);
    assert(pack_vdp_word_06075aa4(0xFFFFu, 0x00u, 0x03u) == 0x30FFu);

    std::printf("[TEST] P29Th2Low0th2_1 (11 funcs) PASSED.\n");
    return 0;
}
