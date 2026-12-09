#pragma once
/**
 * @file p66_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P66 Packet-2 helpers and constants (6 wired, 3 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x060116E4`, `0x060476D0`, `0x06057E40`, `0x0605CBF4`, `0x06060664`, `0x06060FCC`.
 * Excluded (unbalanced prologue/epilogue or unpushed callee-saved regs):
 * `0x06029F5E`, `0x0603141A`, `0x0607749C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit status flags (`+5`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P66_2_OFF_OBJ_PTR0C      = 0x0Cu;       ///< 32-bit parent/link ptr (`+12`).
inline constexpr uint32_t P66_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit flag/state (`+30`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit field (`+36`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P66_2_OFF_OBJ_PTR2C      = 0x2Cu;       ///< 32-bit ground/support ptr (`+44`).
inline constexpr uint32_t P66_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD34     = 0x34u;       ///< 16-bit Z field (`+52`).
inline constexpr uint32_t P66_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X / 16-bit hi (`+56`).
inline constexpr uint32_t P66_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y / 16-bit hi (`+60`).
inline constexpr uint32_t P66_2_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P66_2_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit anim/action (`+76`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit subtype/state (`+82`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit scale/param (`+88`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale/param (`+90`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD6A     = 0x6Au;       ///< 16-bit field (`+106`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD6E     = 0x6Eu;       ///< 16-bit field (`+110`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit palette/attr (`+114`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit base attr (`+116`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P66_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P66_2_OFF_OBJ_PTRB0      = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P66_2_OFF_OBJ_PTRB4      = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P66_2_OFF_OBJ_FLAGS_BC   = 0xBCu;       ///< 32-bit flags (`+188`).
inline constexpr uint32_t P66_2_OFF_OBJ_PTRC8      = 0xC8u;       ///< 32-bit field (`+200`).
inline constexpr uint32_t P66_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P66_2_OFF_OBJ_BYTEDF     = 0xDFu;       ///< 8-bit flag (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P66_2_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper.
inline constexpr uint32_t P66_2_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P66_2_FUNC_0600E380      = 0x0600E380u; ///< State/anim helper.
inline constexpr uint32_t P66_2_FUNC_0600E384      = 0x0600E384u; ///< State/anim helper.
inline constexpr uint32_t P66_2_FUNC_06012D90      = 0x06012D90u; ///< Object post-step.
inline constexpr uint32_t P66_2_FUNC_060138C0      = 0x060138C0u; ///< Effect/spawn helper.
inline constexpr uint32_t P66_2_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P66_2_FUNC_06013A86      = 0x06013A86u; ///< Particle/spark spawn.
inline constexpr uint32_t P66_2_FUNC_06018DB4      = 0x06018DB4u; ///< Range/LOS check.
inline constexpr uint32_t P66_2_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P66_2_FUNC_06019386      = 0x06019386u; ///< Object link/init.
inline constexpr uint32_t P66_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target query.
inline constexpr uint32_t P66_2_FUNC_060611D6      = 0x060611D6u; ///< Sub-action (`0x06060FCC`).
inline constexpr uint32_t P66_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point div/scale.
inline constexpr uint32_t P66_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup.
inline constexpr uint32_t P66_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup.

inline constexpr uint32_t P66_2_TBL_0605CD0C       = 0x0605CD0Cu; ///< Table arg (`0x0605CBF4`).
inline constexpr uint32_t P66_2_TBL_0608250E       = 0x0608250Eu; ///< Dir X offset table.
inline constexpr uint32_t P66_2_TBL_06082510       = 0x06082510u; ///< Dir Y offset table.
inline constexpr uint32_t P66_2_TBL_0608251E       = 0x0608251Eu; ///< Dir vel X table.
inline constexpr uint32_t P66_2_TBL_0608251F       = 0x0608251Fu; ///< Dir vel Y table.
inline constexpr uint32_t P66_2_TBL_06083058       = 0x06083058u; ///< Effect param table A.
inline constexpr uint32_t P66_2_TBL_06083060       = 0x06083060u; ///< Effect param table B.
inline constexpr uint32_t P66_2_ADDR_060886F4      = 0x060886F4u; ///< Global counter byte.
inline constexpr uint32_t P66_2_ADDR_06088707      = 0x06088707u; ///< Global index byte.
inline constexpr uint32_t P66_2_ADDR_06088B0A      = 0x06088B0Au; ///< Global frame counter word.
inline constexpr uint32_t P66_2_ADDR_06089050      = 0x06089050u; ///< Global active word.

/// @brief Compute timer (`(rnd & 15) - 3 * param + 40`) for `0x060476D0`.
constexpr uint16_t p66_2_timer_40_sub_3x(uint32_t rnd, uint8_t param) noexcept {
    return static_cast<uint16_t>((rnd & 15u) - (static_cast<uint32_t>(param) * 3u) + 40u);
}

/// @brief Wrap angle in `[0, 0x01680000]` after stepping by `+/- 0x003C0000` (`0x06060FCC`).
constexpr uint32_t p66_2_step_angle_60deg(uint32_t base_ang, bool sub_step) noexcept {
    int32_t ang = static_cast<int32_t>(base_ang);
    if (sub_step) {
        ang -= 0x003C0000;
        if (ang < 0) {
            ang += 0x01680000;
        }
    } else {
        ang += 0x003C0000;
        if (ang > 0x01680000) {
            ang -= 0x01680000;
        }
    }
    return static_cast<uint32_t>(ang);
}

/// @brief Check if two 4-way facing directions are opposite (`t_dir == o_dir +/- 2`) for `0x06060FCC`.
constexpr bool p66_2_is_opposite_dir(int8_t t_dir, int8_t o_dir) noexcept {
    return (t_dir == o_dir + 2) || (t_dir == o_dir - 2);
}

} // namespace thor::game
