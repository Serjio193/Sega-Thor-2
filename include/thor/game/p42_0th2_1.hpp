#pragma once
/**
 * @file p42_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P42 Packet-1 callback-table helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0606EFF6`, `0x0606F014`, `0x0606F032`, `0x0606F050`, `0x0606F06E`,
 * `0x0606F08C`, `0x0606F0AA`, `0x0606F0C8`, `0x0606F0E6`, `0x0606F104`,
 * `0x0606F122`, `0x0606F140`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Fixed guest WRAM base address of the 32-bit callback pointer table (`0x06086B40`).
inline constexpr uint32_t P42_1_ADDR_CB_TABLE    = 0x06086B40u;

/// @brief Shared guest return PC pushed/set for `jsr @r2` in the `0x0606F4E8` trampoline tail.
inline constexpr uint32_t P42_1_CB_RET_PC        = 0x0606F4FAu;

// Callback table slot indices for the 12 trampolines in `p_0th2_031.cpp` (`mov #<slot>, r0`).
inline constexpr uint32_t P42_1_CB_SLOT_0606EFF6 = 45u;   ///< Slot index for `f_0606EFF6`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F014 = 50u;   ///< Slot index for `f_0606F014`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F032 = 55u;   ///< Slot index for `f_0606F032`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F050 = 60u;   ///< Slot index for `f_0606F050`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F06E = 65u;   ///< Slot index for `f_0606F06E`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F08C = 70u;   ///< Slot index for `f_0606F08C`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F0AA = 75u;   ///< Slot index for `f_0606F0AA`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F0C8 = 80u;   ///< Slot index for `f_0606F0C8`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F0E6 = 85u;   ///< Slot index for `f_0606F0E6`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F104 = 90u;   ///< Slot index for `f_0606F104`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F122 = 95u;   ///< Slot index for `f_0606F122`.
inline constexpr uint32_t P42_1_CB_SLOT_0606F140 = 100u;  ///< Slot index for `f_0606F140`.

/**
 * @brief Compute 32-bit callback table entry address (`0x0606EFF6`..`0x0606F140`).
 *
 * Mirrors `shll2 r0` followed by `mov.l @(r0, r1), r2` with `r1 = 0x06086B40`.
 *
 * @param table_base Base guest address of the 32-bit callback pointer table.
 * @param slot_index Zero-based 32-bit slot index.
 * @return           Guest address of the callback pointer (`table_base + (slot_index << 2)`).
 */
[[nodiscard]] constexpr uint32_t p42_1_cb_entry_addr(
    uint32_t table_base, uint32_t slot_index) noexcept {
    return table_base + (slot_index << 2);
}

/**
 * @brief Compute byte offset into the callback pointer table for a slot index.
 *
 * @param slot_index Zero-based 32-bit slot index.
 * @return           Byte offset (`slot_index << 2`).
 */
[[nodiscard]] constexpr uint32_t p42_1_cb_byte_offset(uint32_t slot_index) noexcept {
    return slot_index << 2;
}

} // namespace thor::game
