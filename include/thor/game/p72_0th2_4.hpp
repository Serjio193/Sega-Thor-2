#pragma once
/**
 * @file p72_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P72 Packet-4 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06028596`, `0x0606EA64`, `0x0604DD9A`, `0x060175A8`, `0x06040B90`,
 * `0x06032DA0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P72_4_OFF_OBJ_BYTE4      = 0x04u; ///< 8-bit flags (`+4`).
inline constexpr uint32_t P72_4_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P72_4_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P72_4_OFF_OBJ_FIELD12    = 0x0Cu; ///< 32-bit link/ref (`+12`).
inline constexpr uint32_t P72_4_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P72_4_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P72_4_OFF_OBJ_Z_POS16    = 0x18u; ///< 16-bit Z/height (`+24`).
inline constexpr uint32_t P72_4_OFF_OBJ_BYTE30     = 0x1Eu; ///< 8-bit type/layer (`+30`).
inline constexpr uint32_t P72_4_OFF_OBJ_Z_LIM16    = 0x24u; ///< 16-bit Z offset (`+36`).
inline constexpr uint32_t P72_4_OFF_OBJ_SCALE_X    = 0x26u; ///< 16-bit X scale (`+38`).
inline constexpr uint32_t P72_4_OFF_OBJ_SCALE_Y    = 0x28u; ///< 16-bit Y scale (`+40`).
inline constexpr uint32_t P72_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P72_4_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P72_4_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P72_4_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P72_4_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P72_4_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale param (`+88`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale param (`+90`).
inline constexpr uint32_t P72_4_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P72_4_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD6E     = 0x6Eu; ///< 16-bit field (`+110`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD70     = 0x70u; ///< 16-bit scale Z (`+112`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P72_4_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P72_4_OFF_OBJ_FLAGS_BC   = 0xBCu; ///< 32-bit status flags (`+188`).
inline constexpr uint32_t P72_4_OFF_OBJ_FIELD_C8   = 0xC8u; ///< 32-bit field (`+200`).
inline constexpr uint32_t P72_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P72_4_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P72_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point damp/scale.
inline constexpr uint32_t P72_4_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P72_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/clear helper.
inline constexpr uint32_t P72_4_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P72_4_FUNC_0600E384      = 0x0600E384u; ///< Step/collision query 2.
inline constexpr uint32_t P72_4_FUNC_060138AC      = 0x060138ACu; ///< Spawn finish helper.
inline constexpr uint32_t P72_4_FUNC_060146A0      = 0x060146A0u; ///< Object type init.
inline constexpr uint32_t P72_4_FUNC_060166A2      = 0x060166A2u; ///< Object sub-init.
inline constexpr uint32_t P72_4_FUNC_06016B70      = 0x06016B70u; ///< Palette/sprite init.
inline constexpr uint32_t P72_4_FUNC_06017010      = 0x06017010u; ///< Attr init.
inline constexpr uint32_t P72_4_FUNC_0601715E      = 0x0601715Eu; ///< Slot alloc.
inline constexpr uint32_t P72_4_FUNC_060171D4      = 0x060171D4u; ///< Active count query.
inline constexpr uint32_t P72_4_FUNC_06017A84      = 0x06017A84u; ///< Spawn X helper.
inline constexpr uint32_t P72_4_FUNC_06017AD8      = 0x06017AD8u; ///< Spawn Y helper.
inline constexpr uint32_t P72_4_FUNC_06017B52      = 0x06017B52u; ///< Bounds check 1.
inline constexpr uint32_t P72_4_FUNC_06017C8E      = 0x06017C8Eu; ///< Bounds check 2.
inline constexpr uint32_t P72_4_FUNC_060193A6      = 0x060193A6u; ///< Parent/ref check.
inline constexpr uint32_t P72_4_FUNC_0601985E      = 0x0601985Eu; ///< Obstacle check.
inline constexpr uint32_t P72_4_FUNC_0601B6EC      = 0x0601B6ECu; ///< Polar velocity setup.
inline constexpr uint32_t P72_4_FUNC_0601BA12      = 0x0601BA12u; ///< Target scan 1.
inline constexpr uint32_t P72_4_FUNC_0601BA3C      = 0x0601BA3Cu; ///< Target scan 2.
inline constexpr uint32_t P72_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P72_4_FUNC_06028282      = 0x06028282u; ///< Sub-check (`0x06028596`).
inline constexpr uint32_t P72_4_FUNC_06028670      = 0x06028670u; ///< Tail Z-vel adjust.
inline constexpr uint32_t P72_4_FUNC_06029144      = 0x06029144u; ///< Update helper (`0x06028596`).
inline constexpr uint32_t P72_4_FUNC_060404C6      = 0x060404C6u; ///< Callback (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_0604051C      = 0x0604051Cu; ///< Sub-check 1 (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_060405D8      = 0x060405D8u; ///< Sub-step (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_060406A0      = 0x060406A0u; ///< Sub-action (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_06040892      = 0x06040892u; ///< Sub-move (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_06040940      = 0x06040940u; ///< Sub-check 2 (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_060409F8      = 0x060409F8u; ///< Sub-attack (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_06040AF4      = 0x06040AF4u; ///< Sub-range check (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_06040B22      = 0x06040B22u; ///< Sub-trigger (`0x06040B90`).
inline constexpr uint32_t P72_4_FUNC_0606DD04      = 0x0606DD04u; ///< Stream chunk calc.
inline constexpr uint32_t P72_4_FUNC_0606F518      = 0x0606F518u; ///< Stream error handler.
inline constexpr uint32_t P72_4_FUNC_0606F89C      = 0x0606F89Cu; ///< Stream query.
inline constexpr uint32_t P72_4_FUNC_0606F914      = 0x0606F914u; ///< Stream commit.
inline constexpr uint32_t P72_4_FUNC_060788D4      = 0x060788D4u; ///< Stream read start.
inline constexpr uint32_t P72_4_FUNC_06078AB0      = 0x06078AB0u; ///< Stream read poll.
inline constexpr uint32_t P72_4_FUNC_06078B42      = 0x06078B42u; ///< Stream read status.
inline constexpr uint32_t P72_4_ADDR_060856EC      = 0x060856ECu; ///< State table (`0x06032DA0`).
inline constexpr uint32_t P72_4_ADDR_06085A3C      = 0x06085A3Cu; ///< State table (`0x06040B90`).
inline constexpr uint32_t P72_4_ADDR_06096A52      = 0x06096A52u; ///< Cam/bounds X min (`0x060175A8`).
inline constexpr uint32_t P72_4_ADDR_06096A54      = 0x06096A54u; ///< Cam/bounds X max (`0x060175A8`).
inline constexpr uint32_t P72_4_ADDR_06096A56      = 0x06096A56u; ///< Cam/bounds Y min (`0x060175A8`).
inline constexpr uint32_t P72_4_ADDR_06096A58      = 0x06096A58u; ///< Cam/bounds Y max (`0x060175A8`).
inline constexpr uint32_t P72_4_ADDR_06096A60      = 0x06096A60u; ///< Cam/scroll X (`0x060175A8`).
inline constexpr uint32_t P72_4_ADDR_06096A64      = 0x06096A64u; ///< Cam/scroll Y (`0x060175A8`).

/// @brief Portable helper for `0x06040B90` step-to-timer mapping (`5 - (b / 2)`).
[[nodiscard]] inline int16_t p72_4_step_timer_from_byte61(uint8_t val) {
    return static_cast<int16_t>(5 - static_cast<int32_t>(val >> 1));
}

} // namespace thor::game
