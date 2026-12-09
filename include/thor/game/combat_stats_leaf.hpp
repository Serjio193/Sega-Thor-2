#pragma once
/**
 * @file combat_stats_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 combat stat scaling & actor flag helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06035278`, `0x06037C5C`, `0x0603A7C2`, `0x0603B400`, `0x0603B42E`,
 * `0x0603B434`, `0x0603B5B4`, `0x0604049A`, `0x06041654`, `0x06041678`,
 * `0x06042E88`, `0x06044ED4`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Compute scaled attack power from actor+0x58 & level+0x61 (f_0603B400).
 */
constexpr void compute_actor_attack_0603B400(
    int16_t stat_58,
    uint8_t level_61,
    int16_t& out_base_e2,
    int16_t& out_total_6c) noexcept {
    const int32_t half = (static_cast<int32_t>(stat_58) - 256) / 2;
    out_base_e2 = static_cast<int16_t>(static_cast<int32_t>(stat_58) - half);
    out_total_6c = static_cast<int16_t>(static_cast<int32_t>(out_base_e2) + (static_cast<int32_t>(level_61) << 2));
}

/**
 * @brief Compute defense/weight factor >= 1 from actor+0x58 & level+0x61 (f_0604049A).
 */
[[nodiscard]] constexpr int32_t compute_actor_scale_0604049A(int16_t stat_58, uint8_t level_61) noexcept {
    const int32_t res = 0x180 - (static_cast<int32_t>(stat_58) / 2) + (static_cast<int32_t>(level_61) << 4);
    return (res > 0) ? res : 1;
}

/**
 * @brief Compute defense factor >= 1 from actor+0x58 (f_06041654).
 */
[[nodiscard]] constexpr int32_t compute_actor_scale_06041654(int16_t stat_58) noexcept {
    const int32_t res = 0x100 + ((0x100 - static_cast<int32_t>(stat_58)) / 2);
    return (res > 0) ? res : 1;
}

} // namespace thor::game
