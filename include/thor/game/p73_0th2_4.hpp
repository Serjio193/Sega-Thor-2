#pragma once
/**
 * @file p73_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P73 Packet-4 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06069184`, `0x0605F22C`, `0x0603A840`, `0x06061E4A`, `0x0603EFA8`,
 * `0x06044894`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P73_4_OFF_OBJ_Z16        = 0x0Cu; ///< 16-bit Z pos (`+12`).
inline constexpr uint32_t P73_4_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P73_4_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE30     = 0x1Eu; ///< 8-bit type/layer (`+30`).
inline constexpr uint32_t P73_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P73_4_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P73_4_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P73_4_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P73_4_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P73_4_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE92     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE94     = 0x5Eu; ///< 8-bit field (`+94`).
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE97     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P73_4_OFF_OBJ_BYTE103    = 0x67u; ///< 8-bit phase (`+103`).
inline constexpr uint32_t P73_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P73_4_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P73_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P73_4_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P73_4_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P73_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/clear helper.
inline constexpr uint32_t P73_4_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P73_4_FUNC_0600E384      = 0x0600E384u; ///< Step/collision query 2.
inline constexpr uint32_t P73_4_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P73_4_FUNC_06018090      = 0x06018090u; ///< Step helper (`0x06069184`).
inline constexpr uint32_t P73_4_FUNC_060180B8      = 0x060180B8u; ///< Flag helper (`0x06069184`).
inline constexpr uint32_t P73_4_FUNC_060180C8      = 0x060180C8u; ///< State helper (`0x06069184`).
inline constexpr uint32_t P73_4_FUNC_06018AE0      = 0x06018AE0u; ///< Anim helper (`0x0605F22C`).
inline constexpr uint32_t P73_4_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P73_4_FUNC_060193CC      = 0x060193CCu; ///< Angle-to-dir8.
inline constexpr uint32_t P73_4_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target find.
inline constexpr uint32_t P73_4_FUNC_0601ACF8      = 0x0601ACF8u; ///< Wall/direction check.
inline constexpr uint32_t P73_4_FUNC_0601B1E8      = 0x0601B1E8u; ///< Line-of-sight check.
inline constexpr uint32_t P73_4_FUNC_0601B274      = 0x0601B274u; ///< Angle step.
inline constexpr uint32_t P73_4_FUNC_0601B348      = 0x0601B348u; ///< Dir8-to-angle.
inline constexpr uint32_t P73_4_FUNC_0601B394      = 0x0601B394u; ///< Angle-to-dir8 signed.
inline constexpr uint32_t P73_4_FUNC_0601B488      = 0x0601B488u; ///< Target angle query.
inline constexpr uint32_t P73_4_FUNC_0601BB50      = 0x0601BB50u; ///< Range/arc check.
inline constexpr uint32_t P73_4_FUNC_0601BBE8      = 0x0601BBE8u; ///< Target scan in arc.
inline constexpr uint32_t P73_4_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target ref query.
inline constexpr uint32_t P73_4_FUNC_0601BE20      = 0x0601BE20u; ///< Visibility check.
inline constexpr uint32_t P73_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P73_4_FUNC_0603F248      = 0x0603F248u; ///< Sub-check (`0x0603EFA8`).
inline constexpr uint32_t P73_4_FUNC_0603F5B4      = 0x0603F5B4u; ///< Sub-target (`0x0603EFA8`).
inline constexpr uint32_t P73_4_FUNC_060446AC      = 0x060446ACu; ///< Sub-render (`0x06044894`).
inline constexpr uint32_t P73_4_FUNC_060611D6      = 0x060611D6u; ///< Sub-face (`0x0605F22C`).
inline constexpr uint32_t P73_4_FUNC_06061304      = 0x06061304u; ///< Callback (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_0606137A      = 0x0606137Au; ///< Sub-check (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_06061578      = 0x06061578u; ///< Sub-setup (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_06061A5A      = 0x06061A5Au; ///< Tail action (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_06061EE8      = 0x06061EE8u; ///< Tail spawn (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_06062B08      = 0x06062B08u; ///< Tail init (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_06062B32      = 0x06062B32u; ///< Sub-cond (`0x06061E4A`).
inline constexpr uint32_t P73_4_FUNC_060692CC      = 0x060692CCu; ///< Sub-query (`0x06069184`).
inline constexpr uint32_t P73_4_FUNC_0606932C      = 0x0606932Cu; ///< Sub-update (`0x06069184`).
inline constexpr uint32_t P73_4_FUNC_0606BEAC      = 0x0606BEACu; ///< 2D distance query.
inline constexpr uint32_t P73_4_FUNC_06077948      = 0x06077948u; ///< Sin/cos Y lookup.
inline constexpr uint32_t P73_4_FUNC_06077988      = 0x06077988u; ///< Sin/cos X lookup.
inline constexpr uint32_t P73_4_ADDR_06085910      = 0x06085910u; ///< State table (`0x0603A840`).
inline constexpr uint32_t P73_4_ADDR_060859F0      = 0x060859F0u; ///< State table (`0x0603EFA8`).
inline constexpr uint32_t P73_4_ADDR_06088D14      = 0x06088D14u; ///< Player obj (`0x0605F22C`).

/// @brief Portable clamp step for `0x06044894` velocity oscillation (`+-0x2000`, `+-0x16000`).
[[nodiscard]] inline int32_t p73_4_step_clamp_vel(int32_t cur, bool accel_pos) {
    constexpr int32_t kStep = 0x2000;
    constexpr int32_t kMax = 0x16000;
    if (accel_pos) {
        const int32_t next = cur + kStep;
        return (next > kMax) ? kMax : next;
    }
    const int32_t next = cur - kStep;
    return (next < -kMax) ? -kMax : next;
}

/// @brief Portable helper for `0x06061E4A` spawn count `(val >> 1) + 3`.
[[nodiscard]] inline int32_t p73_4_spawn_count(uint8_t val) {
    return static_cast<int32_t>(val >> 1) + 3;
}

} // namespace thor::game
