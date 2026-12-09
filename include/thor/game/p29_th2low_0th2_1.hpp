#pragma once
/**
 * @file p29_th2low_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P29 Packet-1 helpers (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2LOW`).
 * Covers: `0x002E3360`, `0x06008CF0`, `0x06018BD4`, `0x0601F72A`, `0x060290C0`,
 * `0x06043F9A`, `0x0604569E`, `0x0604CE64`, `0x060654A4`, `0x0606F914`, `0x06075AA4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrP29ModeSelect     = 0x002FDF33u;
inline constexpr uint32_t kAddrP29Flag1          = 0x06088704u;
inline constexpr uint32_t kAddrP29Flag2          = 0x06088705u;
inline constexpr uint32_t kAddrP29Flag3          = 0x06088706u;
inline constexpr uint32_t kAddrP29FontCmdPtr     = 0x0609650Cu;
inline constexpr uint32_t kAddrP29FontCmdCount   = 0x0609651Cu;
inline constexpr uint32_t kAddrP29PlayerBase     = 0x06088D14u;
inline constexpr uint32_t kAddrP29PadDir         = 0x06096A2Eu;
inline constexpr uint32_t kAddrP29VdpCtrlFlag    = 0x06087EA4u;
inline constexpr uint32_t kAddrP29VdpWordReg     = 0x06087E64u;

/**
 * @brief Evaluate mode/flag gate for `f_002E3360`.
 * @return 0 when the selected mode's corresponding flag byte is zero; otherwise 1.
 */
constexpr uint32_t check_mode_flag_002e3360(int8_t mode, uint8_t f1, uint8_t f2, uint8_t f3) noexcept {
    if (mode == 1 && f1 == 0u) return 0u;
    if (mode == 2 && f2 == 0u) return 0u;
    if (mode == 3 && f3 == 0u) return 0u;
    return 1u;
}

/**
 * @brief Compute VDP1 CMDSRCA character pattern word for ASCII glyph (`f_06008CF0`).
 */
constexpr uint16_t calc_font_cmd_srca_06008cf0(int8_t ch) noexcept {
    const int32_t offset = (static_cast<int32_t>(ch) - 32) << 3;
    return static_cast<uint16_t>(0x3C80u + static_cast<uint32_t>(offset));
}

/**
 * @brief Classify entity state code from status/velocity fields (`f_06018BD4`).
 */
constexpr uint32_t classify_entity_state_06018bd4(
    uint32_t f_c8, uint32_t f_08, int32_t f_0c, int32_t f_2c, uint32_t f_bc) noexcept {
    if (f_c8 != 0u) return 5u;
    if ((f_08 & 0x00080000u) != 0u) return 6u;
    if ((f_08 & 0x00200000u) != 0u) {
        return (f_2c > static_cast<int32_t>(0x00100000u)) ? 2u : 1u;
    }
    if ((f_08 & 0x1u) == 0u && f_0c > static_cast<int32_t>(0x00100000u)) return 3u;
    if ((f_bc & 0x80000000u) != 0u && f_2c == 0) return 4u;
    return 0u;
}

/**
 * @brief Compute clamped target Y coordinate for `f_0601F72A`.
 */
constexpr int16_t compute_target_y_0601f72a(int16_t base_y, int16_t offset_y) noexcept {
    const int16_t candidate = static_cast<int16_t>(
        static_cast<int32_t>(base_y) + static_cast<int32_t>(offset_y) - 20);
    return (static_cast<int32_t>(candidate) >= static_cast<int32_t>(base_y)) ? candidate : base_y;
}

/**
 * @brief Compute 16.16 fixed-point Y velocity step toward `target_y` (`f_0601F72A`).
 * @return true if `out_vy` should be written, false if entity is already at `target_y`.
 */
constexpr bool compute_vy_step_0601f72a(int16_t entity_y, int16_t target_y, uint32_t& out_vy) noexcept {
    if (static_cast<int32_t>(entity_y) > static_cast<int32_t>(target_y)) {
        out_vy = 0xFFFF0000u;
        return true;
    }
    if (static_cast<int32_t>(entity_y) < static_cast<int32_t>(target_y)) {
        out_vy = 0x00010000u;
        return true;
    }
    return false;
}

/**
 * @brief Convert 32-bit signed velocity `(vx, vy)` into 4-way facing index `0..3` (`f_0604569E`).
 */
constexpr uint8_t vector_to_4dir_0604569e(int32_t vx, int32_t vy) noexcept {
    if (vx > 0) {
        if (vy > 0) {
            return (vx > vy) ? 1u : 2u;
        }
        const int32_t neg_vy = static_cast<int32_t>(0u - static_cast<uint32_t>(vy));
        return (vx > neg_vy) ? 1u : 0u;
    }
    if (vy >= 0) {
        const int32_t neg_vy = static_cast<int32_t>(0u - static_cast<uint32_t>(vy));
        return (vx >= neg_vy) ? 2u : 3u;
    }
    return (vx >= vy) ? 0u : 3u;
}

/**
 * @brief Map hit-flag bits (priority 2,4,8,16,64,32) to damage/hit code (`f_060654A4`).
 */
constexpr uint32_t decode_hit_flag_060654a4(uint8_t flags, int8_t fallback) noexcept {
    if (flags != 0u) {
        if ((flags & 0x02u) != 0u) return 1u;
        if ((flags & 0x04u) != 0u) return 2u;
        if ((flags & 0x08u) != 0u) return 3u;
        if ((flags & 0x10u) != 0u) return 4u;
        if ((flags & 0x40u) != 0u) return 5u;
        if ((flags & 0x20u) != 0u) return 6u;
    }
    return static_cast<uint32_t>(static_cast<int32_t>(fallback));
}

/**
 * @brief Pack 16-bit VDP word register with nibbles from `r5` and `r4` (`f_06075AA4`).
 */
constexpr uint16_t pack_vdp_word_06075aa4(uint16_t cur, uint32_t r4, uint32_t r5) noexcept {
    const uint32_t step1 = (static_cast<uint32_t>(cur) & 0x0FFFu) | ((r5 & 0xFFu) << 12u);
    const uint32_t step2 = ((step1 & 0xFFFFu) & 0xF0FFu) | (r4 << 8u);
    return static_cast<uint16_t>(step2 & 0xFFFFu);
}

} // namespace thor::game
