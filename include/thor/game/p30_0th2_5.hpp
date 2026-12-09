#pragma once
/**
 * @file p30_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P30-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06009708`, `0x0601463A`, `0x06018E7C`, `0x0602FE86`, `0x0604438C`,
 * `0x0605FEFE`, `0x0606DD04`, `0x0606EDF2`, `0x060738FA`, `0x06077F42`,
 * `0x0607D93E`, `0x0607EEF6`.
 */

#include <cstdint>

namespace thor::game {

/// Uncached sprite frame count limit in WRAM-L (`f_06009708`, `0x202C1ED0`).
inline constexpr uint32_t kAddrSpriteFrameCount_202C1ED0 = 0x202C1ED0u;

/// Uncached sprite frame offset table in WRAM-L (`f_06009708`, `0x202C1ED2`).
inline constexpr uint32_t kAddrSpriteFrameOffsets_202C1ED2 = 0x202C1ED2u;

/// Cached sprite frame data base in WRAM-L (`f_06009708`, `0x002C1ED6`).
inline constexpr uint32_t kAddrSpriteFrameData_002C1ED6 = 0x002C1ED6u;

/// Current VDP1 command write pointer (`f_06009708`, `0x0609650C`).
inline constexpr uint32_t kAddrVdp1CmdPtr_0609650C = 0x0609650Cu;

/// Current VDP1 command count (`f_06009708`, `0x0609651C`).
inline constexpr uint32_t kAddrVdp1CmdCount_0609651C = 0x0609651Cu;

/// Maximum VDP1 command count before pointer/counter freeze (`f_06009708`).
inline constexpr int16_t kVdp1MaxCmdCount_1CC = 0x01CC;

/// Bitfield array base set by `f_0601463A` -> `0x060180E0` (`0x0608868C`).
inline constexpr uint32_t kAddrFlagBitfield_0608868C = 0x0608868Cu;

/// Bitmask lookup table (8 bytes, bit 0..7) (`0x06083D40`).
inline constexpr uint32_t kAddrBitMaskTable_06083D40 = 0x06083D40u;

/// Divide-by-zero error code destination (`f_0606DD04`, `0x060B1C68`).
inline constexpr uint32_t kAddrDivZeroErr_060B1C68 = 0x060B1C68u;

/// Divide-by-zero error code written on `r0 == 0` (`f_0606DD04`).
inline constexpr uint32_t kDivZeroErrCode_044E = 0x0000044Eu;

/// VDP2 TVSTAT 16-bit MMIO register (`f_06077F42`, `0x25890008` / `0x25F80004` mirror).
inline constexpr uint32_t kAddrVdp2TvStat_25890008 = 0x25890008u;

/// Active focus/target manager pointer (`f_0607EEF6` -> `0x0607F316`, `0x06088648`).
inline constexpr uint32_t kAddrTargetMgrPtr_06088648 = 0x06088648u;

/// Directional 2D attack/hitbox bounds computed from actor A (`f_06018E7C`).
struct DirectionalHitbox2D {
    int16_t min_x;
    int16_t max_x;
    int16_t min_y;
    int16_t max_y;
};

/// Target actor 2D AABB bounds (`f_06018E7C`).
struct TargetBox2D {
    int16_t x;
    int16_t y;
    int8_t min_x;
    int8_t max_x;
    int8_t min_y;
    int8_t max_y;
};

/**
 * @brief Build a directional 2D hitbox around `(ax, ay)` (`f_06018E7C`).
 * @param dir Facing direction `0..3` (N/E/S/W).
 * @param ax Actor X position.
 * @param ay Actor Y position.
 * @param reach Forward reach (`orig_sp + 2`).
 * @param offset Forward offset (`r6`).
 * @param half_w Lateral half-width (`r7`).
 * @return 16-bit wrapped directional hitbox bounds.
 */
constexpr DirectionalHitbox2D make_directional_hitbox_2d(
    int8_t dir,
    int16_t ax,
    int16_t ay,
    int32_t reach,
    int32_t offset,
    int32_t half_w) noexcept {
    switch (dir) {
        case 0:
            return {
                static_cast<int16_t>(ax - half_w),
                static_cast<int16_t>(ax + half_w),
                static_cast<int16_t>(ay - reach - offset),
                static_cast<int16_t>(ay - offset),
            };
        case 1:
            return {
                static_cast<int16_t>(ax + offset),
                static_cast<int16_t>(ax + offset + reach),
                static_cast<int16_t>(ay - half_w),
                static_cast<int16_t>(ay + half_w),
            };
        case 2:
            return {
                static_cast<int16_t>(ax - half_w),
                static_cast<int16_t>(ax + half_w),
                static_cast<int16_t>(ay + offset),
                static_cast<int16_t>(ay + offset + reach),
            };
        case 3:
            return {
                static_cast<int16_t>(ax - reach - offset),
                static_cast<int16_t>(ax - offset),
                static_cast<int16_t>(ay - half_w),
                static_cast<int16_t>(ay + half_w),
            };
        default:
            return {0, 0, 0, 0};
    }
}

/**
 * @brief Test inclusive 2D overlap between directional hitbox `a` and target `b` (`f_06018E7C`).
 */
constexpr bool hitbox2d_overlap(const DirectionalHitbox2D& a, const TargetBox2D& b) noexcept {
    if (static_cast<int32_t>(a.min_x) > static_cast<int32_t>(b.x) + b.max_x) return false;
    if (static_cast<int32_t>(a.max_x) < static_cast<int32_t>(b.x) + b.min_x) return false;
    if (static_cast<int32_t>(a.min_y) > static_cast<int32_t>(b.y) + b.max_y) return false;
    if (static_cast<int32_t>(a.max_y) < static_cast<int32_t>(b.y) + b.min_y) return false;
    return true;
}

/// Result of SH-2 32-bit signed division routine (`f_0606DD04`).
struct Sh2Div32Result {
    uint32_t quotient;
    uint32_t q;
    uint32_t m;
    uint32_t t;
};

/**
 * @brief Bit-exact SH-2 `div0s`/`div1` 32-bit signed division (`f_0606DD04`, `divisor != 0`).
 * @param dividend Numerator (`c.r[1]`).
 * @param divisor Non-zero denominator (`c.r[0]`).
 * @return Quotient and resulting SH-2 `Q`, `M`, `T` status bits.
 */
constexpr Sh2Div32Result sh2_signed_div32(uint32_t dividend, uint32_t divisor) noexcept {
    uint32_t r1 = dividend;
    uint32_t q = r1 >> 31;
    uint32_t m = 0u;
    uint32_t t = (q != m) ? 1u : 0u;

    // subc r3,r3 ; subc r2,r1 (with r2 = 0)
    uint32_t r3 = 0u - t;
    {
        const uint64_t a = r1;
        const uint64_t b = t;
        r1 = static_cast<uint32_t>(a - b);
        t = (a < b) ? 1u : 0u;
    }

    // div0s r0,r3
    q = r3 >> 31;
    m = divisor >> 31;
    t = (q != m) ? 1u : 0u;

    for (int i = 0; i < 32; ++i) {
        // rotcl r1
        const uint32_t nt = r1 >> 31;
        r1 = (r1 << 1) | t;
        t = nt;

        // div1 r0,r3
        const uint32_t old_q = q;
        q = r3 >> 31;
        r3 = (r3 << 1) | t;
        const uint32_t tmp0 = r3;
        uint32_t tmp1 = 0u;
        if (old_q == m) {
            r3 -= divisor;
            tmp1 = (r3 > tmp0) ? 1u : 0u;
        } else {
            r3 += divisor;
            tmp1 = (r3 < tmp0) ? 1u : 0u;
        }
        q = (m == 0u) ? (q ? (tmp1 ^ 1u) : tmp1) : (q ? tmp1 : (tmp1 ^ 1u));
        t = (q == m) ? 1u : 0u;
    }

    // Final rotcl r1 ; addc r2,r1 (with r2 = 0)
    {
        const uint32_t nt = r1 >> 31;
        r1 = (r1 << 1) | t;
        t = nt;
    }
    const uint64_t s = static_cast<uint64_t>(r1) + t;
    t = static_cast<uint32_t>(s >> 32);
    r1 = static_cast<uint32_t>(s);

    return {r1, q, m, t};
}

/**
 * @brief Sign-extend upper 16 bits of a 32-bit word (`f_0606EDF2`, `shlr16; exts.w`).
 */
constexpr uint32_t sign_extend_hi16(uint32_t v) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v >> 16)));
}

