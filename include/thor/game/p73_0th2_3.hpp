#pragma once
/**
 * @file p73_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P73 Packet-3 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06038E8E`, `0x0601181C`, `0x0603245C`, `0x06065380`, `0x0600AF04`,
 * `0x060394D8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P73_3_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P73_3_OFF_OBJ_FIELD12    = 0x0Cu; ///< 32-bit link/ref (`+12`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE29     = 0x1Du; ///< 8-bit field (`+29`).
inline constexpr uint32_t P73_3_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P73_3_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P73_3_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P73_3_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P73_3_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P73_3_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit action (`+82`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE5F     = 0x5Fu; ///< 8-bit field (`+95`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P73_3_OFF_OBJ_BYTE65     = 0x65u; ///< 8-bit dir2 (`+101`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit HP (`+114`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P73_3_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit hit mask (`+138`).
inline constexpr uint32_t P73_3_OFF_OBJ_FIELD_C4   = 0xC4u; ///< 32-bit ref (`+196`).
inline constexpr uint32_t P73_3_OFF_OBJ_FIELD_C8   = 0xC8u; ///< 32-bit ref (`+200`).
inline constexpr uint32_t P73_3_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P73_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale.
inline constexpr uint32_t P73_3_FUNC_0600B0E8      = 0x0600B0E8u; ///< Object pre-draw (`0x0600AF04`).
inline constexpr uint32_t P73_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/clear helper.
inline constexpr uint32_t P73_3_FUNC_0600B204      = 0x0600B204u; ///< Player action (`0x0601181C`).
inline constexpr uint32_t P73_3_FUNC_0600C9C8      = 0x0600C9C8u; ///< Object draw (`0x0600AF04`).
inline constexpr uint32_t P73_3_FUNC_06010094      = 0x06010094u; ///< Attack/cast check.
inline constexpr uint32_t P73_3_FUNC_06012E92      = 0x06012E92u; ///< Idle/post step.
inline constexpr uint32_t P73_3_FUNC_060138C0      = 0x060138C0u; ///< Slot alloc (`0x0601181C`).
inline constexpr uint32_t P73_3_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P73_3_FUNC_06013A86      = 0x06013A86u; ///< Projectile spawn.
inline constexpr uint32_t P73_3_FUNC_060189E2      = 0x060189E2u; ///< Sub-query (`0x0603245C`).
inline constexpr uint32_t P73_3_FUNC_0601ACF8      = 0x0601ACF8u; ///< Wall/direction check.
inline constexpr uint32_t P73_3_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P73_3_FUNC_0601B6EC      = 0x0601B6ECu; ///< Polar vel setup.
inline constexpr uint32_t P73_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P73_3_FUNC_06037C6E      = 0x06037C6Eu; ///< Guard/hit check.
inline constexpr uint32_t P73_3_FUNC_060380F0      = 0x060380F0u; ///< Move step (`0x06038E8E`).
inline constexpr uint32_t P73_3_FUNC_06038164      = 0x06038164u; ///< Bounce/wall (`0x06038E8E`).
inline constexpr uint32_t P73_3_FUNC_06038290      = 0x06038290u; ///< Tail action (`0x06038E8E`).
inline constexpr uint32_t P73_3_FUNC_06038814      = 0x06038814u; ///< Sub-check (`0x06038E8E`).
inline constexpr uint32_t P73_3_FUNC_06065520      = 0x06065520u; ///< Hitbox X probe (`0x06065380`).
inline constexpr uint32_t P73_3_FUNC_06065586      = 0x06065586u; ///< Hitbox Y probe (`0x06065380`).

/// @brief Portable hit-mask priority decoder for `0x06065380`.
[[nodiscard]] constexpr int32_t p73_3_decode_hit_bit(int8_t mask, int8_t fallback) noexcept {
    const uint8_t m = static_cast<uint8_t>(mask);
    if ((m & 2u) != 0u) return 1;
    if ((m & 4u) != 0u) return 2;
    if ((m & 8u) != 0u) return 3;
    if ((m & 16u) != 0u) return 4;
    if ((m & 64u) != 0u) return 5;
    if ((m & 32u) != 0u) return 6;
    return static_cast<int32_t>(fallback);
}

} // namespace thor::game
