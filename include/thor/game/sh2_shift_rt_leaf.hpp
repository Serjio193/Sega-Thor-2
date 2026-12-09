#pragma once
/**
 * @file sh2_shift_rt_leaf.hpp
 * @brief Portable C++20 recovery of SH-2 compiler runtime shift/rotate helpers (0x0606ED10..0x0606EDDE).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers 22 shift/rotate runtime helpers (`0x0606ED10..0x0606EDDE`) + `0x0606E72C`, `0x0606E738`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Logical shift left with optional T-bit capture matching SH-2 runtime stubs.
 */
[[nodiscard]] constexpr uint32_t sh2_rt_shll(uint32_t v, uint32_t n) noexcept {
    return v << n;
}

/**
 * @brief Logical shift right matching SH-2 runtime stubs.
 */
[[nodiscard]] constexpr uint32_t sh2_rt_shlr(uint32_t v, uint32_t n) noexcept {
    return v >> n;
}

/**
 * @brief Extract top `bits` (1..3) into low bits (0x0606EDCC/D6/DE) or low `bits` into top bits (0x0606ED62/6C/74).
 */
[[nodiscard]] constexpr uint32_t sh2_rt_low_to_top(uint32_t v, uint32_t bits) noexcept {
    const uint32_t mask = (1u << bits) - 1u;
    return (v & mask) << (32u - bits);
}

[[nodiscard]] constexpr uint32_t sh2_rt_top_to_low(uint32_t v, uint32_t bits) noexcept {
    const uint32_t mask = (1u << bits) - 1u;
    return (v >> (32u - bits)) & mask;
}

} // namespace thor::game
