#pragma once
/**
 * @file p61_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P61 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060086DC`, `0x0600AD50`, `0x0602A608`, `0x0602D88E`, `0x060384B8`,
 * `0x0603C008`, `0x0603EC14`, `0x0603F5C8`, `0x06045048`, `0x06052734`,
 * `0x06052E5C`, `0x06056C88`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P61_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P61_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P61_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P61_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P61_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P61_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P61_2_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step/timer (`+98`).
inline constexpr uint32_t P61_2_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit flag (`+102`).
inline constexpr uint32_t P61_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P61_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P61_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function addresses ---
inline constexpr uint32_t P61_2_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point mul/scale helper.
inline constexpr uint32_t P61_2_FUNC_06004E34      = 0x06004E34u; ///< Text/UI draw helper.
inline constexpr uint32_t P61_2_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P61_2_FUNC_06018BD4      = 0x06018BD4u; ///< Object state probe (`0x0603EC14`).
inline constexpr uint32_t P61_2_FUNC_0601B1BA      = 0x0601B1BAu; ///< Direction/angle helper (`0x060384B8`).
inline constexpr uint32_t P61_2_FUNC_0601B274      = 0x0601B274u; ///< Range/step helper.
inline constexpr uint32_t P61_2_FUNC_0601B394      = 0x0601B394u; ///< Angle-to-dir helper (`0x06052E5C`).
inline constexpr uint32_t P61_2_FUNC_0601B44C      = 0x0601B44Cu; ///< Vector angle helper (`0x06052E5C`).
inline constexpr uint32_t P61_2_FUNC_0601B488      = 0x0601B488u; ///< Facing/aim helper (`0x06045048`).
inline constexpr uint32_t P61_2_FUNC_0601BBE8      = 0x0601BBE8u; ///< Target search (`0x0603C008`, `0x0603F5C8`).
inline constexpr uint32_t P61_2_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target lookup (`0x06052E5C`).
inline constexpr uint32_t P61_2_FUNC_0601BE20      = 0x0601BE20u; ///< Line-of-sight/range check (`0x06045048`).
inline constexpr uint32_t P61_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P61_2_FUNC_0602A650      = 0x0602A650u; ///< Mid-range helper (`0x0602A608`).
inline constexpr uint32_t P61_2_FUNC_0602A686      = 0x0602A686u; ///< Far-range helper (`0x0602A608`).
inline constexpr uint32_t P61_2_FUNC_0605277E      = 0x0605277Eu; ///< Sub-action helper (`0x06052734`).
inline constexpr uint32_t P61_2_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x0602A608`).
inline constexpr uint32_t P61_2_FUNC_060739A8      = 0x060739A8u; ///< VDP1/VRAM setup (`0x060086DC`).
inline constexpr uint32_t P61_2_FUNC_06073B32      = 0x06073B32u; ///< VDP1/screen rect setup (`0x060086DC`).

// --- Data tables, globals, and VRAM addresses ---
inline constexpr uint32_t P61_2_TBL_06082D30       = 0x06082D30u; ///< Primary string/data ptr (`0x0600AD50`).
inline constexpr uint32_t P61_2_TBL_06082D70       = 0x06082D70u; ///< Alternate string/data ptr (`0x0600AD50`).
inline constexpr uint32_t P61_2_TBL_06085910       = 0x06085910u; ///< State table (`0x0603EC14`).
inline constexpr uint32_t P61_2_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06056C88`).
inline constexpr uint32_t P61_2_PTR_06088D14       = 0x06088D14u; ///< Player/reference actor ptr (`0x0602A608`).
inline constexpr uint32_t P61_2_ADDR_06093206      = 0x06093206u; ///< Signed byte index (`0x0600AD50`).
inline constexpr uint32_t P61_2_PTR_06096508       = 0x06096508u; ///< VDP1 command ptr (`0x060086DC`).
inline constexpr uint32_t P61_2_VRAM_25C04000      = 0x25C04000u; ///< VDP1 VRAM table base (`0x060086DC`).

/// @brief Compute `obj + 0x4C` word value from `rng & 3` (`0x0602D88E`).
constexpr uint16_t p61_2_word4c_from_rng(uint32_t rng) noexcept {
    constexpr uint16_t kValues[4] = {0u, 0u, 24u, 25u};
    return kValues[rng & 3u];
}

/// @brief Compute 32-bit speed from 8-bit `param` at `obj + 0x61` (`0x060384B8`).
constexpr uint32_t p61_2_speed_from_param(uint8_t param) noexcept {
    return (param >= 7u) ? 0x00018000u : (0x00008000u + (static_cast<uint32_t>(param) << 8));
}

/// @brief Compute clamped signed byte cooldown `max(5, int8_t(26 - v))` (`0x06052734`).
constexpr uint8_t p61_2_clamp_cooldown(int32_t v) noexcept {
    const int8_t c = static_cast<int8_t>(26 - v);
    return static_cast<uint8_t>((c < 5) ? 5 : c);
}

/// @brief Compute Y coordinate `idx * 12 + 0x00CB` from signed index (`0x0600AD50`).
constexpr int32_t p61_2_row_y_from_idx(int8_t idx) noexcept {
    return static_cast<int32_t>(idx) * 12 + 0x00CB;
}

} // namespace thor::game
