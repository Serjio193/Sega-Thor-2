#pragma once
/**
 * @file p43_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P43 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F164`, `0x0606F182`, `0x0606F1A0`, `0x0606F1BE`, `0x0606F1DC`,
 * `0x0606F1FA`, `0x0606F218`, `0x0606F236`, `0x0606F254`, `0x0606F272`,
 * `0x0606F290`, `0x0606F2AE`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P43 Packet-2.
inline constexpr uint32_t P43_2_ADDR_0606F4FA = 0x0606F4FAu; ///< Shared return PC after indirect callback (`0x0606F164`..`0x0606F2AE`).

// Guest WRAM addresses referenced by P43 Packet-2.
inline constexpr uint32_t P43_2_WRAM_CALLBACK_TABLE = 0x06086B40u; ///< Base of 32-bit callback pointer table (`0x0606F4E8`).

// Callback table slot indices (sign-extended `mov #imm, r0`) for the 12 dispatch trampolines.
inline constexpr uint32_t P43_2_SLOT_0606F164 = 0x0000006Au; ///< Slot +106 (`0x0606F164`).
inline constexpr uint32_t P43_2_SLOT_0606F182 = 0x0000006Fu; ///< Slot +111 (`0x0606F182`).
inline constexpr uint32_t P43_2_SLOT_0606F1A0 = 0x00000074u; ///< Slot +116 (`0x0606F1A0`).
inline constexpr uint32_t P43_2_SLOT_0606F1BE = 0x00000079u; ///< Slot +121 (`0x0606F1BE`).
inline constexpr uint32_t P43_2_SLOT_0606F1DC = 0x0000007Eu; ///< Slot +126 (`0x0606F1DC`).
inline constexpr uint32_t P43_2_SLOT_0606F1FA = 0xFFFFFF83u; ///< Slot -125 (`0x0606F1FA`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F218 = 0xFFFFFF88u; ///< Slot -120 (`0x0606F218`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F236 = 0xFFFFFF8Du; ///< Slot -115 (`0x0606F236`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F254 = 0xFFFFFF92u; ///< Slot -110 (`0x0606F254`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F272 = 0xFFFFFF97u; ///< Slot -105 (`0x0606F272`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F290 = 0xFFFFFF9Cu; ///< Slot -100 (`0x0606F290`, wraps below `0x06086B40`).
inline constexpr uint32_t P43_2_SLOT_0606F2AE = 0xFFFFFFA1u; ///< Slot -95 (`0x0606F2AE`, wraps below `0x06086B40`).

/**
 * @brief Compute the guest WRAM address of a callback pointer slot relative to `0x06086B40`.
 *
 * Mirrors SH-2 `mov #imm,r0; shll2 r0; mov.l @(r0,r1),r2` where `r1 = 0x06086B40`.
 * Negative 8-bit immediates (`-128..-1`) are sign-extended to 32-bit `uint32_t` and wrap
 * modulo 2^32 when shifted left by 2 and added to `0x06086B40`.
 *
 * @param slot_index Sign-extended 32-bit slot index in the callback table.
 * @return           Guest WRAM address of the 32-bit callback pointer.
 */
[[nodiscard]] constexpr uint32_t p43_2_callback_slot_addr(uint32_t slot_index) noexcept {
    return P43_2_WRAM_CALLBACK_TABLE + (slot_index << 2u);
}

} // namespace thor::game
