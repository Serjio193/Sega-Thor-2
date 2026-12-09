#pragma once
/**
 * @file p60_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P60 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06023564`, `0x060258FE`, `0x0602FE44`, `0x06035BB4`, `0x060388D0`,
 * `0x06040228`, `0x06040274`, `0x060436EE`, `0x06044B22`, `0x0605BC1C`,
 * `0x06061A04`, `0x060651D6`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P60_3_OFF_OBJ_POS_X    = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P60_3_OFF_OBJ_POS_Y    = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P60_3_OFF_OBJ_VEL_Z    = 0x30u; ///< 32-bit Z vel/value (`+48`).
inline constexpr uint32_t P60_3_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P60_3_OFF_OBJ_BYTE5C   = 0x5Cu; ///< 8-bit flags (`+92`).
inline constexpr uint32_t P60_3_OFF_OBJ_BYTE61   = 0x61u; ///< 8-bit param/index (`+97`).
inline constexpr uint32_t P60_3_OFF_OBJ_WORD7E   = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P60_3_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

inline constexpr uint32_t P60_3_OFF_SUB_WORD4    = 4u;    ///< Sub-struct 16-bit field (`+4`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD6    = 6u;    ///< Sub-struct 16-bit field (`+6`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD8    = 8u;    ///< Sub-struct 16-bit field (`+8`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD10   = 10u;   ///< Sub-struct 16-bit field (`+10`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD12   = 12u;   ///< Sub-struct 16-bit field (`+12`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD14   = 14u;   ///< Sub-struct 16-bit field (`+14`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD16   = 16u;   ///< Sub-struct 16-bit field (`+16`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD18   = 18u;   ///< Sub-struct 16-bit field (`+18`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD26   = 26u;   ///< Sub-struct 16-bit field (`+26`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD28   = 28u;   ///< Sub-struct 16-bit field (`+28`).
inline constexpr uint32_t P60_3_OFF_SUB_WORD30   = 30u;   ///< Sub-struct 16-bit field (`+30`).

// --- Target function & constant addresses ---
inline constexpr uint32_t P60_3_FUNC_06004076    = 0x06004076u; ///< Fixed-point/table lookup helper.
inline constexpr uint32_t P60_3_FUNC_060193CC    = 0x060193CCu; ///< Actor/flag helper (`0x060651D6`).
inline constexpr uint32_t P60_3_FUNC_0601980E    = 0x0601980Eu; ///< Action/effect helper (`0x0602FE44`).
inline constexpr uint32_t P60_3_FUNC_0601A250    = 0x0601A250u; ///< Sub-struct allocator/init helper.
inline constexpr uint32_t P60_3_FUNC_0601A4C6    = 0x0601A4C6u; ///< Target search helper.
inline constexpr uint32_t P60_3_FUNC_0601B18C    = 0x0601B18Cu; ///< Angle/step unpack helper.
inline constexpr uint32_t P60_3_FUNC_0601B1BA    = 0x0601B1BAu; ///< Angle/step pack helper.
inline constexpr uint32_t P60_3_FUNC_0601B5C6    = 0x0601B5C6u; ///< Turn-towards-target helper.
inline constexpr uint32_t P60_3_FUNC_0601BF98    = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P60_3_FUNC_0601C4E4    = 0x0601C4E4u; ///< Target bind/resolve helper.

inline constexpr uint32_t P60_3_TBL_060856EC     = 0x060856ECu; ///< State table (`0x06035BB4`).
inline constexpr uint32_t P60_3_CONST_00060000   = 0x00060000u; ///< Fixed param (`0x0602FE44`).

/// @brief Compute `idx << 12` byte offset from unsigned 8-bit index (`0x06040228`, `0x06040274`).
constexpr uint32_t p60_3_scaled_offset(uint8_t idx) noexcept {
    return static_cast<uint32_t>(idx) << 12u;
}

/// @brief Toggle bit 1 (`0x02`) of an 8-bit flag byte (`0x0602FE44`).
constexpr uint8_t p60_3_toggle_bit1(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags ^ 2u);
}

} // namespace thor::game
