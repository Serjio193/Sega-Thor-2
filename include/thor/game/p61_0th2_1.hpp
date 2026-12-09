#pragma once
/**
 * @file p61_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P61 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06008E34`, `0x06016E92`, `0x0601B6DE`, `0x06028D22`, `0x060393E2`,
 * `0x06041D08`, `0x06041E4C`, `0x06045E30`, `0x0604742C`, `0x06053D66`,
 * `0x06057350`, `0x0605D39C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & VDP2 layout constants ---
inline constexpr uint32_t P61_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P61_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P61_1_OFF_OBJ_ACC38      = 0x38u;       ///< 32-bit accum X (`+56`).
inline constexpr uint32_t P61_1_OFF_OBJ_ACC3C      = 0x3Cu;       ///< 32-bit accum Y (`+60`).
inline constexpr uint32_t P61_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale/speed (`+90`).
inline constexpr uint32_t P61_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir/state (`+92`).
inline constexpr uint32_t P61_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P61_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P61_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

inline constexpr uint32_t P61_1_ADDR_VDP2_VRAM     = 0x25E00000u; ///< VDP2 VRAM base (`0x06008E34`).
inline constexpr uint32_t P61_1_VDP2_ROW_STRIDE    = 0x0200u;     ///< VDP2 nametable row stride.

// --- Target function & global addresses ---
inline constexpr uint32_t P61_1_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul (`0x06016E92`).
inline constexpr uint32_t P61_1_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper (`0x06053D66`).
inline constexpr uint32_t P61_1_FUNC_0601690E      = 0x0601690Eu; ///< Vector/trig decompose (`0x06016E92`).
inline constexpr uint32_t P61_1_FUNC_06018BD4      = 0x06018BD4u; ///< Probe/dir helper (`0x060393E2`).
inline constexpr uint32_t P61_1_FUNC_06019492      = 0x06019492u; ///< Target/range check (`0x0604742C`).
inline constexpr uint32_t P61_1_FUNC_0601AA98      = 0x0601AA98u; ///< Target dist check (`0x0605D39C`).
inline constexpr uint32_t P61_1_FUNC_0601ACF8      = 0x0601ACF8u; ///< Dir/state query (`0x06045E30`).
inline constexpr uint32_t P61_1_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir (`0x06041E4C`).
inline constexpr uint32_t P61_1_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir-to-angle (`0x06041D08`).
inline constexpr uint32_t P61_1_FUNC_0601B488      = 0x0601B488u; ///< Aim angle (`0x06041E4C`).
inline constexpr uint32_t P61_1_FUNC_0601BA84      = 0x0601BA84u; ///< Sub-init (`0x0601B6DE`).
inline constexpr uint32_t P61_1_FUNC_0601BAD8      = 0x0601BAD8u; ///< Sub-value (`0x0601B6DE`).
inline constexpr uint32_t P61_1_FUNC_0601BB52      = 0x0601BB52u; ///< Sub-check A (`0x0601B6DE`).
inline constexpr uint32_t P61_1_FUNC_0601BC8E      = 0x0601BC8Eu; ///< Sub-check B (`0x0601B6DE`).
inline constexpr uint32_t P61_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P61_1_FUNC_0602803A      = 0x0602803Au; ///< Actor check (`0x06028D22`).
inline constexpr uint32_t P61_1_FUNC_0603C274      = 0x0603C274u; ///< Velocity/motion setup.
inline constexpr uint32_t P61_1_FUNC_0605D3E0      = 0x0605D3E0u; ///< Sub-check (`0x0605D39C`).
inline constexpr uint32_t P61_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x06028D22`).

inline constexpr uint32_t P61_1_TBL_060857BC       = 0x060857BCu; ///< State table (`0x060393E2`).
inline constexpr uint32_t P61_1_TBL_060859A0       = 0x060859A0u; ///< State table (`0x06041D08`/`0x06041E4C`).
inline constexpr uint32_t P61_1_TBL_06085A70       = 0x06085A70u; ///< State table (`0x0604742C`).
inline constexpr uint32_t P61_1_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06053D66`).
inline constexpr uint32_t P61_1_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605D39C`).
inline constexpr uint32_t P61_1_PTR_06088D14       = 0x06088D14u; ///< Reference actor struct (`0x06028D22`).
inline constexpr uint32_t P61_1_PTR_060917BE       = 0x060917BEu; ///< Trigger flag byte (`0x06028D22`).
inline constexpr uint32_t P61_1_PTR_06094F3C       = 0x06094F3Cu; ///< Global angle word (`0x06016E92`).

/// @brief Step `cur` toward `target` by `step` with 16-bit signed clamping (`0x06057350`).
constexpr int16_t p61_1_approach_i16(int16_t cur, int16_t target, int32_t step) noexcept {
    if (cur < target) {
        const int16_t next = static_cast<int16_t>(static_cast<int32_t>(cur) + step);
        return (next > target) ? target : next;
    }
    const int16_t next = static_cast<int16_t>(static_cast<int32_t>(cur) - step);
    return (next < target) ? target : next;
}

/// @brief Map return code of `0x0601ACF8` for `0x06045E30`.
constexpr int32_t p61_1_map_06045e30_dir(int32_t v) noexcept {
    switch (v) {
        case -2: return -1;
        case -1:
        case 0:
        case 1:  return 1;
        case -3:
        case 2:
        case 3:
        case 4:
        case 5:  return 0;
        default: return v;
    }
}

} // namespace thor::game
