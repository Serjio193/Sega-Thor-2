#pragma once
/**
 * @file p54_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P54 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060125C8`, `0x0603F1E4`, `0x06041E74`, `0x06045FC0`, `0x060518EC`,
 * `0x0605217A`, `0x0605251E`, `0x06054124`, `0x06054834`, `0x06062CBC`,
 * `0x06064B8A`, `0x0607CFA8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD0C     = 0x0Cu;       ///< Signed 16-bit field (`+12`).
inline constexpr uint32_t P54_5_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit X (`+16`).
inline constexpr uint32_t P54_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit Y (`+20`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit field (`+42`).
inline constexpr uint32_t P54_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P54_5_OFF_OBJ_ACC_X      = 0x38u;       ///< 32-bit accum X (`+56`).
inline constexpr uint32_t P54_5_OFF_OBJ_ACC_Y      = 0x3Cu;       ///< 32-bit accum Y (`+60`).
inline constexpr uint32_t P54_5_OFF_OBJ_DX         = 0x40u;       ///< 32-bit delta X (`+64`).
inline constexpr uint32_t P54_5_OFF_OBJ_DY         = 0x44u;       ///< 32-bit delta Y (`+68`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit speed/step (`+88`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE60     = 0x60u;       ///< 8-bit state (`+96`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P54_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P54_5_OFF_OBJ_FLAGS_BC   = 0xBCu;       ///< 32-bit flags (`+188`).
inline constexpr uint32_t P54_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P54_5_OFF_OBJ_BYTEDF     = 0xDFu;       ///< 8-bit field (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P54_5_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale.
inline constexpr uint32_t P54_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P54_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P54_5_FUNC_0600B204      = 0x0600B204u; ///< Anim/effect helper.
inline constexpr uint32_t P54_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Tail helper (`0x06062CBC`).
inline constexpr uint32_t P54_5_FUNC_0600E1E4      = 0x0600E1E4u; ///< Height/ground query.
inline constexpr uint32_t P54_5_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P54_5_FUNC_06010094      = 0x06010094u; ///< Check helper (`0x060125C8`).
inline constexpr uint32_t P54_5_FUNC_06012E92      = 0x06012E92u; ///< Sub-tick (`0x060125C8`).
inline constexpr uint32_t P54_5_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P54_5_FUNC_0601A920      = 0x0601A920u; ///< Position/collision step.
inline constexpr uint32_t P54_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir8-to-angle.
inline constexpr uint32_t P54_5_FUNC_0601B1E8      = 0x0601B1E8u; ///< Range/LOS check.
inline constexpr uint32_t P54_5_FUNC_0601B23A      = 0x0601B23Au; ///< Relative dir8.
inline constexpr uint32_t P54_5_FUNC_0601B488      = 0x0601B488u; ///< Actor-to-actor angle.
inline constexpr uint32_t P54_5_FUNC_0601B568      = 0x0601B568u; ///< Angle turn step.
inline constexpr uint32_t P54_5_FUNC_0601B5C6      = 0x0601B5C6u; ///< Target search helper.
inline constexpr uint32_t P54_5_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle/speed.
inline constexpr uint32_t P54_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity step helper.
inline constexpr uint32_t P54_5_FUNC_0601B852      = 0x0601B852u; ///< Accel/clamp helper.
inline constexpr uint32_t P54_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Sub-point query.
inline constexpr uint32_t P54_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P54_5_FUNC_06041E30      = 0x06041E30u; ///< Probe (`0x06041E74`).
inline constexpr uint32_t P54_5_FUNC_060517C4      = 0x060517C4u; ///< Sub-tick (`0x060518EC`).
inline constexpr uint32_t P54_5_FUNC_0605240E      = 0x0605240Eu; ///< Angle wrap/step.
inline constexpr uint32_t P54_5_FUNC_06052BD2      = 0x06052BD2u; ///< Sub-tick (`0x06054124`).
inline constexpr uint32_t P54_5_FUNC_06053BFA      = 0x06053BFAu; ///< Sub-tick (`0x06054124`).
inline constexpr uint32_t P54_5_FUNC_06053C10      = 0x06053C10u; ///< Sub-tick (`0x06054124`).
inline constexpr uint32_t P54_5_FUNC_06053E78      = 0x06053E78u; ///< Sub-tick (`0x06054124`).
inline constexpr uint32_t P54_5_FUNC_06054094      = 0x06054094u; ///< Sub-tick (`0x06054124`).
inline constexpr uint32_t P54_5_FUNC_06062D64      = 0x06062D64u; ///< Sub-tick (`0x06062CBC`).
inline constexpr uint32_t P54_5_FUNC_06078690      = 0x06078690u; ///< GFS status query.
inline constexpr uint32_t P54_5_FUNC_060789C6      = 0x060789C6u; ///< GFS param setup.
inline constexpr uint32_t P54_5_FUNC_0607D14C      = 0x0607D14Cu; ///< GFS read path A.
inline constexpr uint32_t P54_5_FUNC_0607D1BA      = 0x0607D1BAu; ///< GFS read path B.

inline constexpr uint32_t P54_5_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06041E74`).
inline constexpr uint32_t P54_5_TBL_06085E34       = 0x06085E34u; ///< State table (`0x060518EC`).
inline constexpr uint32_t P54_5_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06054834`).
inline constexpr uint32_t P54_5_ADDR_06088B0A      = 0x06088B0Au; ///< Frame counter word.
inline constexpr uint32_t P54_5_ADDR_06088B0E      = 0x06088B0Eu; ///< Global state byte.
inline constexpr uint32_t P54_5_PTR_06094F48       = 0x06094F48u; ///< Global struct ptr.

/// @brief Compute timer (`80 + 5 * param`) for `0x060518EC`.
constexpr uint16_t p54_5_timer_80_add_5x(uint8_t param) noexcept {
    return static_cast<uint16_t>(80u + (static_cast<uint32_t>(param) * 5u));
}

/// @brief Compute timer (`80 + 9 * (rng & 3)`) for `0x06045FC0`.
constexpr uint16_t p54_5_timer_80_add_9x(uint32_t rng) noexcept {
    return static_cast<uint16_t>(80u + ((rng & 3u) * 9u));
}

} // namespace thor::game
