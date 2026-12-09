#pragma once
/**
 * @file p44_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P44 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2CC`, `0x0606F2EA`, `0x0606F308`, `0x0606F326`, `0x0606F344`,
 * `0x0606F362`, `0x0606F380`, `0x0606F39E`, `0x0606F3BC`, `0x0606F3DA`,
 * `0x0606F3F8`, `0x0606F416`.
 */

#include <cstdint>

namespace thor::game {

// Guest call targets referenced by P44 Packet-2.
inline constexpr uint32_t P44_2_ADDR_0606F4FA = 0x0606F4FAu; ///< Shared return PC after indirect callback (`0x0606F2CC`..`0x0606F416`).

// Guest WRAM addresses referenced by P44 Packet-2.
inline constexpr uint32_t P44_2_WRAM_CALLBACK_TABLE = 0x06086B40u; ///< Base of 32-bit callback pointer table (`0x0606F4E8`).

// Callback table slot indices (sign-extended `mov #imm, r0`) for the 12 dispatch trampolines.
inline constexpr uint32_t P44_2_SLOT_0606F2CC = 0xFFFFFFA6u; ///< Slot -90 (`0x0606F2CC`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F2EA = 0xFFFFFFABu; ///< Slot -85 (`0x0606F2EA`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F308 = 0xFFFFFFB0u; ///< Slot -80 (`0x0606F308`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F326 = 0xFFFFFFB5u; ///< Slot -75 (`0x0606F326`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F344 = 0xFFFFFFBAu; ///< Slot -70 (`0x0606F344`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F362 = 0xFFFFFFBFu; ///< Slot -65 (`0x0606F362`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F380 = 0xFFFFFFC4u; ///< Slot -60 (`0x0606F380`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F39E = 0xFFFFFFC9u; ///< Slot -55 (`0x0606F39E`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F3BC = 0xFFFFFFCEu; ///< Slot -50 (`0x0606F3BC`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F3DA = 0xFFFFFFD3u; ///< Slot -45 (`0x0606F3DA`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F3F8 = 0xFFFFFFD8u; ///< Slot -40 (`0x0606F3F8`, wraps below `0x06086B40`).
inline constexpr uint32_t P44_2_SLOT_0606F416 = 0xFFFFFFDDu; ///< Slot -35 (`0x0606F416`, wraps below `0x06086B40`).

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
[[nodiscard]] constexpr uint32_t p44_2_callback_slot_addr(uint32_t slot_index) noexcept {
    return P44_2_WRAM_CALLBACK_TABLE + (slot_index << 2u);
}

} // namespace thor::game
