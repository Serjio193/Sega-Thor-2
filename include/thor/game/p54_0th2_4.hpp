#pragma once
/**
 * @file p54_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P54 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06050288`, `0x06059BA2`, `0x06059E28`, `0x0606645C`, `0x06066706`,
 * `0x06066F90`, `0x06068086`, `0x06069578`, `0x06071EE8`, `0x06073124`,
 * `0x060757A4`, `0x06079528`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P54_4_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P54_4_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P54_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P54_4_OFF_OBJ_DX         = 0x40u;       ///< 32-bit delta X (`+64`).
inline constexpr uint32_t P54_4_OFF_OBJ_DY         = 0x44u;       ///< 32-bit delta Y (`+68`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit state (`+94`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flags (`+100`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit dir8 (`+101`).
inline constexpr uint32_t P54_4_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P54_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P54_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P54_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P54_4_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P54_4_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P54_4_FUNC_06017010      = 0x06017010u; ///< Anim setup helper.
inline constexpr uint32_t P54_4_FUNC_060180C8      = 0x060180C8u; ///< Flag/state update.
inline constexpr uint32_t P54_4_FUNC_060181E4      = 0x060181E4u; ///< Clear item flag.
inline constexpr uint32_t P54_4_FUNC_06018250      = 0x06018250u; ///< Check item flag.
inline constexpr uint32_t P54_4_FUNC_06018AE0      = 0x06018AE0u; ///< Tail helper (`0x06050288`).
inline constexpr uint32_t P54_4_FUNC_06018AFE      = 0x06018AFEu; ///< Probe helper (`0x06050288`).
inline constexpr uint32_t P54_4_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P54_4_FUNC_0601B44C      = 0x0601B44Cu; ///< Point-to-point angle.
inline constexpr uint32_t P54_4_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle/speed.
inline constexpr uint32_t P54_4_FUNC_0601BA12      = 0x0601BA12u; ///< Proximity/range check.
inline constexpr uint32_t P54_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P54_4_FUNC_0604FB34      = 0x0604FB34u; ///< Sub-tick (`0x06050288`).
inline constexpr uint32_t P54_4_FUNC_060581A4      = 0x060581A4u; ///< Sub-tick (`0x06059BA2`).
inline constexpr uint32_t P54_4_FUNC_06058CF2      = 0x06058CF2u; ///< Sub-tick (`0x06059E28`).
inline constexpr uint32_t P54_4_FUNC_06059CBA      = 0x06059CBAu; ///< Sub-tick (`0x06059E28`).
inline constexpr uint32_t P54_4_FUNC_06066C20      = 0x06066C20u; ///< Sub-tick (`0x06066F90`).
inline constexpr uint32_t P54_4_FUNC_06067FCC      = 0x06067FCCu; ///< Sub-tick (`0x06068086`).
inline constexpr uint32_t P54_4_FUNC_0606DD04      = 0x0606DD04u; ///< Div/scale (`0x06079528`).
inline constexpr uint32_t P54_4_FUNC_0606EC54      = 0x0606EC54u; ///< Palette/VDP bit helper.
inline constexpr uint32_t P54_4_FUNC_06072D70      = 0x06072D70u; ///< Wait/delay (`0x06073124`).
inline constexpr uint32_t P54_4_FUNC_06072E8C      = 0x06072E8Cu; ///< Cmd write (`0x06073124`).
inline constexpr uint32_t P54_4_FUNC_06078E1C      = 0x06078E1Cu; ///< File lookup (`0x06079528`).

inline constexpr uint32_t P54_4_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06050288`).
inline constexpr uint32_t P54_4_TBL_06085F40       = 0x06085F40u; ///< State table (`0x06059BA2`/`E28`).
inline constexpr uint32_t P54_4_TBL_060862B8       = 0x060862B8u; ///< State table (`0x06066F90`).
inline constexpr uint32_t P54_4_TBL_060863E8       = 0x060863E8u; ///< State table (`0x06069578`).
inline constexpr uint32_t P54_4_ADDR_06087E64      = 0x06087E64u; ///< VDP/status word.
inline constexpr uint32_t P54_4_ADDR_06087EA4      = 0x06087EA4u; ///< Control struct.
inline constexpr uint32_t P54_4_ADDR_060B1D04      = 0x060B1D04u; ///< 16-bit LUT base (`96` words).
inline constexpr uint32_t P54_4_ADDR_060B1DC4      = 0x060B1DC4u; ///< 32-bit LUT base (`768` dwords).
inline constexpr uint32_t P54_4_ADDR_SCSP_BASE     = 0x25A00000u; ///< SCSP RAM base.
inline constexpr uint32_t P54_4_PTR_SCSP_OFF       = 0x25A00404u; ///< SCSP command offset ptr.

/// @brief Compute timer (`40 - param`) for `0x06059BA2`.
constexpr uint16_t p54_4_timer_40_sub_x(uint8_t param) noexcept {
    return static_cast<uint16_t>(40u - static_cast<uint32_t>(param));
}

/// @brief Compute timer (`80 - 10 * param`) for `0x06059E28`.
constexpr uint16_t p54_4_timer_80_sub_10x(uint8_t param) noexcept {
    return static_cast<uint16_t>(80u - (static_cast<uint32_t>(param) * 10u));
}

} // namespace thor::game
