#pragma once
/**
 * @file p67_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P67 Packet-5 helpers and constants (1 wired, 11 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x06063792`.
 * Excluded (unbalanced prologue/epilogue or unpushed callee-saved `r8..r14`):
 * `0x06050A16`, `0x060120A2`, `0x0604542E`, `0x0603294E`, `0x060443CA`,
 * `0x0605A4F2`, `0x06033AAE`, `0x0604FBEE`, `0x0602DACE`, `0x06047682`, `0x0606AFCE`.
 */

#include <cstdint>

namespace thor::game {

// --- Object layout offsets (`0x06063792`) ---
inline constexpr uint32_t P67_5_OFF_OBJ_BYTE6    = 0x06u;       ///< 8-bit field (`+6`).
inline constexpr uint32_t P67_5_OFF_OBJ_BYTE7    = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P67_5_OFF_OBJ_LONG8    = 0x08u;       ///< 32-bit field (`+8`).
inline constexpr uint32_t P67_5_OFF_OTHER_WORDC  = 0x0Cu;       ///< 16-bit field on `r5` (`+12`).
inline constexpr uint32_t P67_5_OFF_OBJ_LONGB0   = 0xB0u;       ///< 32-bit callback/state ptr (`+176`).

// --- Constants (`0x06063792`) ---
inline constexpr uint8_t  P67_5_FLAG_MASK_19     = 0x19u;       ///< Bitmask ORed into `obj+7`.
inline constexpr uint16_t P67_5_STATE_VAL_13     = 13u;         ///< 16-bit value written to `r5+12`.
inline constexpr uint32_t P67_5_PTR_06063DF8     = 0x06063DF8u; ///< Literal pool target stored at `obj+0xB0`.

/// @brief Compute updated `obj+7` flags byte (`flags | 0x19`) for `0x06063792`.
constexpr uint8_t p67_5_set_flags_19(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | P67_5_FLAG_MASK_19);
}

} // namespace thor::game
