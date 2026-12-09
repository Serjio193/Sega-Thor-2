#pragma once
/**
 * @file p53_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P53 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603C4D4`, `0x0603D134`, `0x0604D5D0`, `0x060509AC`, `0x06052CD2`,
 * `0x060596F0`, `0x06066E20`, `0x06068B2A`, `0x0606B1B4`, `0x0606F81C`,
 * `0x06080A98`, `0x06081074`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P53_2_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`) in actor/object.
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`) in actor/object.
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`) in actor/object.
inline constexpr uint32_t P53_2_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`) in actor/object.
inline constexpr uint32_t P53_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X coordinate (`+16`).
inline constexpr uint32_t P53_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y coordinate (`+20`).
inline constexpr uint32_t P53_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`).
inline constexpr uint32_t P53_2_OFF_OBJ_POS32_X    = 0x40u;       ///< 32-bit fixed X (`+64`).
inline constexpr uint32_t P53_2_OFF_OBJ_POS32_Y    = 0x44u;       ///< 32-bit fixed Y (`+68`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state (`+76`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit field (`+94`).
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flags (`+100`).
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction (`+101`).
inline constexpr uint32_t P53_2_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit field (`+103`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD6C     = 0x6Cu;       ///< 16-bit field (`+108`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P53_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P53_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P53_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P53_2_FUNC_0600406C      = 0x0600406Cu; ///< PRNG/clamp helper.
inline constexpr uint32_t P53_2_FUNC_0600E380      = 0x0600E380u; ///< Tail target (`0x06066E20`).
inline constexpr uint32_t P53_2_FUNC_06017010      = 0x06017010u; ///< Sound/effect helper.
inline constexpr uint32_t P53_2_FUNC_06018090      = 0x06018090u; ///< Actor tick helper.
inline constexpr uint32_t P53_2_FUNC_060180B8      = 0x060180B8u; ///< Actor setup helper.
inline constexpr uint32_t P53_2_FUNC_0601A7C0      = 0x0601A7C0u; ///< Tail target (`0x06066E20`).
inline constexpr uint32_t P53_2_FUNC_0601A904      = 0x0601A904u; ///< Actor init helper.
inline constexpr uint32_t P53_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8 helper.
inline constexpr uint32_t P53_2_FUNC_0601B44C      = 0x0601B44Cu; ///< Atan2 helper.
inline constexpr uint32_t P53_2_FUNC_0601B488      = 0x0601B488u; ///< Actor-to-actor angle.
inline constexpr uint32_t P53_2_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity-from-angle helper.
inline constexpr uint32_t P53_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P53_2_FUNC_0604FB34      = 0x0604FB34u; ///< Tick helper (`0x060509AC`).
inline constexpr uint32_t P53_2_FUNC_060581A4      = 0x060581A4u; ///< Tick helper (`0x060596F0`).
inline constexpr uint32_t P53_2_FUNC_06058ACA      = 0x06058ACAu; ///< Helper (`0x060596F0`).
inline constexpr uint32_t P53_2_FUNC_06058CF2      = 0x06058CF2u; ///< Init helper (`0x060596F0`).
inline constexpr uint32_t P53_2_FUNC_060594EA      = 0x060594EAu; ///< Helper (`0x060596F0`).
inline constexpr uint32_t P53_2_FUNC_06068AB8      = 0x06068AB8u; ///< Tick helper (`0x06068B2A`).
inline constexpr uint32_t P53_2_FUNC_0606B0B4      = 0x0606B0B4u; ///< Tick helper (`0x0606B1B4`).
inline constexpr uint32_t P53_2_FUNC_0606B278      = 0x0606B278u; ///< Sub-tick (`0x0606B1B4`).
inline constexpr uint32_t P53_2_FUNC_0606F518      = 0x0606F518u; ///< Tail error/dispatch (`0x0606F81C`).
inline constexpr uint32_t P53_2_FUNC_0606FB8C      = 0x0606FB8Cu; ///< Resource cleanup (`0x0606F81C`).
inline constexpr uint32_t P53_2_FUNC_06081898      = 0x06081898u; ///< Packet init (`0x06081074`).
inline constexpr uint32_t P53_2_FUNC_060818AE      = 0x060818AEu; ///< Packet send (`0x06081074`).

inline constexpr uint32_t P53_2_PTR_06000300       = 0x06000300u; ///< BIOS/sys vector 1.
inline constexpr uint32_t P53_2_PTR_06000310       = 0x06000310u; ///< BIOS/sys vector 2.
inline constexpr uint32_t P53_2_PTR_06085E34       = 0x06085E34u; ///< State table (`0x060509AC`).
inline constexpr uint32_t P53_2_PTR_06086470       = 0x06086470u; ///< State table (`0x0606B1B4`).
inline constexpr uint32_t P53_2_PTR_06086528       = 0x06086528u; ///< Active slot mask.
inline constexpr uint32_t P53_2_PTR_06086638       = 0x06086638u; ///< Slot bitmask table.
inline constexpr uint32_t P53_2_PTR_06088654       = 0x06088654u; ///< Sys arg1 ptr.
inline constexpr uint32_t P53_2_PTR_06088660       = 0x06088660u; ///< Sys arg2 ptr.
inline constexpr uint32_t P53_2_PTR_06088669       = 0x06088669u; ///< Status flag byte.
inline constexpr uint32_t P53_2_PTR_060B1C6C       = 0x060B1C6Cu; ///< Active count/handle.
inline constexpr uint32_t P53_2_PTR_060B1C70       = 0x060B1C70u; ///< Slot array base.

/// @brief Compute slot index in `0x060B1C70` table via arithmetic shift right by 2.
constexpr int32_t p53_2_slot_index(uint32_t ptr) noexcept {
    return static_cast<int32_t>(ptr - P53_2_PTR_060B1C70) >> 2;
}

/// @brief Compute Z-velocity threshold output (`70` if `vz >= 0x30000`, else `55`).
constexpr uint16_t p53_2_zvel_threshold_word(int32_t vz) noexcept {
    return (vz >= 0x00030000) ? 70u : 55u;
}

} // namespace thor::game
