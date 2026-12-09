#pragma once
/**
 * @file p56_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P56 Packet-2 helpers and constants (12 entries; 10 valid + 2 mid-func exclusions).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Valid entry points: `0x06010414`, `0x0605C4B6`, `0x06066790`, `0x06066BA4`, `0x06066C20`,
 * `0x06067260`, `0x060681E6`, `0x060687E6`, `0x06068AB8`, `0x060698AA`.
 * Excluded mid-function addresses (false-positive literal-pool `bsr` hits):
 * - `0x0603B5D2` (inside `0x0603B5C8`)
 * - `0x06067352` (inside `0x0606734C`)
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P56_2_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P56_2_OFF_OBJ_BYTE05     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P56_2_OFF_OBJ_FLAGS32    = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P56_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`).
inline constexpr uint32_t P56_2_OFF_OBJ_POS32_X    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P56_2_OFF_OBJ_POS32_Y    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P56_2_OFF_OBJ_VEL32_X    = 0x40u;       ///< 32-bit X velocity (`+64`).
inline constexpr uint32_t P56_2_OFF_OBJ_VEL32_Y    = 0x44u;       ///< 32-bit Y velocity (`+68`).
inline constexpr uint32_t P56_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P56_2_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step countdown (`+98`).
inline constexpr uint32_t P56_2_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit hit/event mask (`+102`).
inline constexpr uint32_t P56_2_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P56_2_OFF_OBJ_WORD68     = 0x68u;       ///< 16-bit sentinel/state (`+104`).
inline constexpr uint32_t P56_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit anim/state field (`+126`).
inline constexpr uint32_t P56_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P56_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P56_2_FUNC_0600B204      = 0x0600B204u; ///< State/anim helper (`0x06010414`).
inline constexpr uint32_t P56_2_FUNC_0600E380      = 0x0600E380u; ///< Step helper (`0x0605C4B6`).
inline constexpr uint32_t P56_2_FUNC_06010094      = 0x06010094u; ///< Sub-check (`0x06010414`).
inline constexpr uint32_t P56_2_FUNC_060103C2      = 0x060103C2u; ///< Tail target (`0x06010414`).
inline constexpr uint32_t P56_2_FUNC_06013924      = 0x06013924u; ///< Periodic helper (`0x0605C4B6`).
inline constexpr uint32_t P56_2_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P56_2_FUNC_0601A920      = 0x0601A920u; ///< Event/hit callback.
inline constexpr uint32_t P56_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P56_2_FUNC_060662CA      = 0x060662CAu; ///< Sub-action (`0x06066790`).
inline constexpr uint32_t P56_2_FUNC_06066832      = 0x06066832u; ///< Sub-tick (`0x06066790`).

inline constexpr uint32_t P56_2_TBL_060862AC       = 0x060862ACu; ///< State table (`0x06066790`).
inline constexpr uint32_t P56_2_TBL_060862B8       = 0x060862B8u; ///< State table (`0x06066BA4`, `0x06066C20`).
inline constexpr uint32_t P56_2_TBL_060862E0       = 0x060862E0u; ///< State table (`0x06067260`).
inline constexpr uint32_t P56_2_TBL_06086338       = 0x06086338u; ///< State table (`0x060681E6`).
inline constexpr uint32_t P56_2_TBL_060863A8       = 0x060863A8u; ///< State table (`0x060687E6`).
inline constexpr uint32_t P56_2_TBL_060863B8       = 0x060863B8u; ///< State table (`0x06068AB8`).

inline constexpr uint32_t P56_2_PTR_06088B0A       = 0x06088B0Au; ///< Global frame counter word.
inline constexpr uint32_t P56_2_PTR_06094F48       = 0x06094F48u; ///< Global state struct ptr.

inline constexpr uint32_t P56_2_SENTINEL_7F7F      = 0x7F7Fu;     ///< Sentinel word at `+104` (`0x06068AB8`).
inline constexpr uint32_t P56_2_MASK_CLEAR_F7FF    = 0xF7FFu;     ///< Clear bit 11 in `+2` (`0x06068AB8`).
inline constexpr int32_t  P56_2_VEL_Z_OFFSET       = -0xC000;     ///< `0xFFFF4000` signed Z vel clamp offset (`0x06066790`).

/// @brief Compute clamped Z velocity (`min(vel_z, sub_val - 0xC000)`) for `0x06066790`.
constexpr int32_t p56_2_clamp_vel_z(int32_t vel_z, int32_t sub_val) noexcept {
    const int32_t limit = sub_val + P56_2_VEL_Z_OFFSET;
    return (vel_z > limit) ? limit : vel_z;
}

/// @brief Mask hit/event byte (`byte & 0x7E`) used by `0x06066BA4` family.
constexpr uint32_t p56_2_mask_hit_flags(int8_t raw_byte) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(raw_byte)) & 0x7Eu;
}

} // namespace thor::game
