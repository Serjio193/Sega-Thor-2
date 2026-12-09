#pragma once
/**
 * @file p56_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P56 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601DDC4`, `0x06022B56`, `0x06022FF0`, `0x0602AB5A`, `0x0602ABFE`,
 * `0x0602ACAC`, `0x0602E7AC`, `0x06034462`, `0x06036EFA`, `0x0604833A`,
 * `0x06048466`, `0x0605CF08`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P56_1_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P56_1_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P56_1_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P56_1_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P56_1_OFF_OBJ_POS_Y      = 0x14u; ///< 32-bit Y (`+20`).
inline constexpr uint32_t P56_1_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P56_1_OFF_OBJ_ACC_X      = 0x38u; ///< 32-bit X accum (`+56`).
inline constexpr uint32_t P56_1_OFF_OBJ_ACC_Y      = 0x3Cu; ///< 32-bit Y accum (`+60`).
inline constexpr uint32_t P56_1_OFF_OBJ_VEL_X      = 0x40u; ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P56_1_OFF_OBJ_VEL_Y      = 0x44u; ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit state/timer (`+76`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD54     = 0x54u; ///< 16-bit field (`+84`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD56     = 0x56u; ///< 16-bit field (`+86`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale/size X (`+88`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale/size Y (`+90`).
inline constexpr uint32_t P56_1_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit field (`+92`).
inline constexpr uint32_t P56_1_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD72     = 0x72u; ///< Signed 16-bit metric (`+114`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD74     = 0x74u; ///< Signed 16-bit metric (`+116`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD7C     = 0x7Cu; ///< 16-bit field (`+124`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P56_1_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit field (`+138`).
inline constexpr uint32_t P56_1_OFF_OBJ_LONG98     = 0x98u; ///< 32-bit field (`+152`).
inline constexpr uint32_t P56_1_OFF_OBJ_LONG9C     = 0x9Cu; ///< 32-bit field (`+156`).
inline constexpr uint32_t P56_1_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P56_1_FUNC_0600B70C      = 0x0600B70Cu; ///< Init/clear helper (`0x0601DDC4`).
inline constexpr uint32_t P56_1_FUNC_0600C380      = 0x0600C380u; ///< Mode/check helper (`0x0601DDC4`).
inline constexpr uint32_t P56_1_FUNC_0600C684      = 0x0600C684u; ///< Palette/fade setup (`0x0601DDC4`).
inline constexpr uint32_t P56_1_FUNC_0600C8AE      = 0x0600C8AEu; ///< Tail helper (`0x0601DDC4`).
inline constexpr uint32_t P56_1_FUNC_0600C97E      = 0x0600C97Eu; ///< Reset helper (`0x0601DDC4`).
inline constexpr uint32_t P56_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Tail helper (`0x06022B56`, `0x06022FF0`).
inline constexpr uint32_t P56_1_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P56_1_FUNC_06013924      = 0x06013924u; ///< Effect/spawn helper.
inline constexpr uint32_t P56_1_FUNC_0601B488      = 0x0601B488u; ///< Angle/heading helper (`0x06034462`).
inline constexpr uint32_t P56_1_FUNC_0602A1E4      = 0x0602A1E4u; ///< Guard check (`0x0602AB5A`..`0x0602ACAC`).
inline constexpr uint32_t P56_1_FUNC_0602A254      = 0x0602A254u; ///< Tail step (`0x0602AB5A`..`0x0602ACAC`).
inline constexpr uint32_t P56_1_FUNC_0602D426      = 0x0602D426u; ///< Sub-tick (`0x0602E7AC`).
inline constexpr uint32_t P56_1_FUNC_0602D990      = 0x0602D990u; ///< Tail step (`0x0602E7AC`).
inline constexpr uint32_t P56_1_FUNC_06035F96      = 0x06035F96u; ///< Sub-tick (`0x06036EFA`).
inline constexpr uint32_t P56_1_FUNC_06036042      = 0x06036042u; ///< Tail step (`0x06036EFA`).
inline constexpr uint32_t P56_1_FUNC_06048608      = 0x06048608u; ///< Step helper (`0x0604833A`, `0x06048466`).
inline constexpr uint32_t P56_1_FUNC_0605D4C8      = 0x0605D4C8u; ///< Sub-tick (`0x0605CF08`).
inline constexpr uint32_t P56_1_FUNC_0605D6C8      = 0x0605D6C8u; ///< Tail step (`0x0605CF08`).
inline constexpr uint32_t P56_1_FUNC_0606DD04      = 0x0606DD04u; ///< Custom-ABI math helper (`0x06048466`).

inline constexpr uint32_t P56_1_PTR_06088B08       = 0x06088B08u; ///< Pause/freeze byte flag.
inline constexpr uint32_t P56_1_PTR_06088B0A       = 0x06088B0Au; ///< Frame counter word.
inline constexpr uint32_t P56_1_PTR_06088D14       = 0x06088D14u; ///< Player/primary actor struct.
inline constexpr uint32_t P56_1_OFF_TRAIL_BUF      = 0x0450u;     ///< Trail ring buffer offset in `0x06088D14`.
inline constexpr uint32_t P56_1_PTR_060917C1       = 0x060917C1u; ///< Active shadow/trail byte flag.
inline constexpr uint32_t P56_1_PTR_06096A46       = 0x06096A46u; ///< Byte state flag (`0x0601DDC4`).
inline constexpr uint32_t P56_1_PTR_06096A48       = 0x06096A48u; ///< Word state (`0x0601DDC4`).
inline constexpr uint32_t P56_1_PTR_06096A50       = 0x06096A50u; ///< Word timer/val (`0x0601DDC4`).

/// @brief Compute byte offset of trail ring entry `idx & 7` inside trail buffer (`0x06022B56`, `0x06022FF0`).
constexpr uint32_t p56_1_trail_entry_offset(uint32_t idx) noexcept {
    return 4u + ((idx & 7u) * 24u);
}

/// @brief Compute 32-bit speed from 8-bit `param` (`0x06034462`).
constexpr uint32_t p56_1_speed_from_param(uint8_t param) noexcept {
    const uint32_t base = (param >= 7u) ? 0x0001E000u : 0x0000A000u;
    return base + (static_cast<uint32_t>(param) << 8);
}

/// @brief Compute signed half rounded toward zero (SH-2 `cmp/gt r3,r1; addc r1,r3; shar r3`, `0x06048466`).
constexpr int32_t p56_1_signed_half_trunc(int16_t v) noexcept {
    const int32_t iv = static_cast<int32_t>(v);
    return (iv < 0) ? ((iv + 1) >> 1) : (iv >> 1);
}

} // namespace thor::game
