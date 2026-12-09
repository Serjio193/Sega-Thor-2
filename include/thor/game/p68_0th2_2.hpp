#pragma once
/**
 * @file p68_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P68 Packet-2 helpers and constants (4 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x002E554A`, `0x060331FA`, `0x060456FE`, `0x0607DBD4`.
 * Excluded: `0x0604E966` (unbalanced prologue/epilogue: `bsr 0x0604F092` without saving `pr`,
 * `rts` without restoring `pr`).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets and limits ---
inline constexpr uint32_t P68_2_OFF_OBJ_BYTE5C    = 0x5Cu;       ///< 8-bit facing/state (`+92`).
inline constexpr uint32_t P68_2_OFF_SUBSTRUCT_6C  = 0x6Cu;       ///< Sub-struct offset (`+108`).
inline constexpr int32_t  P68_2_LIMIT_01CC        = 0x01CC;      ///< Counter cap (`460`).

// --- Target function & global addresses ---
inline constexpr uint32_t P68_2_FUNC_0606C12E     = 0x0606C12Eu; ///< Loop transform (`0x002E554A`).
inline constexpr uint32_t P68_2_FUNC_0606DD04     = 0x0606DD04u; ///< Helper (`0x0607DBD4`).
inline constexpr uint32_t P68_2_FUNC_0607D830     = 0x0607D830u; ///< Alloc/init (`0x0607DBD4`).
inline constexpr uint32_t P68_2_FUNC_0607E11C     = 0x0607E11Cu; ///< Query (`0x0607DBD4`).

inline constexpr uint32_t P68_2_ADDR_0609651C     = 0x0609651Cu; ///< 16-bit counter (`0x060331FA`).
inline constexpr uint32_t P68_2_ADDR_060D3D18     = 0x060D3D18u; ///< Source word table (`0x002E554A`).

/// @brief Return true when the `0x0609651C` counter is below the `0x01CC` cap (`0x060331FA`).
constexpr bool p68_2_can_advance_0609651C(int16_t count) noexcept {
    return static_cast<int32_t>(count) < P68_2_LIMIT_01CC;
}

/// @brief Signed 32-bit minimum helper matching `cmp/ge` selection (`0x0607DBD4`).
constexpr int32_t p68_2_min_s32(int32_t a, int32_t b) noexcept {
    return (a >= b) ? b : a;
}

} // namespace thor::game
