#pragma once
/**
 * @file p43_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P43 Packet-1 callback-table helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0606F15E`, `0x0606F17C`, `0x0606F19A`, `0x0606F1B8`, `0x0606F1D6`,
 * `0x0606F1F4`, `0x0606F212`, `0x0606F230`, `0x0606F24E`, `0x0606F26C`,
 * `0x0606F28A`, `0x0606F2A8`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Fixed guest WRAM base address of the 32-bit callback pointer table (`0x06086B40`).
inline constexpr uint32_t P43_1_ADDR_CB_TABLE = 0x06086B40u;

/// @brief Shared guest return PC pushed/set for `jsr @r2` in the `0x0606F4E8` trampoline tail.
inline constexpr uint32_t P43_1_CB_RET_PC     = 0x0606F4FAu;

// Sign-extended 8-bit immediate slot indices (`mov #imm, r0`) for the 12 trampolines in `p_0th2_031.cpp`.
// Note: `0x0606F1F4`..`0x0606F2A8` use negative signed 8-bit immediates (`-126`..-96), which wrap
// backward from `0x06086B40` when shifted left by 2 (`shll2 r0`).
inline constexpr uint32_t P43_1_CB_SLOT_0606F15E = 105u;         ///< Slot index (+105) for `f_0606F15E`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F17C = 110u;         ///< Slot index (+110) for `f_0606F17C`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F19A = 115u;         ///< Slot index (+115) for `f_0606F19A`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F1B8 = 120u;         ///< Slot index (+120) for `f_0606F1B8`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F1D6 = 125u;         ///< Slot index (+125) for `f_0606F1D6`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F1F4 = 0xFFFFFF82u;  ///< Slot index (-126) for `f_0606F1F4`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F212 = 0xFFFFFF87u;  ///< Slot index (-121) for `f_0606F212`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F230 = 0xFFFFFF8Cu;  ///< Slot index (-116) for `f_0606F230`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F24E = 0xFFFFFF91u;  ///< Slot index (-111) for `f_0606F24E`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F26C = 0xFFFFFF96u;  ///< Slot index (-106) for `f_0606F26C`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F28A = 0xFFFFFF9Bu;  ///< Slot index (-101) for `f_0606F28A`.
inline constexpr uint32_t P43_1_CB_SLOT_0606F2A8 = 0xFFFFFFA0u;  ///< Slot index (-96)  for `f_0606F2A8`.

/**
 * @brief Compute 32-bit callback table entry address (`0x0606F15E`..`0x0606F2A8`).
 *
 * Mirrors `shll2 r0` followed by `mov.l @(r0, r1), r2` with `r1 = 0x06086B40` using
 * 32-bit unsigned modular arithmetic (preserving signed negative slot offsets).
 *
 * @param table_base Base guest address of the 32-bit callback pointer table.
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Guest address of the callback pointer (`table_base + (slot_index << 2)`).
 */
[[nodiscard]] constexpr uint32_t p43_1_cb_entry_addr(
    uint32_t table_base, uint32_t slot_index) noexcept {
    return table_base + (slot_index << 2);
}

/**
 * @brief Compute 32-bit byte offset into the callback pointer table for a slot index.
 *
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Byte offset (`slot_index << 2`, mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p43_1_cb_byte_offset(uint32_t slot_index) noexcept {
    return slot_index << 2;
}

} // namespace thor::game
