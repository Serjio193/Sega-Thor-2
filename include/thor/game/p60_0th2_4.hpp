#pragma once
/**
 * @file p60_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P60 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E0F8`, `0x0600EE92`, `0x06010944`, `0x06010980`, `0x0602A650`,
 * `0x0602C444`, `0x0603845A`, `0x0603928A`, `0x06042A96`, `0x060537A6`,
 * `0x0605D74E`, `0x0606773C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & sub-struct offsets ---
inline constexpr uint32_t P60_4_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P60_4_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P60_4_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P60_4_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P60_4_OFF_OBJ_WORD6C     = 0x6Cu; ///< 16-bit field (`+108`).
inline constexpr uint32_t P60_4_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit counter (`+118`).
inline constexpr uint32_t P60_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P60_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P60_4_FUNC_060040BA      = 0x060040BAu; ///< Handler (`0x0600EE92`).
inline constexpr uint32_t P60_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P60_4_FUNC_0600E428      = 0x0600E428u; ///< Error handler (`0x0600E0F8`).
inline constexpr uint32_t P60_4_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x060537A6`).
inline constexpr uint32_t P60_4_FUNC_06019492      = 0x06019492u; ///< Range/probe check (`0x0605D74E`).
inline constexpr uint32_t P60_4_FUNC_0601A250      = 0x0601A250u; ///< Sub-struct init (`0x0602A650`).
inline constexpr uint32_t P60_4_FUNC_0601B488      = 0x0601B488u; ///< Target lookup (`0x0603845A`).
inline constexpr uint32_t P60_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P60_4_FUNC_0601C084      = 0x0601C084u; ///< Condition check (`0x0603928A`).
inline constexpr uint32_t P60_4_FUNC_06042ACE      = 0x06042ACEu; ///< Sub-helper (`0x06042A96`).
inline constexpr uint32_t P60_4_FUNC_060676FE      = 0x060676FEu; ///< Sub-helper (`0x0606773C`).
inline constexpr uint32_t P60_4_FUNC_0606DF28      = 0x0606DF28u; ///< Spawn init (`0x060537A6`).
inline constexpr uint32_t P60_4_FUNC_06075824      = 0x06075824u; ///< VDP/layer setup (`0x06010944`).
inline constexpr uint32_t P60_4_FUNC_06075AA4      = 0x06075AA4u; ///< VDP/layer commit (`0x06010944`).
inline constexpr uint32_t P60_4_FUNC_06078358      = 0x06078358u; ///< Stream/file open (`0x0600E0F8`).
inline constexpr uint32_t P60_4_FUNC_060786FA      = 0x060786FAu; ///< Stream/file read (`0x0600E0F8`).

inline constexpr uint32_t P60_4_TBL_060857BC       = 0x060857BCu; ///< State table (`0x0603928A`).
inline constexpr uint32_t P60_4_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x060537A6`).
inline constexpr uint32_t P60_4_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605D74E`).
inline constexpr uint32_t P60_4_ADDR_06087EA4      = 0x06087EA4u; ///< VDP/system flag byte.
inline constexpr uint32_t P60_4_ADDR_06096510      = 0x06096510u; ///< Active buffer ptr (`0x0600EE92`).
inline constexpr uint32_t P60_4_ADDR_0609651E      = 0x0609651Eu; ///< Pending 16-bit arg (`0x0600EE92`).
inline constexpr uint32_t P60_4_ADDR_06096520      = 0x06096520u; ///< Trigger flag byte (`0x0600EE92`).
inline constexpr uint32_t P60_4_ADDR_06096A70      = 0x06096A70u; ///< Buffer base addr (`0x0600EE92`).

/// @brief Compute `sub+4` 32-bit value from `obj+0x61` byte param (`0x0603845A`).
constexpr uint32_t p60_4_sub4_from_param(uint8_t param) noexcept {
    const uint32_t base = (param >= 7u) ? 0x0001E000u : 0x0000A000u;
    return base + (static_cast<uint32_t>(param) << 8);
}

/// @brief Compute `obj+0x6C` 16-bit value from `obj+0x61` byte param (`0x06042A96`).
constexpr uint16_t p60_4_word6c_from_param(uint8_t param) noexcept {
    return static_cast<uint16_t>(0x0100u + (static_cast<uint32_t>(param) << 5));
}

/// @brief Decrement signed 16-bit counter and wrap to 41 if negative (`0x0606773C`).
constexpr int16_t p60_4_dec_wrap_41(int16_t counter) noexcept {
    const int16_t next = static_cast<int16_t>(counter - 1);
    return (next < 0) ? static_cast<int16_t>(41) : next;
}

} // namespace thor::game
