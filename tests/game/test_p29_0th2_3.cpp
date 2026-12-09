/**
 * @file test_p29_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P29 Packet-3 portable helpers.
 */

#include "thor/game/p29_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>

int main() {
    using namespace thor::game;

    // 1. compute_bit_window_offset (f_0600E1F8)
    assert(compute_bit_window_offset(0x00080000u, 0x00080000u) == (51u << 4u));
    assert(compute_bit_window_offset(0x00080000u, 0x00010000u) == (47u << 4u));
    assert(compute_bit_window_offset(0x00000010u, 0u) == (4u << 4u));
    assert(compute_bit_window_offset(0x00000008u, 0u) == (3u << 4u));
    assert(compute_bit_window_offset(0x00000001u, 0u) == (0u << 4u));
    assert(compute_bit_window_offset(0x00000200u, 0u) == (9u << 4u));
    assert(compute_bit_window_offset(0x00004000u, 0u) == (14u << 4u));
    assert(compute_bit_window_offset(0x00040000u, 0u) == (18u << 4u));
    assert(compute_bit_window_offset(0x00008000u, 0u) == (15u << 4u));

    // 2. map_input_nibble_to_dir (f_06019A6C)
    assert(map_input_nibble_to_dir(0x0011u, -5) == 0u);
    assert(map_input_nibble_to_dir(0x0002u, -5) == 2u);
    assert(map_input_nibble_to_dir(0x0004u, -5) == 3u);
    assert(map_input_nibble_to_dir(0x0005u, -5) == 3u);
    assert(map_input_nibble_to_dir(0x0006u, -5) == 3u);
    assert(map_input_nibble_to_dir(0x0008u, -5) == 1u);
    assert(map_input_nibble_to_dir(0x0009u, -5) == 1u);
    assert(map_input_nibble_to_dir(0x000Au, -5) == 1u);
    assert(map_input_nibble_to_dir(0x0003u, -5) == 0xFFFFFFFBu);

    // 3. map_substate_to_action_060303B2 (f_060303B2)
    uint16_t code = 0u;
    assert(map_substate_to_action_060303B2(0, code) && code == 13u);
    assert(map_substate_to_action_060303B2(5, code) && code == 23u);
    assert(!map_substate_to_action_060303B2(-1, code));
    assert(!map_substate_to_action_060303B2(6, code));

    // 4. select_quadrant_060446AC (f_060446AC)
    assert(select_quadrant_060446AC(10, 5) == 1u);
    assert(select_quadrant_060446AC(5, 10) == 2u);
    assert(select_quadrant_060446AC(10, -5) == 1u);
    assert(select_quadrant_060446AC(5, -10) == 0u);
    assert(select_quadrant_060446AC(-5, 10) == 2u);
    assert(select_quadrant_060446AC(-10, 5) == 3u);
    assert(select_quadrant_060446AC(-5, -10) == 0u);
    assert(select_quadrant_060446AC(-10, -5) == 3u);
    assert(select_quadrant_060446AC(0, std::numeric_limits<int32_t>::min()) == 0u);

    // 5. map_substate_0604B1CE (f_0604B1CE)
    assert(map_substate_0604B1CE(5, code) && code == 0x46u);
    assert(map_substate_0604B1CE(6, code) && code == 0x44u);
    assert(map_substate_0604B1CE(7, code) && code == 0x47u);
    assert(map_substate_0604B1CE(8, code) && code == 0x45u);
    assert(!map_substate_0604B1CE(4, code));

    // 6. step_biased_angle_0606CABC (f_0606CABC)
    assert(step_biased_angle_0606CABC(0x00100000u, 12) == 0x00170000u);
    assert(step_biased_angle_0606CABC(0x00B00000u, 12) == (0x00B70000u - kP29ActorAngleWrap));
    assert(step_biased_angle_0606CABC(0x00100000u, 11) == 0x00090000u);
    assert(step_biased_angle_0606CABC(static_cast<uint32_t>(-0x00B20000), 0) ==
           (0x00020000u - kP29ActorAngleStep + kP29ActorAngleWrap - kP29ActorAngleBias));

    // 7. pack_vdp2_desc_word5 (f_060808A0)
    assert(pack_vdp2_desc_word5(0x00000012u, 0x00000034u, 0x00000056u, 0x80000000u) ==
           0x80345612u);

    std::printf("[TEST] P29Packet3 (11 funcs) PASSED.\n");
    return 0;
}
