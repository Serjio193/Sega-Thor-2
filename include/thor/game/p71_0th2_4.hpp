#pragma once
/**
 * @file p71_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P71 Packet-4 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060300A0`, `0x0604994C`, `0x0604ADD2`, `0x06006DBE`, `0x06042AF4`,
 * `0x06024262`, `0x06050C90`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P71_4_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P71_4_OFF_OBJ_POS_X16    = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P71_4_OFF_OBJ_POS_Y16    = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P71_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P71_4_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P71_4_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P71_4_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P71_4_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit state/type (`+76`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD4E     = 0x4Eu; ///< 16-bit prev state (`+78`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit field (`+82`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE63     = 0x63u; ///< 8-bit timer (`+99`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit flag (`+102`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state (`+126`).
inline constexpr uint32_t P71_4_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P71_4_OFF_OBJ_BYTE95     = 0x95u; ///< 8-bit field (`+149`).
inline constexpr uint32_t P71_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P71_4_FUNC_06006D50      = 0x06006D50u; ///< Sub-init (`0x06006DBE`).
inline constexpr uint32_t P71_4_FUNC_06006D96      = 0x06006D96u; ///< Sub-exit (`0x06006DBE`).
inline constexpr uint32_t P71_4_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P71_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/setup helper.
inline constexpr uint32_t P71_4_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P71_4_FUNC_06014D08      = 0x06014D08u; ///< Frame sync (`0x06006DBE`).
inline constexpr uint32_t P71_4_FUNC_060182CA      = 0x060182CAu; ///< Flag query (`0x06024262`).
inline constexpr uint32_t P71_4_FUNC_060193CC      = 0x060193CCu; ///< Dir query (`0x060300A0`).
inline constexpr uint32_t P71_4_FUNC_0601A28C      = 0x0601A28Cu; ///< Target step (`0x060300A0`).
inline constexpr uint32_t P71_4_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lookup.
inline constexpr uint32_t P71_4_FUNC_0601B348      = 0x0601B348u; ///< Angle init (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_0601B6E2      = 0x0601B6E2u; ///< Vel from angle (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P71_4_FUNC_06041904      = 0x06041904u; ///< Sub-check A (`0x06042AF4`).
inline constexpr uint32_t P71_4_FUNC_06041AA6      = 0x06041AA6u; ///< Sub-check B (`0x06042AF4`).
inline constexpr uint32_t P71_4_FUNC_0604336E      = 0x0604336Eu; ///< Sub-check C (`0x06042AF4`).
inline constexpr uint32_t P71_4_FUNC_0604FD66      = 0x0604FD66u; ///< Tail handler (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_06050B38      = 0x06050B38u; ///< Sub-tick A (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_06050BD6      = 0x06050BD6u; ///< Sub-tick B (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_06050DA2      = 0x06050DA2u; ///< Sub-cleanup (`0x06050C90`).
inline constexpr uint32_t P71_4_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance query (`0x0604ADD2`).
inline constexpr uint32_t P71_4_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle (`0x0604ADD2`).
inline constexpr uint32_t P71_4_FUNC_06077948      = 0x06077948u; ///< Sin lookup.
inline constexpr uint32_t P71_4_FUNC_06077988      = 0x06077988u; ///< Cos lookup.

inline constexpr uint32_t P71_4_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06042AF4`).
inline constexpr uint32_t P71_4_ADDR_06088B0A      = 0x06088B0Au; ///< Global 16-bit tick (`0x060300A0`).
inline constexpr uint32_t P71_4_ADDR_06089164      = 0x06089164u; ///< Global arg (`0x06024262`).
inline constexpr uint32_t P71_4_ADDR_06093207      = 0x06093207u; ///< Global 8-bit flag (`0x06006DBE`).
inline constexpr uint32_t P71_4_ADDR_06093208      = 0x06093208u; ///< Global 8-bit state (`0x06006DBE`).
inline constexpr uint32_t P71_4_ADDR_06096514      = 0x06096514u; ///< Global 32-bit timer (`0x06006DBE`).
inline constexpr uint32_t P71_4_ADDR_06096A2E      = 0x06096A2Eu; ///< Global 16-bit pad A (`0x06006DBE`).
inline constexpr uint32_t P71_4_ADDR_06096A30      = 0x06096A30u; ///< Global 16-bit pad B (`0x06006DBE`).
inline constexpr uint32_t P71_4_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile/height grid (`0x06024262`).

/// @brief Scale trig output by `scale / 16` with arithmetic right shift.
constexpr uint32_t p71_4_scale_trig_asr4(uint32_t v, uint32_t scale) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(v * scale) >> 4);
}

/// @brief Wrap signed angle into `[-180, 180]` degrees (`0x06050C90`).
constexpr int32_t p71_4_wrap_angle_180(int32_t ang) noexcept {
    if (ang > 180) {
        return ang - 360;
    }
    if (ang <= -180) {
        return ang + 360;
    }
    return ang;
}

/// @brief Compute tile grid byte offset from 16-bit X/Y (`0x06024262`).
constexpr uint32_t p71_4_tile_grid_offset(int16_t x, int16_t y) noexcept {
    const uint32_t rx = static_cast<uint32_t>(static_cast<int32_t>(x) >> 3) << 2;
    const uint32_t ry = (static_cast<uint32_t>(static_cast<int32_t>(y)) & 0x0000FFF8u) << 6;
    return ry + rx;
}

} // namespace thor::game
