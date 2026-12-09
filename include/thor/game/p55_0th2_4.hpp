#pragma once
/**
 * @file p55_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P55 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C5D0`, `0x0601D9EE`, `0x0602AAF0`, `0x0603C92E`, `0x0604051C`,
 * `0x06066902`, `0x06067534`, `0x06068178`, `0x06068C32`, `0x0606EA18`,
 * `0x0606F954`, `0x0607A4B4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P55_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P55_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P55_4_OFF_OBJ_DX         = 0x40u;       ///< 32-bit delta X (`+64`).
inline constexpr uint32_t P55_4_OFF_OBJ_DY         = 0x44u;       ///< 32-bit delta Y (`+68`).
inline constexpr uint32_t P55_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P55_4_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit anim (`+76`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD4E     = 0x4Eu;       ///< 16-bit field (`+78`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale (`+90`).
inline constexpr uint32_t P55_4_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit state (`+94`).
inline constexpr uint32_t P55_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P55_4_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD6A     = 0x6Au;       ///< 16-bit field (`+106`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P55_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P55_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P55_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul.
inline constexpr uint32_t P55_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P55_4_FUNC_0600B70C      = 0x0600B70Cu; ///< Fade/palette helper.
inline constexpr uint32_t P55_4_FUNC_0600C380      = 0x0600C380u; ///< Fade status check.
inline constexpr uint32_t P55_4_FUNC_0600C592      = 0x0600C592u; ///< Window setup.
inline constexpr uint32_t P55_4_FUNC_0600C97E      = 0x0600C97Eu; ///< VDP/sprite clear.
inline constexpr uint32_t P55_4_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P55_4_FUNC_06017010      = 0x06017010u; ///< Anim setup helper.
inline constexpr uint32_t P55_4_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P55_4_FUNC_060180C8      = 0x060180C8u; ///< Flag/state update B.
inline constexpr uint32_t P55_4_FUNC_06018754      = 0x06018754u; ///< Sub-tick (`0x0604051C`).
inline constexpr uint32_t P55_4_FUNC_06018AE0      = 0x06018AE0u; ///< Tail (`0x0602AAF0`).
inline constexpr uint32_t P55_4_FUNC_06018AFE      = 0x06018AFEu; ///< Probe (`0x0602AAF0`).
inline constexpr uint32_t P55_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P55_4_FUNC_0601C084      = 0x0601C084u; ///< Check (`0x0604051C`).
inline constexpr uint32_t P55_4_FUNC_060294FC      = 0x060294FCu; ///< Tail (`0x0602AAF0`).
inline constexpr uint32_t P55_4_FUNC_0603C99C      = 0x0603C99Cu; ///< Sub-tick (`0x0603C92E`).
inline constexpr uint32_t P55_4_FUNC_06066078      = 0x06066078u; ///< Sub-tick (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_06066130      = 0x06066130u; ///< Sub-tick (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_0606624C      = 0x0606624Cu; ///< Sub-tick (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_06066298      = 0x06066298u; ///< Sub-tick (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_06066790      = 0x06066790u; ///< Sub-tick (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_060668FC      = 0x060668FCu; ///< Callback (`0x06066902`).
inline constexpr uint32_t P55_4_FUNC_060681E6      = 0x060681E6u; ///< Sub-tick (`0x06068178`).
inline constexpr uint32_t P55_4_FUNC_06068B8A      = 0x06068B8Au; ///< Sub-tick (`0x06068C32`).
inline constexpr uint32_t P55_4_FUNC_0606F518      = 0x0606F518u; ///< Error reporter.
inline constexpr uint32_t P55_4_FUNC_060789C6      = 0x060789C6u; ///< GFS param setup.
inline constexpr uint32_t P55_4_FUNC_0607A70A      = 0x0607A70Au; ///< SMPC/pad busy check.

inline constexpr uint32_t P55_4_TBL_06040584       = 0x06040584u; ///< Jump table (`0x0604051C`).
inline constexpr uint32_t P55_4_TBL_06085A3C       = 0x06085A3Cu; ///< State table (`0x0604051C`).
inline constexpr uint32_t P55_4_TBL_060862AC       = 0x060862ACu; ///< State table (`0x06066902`).
inline constexpr uint32_t P55_4_TBL_060862E0       = 0x060862E0u; ///< State table (`0x06067534`).
inline constexpr uint32_t P55_4_TBL_060863B8       = 0x060863B8u; ///< State table (`0x06068C32`).
inline constexpr uint32_t P55_4_PTR_06088520       = 0x06088520u; ///< SMPC lock flag.
inline constexpr uint32_t P55_4_PTR_06088544       = 0x06088544u; ///< SMPC cmd buffer ptr.
inline constexpr uint32_t P55_4_ADDR_06096A46      = 0x06096A46u; ///< Menu flag byte.

/// @brief Wrap-stepped 16-bit angle toward `target` by `step` (`0x0601C5D0`).
constexpr int16_t p55_4_step_angle_180(int16_t cur, int16_t step, int16_t target) noexcept {
    const int16_t diff = static_cast<int16_t>(target - cur);
    if (diff == 0) {
        return cur;
    }
    int16_t next = static_cast<int16_t>(cur + step);
    if (next > 180) {
        next = static_cast<int16_t>(next - 360);
    } else if (next <= -180) {
        next = static_cast<int16_t>(next + 360);
    }
    const int16_t rem = static_cast<int16_t>(target - next);
    if ((rem ^ diff) < 0) {
        return target;
    }
    return next;
}

} // namespace thor::game
