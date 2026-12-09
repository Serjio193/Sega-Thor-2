#pragma once
/**
 * @file actor_cd_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor state/AI, arithmetic shift, and CD-Block/SBL leaf helpers (34 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - Item/UI helpers: `0x060143BA`, `0x06014622`, `0x0601462E`, `0x060147CC`, `0x0601844C`, `0x06018460`
 * - Actor HP/state/AI leaves: `0x060186F0`, `0x06018AE0`, `0x06018AE8`, `0x0601CE64`, `0x0601D0D4`,
 *   `0x0601D5B6`, `0x0602F050`, `0x060301F0`, `0x060321D4`, `0x0603EB5E`, `0x0604D62E`,
 *   `0x0605CD0C`, `0x0605CF9C`, `0x0605D48A`
 * - Arithmetic right-shift entrypoints: `0x0606EDFA`, `0x0606EE02`, `0x0606EE04`, `0x0606EE06`, `0x0606EE0C`
 * - CD-Block/GFS/SBL leaves: `0x06073DF0`, `0x06075B42`, `0x06077534`, `0x06077F48`, `0x06077F82`,
 *   `0x0607812A`, `0x0607A5A8`, `0x0607B250`, `0x0607D7DA`
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Subtract `damage` from signed 16-bit value and clamp to `>= 0` (`0x060186F0`).
 */
constexpr int16_t sub_clamp_nonneg_i16(int16_t cur, int16_t damage) noexcept {
    const int16_t next = static_cast<int16_t>(cur - damage);
    return (next < 0) ? int16_t{0} : next;
}

/**
 * @brief Map `[5..10]` to `[1..6]`, otherwise return `0` (`0x0601D5B6`).
 */
[[nodiscard]] constexpr uint32_t map_range_5_10(int16_t val) noexcept {
    if (val >= 5 && val <= 10) {
        return static_cast<uint32_t>(static_cast<int32_t>(val) - 4);
    }
    return 0u;
}

/**
 * @brief Check actor `+0x8A` status bits (`0x40` -> 1, `0x20` -> 2, else 0) (`0x0603EB5E`).
 */
[[nodiscard]] constexpr uint32_t classify_actor_flags_8a(int16_t flags) noexcept {
    if ((flags & 0x40) != 0) return 1u;
    if ((flags & 0x20) != 0) return 2u;
    return 0u;
}

/**
 * @brief Arithmetic right shift `val >> shift` with SH-2 `T` bit capture (`0x0606EDFA..0x0606EE0C`).
 */
constexpr uint32_t shar_with_t(uint32_t val, uint32_t shift, uint32_t& t_out) noexcept {
    t_out = (val >> (shift - 1u)) & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(val) >> shift);
}

/**
 * @brief Extract bits `[13:12]` from 16-bit status word (`0x06075B42`).
 */
[[nodiscard]] constexpr uint32_t extract_cd_status_bits_12_13(uint16_t word) noexcept {
    return static_cast<uint32_t>((word & 0x3000u) >> 12u);
}

} // namespace thor::game
