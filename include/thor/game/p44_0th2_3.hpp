#pragma once
/**
 * @file p44_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P44 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2D2`, `0x0606F2F0`, `0x0606F30E`, `0x0606F32C`, `0x0606F34A`,
 * `0x0606F368`, `0x0606F386`, `0x0606F3A4`, `0x0606F3C2`, `0x0606F3E0`,
 * `0x0606F3FE`, `0x0606F41C`.
 */

#include <cstdint>

namespace thor::game {

// `f_0606F2D2`..`f_0606F41C` shared callback table (`0x06086B40`) and return PC.
// Each stub loads `r0 = sign_extend8(imm)` (signed `-89..-34` because SH-2
// `mov #imm,r0` sign-extends 8-bit immediates >= 0x80), shifts `r0 <<= 2`,
// and branches to `0x0606F4E8`.
inline constexpr uint32_t P44_3_CALLBACK_TABLE_BASE = 0x06086B40u;
inline constexpr uint32_t P44_3_CALLBACK_RET_PC     = 0x0606F4FAu;

inline constexpr uint32_t P44_3_SLOT_0606F2D2 = 0xFFFFFFA7u;  // -89
inline constexpr uint32_t P44_3_SLOT_0606F2F0 = 0xFFFFFFACu;  // -84
inline constexpr uint32_t P44_3_SLOT_0606F30E = 0xFFFFFFB1u;  // -79
inline constexpr uint32_t P44_3_SLOT_0606F32C = 0xFFFFFFB6u;  // -74
inline constexpr uint32_t P44_3_SLOT_0606F34A = 0xFFFFFFBBu;  // -69
inline constexpr uint32_t P44_3_SLOT_0606F368 = 0xFFFFFFC0u;  // -64
inline constexpr uint32_t P44_3_SLOT_0606F386 = 0xFFFFFFC5u;  // -59
inline constexpr uint32_t P44_3_SLOT_0606F3A4 = 0xFFFFFFCAu;  // -54
inline constexpr uint32_t P44_3_SLOT_0606F3C2 = 0xFFFFFFCFu;  // -49
inline constexpr uint32_t P44_3_SLOT_0606F3E0 = 0xFFFFFFD4u;  // -44
inline constexpr uint32_t P44_3_SLOT_0606F3FE = 0xFFFFFFD9u;  // -39
inline constexpr uint32_t P44_3_SLOT_0606F41C = 0xFFFFFFDEu;  // -34

/**
 * @brief Compute the guest WRAM address of a 32-bit callback slot relative to `0x06086B40`.
 *
 * Mirrors SH-2 `shll2 r0` + `mov.l @(r0,r1),r2` indexing used by `f_0606F2D2`..`f_0606F41C`,
 * including 32-bit wraparound for sign-extended negative `mov #imm,r0` offsets (`-89..-34`).
 *
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0` (stride 4 bytes).
 * @return           Guest address `0x06086B40 + (slot_imm32 << 2)` (mod 2^32).
 */
[[nodiscard]] constexpr uint32_t p44_3_callback_slot_addr(uint32_t slot_imm32) noexcept {
    return P44_3_CALLBACK_TABLE_BASE + (slot_imm32 << 2);
}

/**
 * @brief Check whether a loaded callback table entry is non-null (`tst r2,r2`).
 *
 * @param fn_ptr 32-bit guest function pointer loaded from the callback table.
 * @return       `true` if `fn_ptr != 0`, `false` if null (skip invocation).
 */
[[nodiscard]] constexpr bool p44_3_has_callback(uint32_t fn_ptr) noexcept {
    return fn_ptr != 0u;
}

} // namespace thor::game
