#pragma once
/**
 * @file actor_sector_state.hpp
 * @brief Portable C++20 recovery of Thor 2 Z-sector bitmask, push-anim, & held-actor helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600DCBC`, `0x0600DCFE`, `0x0600DE96`, `0x0600FD58`,
 * `0x06010260`, `0x060103C2`, `0x060138C0`, `0x060138E0`.
 */

#include <array>
#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrSectorLowTable   = 0x06082290u;
inline constexpr uint32_t kAddrSectorHighTable  = 0x0608230Cu;
inline constexpr uint32_t kAddrSectorPlaneTable = 0x06082388u;
inline constexpr uint32_t kAddrPlayerActorBase  = 0x06088D14u;
inline constexpr uint32_t kAddrPushDirMask      = 0x06094F3Cu;
inline constexpr uint32_t kAddrGlobalHudPtr     = 0x06094F48u;

/**
 * @brief Select push animation ID (0x50 if directional mask matches facing, else 0x55) (f_060103C2).
 */
[[nodiscard]] constexpr int16_t select_push_anim_by_facing(int8_t facing, int16_t dir_mask) noexcept {
    constexpr std::array<int16_t, 4> kFacingBits{2, 4, 1, 8};
    if (facing >= 0 && facing < 4 && (dir_mask & kFacingBits[static_cast<size_t>(facing)]) != 0) {
        return 0x50;
    }
    return 0x55;
}

/**
 * @brief Sign-extend 20-bit signed mask (f_0600DE96).
 */
[[nodiscard]] constexpr uint32_t sign_extend_20bit_mask(uint32_t raw) noexcept {
    uint32_t m = raw & 0x000FFFFFu;
    if (m >= 0x00080000u) {
        m |= 0xFFF00000u;
    }
    return m;
}

/**
 * @brief Decrement actor TTL (+0x80) and clear actor ID (+0x00) when 0 (f_0600FD58).
 */
constexpr void step_actor_ttl_and_hit_anim(
    uint8_t flags_05,
    int16_t& anim_4c,
    int16_t& ttl_80,
    int16_t& actor_id_00) noexcept {
    if ((flags_05 & 1u) != 0u) {
        anim_4c = (anim_4c == 0x24) ? 0x28 : 0x29;
    }
    ttl_80 = static_cast<int16_t>(ttl_80 - 1);
    if (ttl_80 == 0) {
        actor_id_00 = 0;
    }
}

} // namespace thor::game
