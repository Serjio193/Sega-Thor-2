#pragma once
/**
 * @file p57_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P57 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012C00`, `0x060203C0`, `0x06032A32`, `0x060500B6`, `0x0605BFA0`,
 * `0x0605C9FC`, `0x06071F46`, `0x060721D0`, `0x06072886`, `0x06073648`,
 * `0x06073768`, `0x06074390`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & offsets ---
inline constexpr uint32_t P57_2_OFF_OBJ_WORD18     = 0x18u;       ///< Signed 16-bit field (`+24`).
inline constexpr uint32_t P57_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P57_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit field (`+92`).
inline constexpr uint32_t P57_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P57_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P57_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P57_2_OFF_SUBSTRUCT_B4   = 0xB4u;       ///< Sub-struct offset (`+180`).
inline constexpr uint32_t P57_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & continuation addresses ---
inline constexpr uint32_t P57_2_FUNC_06004076      = 0x06004076u; ///< Helper called by `0x060500B6`.
inline constexpr uint32_t P57_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P57_2_FUNC_0600E380      = 0x0600E380u; ///< State helper (`0x0605C9FC`).
inline constexpr uint32_t P57_2_FUNC_060193A6      = 0x060193A6u; ///< Check helper (`0x06032A32`).
inline constexpr uint32_t P57_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x0605BFA0`).
inline constexpr uint32_t P57_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Lookup helper (`0x060500B6`).
inline constexpr uint32_t P57_2_FUNC_0601B488      = 0x0601B488u; ///< Query helper (`0x060500B6`).
inline constexpr uint32_t P57_2_FUNC_0601B6E2      = 0x0601B6E2u; ///< Tail helper (`0x060500B6`).
inline constexpr uint32_t P57_2_FUNC_0606DD04      = 0x0606DD04u; ///< Search/eval helper (`0x06071F46`/`0x060721D0`).

inline constexpr uint32_t P57_2_CONT_06012C98      = 0x06012C98u; ///< Continuation of `0x06012C00`.
inline constexpr uint32_t P57_2_CONT_06020A6C      = 0x06020A6Cu; ///< Continuation of `0x060203C0`.
inline constexpr uint32_t P57_2_CONT_06032B34      = 0x06032B34u; ///< Continuation of `0x06032A32`.
inline constexpr uint32_t P57_2_CONT_06032B78      = 0x06032B78u; ///< Continuation of `0x06032A32`.
inline constexpr uint32_t P57_2_CONT_06032B8E      = 0x06032B8Eu; ///< Continuation of `0x06032A32`.
inline constexpr uint32_t P57_2_CONT_0605C034      = 0x0605C034u; ///< Continuation of `0x0605BFA0`.
inline constexpr uint32_t P57_2_CONT_0605CAF0      = 0x0605CAF0u; ///< Continuation of `0x0605C9FC`.
inline constexpr uint32_t P57_2_CONT_0605CB2A      = 0x0605CB2Au; ///< Continuation of `0x0605C9FC`.
inline constexpr uint32_t P57_2_CONT_060721A8      = 0x060721A8u; ///< Continuation of `0x06071F46`.
inline constexpr uint32_t P57_2_CONT_060721BC      = 0x060721BCu; ///< Continuation of `0x06071F46`.
inline constexpr uint32_t P57_2_CONT_06072520      = 0x06072520u; ///< Continuation of `0x060721D0`.
inline constexpr uint32_t P57_2_CONT_06072534      = 0x06072534u; ///< Continuation of `0x060721D0`.
inline constexpr uint32_t P57_2_CONT_06072A6C      = 0x06072A6Cu; ///< Continuation of `0x06072886`.
inline constexpr uint32_t P57_2_CONT_0607374E      = 0x0607374Eu; ///< Continuation of `0x06073648`.
inline constexpr uint32_t P57_2_CONT_06073896      = 0x06073896u; ///< Continuation of `0x06073768`.
inline constexpr uint32_t P57_2_CONT_06074CE0      = 0x06074CE0u; ///< Continuation of `0x06074390`.

// --- Global data & table addresses ---
inline constexpr uint32_t P57_2_ADDR_00026000      = 0x00026000u; ///< Arg passed to `0x06004076`.
inline constexpr uint32_t P57_2_TBL_06082414       = 0x06082414u; ///< 8-byte entry table (`0x06012C00`).
inline constexpr uint32_t P57_2_ADDR_06086F68      = 0x06086F68u; ///< Data ptr (`0x06074390`).
inline constexpr uint32_t P57_2_ADDR_06086F90      = 0x06086F90u; ///< Data ptr (`0x06074390`).
inline constexpr uint32_t P57_2_ADDR_06088D14      = 0x06088D14u; ///< Base ptr (`+0x0564 = 0x06089278`).
inline constexpr uint32_t P57_2_ADDR_06089278      = 0x06089278u; ///< Shared global struct/actor ptr.
inline constexpr uint32_t P57_2_ADDR_06094F38      = 0x06094F38u; ///< Global ptr (`0x06012C00`).
inline constexpr uint32_t P57_2_ADDR_06094F40      = 0x06094F40u; ///< Signed 16-bit global (`0x06012C00`).
inline constexpr uint32_t P57_2_ADDR_06094F42      = 0x06094F42u; ///< Signed 16-bit global (`0x06012C00`).
inline constexpr uint32_t P57_2_ADDR_06094F44      = 0x06094F44u; ///< 32-bit global (`0x06012C00`).
inline constexpr uint32_t P57_2_ADDR_060B1D44      = 0x060B1D44u; ///< Buffer ptr (`0x060721D0`).
inline constexpr uint32_t P57_2_ADDR_060B21C4      = 0x060B21C4u; ///< Buffer ptr (`0x06071F46`).
inline constexpr uint32_t P57_2_ADDR_DA200000      = 0xDA200000u; ///< Hardware/cache-through ptr (`0x06074390`).

/// @brief Pack two 16-bit words (`hi`, `lo`) into a 24-bit unsigned value (`0x06071F46` / `0x060721D0`).
constexpr uint32_t p57_2_pack_u24(uint16_t hi, uint16_t lo) noexcept {
    return ((static_cast<uint32_t>(hi) << 16) | static_cast<uint32_t>(lo)) & 0x00FFFFFFu;
}

/// @brief Compute `(param << 5) + 0x80` offset for `0x060500B6`.
constexpr uint32_t p57_2_param_offset_500b6(uint8_t param) noexcept {
    return (static_cast<uint32_t>(param) << 5) + 0x80u;
}

/// @brief Extract bit 0 of byte shifted to bit 14 (`0x4000`) for `0x06074390`.
constexpr uint32_t p57_2_flag_bit14(uint8_t val) noexcept {
    return (static_cast<uint32_t>(val) << 14) & 0x4000u;
}

} // namespace thor::game
