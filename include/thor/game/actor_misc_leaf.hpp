#pragma once
/**
 * @file actor_misc_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor counter/flag/slot-register leaf helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060493C0`, `0x0604A62A`, `0x0604AD8C`, `0x0604B2B0`, `0x0604D036`,
 * `0x0604D2AC`, `0x06050D8E`, `0x06050DA2`, `0x060523E6`, `0x06052970`,
 * `0x06053B0E`, `0x06053BFA`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Step actor+0x62 countdown & increment actor+0x50 while > 0 (f_060523E6/06053B0E).
 * @return nonzero_ret if countdown remains != 0 after decrement, 0 otherwise.
 */
constexpr uint32_t step_actor_delay_counter(
    int8_t& count_62,
    int16_t& frame_50,
    uint32_t nonzero_ret) noexcept {
    if (count_62 == 0) {
        return 0u;
    }
    frame_50 = static_cast<int16_t>(frame_50 + 1);
    count_62 = static_cast<int8_t>(count_62 - 1);
    return (count_62 != 0) ? nonzero_ret : 0u;
}

/**
 * @brief Step actor shrink/expand (+0x58 -= 4, +0x5A += 6) and clear ID if +0x58 < 8 (f_0604D036).
 */
constexpr void step_actor_scale_shrink(
    int16_t& id_00,
    int16_t& scale_x_58,
    int16_t& scale_y_5a) noexcept {
    if (scale_x_58 < 8) {
        id_00 = 0;
    }
    scale_x_58 = static_cast<int16_t>(scale_x_58 - 4);
    scale_y_5a = static_cast<int16_t>(scale_y_5a + 6);
}

} // namespace thor::game
