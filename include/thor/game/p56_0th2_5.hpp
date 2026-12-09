#pragma once
/**
 * @file p56_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P56 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602C93A`, `0x0603AA72`, `0x06063548`, `0x06063E76`, `0x06034A1E`,
 * `0x06050630`, `0x06054C92`, `0x0606AD72`, `0x0602DFB8`, `0x06052BD2`,
 * `0x06058E78`, `0x0606526C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P56_5_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P56_5_OFF_OBJ_BYTE05     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P56_5_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P56_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P56_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P56_5_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state/id (`+82`).
inline constexpr uint32_t P56_5_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit field (`+94`).
inline constexpr uint32_t P56_5_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P56_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< Signed 16-bit state index (`+126`).
inline constexpr uint32_t P56_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P56_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P56_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P56_5_FUNC_06004076      = 0x06004076u; ///< Fixed-point/math helper (`0x06034A1E`).
inline constexpr uint32_t P56_5_FUNC_0600A130      = 0x0600A130u; ///< Slot string/asset helper (`0x0606526C`).
inline constexpr uint32_t P56_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P56_5_FUNC_0600E380      = 0x0600E380u; ///< State transition helper (`0x0602C93A`).
inline constexpr uint32_t P56_5_FUNC_06013924      = 0x06013924u; ///< Tail helper (`0x06063E76`).
inline constexpr uint32_t P56_5_FUNC_060147D4      = 0x060147D4u; ///< Tail helper (`0x0606526C`).
inline constexpr uint32_t P56_5_FUNC_06018090      = 0x06018090u; ///< Sub-tick helper.
inline constexpr uint32_t P56_5_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update (`0x06063548`).
inline constexpr uint32_t P56_5_FUNC_060180C8      = 0x060180C8u; ///< Init/state helper (`0x0606AD72`).
inline constexpr uint32_t P56_5_FUNC_0601A920      = 0x0601A920u; ///< Offset/param helper (`0x0606AD72`).
inline constexpr uint32_t P56_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P56_5_FUNC_0602B678      = 0x0602B678u; ///< Sub-tick (`0x0602C93A`).
inline constexpr uint32_t P56_5_FUNC_0602BE78      = 0x0602BE78u; ///< Tail (`0x0602C93A`).
inline constexpr uint32_t P56_5_FUNC_060341EC      = 0x060341ECu; ///< Sub-tick (`0x06034A1E`).
inline constexpr uint32_t P56_5_FUNC_0603481E      = 0x0603481Eu; ///< Tail (`0x06034A1E`).
inline constexpr uint32_t P56_5_FUNC_0604FB34      = 0x0604FB34u; ///< Sub-tick (`0x06050630`).
inline constexpr uint32_t P56_5_FUNC_0604FD36      = 0x0604FD36u; ///< Tail (`0x06050630`).
inline constexpr uint32_t P56_5_FUNC_060547F6      = 0x060547F6u; ///< Tail (`0x06054C92`).
inline constexpr uint32_t P56_5_FUNC_06054834      = 0x06054834u; ///< Sub-tick (`0x06054C92`).
inline constexpr uint32_t P56_5_FUNC_060548B8      = 0x060548B8u; ///< Sub-tick (`0x06054C92`).
inline constexpr uint32_t P56_5_FUNC_06054A58      = 0x06054A58u; ///< Sub-tick (`0x06054C92`).
inline constexpr uint32_t P56_5_FUNC_060581A4      = 0x060581A4u; ///< Sub-tick (`0x06058E78`).
inline constexpr uint32_t P56_5_FUNC_06058ACA      = 0x06058ACAu; ///< Sub-tick (`0x06058E78`).
inline constexpr uint32_t P56_5_FUNC_06058C84      = 0x06058C84u; ///< Tail (`0x06058E78`).
inline constexpr uint32_t P56_5_FUNC_06058DA0      = 0x06058DA0u; ///< Sub-tick (`0x06058E78`).
inline constexpr uint32_t P56_5_FUNC_06063294      = 0x06063294u; ///< Sub-tick (`0x06063548`).
inline constexpr uint32_t P56_5_FUNC_06063ED8      = 0x06063ED8u; ///< Tail (`0x06063E76`).
inline constexpr uint32_t P56_5_FUNC_0606472E      = 0x0606472Eu; ///< Tail (`0x06063548`).
inline constexpr uint32_t P56_5_FUNC_0606ACFC      = 0x0606ACFCu; ///< Tail (`0x0606AD72`).

inline constexpr uint32_t P56_5_TBL_06085788       = 0x06085788u; ///< State table (`0x06034A1E`).
inline constexpr uint32_t P56_5_TBL_06085910       = 0x06085910u; ///< State table (`0x0603AA72`).
inline constexpr uint32_t P56_5_TBL_060861F8       = 0x060861F8u; ///< 12-byte-stride slot table (`0x0606526C`).
inline constexpr uint32_t P56_5_PTR_06088AFE       = 0x06088AFEu; ///< Active slot index word (`0x0606526C`).
inline constexpr uint32_t P56_5_PTR_06088F3C       = 0x06088F3Cu; ///< Active count/state word (`0x0606526C`).
inline constexpr uint32_t P56_5_PTR_060B3D18       = 0x060B3D18u; ///< Work buffer ptr (`0x0606526C`).

/// @brief Return true if `slot` is in the valid 1-based range `[1, 6]` for `0x0606526C`.
constexpr bool p56_5_is_valid_slot(int16_t slot) noexcept {
    return slot >= 1 && slot <= 6;
}

/// @brief Compute 12-byte-stride table entry address in `0x060861F8` for 1-based `slot` (`0x0606526C`).
constexpr uint32_t p56_5_slot_entry_addr(int16_t slot) noexcept {
    return P56_5_TBL_060861F8 + static_cast<uint32_t>(static_cast<int32_t>(slot) - 1) * 12u;
}

} // namespace thor::game
