#pragma once
/**
 * @file p72_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P72 Packet-2 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E8AF4`, `0x06039DAA`, `0x06021C3C`, `0x06035A02`, `0x06029FB8`,
 * `0x06070250`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P72_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P72_2_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P72_2_OFF_OBJ_POS_X16    = 0x10u;       ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P72_2_OFF_OBJ_POS_Y16    = 0x14u;       ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P72_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P72_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P72_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P72_2_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P72_2_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit sub-state (`+76`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit counter (`+82`).
inline constexpr uint32_t P72_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P72_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P72_2_OFF_OBJ_BYTE63     = 0x63u;       ///< 8-bit flag (`+99`).
inline constexpr uint32_t P72_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit dir source (`+101`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit hp/val (`+114`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit max hp/val (`+116`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P72_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P72_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P72_2_FUNC_002E892A      = 0x002E892Au; ///< Menu helper (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_002E8A30      = 0x002E8A30u; ///< Init helper (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_002E8C02      = 0x002E8C02u; ///< Mode 2 handler (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_002E9256      = 0x002E9256u; ///< Mode 0 handler (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_002E92C4      = 0x002E92C4u; ///< Mode 1 handler (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_06004076      = 0x06004076u; ///< Z velocity calc (`0x06039DAA`).
inline constexpr uint32_t P72_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/setup helper.
inline constexpr uint32_t P72_2_FUNC_06014CA2      = 0x06014CA2u; ///< Sound/SE trigger (`0x002E8AF4`).
inline constexpr uint32_t P72_2_FUNC_06018998      = 0x06018998u; ///< State query (`0x06035A02`).
inline constexpr uint32_t P72_2_FUNC_06018D5E      = 0x06018D5Eu; ///< Target check (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_06018DB4      = 0x06018DB4u; ///< Range/LOS check (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_06018F5C      = 0x06018F5Cu; ///< Trace/raycast (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_060193A6      = 0x060193A6u; ///< Ally active check (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_060193CC      = 0x060193CCu; ///< Angle-to-dir (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_06019492      = 0x06019492u; ///< Buff/status check (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_0601980E      = 0x0601980Eu; ///< Action trigger (`0x06029FB8`).
inline constexpr uint32_t P72_2_FUNC_0601A28C      = 0x0601A28Cu; ///< Steer angle (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/target query.
inline constexpr uint32_t P72_2_FUNC_0601B5C6      = 0x0601B5C6u; ///< Dir turn step (`0x06039DAA`).
inline constexpr uint32_t P72_2_FUNC_0601B6EC      = 0x0601B6ECu; ///< Vel from angle (`0x06039DAA`).
inline constexpr uint32_t P72_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P72_2_FUNC_06021856      = 0x06021856u; ///< Tail target (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_06021934      = 0x06021934u; ///< Tail target (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_06021948      = 0x06021948u; ///< Tail target (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_06021962      = 0x06021962u; ///< Sub-check (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_060352C4      = 0x060352C4u; ///< Sub-check (`0x06035A02`).
inline constexpr uint32_t P72_2_FUNC_0603559A      = 0x0603559Au; ///< Sub-tick (`0x06035A02`).
inline constexpr uint32_t P72_2_FUNC_06037C6E      = 0x06037C6Eu; ///< Sub-check (`0x06039DAA`).
inline constexpr uint32_t P72_2_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance helper.
inline constexpr uint32_t P72_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point scale/div.
inline constexpr uint32_t P72_2_FUNC_0606F518      = 0x0606F518u; ///< Stream error (`0x06070250`).
inline constexpr uint32_t P72_2_FUNC_0606FA18      = 0x0606FA18u; ///< Stream prep (`0x06070250`).
inline constexpr uint32_t P72_2_FUNC_0606FEE4      = 0x0606FEE4u; ///< Stream check (`0x06070250`).
inline constexpr uint32_t P72_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x06021C3C`).
inline constexpr uint32_t P72_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x06021C3C`).

inline constexpr uint32_t P72_2_TBL_060857BC       = 0x060857BCu; ///< State table (`0x06035A02`).
inline constexpr uint32_t P72_2_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x06039DAA`).
inline constexpr uint32_t P72_2_ADDR_002FDF4E      = 0x002FDF4Eu; ///< Menu cursor idx (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_06088AF4      = 0x06088AF4u; ///< Init flag (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_06088B0A      = 0x06088B0Au; ///< Timer/counter (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_06088D14      = 0x06088D14u; ///< Player/ally base struct.
inline constexpr uint32_t P72_2_ADDR_0608C0D4      = 0x0608C0D4u; ///< Cursor sprite struct (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_060917CC      = 0x060917CCu; ///< Hit flags (`0x06029FB8`).
inline constexpr uint32_t P72_2_ADDR_060917D0      = 0x060917D0u; ///< Hit target (`0x06029FB8`).
inline constexpr uint32_t P72_2_ADDR_06096518      = 0x06096518u; ///< Repeat timer (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_06096A30      = 0x06096A30u; ///< Pad input word (`0x002E8AF4`).
inline constexpr uint32_t P72_2_ADDR_060B1C6C      = 0x060B1C6Cu; ///< Global stream ptr (`0x06070250`).

/// @brief Compute cursor Y coordinate (`idx * 12 + 0x00B8`) for `0x002E8AF4`.
constexpr uint16_t p72_2_cursor_y(int8_t idx) noexcept {
    return static_cast<uint16_t>(static_cast<int32_t>(idx) * 12 + 0x00B8);
}

/// @brief Compute timer (`21 - 3 * param`) for `0x06035A02`.
constexpr uint16_t p72_2_timer_21_sub_3x(uint8_t param) noexcept {
    return static_cast<uint16_t>(21 - static_cast<int32_t>(static_cast<uint32_t>(param) * 3u));
}

/// @brief Scale cos sample (`(val << 5) >> 4`) for `0x06021C3C`.
constexpr int32_t p72_2_scale_shl5_sar4(uint32_t val) noexcept {
    return static_cast<int32_t>(val << 5) >> 4;
}

/// @brief Scale sin sample (`(val * 27) >> 4`) for `0x06021C3C`.
constexpr int32_t p72_2_scale_27_sar4(uint32_t val) noexcept {
    return static_cast<int32_t>(val * 27u) >> 4;
}

} // namespace thor::game
