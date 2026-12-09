#pragma once
/**
 * @file p55_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P55 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601221E`, `0x0604EC12`, `0x0605CDF2`, `0x0605F720`, `0x06065520`,
 * `0x0606AF50`, `0x0606BBE2`, `0x0606D002`, `0x0606E6DA`, `0x0606E74C`,
 * `0x06078B42`, `0x06078F50`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P55_3_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P55_3_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P55_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P55_3_OFF_OBJ_POS32_X    = 0x10u;       ///< 32-bit X (`+16`).
inline constexpr uint32_t P55_3_OFF_OBJ_POS32_Y    = 0x14u;       ///< 32-bit Y (`+20`).
inline constexpr uint32_t P55_3_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P55_3_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P55_3_OFF_OBJ_DX         = 0x40u;       ///< 32-bit delta X (`+64`).
inline constexpr uint32_t P55_3_OFF_OBJ_DY         = 0x44u;       ///< 32-bit delta Y (`+68`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit anim (`+76`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit timer A (`+88`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit timer B (`+90`).
inline constexpr uint32_t P55_3_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P55_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P55_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P55_3_OFF_OBJ_FLAGS_BC   = 0xBCu;       ///< 32-bit flags (`+188`).
inline constexpr uint32_t P55_3_OFF_OBJ_TARGET_C0  = 0xC0u;       ///< Target actor ptr (`+192`).
inline constexpr uint32_t P55_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P55_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P55_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P55_3_FUNC_0600B204      = 0x0600B204u; ///< Anim/effect helper.
inline constexpr uint32_t P55_3_FUNC_0600DEDC      = 0x0600DEDCu; ///< Tail helper (`0x0605CDF2`).
inline constexpr uint32_t P55_3_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P55_3_FUNC_06010094      = 0x06010094u; ///< Check helper (`0x0601221E`).
inline constexpr uint32_t P55_3_FUNC_06012ED6      = 0x06012ED6u; ///< Sub-tick (`0x0601221E`).
inline constexpr uint32_t P55_3_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P55_3_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P55_3_FUNC_06018158      = 0x06018158u; ///< Tail (`0x0606D002`).
inline constexpr uint32_t P55_3_FUNC_06018250      = 0x06018250u; ///< Item flag check.
inline constexpr uint32_t P55_3_FUNC_06018AE0      = 0x06018AE0u; ///< Sub-tick (`0x0605F720`).
inline constexpr uint32_t P55_3_FUNC_0601B44C      = 0x0601B44Cu; ///< Point-to-point angle.
inline constexpr uint32_t P55_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P55_3_FUNC_0606BDF2      = 0x0606BDF2u; ///< Sub-tick (`0x0606BBE2`).
inline constexpr uint32_t P55_3_FUNC_0606DD04      = 0x0606DD04u; ///< Div helper (`0x0606E74C`).
inline constexpr uint32_t P55_3_FUNC_0606F518      = 0x0606F518u; ///< Error reporter.
inline constexpr uint32_t P55_3_FUNC_0606FA10      = 0x0606FA10u; ///< Stream info (`0x0606E74C`).
inline constexpr uint32_t P55_3_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x0605F720`).
inline constexpr uint32_t P55_3_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x0605F720`).
inline constexpr uint32_t P55_3_FUNC_06078B18      = 0x06078B18u; ///< GFS reset (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_0607907E      = 0x0607907Eu; ///< GFS unlock (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_06079128      = 0x06079128u; ///< GFS close (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_060793E4      = 0x060793E4u; ///< GFS poll (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_06079484      = 0x06079484u; ///< GFS stat (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_06079660      = 0x06079660u; ///< GFS check (`0x06078B42`).
inline constexpr uint32_t P55_3_FUNC_0607D09A      = 0x0607D09Au; ///< GFS probe A (`0x06078F50`).
inline constexpr uint32_t P55_3_FUNC_0607D0AE      = 0x0607D0AEu; ///< GFS probe B (`0x06078F50`).

inline constexpr uint32_t P55_3_TBL_06086440       = 0x06086440u; ///< State table (`0x0606AF50`).
inline constexpr uint32_t P55_3_TBL_060864A4       = 0x060864A4u; ///< State table (`0x0606BBE2`).
inline constexpr uint32_t P55_3_PTR_06094F48       = 0x06094F48u; ///< Global struct ptr.
inline constexpr uint32_t P55_3_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Compute `(val * 41) >> 4` (arithmetic) for `0x0605F720` X vel.
constexpr int32_t p55_3_scale_41_asr4(int32_t val) noexcept {
    return (val * 41) >> 4;
}

/// @brief Compute `(val * 35) >> 4` (arithmetic) for `0x0605F720` Y vel.
constexpr int32_t p55_3_scale_35_asr4(int32_t val) noexcept {
    return (val * 35) >> 4;
}

} // namespace thor::game
