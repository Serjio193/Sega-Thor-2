#pragma once
/**
 * @file p55_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P55 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06026B16`, `0x0603ACA8`, `0x06041CF0`, `0x0604F06C`, `0x0604F980`,
 * `0x0605927E`, `0x0605944A`, `0x06064150`, `0x06064414`, `0x06069764`,
 * `0x06071A80`, `0x0607D14C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P55_5_OFF_OBJ_POS32_X    = 0x10u;       ///< 32-bit X (`+16`).
inline constexpr uint32_t P55_5_OFF_OBJ_POS32_Y    = 0x14u;       ///< 32-bit Y (`+20`).
inline constexpr uint32_t P55_5_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P55_5_OFF_OBJ_SIZE_Z     = 0x18u;       ///< 32-bit Z size (`+24`).
inline constexpr uint32_t P55_5_OFF_OBJ_HALF_W     = 0x24u;       ///< 16-bit half-width (`+36`).
inline constexpr uint32_t P55_5_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P55_5_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit state (`+94`).
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P55_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P55_5_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`).
inline constexpr uint32_t P55_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P55_5_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P55_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P55_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P55_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P55_5_FUNC_0600E384      = 0x0600E384u; ///< Tail step (`0x06064414`).
inline constexpr uint32_t P55_5_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P55_5_FUNC_06014A34      = 0x06014A34u; ///< Fade/palette poll (`0x0604F06C`).
inline constexpr uint32_t P55_5_FUNC_060180C8      = 0x060180C8u; ///< Flag/state update.
inline constexpr uint32_t P55_5_FUNC_060181E4      = 0x060181E4u; ///< Clear item flag.
inline constexpr uint32_t P55_5_FUNC_06018250      = 0x06018250u; ///< Check item flag.
inline constexpr uint32_t P55_5_FUNC_06018460      = 0x06018460u; ///< Sub-tick (`0x06026B16`).
inline constexpr uint32_t P55_5_FUNC_0601936A      = 0x0601936Au; ///< Target lookup (`0x06026B16`).
inline constexpr uint32_t P55_5_FUNC_06019AB0      = 0x06019AB0u; ///< Shadow draw (`0x0604F980`).
inline constexpr uint32_t P55_5_FUNC_06019BD6      = 0x06019BD6u; ///< Shadow setup (`0x0604F980`).
inline constexpr uint32_t P55_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir8-to-angle.
inline constexpr uint32_t P55_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P55_5_FUNC_0601D0E6      = 0x0601D0E6u; ///< Sub-tick (`0x0605927E`/`44A`).
inline constexpr uint32_t P55_5_FUNC_060265CA      = 0x060265CAu; ///< Tail (`0x06026B16`).
inline constexpr uint32_t P55_5_FUNC_06026BB4      = 0x06026BB4u; ///< Sub-tick (`0x06026B16`).
inline constexpr uint32_t P55_5_FUNC_0603AC14      = 0x0603AC14u; ///< Sub-tick (`0x0603ACA8`).
inline constexpr uint32_t P55_5_FUNC_06041DF6      = 0x06041DF6u; ///< Dir choice (`0x06041CF0`).
inline constexpr uint32_t P55_5_FUNC_06041E30      = 0x06041E30u; ///< Dir probe (`0x06041CF0`).
inline constexpr uint32_t P55_5_FUNC_060581A4      = 0x060581A4u; ///< Sub-tick (`0x0605927E`/`44A`).
inline constexpr uint32_t P55_5_FUNC_06058C02      = 0x06058C02u; ///< Sub-tick (`0x0605927E`).
inline constexpr uint32_t P55_5_FUNC_06058C60      = 0x06058C60u; ///< Sub-tick (`0x0605944A`).
inline constexpr uint32_t P55_5_FUNC_06058CF2      = 0x06058CF2u; ///< Sub-tick (`0x0605927E`/`44A`).
inline constexpr uint32_t P55_5_FUNC_0605911C      = 0x0605911Cu; ///< Sub-tick (`0x0605927E`).
inline constexpr uint32_t P55_5_FUNC_06059312      = 0x06059312u; ///< Sub-tick (`0x0605944A`).
inline constexpr uint32_t P55_5_FUNC_06061352      = 0x06061352u; ///< Sub-tick (`0x06064414`).
inline constexpr uint32_t P55_5_FUNC_06064346      = 0x06064346u; ///< Callback (`0x06064414`).
inline constexpr uint32_t P55_5_FUNC_0606472E      = 0x0606472Eu; ///< Sub-tick (`0x06064414`).
inline constexpr uint32_t P55_5_FUNC_060698AA      = 0x060698AAu; ///< Sub-tick (`0x06069764`).
inline constexpr uint32_t P55_5_FUNC_0607D260      = 0x0607D260u; ///< GFS dir init (`0x0607D14C`).
inline constexpr uint32_t P55_5_FUNC_0607D4B4      = 0x0607D4B4u; ///< GFS dir read (`0x0607D14C`).
inline constexpr uint32_t P55_5_FUNC_0607D7DA      = 0x0607D7DAu; ///< GFS dir entry (`0x0607D14C`).

inline constexpr uint32_t P55_5_ADDR_06083C84      = 0x06083C84u; ///< Palette buffer (`0x0604F06C`).
inline constexpr uint32_t P55_5_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06041CF0`).
inline constexpr uint32_t P55_5_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x0604F06C`).
inline constexpr uint32_t P55_5_TBL_06086130       = 0x06086130u; ///< State table (`0x06064414`).
inline constexpr uint32_t P55_5_TBL_060863F0       = 0x060863F0u; ///< State table (`0x06069764`).
inline constexpr uint32_t P55_5_ADDR_06096504      = 0x06096504u; ///< Delay spin target.
inline constexpr uint32_t P55_5_PTR_06096A60       = 0x06096A60u; ///< Camera X ptr.
inline constexpr uint32_t P55_5_PTR_06096A64       = 0x06096A64u; ///< Camera Y ptr.

/// @brief Compute timer (`120 + 8 * param`) for `0x06064414`.
constexpr uint16_t p55_5_timer_120_add_8x(uint8_t param) noexcept {
    return static_cast<uint16_t>(120u + (static_cast<uint32_t>(param) << 3));
}

} // namespace thor::game
