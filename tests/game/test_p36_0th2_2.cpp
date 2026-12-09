/**
 * @file test_p36_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P36 Packet-2 portable helpers.
 */

#include "thor/game/p36_0th2_2.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p36_2_verify_save_checksum_002EA39C (f_002EA39C)
    std::array<uint32_t, P36_2_SAVE_WORD_COUNT> save_words{};
    uint32_t expected_sum = 0u;
    uint32_t expected_xor = P36_2_SAVE_XOR_SEED;
    for (uint32_t i = 0; i < P36_2_SAVE_WORD_COUNT; ++i) {
        save_words[i] = 0x01020304u + i * 17u;
        expected_sum += save_words[i];
        expected_xor ^= save_words[i];
    }
    assert(p36_2_verify_save_checksum_002EA39C(
        save_words.data(), save_words.size(), expected_sum, expected_xor));
    assert(!p36_2_verify_save_checksum_002EA39C(
        save_words.data(), save_words.size(), expected_sum + 1u, expected_xor));
    assert(!p36_2_verify_save_checksum_002EA39C(
        save_words.data(), save_words.size(), expected_sum, expected_xor ^ 1u));

    // 2. p36_2_scale_fixed8_0601B718 (f_0601B718)
    assert(p36_2_scale_fixed8_0601B718(256, 0x0100u) == 256);
    assert(p36_2_scale_fixed8_0601B718(512, 0x0080u) == 256);
    assert(p36_2_scale_fixed8_0601B718(-256, 0x0040u) == -64);
    assert(p36_2_scale_fixed8_0601B718(256, 0xFF00u) == -256);

    // 3. p36_2_select_anim_phase_06025888 (f_06025888)
    assert(p36_2_select_anim_phase_06025888(13) == 11u);
    assert(p36_2_select_anim_phase_06025888(12) == 10u);
    assert(p36_2_select_anim_phase_06025888(7) == 10u);
    assert(p36_2_select_anim_phase_06025888(6) == 9u);
    assert(p36_2_select_anim_phase_06025888(1) == 9u);
    assert(p36_2_select_anim_phase_06025888(0) == 0u);
    assert(p36_2_select_anim_phase_06025888(-1) == 0u);

    // 4. p36_2_map_state_to_anim_06036178 (f_06036178)
    assert(p36_2_map_state_to_anim_06036178(0u) == 0u);
    assert(p36_2_map_state_to_anim_06036178(3u) == 17u);
    assert(p36_2_map_state_to_anim_06036178(4u) == 36u);
    assert(p36_2_map_state_to_anim_06036178(5u) == 0u);

    std::printf("[TEST] P36Packet2 (12 funcs) PASSED.\n");
    return 0;
}
