#pragma once
/**
 * @file p43_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P43 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F16A`, `0x0606F188`, `0x0606F1A6`, `0x0606F1C4`, `0x0606F1E2`,
 * `0x0606F200`, `0x0606F21E`, `0x0606F23C`, `0x0606F25A`, `0x0606F278`,
 * `0x0606F296`, `0x0606F2B4`.
 */

#include <cstdint>

namespace thor::game {

// `f_0606F16A`..`f_0606F2B4` shared callback table (`0x06086B40`) and return PC.
// Each stub loads `r0 = sign_extend8(imm)` (positive +107..+127, then signed -124..-94
// because SH-2 `mov #imm,r0` sign-extends 8-bit immediates >= 0x80), shifts `r0 <<= 2`,
// and branches to `0x0606F4E8`.
inline constexpr uint32_t P43_3_CALLBACK_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P43_3_CALLBACK_RET_PC     = 0x0606F4FAu;

inline constexpr uint32_t P43_3_SLOT_0606F16A = 0x0000006Bu;  // +107
inline constexpr uint32_t P43_3_SLOT_0606F188 = 0x00000070u;  // +112
inline constexpr uint32_t P43_3_SLOT_0606F1A6 = 0x00000075u;  // +117
inline constexpr uint32_t P43_3_SLOT_0606F1C4 = 0x0000007Au;  // +122
inline constexpr uint32_t P43_3_SLOT_0606F1E2 = 0x0000007Fu;  // +127
inline constexpr uint32_t P43_3_SLOT_0606F200 = 0xFFFFFF84u;  // -124
inline constexpr uint32_t P43_3_SLOT_0606F21E = 0xFFFFFF89u;  // -119
inline constexpr uint32_t P43_3_SLOT_0606F23C = 0xFFFFFF8Eu;  // -114
inline constexpr uint32_t P43_3_SLOT_0606F25A = 0xFFFFFF93u;  // -109
inline constexpr uint32_t P43_3_SLOT_0606F278 = 0xFFFFFF98u;  // -104
inline constexpr uint32_t P43_3_SLOT_0606F296 = 0xFFFFFF9Du;  // -99
inline constexpr uint32_t P43_3_SLOT_0606F2B4 = 0xFFFFFFA2u;  // -94

/**
 * @brief Compute the guest WRAM address of a 32-bit callback slot relative to `0x06086B40`.
 *
 * Mirrors SH-2 `shll2 r0` + `mov.l @(r0,r1),r2` indexing used by `f_0606F16A`..`f_0606F2B4`,
 * including 32-bit wraparound for sign-extended negative `mov #imm,r0` offsets (`-124..-94`).
 *
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0` (stride 4 bytes).
 * @return           Guest address `0x06086B40 + (slot_imm32 << 2)` (mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p43_3_callback_slot_addr(uint32_t slot_imm32) noexcept {
    return P43_3_CALLBACK_TABLE_BASE + (slot_imm32 << 2);
}

/**
 * @brief Check whether a loaded callback table entry is non-null (`tst r2,r2`).
 *
 * @param fn_ptr 32-bit guest function pointer loaded from the callback table.
 * @return       `true` if `fn_ptr != 0`, `false` if null (skip invocation).
 */
[[nodiscard]] constexpr bool p43_3_has_callback(uint32_t fn_ptr) noexcept {
    return fn_ptr != 0u;
}

} // namespace thor::game