/**
 * @brief Step actor timer (+0x80) and integrate Z/X/Y positions (`f_0604438C`).
 */
constexpr void step_timer_and_integrate_pos(
    int16_t& timer_80,
    uint8_t val_61,
    int16_t& anim_4c,
    int16_t& state_7e,
    int16_t& val_8a,
    int16_t& val_e6,
    int32_t& vel_40,
    int32_t& vel_44,
    int32_t& pos_38,
    int32_t& pos_3c) noexcept {
    timer_80 = static_cast<int16_t>(timer_80 - 1);
    if (timer_80 < 0) {
        val_8a = 0;
        anim_4c = 0;
        vel_44 = 0;
        vel_40 = 0;
        const int32_t prod = static_cast<int32_t>(val_61) * 30;
        val_e6 = static_cast<int16_t>(0xDC - prod);
        state_7e = 0;
    }
    pos_3c += vel_44;
    pos_38 += vel_40;
}

/**
 * @brief Advance expanding actor bounds (+0x58/+0x5A) and trigger phase on bit 0 of +5 (`f_0605FEFE`).
 */
constexpr void step_bounds_and_phase(
    uint8_t flags_05,
    uint8_t val_61,
    int16_t& val_58,
    int16_t& val_5a,
    int16_t& anim_4c,
    int16_t& state_7e,
    uint8_t& val_5d,
    int16_t& sub_f0,
    int16_t& sub_f4) noexcept {
    const int32_t limit = static_cast<int32_t>(val_61) * 22 + 0x200;
    if (static_cast<int32_t>(val_58) < limit) {
        val_58 = static_cast<int16_t>(val_58 + 2);
        val_5a = static_cast<int16_t>(val_5a + 2);
    }
    if ((flags_05 & 0x01u) != 0u) {
        anim_4c = 2;
        state_7e = 12;
        val_5d = 0x20u;
        sub_f4 = static_cast<int16_t>(sub_f4 - 2);
        sub_f0 = 0;
    }
}

}  // namespace thor::game
