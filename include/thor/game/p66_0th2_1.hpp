#pragma once
/**
 * @file p66_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P66 Packet-1 helpers and constants (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x06004CF8`, `0x0601199C`, `0x0601602E`, `0x0601BA3C`, `0x0602C810`, `0x06070BC4`.
 * Excluded (unbalanced prologue/epilogue or unpushed r8..r14):
 * `0x0601F916`, `0x06037C06`, `0x06039E7A`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object and struct layout offsets ---
inline constexpr uint32_t P66_1_OFF_OBJ_TYPE       = 0x00u; ///< 16-bit object type (`+0`).
inline constexpr uint32_t P66_1_OFF_OBJ_MASK       = 0x02u; ///< 16-bit flags/mask (`+2`).
inline constexpr uint32_t P66_1_OFF_OBJ_FLAGS5     = 0x05u; ///< 8-bit status flags (`+5`).
inline constexpr uint32_t P66_1_OFF_OBJ_FLAGS7     = 0x07u; ///< 8-bit attr flags (`+7`).
inline constexpr uint32_t P66_1_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P66_1_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P66_1_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_X0     = 0x1Fu; ///< 8-bit X min offset (`+31`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_X1     = 0x20u; ///< 8-bit X max offset (`+32`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_Y0     = 0x21u; ///< 8-bit Y min offset (`+33`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_Y1     = 0x22u; ///< 8-bit Y max offset (`+34`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_Z0     = 0x23u; ///< 8-bit Z min offset (`+35`).
inline constexpr uint32_t P66_1_OFF_OBJ_BOX_Z1     = 0x24u; ///< 16-bit Z max offset (`+36`).
inline constexpr uint32_t P66_1_OFF_OBJ_POS_X32    = 0x40u; ///< 32-bit fixed X (`+64`).
inline constexpr uint32_t P66_1_OFF_OBJ_POS_Y32    = 0x44u; ///< 32-bit fixed Y (`+68`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit state (`+82`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P66_1_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P66_1_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P66_1_OFF_OBJ_BYTE62     = 0x62u; ///< 8-bit inactive flag (`+98`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P66_1_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P66_1_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P66_1_OBJ_STRIDE         = 0x0114u; ///< Actor struct stride (`276`).

// --- Target function & global addresses ---
inline constexpr uint32_t P66_1_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale helper.
inline constexpr uint32_t P66_1_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul helper.
inline constexpr uint32_t P66_1_FUNC_06004086      = 0x06004086u; ///< Pad/analog helper.
inline constexpr uint32_t P66_1_FUNC_0600A8A6      = 0x0600A8A6u; ///< DMA/VRAM block move.
inline constexpr uint32_t P66_1_FUNC_0600A962      = 0x0600A962u; ///< DMA/VDP status poll.
inline constexpr uint32_t P66_1_FUNC_060120B8      = 0x060120B8u; ///< Post-spawn helper.
inline constexpr uint32_t P66_1_FUNC_060138C0      = 0x060138C0u; ///< Child actor alloc.
inline constexpr uint32_t P66_1_FUNC_06013A86      = 0x06013A86u; ///< Projectile/effect init.
inline constexpr uint32_t P66_1_FUNC_0602B678      = 0x0602B678u; ///< Pre-action check.
inline constexpr uint32_t P66_1_FUNC_0606DDB8      = 0x0606DDB8u; ///< Alloc/align helper.
inline constexpr uint32_t P66_1_FUNC_06073284      = 0x06073284u; ///< Stream read query.
inline constexpr uint32_t P66_1_FUNC_0607337C      = 0x0607337Cu; ///< Stream chunk callback.

inline constexpr uint32_t P66_1_TBL_0608253E       = 0x0608253Eu; ///< Dir X vel table.
inline constexpr uint32_t P66_1_TBL_06082540       = 0x06082540u; ///< Dir Y vel table.
inline constexpr uint32_t P66_1_TBL_0608254E       = 0x0608254Eu; ///< Dir X off table.
inline constexpr uint32_t P66_1_TBL_0608254F       = 0x0608254Fu; ///< Dir Y off table.
inline constexpr uint32_t P66_1_TBL_06083058       = 0x06083058u; ///< Param table A.
inline constexpr uint32_t P66_1_TBL_06083060       = 0x06083060u; ///< Param table B.
inline constexpr uint32_t P66_1_TBL_06085470       = 0x06085470u; ///< 12-byte dir vec table.

inline constexpr uint32_t P66_1_ADDR_060886F4      = 0x060886F4u; ///< Spawn quota byte.
inline constexpr uint32_t P66_1_ADDR_06088707      = 0x06088707u; ///< Mode index byte.
inline constexpr uint32_t P66_1_ADDR_06089050      = 0x06089050u; ///< Fallback actor slot.
inline constexpr uint32_t P66_1_ADDR_060931F0      = 0x060931F0u; ///< SMPC pad buffer ptr.
inline constexpr uint32_t P66_1_ADDR_060931F4      = 0x060931F4u; ///< SMPC port header ptr.
inline constexpr uint32_t P66_1_ADDR_06095044      = 0x06095044u; ///< 12-byte alloc table.
inline constexpr uint32_t P66_1_ADDR_0609649C      = 0x0609649Cu; ///< Actor search cursor.
inline constexpr uint32_t P66_1_ADDR_060964A0      = 0x060964A0u; ///< Actor search count.
inline constexpr uint32_t P66_1_ADDR_0609662C      = 0x0609662Cu; ///< Pad 1 ring buffer.
inline constexpr uint32_t P66_1_ADDR_0609682C      = 0x0609682Cu; ///< Pad 2 ring buffer.
inline constexpr uint32_t P66_1_ADDR_06096A2C      = 0x06096A2Cu; ///< Pad 1 state struct.
inline constexpr uint32_t P66_1_ADDR_06096A36      = 0x06096A36u; ///< Pad 2 state struct.

/// @brief Clamp peripheral port count to max 12 (`0x06004CF8`).
constexpr int32_t p66_1_clamp_port_count(int32_t count) noexcept {
    return (count > 12) ? 12 : count;
}

/// @brief Pack 16-bit edge and 16-bit held state into 32-bit ring entry (`0x06004CF8`).
constexpr uint32_t p66_1_pack_pad_entry(uint16_t edge, int16_t held) noexcept {
    return (static_cast<uint32_t>(edge) << 16) + static_cast<uint32_t>(static_cast<int32_t>(held));
}

/// @brief Compute 12-byte table entry address with 16-bit signed index offset (`0x0601602E`).
constexpr uint32_t p66_1_entry_addr12(uint32_t base, int32_t idx) noexcept {
    const int16_t off = static_cast<int16_t>(idx * 12);
    return base + static_cast<uint32_t>(static_cast<int32_t>(off));
}

/// @brief Check 1D inclusive bounding-box overlap (`0x0601BA3C`).
constexpr bool p66_1_box_overlap_1d(
    int16_t a_min, int16_t a_max, int16_t b_min, int16_t b_max) noexcept {
    return !(a_min > b_max || a_max < b_min);
}

/// @brief Compute stream byte multiplier from channel count byte (`0x06070BC4`).
constexpr uint32_t p66_1_stream_mul(uint8_t b38, uint32_t val) noexcept {
    const uint32_t mult = (b38 == 8u) ? 1u : 2u;
    return mult * val;
}

} // namespace thor::game
