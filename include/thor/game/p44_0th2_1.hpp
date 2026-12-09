#pragma once
/**
 * @file p44_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P44 Packet-1 callback-table helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0606F2C6`, `0x0606F2E4`, `0x0606F302`, `0x0606F320`, `0x0606F33E`,
 * `0x0606F35C`, `0x0606F37A`, `0x0606F398`, `0x0606F3B6`, `0x0606F3D4`,
 * `0x0606F3F2`, `0x0606F410`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Fixed guest WRAM base address of the 32-bit callback pointer table (`0x06086B40`).
inline constexpr uint32_t P44_1_ADDR_CB_TABLE = 0x06086B40u;

/// @brief Shared guest return PC pushed/set for `jsr @r2` in the `0x0606F4E8` trampoline tail.
inline constexpr uint32_t P44_1_CB_RET_PC     = 0x0606F4FAu;

// Sign-extended 8-bit immediate slot indices (`mov #imm, r0`) for the 12 trampolines in
// `p_0th2_031.cpp` (`0x0606F2C6`, `0x0606F2E4`) and `p_0th2_032.cpp` (`0x0606F302`..`0x0606F410`).
// All 12 use negative signed 8-bit immediates (`-91`..-36), which wrap backward from
// `0x06086B40` when shifted left by 2 (`shll2 r0`).
inline constexpr uint32_t P44_1_CB_SLOT_0606F2C6 = 0xFFFFFFA5u;  ///< Slot index (-91) for `f_0606F2C6`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F2E4 = 0xFFFFFFAAu;  ///< Slot index (-86) for `f_0606F2E4`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F302 = 0xFFFFFFAFu;  ///< Slot index (-81) for `f_0606F302`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F320 = 0xFFFFFFB4u;  ///< Slot index (-76) for `f_0606F320`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F33E = 0xFFFFFFB9u;  ///< Slot index (-71) for `f_0606F33E`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F35C = 0xFFFFFFBEu;  ///< Slot index (-66) for `f_0606F35C`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F37A = 0xFFFFFFC3u;  ///< Slot index (-61) for `f_0606F37A`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F398 = 0xFFFFFFC8u;  ///< Slot index (-56) for `f_0606F398`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F3B6 = 0xFFFFFFCDu;  ///< Slot index (-51) for `f_0606F3B6`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F3D4 = 0xFFFFFFD2u;  ///< Slot index (-46) for `f_0606F3D4`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F3F2 = 0xFFFFFFD7u;  ///< Slot index (-41) for `f_0606F3F2`.
inline constexpr uint32_t P44_1_CB_SLOT_0606F410 = 0xFFFFFFDCu;  ///< Slot index (-36) for `f_0606F410`.

/**
 * @brief Compute 32-bit callback table entry address (`0x0606F2C6`..`0x0606F410`).
 *
 * Mirrors `shll2 r0` followed by `mov.l @(r0, r1), r2` with `r1 = 0x06086B40` using
 * 32-bit unsigned modular arithmetic (preserving signed negative slot offsets).
 *
 * @param table_base Base guest address of the 32-bit callback pointer table.
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Guest address of the callback pointer (`table_base + (slot_index << 2)`).
 */
[[nodiscard]] constexpr uint32_t p44_1_cb_entry_addr(
    uint32_t table_base, uint32_t slot_index) noexcept {
    return table_base + (slot_index << 2);
}

/**
 * @brief Compute 32-bit byte offset into the callback pointer table for a slot index.
 *
 * @param slot_index Sign-extended 32-bit slot index (`mov #imm, r0`).
 * @return           Byte offset (`slot_index << 2`, mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p44_1_cb_byte_offset(uint32_t slot_index) noexcept {
    return slot_index << 2;
}

} // namespace thor::game
