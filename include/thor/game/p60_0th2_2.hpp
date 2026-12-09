#pragma once
/**
 * @file p60_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P60 Packet-2 helpers and constants (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E17C`, `0x0601C250`, `0x0602F648`, `0x06038880`, `0x060436C0`,
 * `0x06044AF4`, `0x0605D998`, `0x0606FA7E`, `0x0606FDF2`, `0x06073B46`, `0x06073B8C`.
 * Excluded (mid-function entry, unbalanced stack pops): `0x06038462`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P60_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P60_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P60_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P60_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< Signed 8-bit field (`+92`).
inline constexpr uint32_t P60_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P60_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P60_2_OFF_SUB_34         = 0x34u;       ///< Sub-struct offset (`+52`).
inline constexpr uint32_t P60_2_OFF_SUB_9C         = 0x9Cu;       ///< 32-bit loop guard (`+156`).

// --- Target function & table addresses ---
inline constexpr uint32_t P60_2_FUNC_0600E428      = 0x0600E428u; ///< Error handler (`0x0600E17C`).
inline constexpr uint32_t P60_2_FUNC_06019DA2      = 0x06019DA2u; ///< Aim/target helper (`0x0602F648`).
inline constexpr uint32_t P60_2_FUNC_0601A94A      = 0x0601A94Au; ///< State check (`0x0606FA7E`, `0x0606FDF2`).
inline constexpr uint32_t P60_2_FUNC_0601ACF8      = 0x0601ACF8u; ///< State/range check (`0x060436C0`, `0x06044AF4`).
inline constexpr uint32_t P60_2_FUNC_0601AF1E      = 0x0601AF1Eu; ///< Probe helper (`0x06038880`).
inline constexpr uint32_t P60_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Index lookup (`0x060436C0`, `0x06044AF4`).
inline constexpr uint32_t P60_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P60_2_FUNC_0601C13A      = 0x0601C13Au; ///< Bit-0x4000 handler (`0x0601C250`).
inline constexpr uint32_t P60_2_FUNC_0601C1B2      = 0x0601C1B2u; ///< Bit-0x2000 handler (`0x0601C250`).
inline constexpr uint32_t P60_2_FUNC_0605D928      = 0x0605D928u; ///< State check (`0x0605D998`).
inline constexpr uint32_t P60_2_FUNC_0606FA24      = 0x0606FA24u; ///< Sub-tick (`0x06073B46`).
inline constexpr uint32_t P60_2_FUNC_06073124      = 0x06073124u; ///< State-4 callback (`0x06073B8C`).
inline constexpr uint32_t P60_2_FUNC_06073B46      = 0x06073B46u; ///< Wait loop (`0x06073B8C`).
inline constexpr uint32_t P60_2_FUNC_06078358      = 0x06078358u; ///< Handle acquire (`0x0600E17C`).
inline constexpr uint32_t P60_2_FUNC_06078408      = 0x06078408u; ///< Handle query (`0x0600E17C`).

inline constexpr uint32_t P60_2_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605D998`).
inline constexpr uint32_t P60_2_TBL_06086494       = 0x06086494u; ///< State table (`0x0606FA7E`).
inline constexpr uint32_t P60_2_TBL_060864A4       = 0x060864A4u; ///< State table (`0x0606FDF2`).

/// @brief Return 1 when signed result is outside `[-1, 0]` (`0x06038880`).
constexpr uint32_t p60_2_outside_neg1_to_0(int32_t v) noexcept {
    return (v > 0 || v < -1) ? 1u : 0u;
}

/// @brief Return 1 when signed result is at least 3 (`0x060436C0`, `0x06044AF4`).
constexpr uint32_t p60_2_ge_3(int32_t v) noexcept {
    return (v >= 3) ? 1u : 0u;
}

} // namespace thor::game
