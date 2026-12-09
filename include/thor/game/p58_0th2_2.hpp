#pragma once
/**
 * @file p58_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P58 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0604AFA8`, `0x0606D320`, `0x06008420` (excluded: truncated disasm),
 * `0x06053284`, `0x0605F598`, `0x0605F630`, `0x0605F6A8`, `0x06015250`,
 * `0x0605AC70`, `0x060161DC`, `0x06044D8E`, `0x06047420`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P58_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P58_2_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P58_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P58_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P58_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P58_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel / 16-bit state (`+48`).
inline constexpr uint32_t P58_2_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux pos (`+52`).
inline constexpr uint32_t P58_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P58_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P58_2_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P58_2_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P58_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P58_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P58_2_FUNC_06014A34      = 0x06014A34u; ///< Poll/wait helper (`0x06015250`).
inline constexpr uint32_t P58_2_FUNC_06018AE0      = 0x06018AE0u; ///< Anim/state helper.
inline constexpr uint32_t P58_2_FUNC_06018AFE      = 0x06018AFEu; ///< Probe helper (`0x06047420`).
inline constexpr uint32_t P58_2_FUNC_06019386      = 0x06019386u; ///< Child setup (`0x0604AFA8`).
inline constexpr uint32_t P58_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x06044D8E`).
inline constexpr uint32_t P58_2_FUNC_0601B792      = 0x0601B792u; ///< Vector compute (`0x06053284`).
inline constexpr uint32_t P58_2_FUNC_0601C558      = 0x0601C558u; ///< Sub-hit callback (`0x0605AC70`).
inline constexpr uint32_t P58_2_FUNC_060611D6      = 0x060611D6u; ///< Setup helper (`0x0605F630`/`0x0605F6A8`).
inline constexpr uint32_t P58_2_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x06044D8E`).
inline constexpr uint32_t P58_2_FUNC_0606D8F0      = 0x0606D8F0u; ///< Sub-action (`0x0606D320`).
inline constexpr uint32_t P58_2_FUNC_0606DA44      = 0x0606DA44u; ///< Sub-action (`0x0606D320`).
inline constexpr uint32_t P58_2_FUNC_06077948      = 0x06077948u; ///< Sin/Y-dir lookup.
inline constexpr uint32_t P58_2_FUNC_06077988      = 0x06077988u; ///< Cos/X-dir lookup.

inline constexpr uint32_t P58_2_ADDR_06082944      = 0x06082944u; ///< 2-byte entry table (`0x06015250`).
inline constexpr uint32_t P58_2_ADDR_06083C84      = 0x06083C84u; ///< Command staging buf (`0x06015250`).
inline constexpr uint32_t P58_2_PTR_0608870A       = 0x0608870Au; ///< Global 16-bit counter (`0x0604AFA8`).
inline constexpr uint32_t P58_2_ADDR_060954DC      = 0x060954DCu; ///< 256-entry slot table (`0x060161DC`).
inline constexpr uint32_t P58_2_ADDR_060958DC      = 0x060958DCu; ///< Free-span output table (`0x060161DC`).
inline constexpr uint32_t P58_2_PTR_060964F8       = 0x060964F8u; ///< Status flag (`0x06015250`).
inline constexpr uint32_t P58_2_PTR_06096504       = 0x06096504u; ///< Delay counter (`0x06015250`).

/// @brief Scale signed value by `num` and arithmetic-shift right by 4 (`(val * num) >> 4`).
constexpr int32_t p58_2_scale_sar4(int32_t val, int32_t num) noexcept {
    return (val * num) >> 4;
}

/// @brief Arithmetic shift right by 8 (`val >> 8`) for `0x06053284` velocity integration.
constexpr int32_t p58_2_sar8(int32_t val) noexcept {
    return val >> 8;
}

} // namespace thor::game
