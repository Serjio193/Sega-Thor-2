#pragma once
/**
 * @file p36_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P36 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600FEC2`, `0x060183D4`, `0x06025348`, `0x0602AB82`, `0x060325C6`,
 * `0x06032C28`, `0x06033FB2`, `0x0603481E`, `0x060351BE`, `0x06035D5C`,
 * `0x06036EF4`, `0x06037610`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and ROM addresses referenced by P36 Packet-5.
inline constexpr uint32_t P36_5_ADDR_PLAYER_ACTOR     = 0x06088D14u;
inline constexpr uint32_t P36_5_ADDR_CAM_STATE_FLAG   = 0x06088B10u;
inline constexpr uint32_t P36_5_ADDR_SPAWN_REF_PTR    = 0x06094F48u;
inline constexpr uint32_t P36_5_ADDR_SPAWN_FACING     = 0x06094F4Du;
inline constexpr uint32_t P36_5_ADDR_CAM_SNAP_X       = 0x06094F50u;
inline constexpr uint32_t P36_5_ADDR_CAM_SNAP_Y       = 0x06094F52u;
inline constexpr uint32_t P36_5_ADDR_CAM_X            = 0x06096A60u;
inline constexpr uint32_t P36_5_ADDR_CAM_Y            = 0x06096A64u;

inline constexpr uint32_t P36_5_ADDR_TBL_060856EC     = 0x060856ECu;
inline constexpr uint32_t P36_5_ADDR_TBL_06085754     = 0x06085754u;
inline constexpr uint32_t P36_5_ADDR_TBL_060857BC     = 0x060857BCu;
inline constexpr uint32_t P36_5_ADDR_CB_06035FFC      = 0x06035FFCu;
inline constexpr uint32_t P36_5_ADDR_VRAM_SCRATCH     = 0x0005B000u;

// Actor struct offsets and bitmasks.
inline constexpr uint32_t P36_5_ACTOR_EXT_OFFSET      = 0xD4u;
inline constexpr uint32_t P36_5_FLAG_MASK_OTHER       = 0x00080000u;
inline constexpr uint32_t P36_5_FLAG_MASK_ANIM_BITS   = 0x0004FFFFu;

/**
 * @brief Advance an animation/frame base index by +16 per consecutive set bit
 *        starting at bit 1 in `(actor_flags & 0x0004FFFF)` (`f_060183D4`).
 *
 * @param base_val    Initial 16-bit frame/animation base index (`r6`).
 * @param actor_flags 32-bit flag word from `actor + 0x48`.
 * @return            Adjusted 16-bit frame/animation index.
 */
[[nodiscard]] constexpr uint16_t p36_5_anim_offset_from_flags_060183D4(
    uint16_t base_val,
    uint32_t actor_flags) noexcept {
    const uint32_t masked = actor_flags & P36_5_FLAG_MASK_ANIM_BITS;
    int32_t val = static_cast<int16_t>(base_val);
    uint32_t mask = 2u;
    while ((masked & mask) != 0u) {
        val += 16;
        mask <<= 1;
    }
    return static_cast<uint16_t>(val);
}

/**
 * @brief Compute a scaled cooldown timer `base - param * scale` (`f_060325C6`,
 *        `f_06032C28`, `f_06033FB2`, `f_06035D5C`, `f_06037610`).
 *
 * @param base  Signed base tick count.
 * @param param Unsigned 8-bit difficulty/speed parameter from `actor + 0x61`.
 * @param scale Multiplier applied to `param`.
 * @return      16-bit signed timer value encoded as `uint16_t`.
 */
[[nodiscard]] constexpr uint16_t p36_5_scaled_cooldown(
    int32_t base,
    uint8_t param,
    uint32_t scale) noexcept {
    const int32_t result = base - static_cast<int32_t>(static_cast<uint32_t>(param) * scale);
    return static_cast<uint16_t>(result);
}

/**
 * @brief Compute `(val * 3) >> 2` using exact SH-2 32-bit `shll; add; shar; shar`
 *        semantics (`f_0603481E`).
 *
 * @param val 32-bit signed/unsigned velocity or step value from `ext + 4`.
 * @return    Result of `(val * 3)` arithmetically shifted right by 2.
 */
[[nodiscard]] constexpr uint32_t p36_5_scale_three_quarters_0603481E(uint32_t val) noexcept {
    const uint32_t tripled = (val << 1) + val;
    const int32_t s1 = static_cast<int32_t>(tripled) >> 1;
    const int32_t s2 = s1 >> 1;
    return static_cast<uint32_t>(s2);
}

/**
 * @brief Compute `(param >> 1) + 1` step count for `f_0603481E`.
 *
 * @param param Unsigned 8-bit parameter from `actor + 0x61`.
 * @return      Positive step count.
 */
[[nodiscard]] constexpr uint32_t p36_5_half_plus_one_0603481E(uint8_t param) noexcept {
    return (static_cast<uint32_t>(param) >> 1) + 1u;
}

} // namespace thor::game
