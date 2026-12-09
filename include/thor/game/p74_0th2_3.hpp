#pragma once
/**
 * @file p74_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P74 Packet-3 functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060804BA`, `0x0602118A`, `0x0604EA34`, `0x06045728`, `0x060802DC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P74_3_ADDR_CD_STATE = 0x06088648u;
inline constexpr uint32_t P74_3_ADDR_GOLD_SCORE = 0x060886EEu;
inline constexpr uint32_t P74_3_ADDR_PLAYER = 0x06088D14u;
inline constexpr uint32_t P74_3_ADDR_GUARD_8F3C = 0x06088F3Cu;
inline constexpr uint32_t P74_3_ADDR_TRAIL_BUF = 0x060CBD18u;
inline constexpr uint32_t P74_3_ADDR_FRAME_FLAGS = 0x06088B0Au;

inline constexpr uint32_t P74_3_OFF_SUBSTRUCT_D4 = 0x00D4u;
inline constexpr uint32_t P74_3_OFF_OBJ_WORD80 = 0x0080u;
inline constexpr uint32_t P74_3_OFF_OBJ_BC = 0x00BCu;

inline constexpr uint32_t P74_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P74_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P74_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P74_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P74_3_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P74_3_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P74_3_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P74_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P74_3_FUNC_0601F72A = 0x0601F72Au;
inline constexpr uint32_t P74_3_FUNC_06021330 = 0x06021330u;
inline constexpr uint32_t P74_3_FUNC_0604569E = 0x0604569Eu;
inline constexpr uint32_t P74_3_FUNC_0606BEC4 = 0x0606BEC4u;
inline constexpr uint32_t P74_3_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P74_3_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P74_3_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P74_3_FUNC_0607F664 = 0x0607F664u;
inline constexpr uint32_t P74_3_FUNC_06080654 = 0x06080654u;
inline constexpr uint32_t P74_3_FUNC_060806FE = 0x060806FEu;
inline constexpr uint32_t P74_3_FUNC_0608117C = 0x0608117Cu;
inline constexpr uint32_t P74_3_FUNC_060811B8 = 0x060811B8u;
inline constexpr uint32_t P74_3_FUNC_06081200 = 0x06081200u;
inline constexpr uint32_t P74_3_FUNC_06081794 = 0x06081794u;

/// @brief Reflect coordinate into `[lo, hi]` matching `0x0604EA34` bounds wrap.
[[nodiscard]] constexpr int16_t p74_3_reflect_bound(int16_t v, int16_t lo, int16_t hi) noexcept {
    if (v < lo) {
        return static_cast<int16_t>(lo + lo - v);
    }
    if (v > hi) {
        return static_cast<int16_t>(hi + hi - v);
    }
    return v;
}

/// @brief Clamp-step velocity in `[-0xD000, +0xD000]` for `0x06045728`.
[[nodiscard]] constexpr int32_t p74_3_step_vel(int32_t v, bool inc) noexcept {
    if (inc) {
        v += 0x0B00;
        return (v > 0x0000D000) ? 0x0000D000 : v;
    }
    v -= 0x0B00;
    return (v < -0x0000D000) ? -0x0000D000 : v;
}

} // namespace thor::game
