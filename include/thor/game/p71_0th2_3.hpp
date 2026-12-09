#pragma once
/**
 * @file p71_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P71 Packet-3 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06045010`, `0x06046780`, `0x0607DF7A`, `0x06033880`, `0x0607E9DC`,
 * `0x0601C780`, `0x060384EC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P71_3_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P71_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P71_3_OFF_OBJ_BYTE0E     = 0x0Eu;       ///< 8-bit param (`+14`).
inline constexpr uint32_t P71_3_OFF_OBJ_SUB1C      = 0x1Cu;       ///< Sub-struct offset (`+28`).
inline constexpr uint32_t P71_3_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P71_3_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P71_3_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P71_3_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P71_3_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P71_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P71_3_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P71_3_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P71_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P71_3_OFF_OBJ_SUB6C      = 0x6Cu;       ///< Sub-struct offset (`+108`).
inline constexpr uint32_t P71_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P71_3_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer/coord (`+128`).
inline constexpr uint32_t P71_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P71_3_FUNC_0600406C      = 0x0600406Cu; ///< Param/dist helper.
inline constexpr uint32_t P71_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG query.
inline constexpr uint32_t P71_3_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P71_3_FUNC_06018754      = 0x06018754u; ///< Target/hit query.
inline constexpr uint32_t P71_3_FUNC_060193A6      = 0x060193A6u; ///< Active check.
inline constexpr uint32_t P71_3_FUNC_06019420      = 0x06019420u; ///< Angle/dir query.
inline constexpr uint32_t P71_3_FUNC_0601985E      = 0x0601985Eu; ///< Bounds/despawn check.
inline constexpr uint32_t P71_3_FUNC_0601A28C      = 0x0601A28Cu; ///< Homing/angle step.
inline constexpr uint32_t P71_3_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lock query.
inline constexpr uint32_t P71_3_FUNC_0601B1E8      = 0x0601B1E8u; ///< Range/LOS check.
inline constexpr uint32_t P71_3_FUNC_0601BE20      = 0x0601BE20u; ///< Invalidation check.
inline constexpr uint32_t P71_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P71_3_FUNC_0606DD04      = 0x0606DD04u; ///< Signed 32-bit divide (`r1/r0`).
inline constexpr uint32_t P71_3_FUNC_06071AE4      = 0x06071AE4u; ///< Byte copy (`r0` bytes).
inline constexpr uint32_t P71_3_FUNC_06077948      = 0x06077948u; ///< Fixed-point sin.
inline constexpr uint32_t P71_3_FUNC_06077988      = 0x06077988u; ///< Fixed-point cos.
inline constexpr uint32_t P71_3_FUNC_0607D850      = 0x0607D850u; ///< Stream open/seek.
inline constexpr uint32_t P71_3_FUNC_0607F16E      = 0x0607F16Eu; ///< Stream header check.
inline constexpr uint32_t P71_3_FUNC_0607F1D6      = 0x0607F1D6u; ///< Stream read A.
inline constexpr uint32_t P71_3_FUNC_0607F204      = 0x0607F204u; ///< Stream close/cleanup.
inline constexpr uint32_t P71_3_FUNC_0607F33C      = 0x0607F33Cu; ///< Stream read B.
inline constexpr uint32_t P71_3_FUNC_0607F8A8      = 0x0607F8A8u; ///< Stream read C.
inline constexpr uint32_t P71_3_FUNC_0607FC6E      = 0x0607FC6Eu; ///< Stream finalize.

inline constexpr uint32_t P71_3_TBL_06082CAC       = 0x06082CACu; ///< Stream vtable (`0x0607DF7A`).
inline constexpr uint32_t P71_3_TBL_06085754       = 0x06085754u; ///< State table (`0x06033880`).
inline constexpr uint32_t P71_3_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x060384EC`).
inline constexpr uint32_t P71_3_ADDR_06088AF8      = 0x06088AF8u; ///< Active lock owner ptr.
inline constexpr uint32_t P71_3_ADDR_06088AFC      = 0x06088AFCu; ///< Active lock flag (`u16`).

/// @brief Classify stream read mode index from masked Saturn address (`0x0607DF7A`).
constexpr uint32_t p71_3_classify_stream_mode(uint32_t raw_addr, uint32_t fallback_mode) noexcept {
    const uint32_t masked = raw_addr & 0x0FFFFFFFu;
    if ((masked >= 0x00200000u && masked < 0x00300000u) ||
        (masked >= 0x02000000u && masked < 0x05900000u)) {
        return 3u;
    }
    return fallback_mode;
}

/// @brief Compute `val * 17 >> 4` with SH-2 32-bit wrap + arithmetic shift (`0x06046780`).
constexpr int32_t p71_3_scale_17_div_16(uint32_t val) noexcept {
    return static_cast<int32_t>((val << 4) + val) >> 4;
}

} // namespace thor::game
