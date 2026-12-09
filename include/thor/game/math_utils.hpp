#pragma once

/// @file math_utils.hpp
/// @brief Portable C++20 fixed-point math, angle-sector, and bit-index helpers recovered from Thor 2 (0TH2.BIN).
///
/// All functions in this header are pure, endianness-independent host C++20 equivalents of
/// verified SH-2 leaf routines from 0TH2.BIN.

#include <cstdint>

namespace thor::game {

/// Fixed-point Q16.16 signed multiply: `(int32_t)(((int64_t)a * (int64_t)b) >> 16)`.
/// Mirrors 0TH2.BIN `f_0607CB78` (`dmuls.l` + `xtrct`).
[[nodiscard]] constexpr int32_t mul_q16_16(int32_t a, int32_t b) noexcept {
    const int64_t product = static_cast<int64_t>(a) * static_cast<int64_t>(b);
    return static_cast<int32_t>(product >> 16);
}

/// 3D Q16.16 fixed-point dot product of two 3-element vectors `a` and `b`.
/// Mirrors 0TH2.BIN `f_0607CBB0` (3x `mac.l` + `xtrct`).
[[nodiscard]] constexpr int32_t dot3_q16(const int32_t a[3], const int32_t b[3]) noexcept {
    const int64_t sum = static_cast<int64_t>(a[0]) * static_cast<int64_t>(b[0]) +
                        static_cast<int64_t>(a[1]) * static_cast<int64_t>(b[1]) +
                        static_cast<int64_t>(a[2]) * static_cast<int64_t>(b[2]);
    return static_cast<int32_t>(sum >> 16);
}

/// Compute `12 * x + offset` (unsigned 32-bit wrap). Mirrors 0TH2.BIN `f_0607D074`.
[[nodiscard]] constexpr uint32_t mul12_add_u32(uint32_t x, uint32_t offset) noexcept {
    return (x << 2u) + (x << 3u) + offset;
}

/// Compute `24 * x + offset` (unsigned 32-bit wrap). Mirrors 0TH2.BIN `f_0607D088`.
[[nodiscard]] constexpr uint32_t mul24_add_u32(uint32_t x, uint32_t offset) noexcept {
    return (x << 3u) + (x << 4u) + offset;
}

/// Map a signed 8-bit value to an unsigned 16-bit table index:
/// non-negative values stay `[0..127]`; negative values map to `16 - v` (`[17..144]`).
/// Mirrors 0TH2.BIN `f_0607A6D4`.
[[nodiscard]] constexpr uint16_t map_signed_byte_index(int8_t v) noexcept {
    if (v >= 0) {
        return static_cast<uint16_t>(v);
    }
    return static_cast<uint16_t>(static_cast<int32_t>(~static_cast<int32_t>(v)) + 17);
}

/// Classify a Q16.16 signed degree angle into 4 cardinal sectors (`0..3`) split at +/-45 and +/-135 degrees:
/// `(-135, -45] -> 0`, `(-45, 45] -> 1`, `(45, 135] -> 2`, `(135..180] or <= -135 -> 3`.
/// Mirrors 0TH2.BIN `f_060193CC`.
[[nodiscard]] constexpr int32_t classify_cardinal_sector_q16(int32_t angle_q16) noexcept {
    if (angle_q16 > 0x00870000) {
        return 3;
    }
    if (angle_q16 > 0x002D0000) {
        return 2;
    }
    if (angle_q16 > static_cast<int32_t>(0xFFD30000u)) {
        return 1;
    }
    if (angle_q16 > static_cast<int32_t>(0xFF790000u)) {
        return 0;
    }
    return 3;
}

/// Map a 20-bit bitmask (`mask & 0xFFFFFu`) to `4 * msb_index`, returning `204` (`51 * 4`)
/// when bit 19 (`0x80000`) is set and `0` when the masked input is zero.
/// Mirrors 0TH2.BIN `f_060192C0`.
[[nodiscard]] constexpr int32_t highest_bit_index_u20_x4(uint32_t mask) noexcept {
    const uint32_t v = mask & 0x000FFFFFu;
    if (v >= 0x00080000u) {
        return 51 * 4;
    }
    if (v == 0u) {
        return 0;
    }
    int32_t bit = 18;
    uint32_t probe = 0x00040000u;
    if (v < 0x00008000u) {
        if (v >= 0x00000400u) {
            bit = 14;
            probe = 0x00004000u;
        } else if (v >= 0x00000020u) {
            bit = 9;
            probe = 0x00000200u;
        } else {
            bit = 4;
            probe = 0x00000010u;
        }
    }
    for (int i = 0; i < 4 && (v & probe) == 0u; ++i) {
        probe >>= 1u;
        --bit;
    }
    return bit << 2;
}

/// Map bitmask flags (`0x40`, `0x10`, `0x08`) to VDP/control word (`0x930`, `0x914`, `0x800`, or `0`).
/// Mirrors 0TH2.BIN `f_0607E7D0`.
[[nodiscard]] constexpr uint32_t map_vdp_flag_word_0607E7D0(uint32_t flags) noexcept {
    if ((flags & 0x40u) != 0u) {
        return 0x930u;
    }
    if ((flags & 0x10u) != 0u) {
        return ((flags & 0x08u) != 0u) ? 0u : 0x914u;
    }
    return 0x800u;
}

/// Convert a signed 16-bit degree angle (`[-180..180]`) into an 8-direction octant index (`0..7`)
/// using 22.5-degree thresholds (`22, 67, 112, 157`). Mirrors 0TH2.BIN `f_0601B394`.
[[nodiscard]] constexpr int32_t angle_deg_to_octant8(int16_t angle_deg) noexcept {
    const bool negative = (angle_deg < 0);
    const int32_t abs_deg = negative ? -static_cast<int32_t>(angle_deg) : static_cast<int32_t>(angle_deg);
    int32_t sector = 0;
    if (abs_deg > 157) {
        sector = 4;
    } else if (abs_deg > 112) {
        sector = 3;
    } else if (abs_deg > 67) {
        sector = 2;
    } else if (abs_deg > 22) {
        sector = 1;
    }
    return negative ? ((10 - sector) & 7) : (sector + 2);
}

/// Compute the shortest unsigned angular distance in degrees (`[0..180]`) between two degree angles.
/// Mirrors 0TH2.BIN `f_0601B526`.
[[nodiscard]] constexpr int32_t shortest_angle_diff_deg_i16(int16_t a_deg, int16_t b_deg) noexcept {
    int32_t diff = static_cast<int16_t>(a_deg - b_deg);
    if (diff < 0) {
        diff += 360;
    }
    if (static_cast<int16_t>(diff) > 180) {
        diff = 360 - diff;
    }
    return diff;
}

/// Add `delta_deg` to `angle_deg` and wrap the result into `(-180..+180]`.
/// Mirrors 0TH2.BIN `f_0601B544`.
[[nodiscard]] constexpr int32_t wrap_signed_angle_deg_i16(int16_t angle_deg, int16_t delta_deg) noexcept {
    const int32_t sum = static_cast<int16_t>(angle_deg + delta_deg);
    if (sum > 180) {
        return sum - 360;
    }
    if (sum <= -180) {
        return sum + 360;
    }
    return sum;
}

/// Fast octagonal integer 2D distance approximation between `(x1, y1)` and `(x2, y2)`:
/// returns `max + (min >> 2)` if `(max >> 1) >= min`, else `((max + min) * 3) >> 2`.
/// Mirrors 0TH2.BIN `f_0606BEE8`.
[[nodiscard]] constexpr int16_t approx_distance_2d_i32(int32_t x1, int32_t y1, int32_t x2, int32_t y2) noexcept {
    int32_t dx = x2 - x1;
    int32_t dy = y2 - y1;
    if (dx < 0) {
        dx = -dx;
    }
    if (dy < 0) {
        dy = -dy;
    }
    const uint32_t max_d = static_cast<uint32_t>((dx >= dy) ? dx : dy);
    const uint32_t min_d = static_cast<uint32_t>((dx >= dy) ? dy : dx);
    if (static_cast<int32_t>(max_d >> 1u) >= static_cast<int32_t>(min_d)) {
        return static_cast<int16_t>(max_d + (min_d >> 2u));
    }
    return static_cast<int16_t>(((max_d + min_d) * 3u) >> 2u);
}

/// Extract the signed 16-bit integer part of a Q16.16 fixed-point value.
/// Mirrors 0TH2.BIN `f_0607CBA8` and SET07.BIN `f_060E0D44`.
[[nodiscard]] constexpr int16_t q16_to_int16(int32_t v) noexcept {
    return static_cast<int16_t>(static_cast<uint16_t>(static_cast<uint32_t>(v) >> 16u));
}

/// Classify a Q16.16 signed degree angle into 8 octant indices (`0..7`)
/// with thresholds at `+/-22, +/-67, +/-112, +/-157` degrees (`23, 68, 113, 158` in `>`).
/// Mirrors 0TH2.BIN `f_06019420`.
[[nodiscard]] constexpr int32_t classify_octant8_q16(int32_t angle_q16) noexcept {
    if (angle_q16 > 0x009E0000) { return 6; }
    if (angle_q16 > 0x00710000) { return 5; }
    if (angle_q16 > 0x00440000) { return 4; }
    if (angle_q16 > 0x00170000) { return 3; }
    if (angle_q16 > static_cast<int32_t>(0xFFEA0000u)) { return 2; }
    if (angle_q16 > static_cast<int32_t>(0xFFBD0000u)) { return 1; }
    if (angle_q16 > static_cast<int32_t>(0xFF900000u)) { return 0; }
    if (angle_q16 > static_cast<int32_t>(0xFF630000u)) { return 7; }
    return 6;
}

/// Convert an 8-direction octant index (`0..7`) back into a signed degree angle
/// (`-90, -45, 0, 45, 90, 135, 180, -135`). Values outside `0..7` are returned unchanged.
/// Mirrors 0TH2.BIN `f_0601B348`.
[[nodiscard]] constexpr int32_t octant8_to_angle_deg(int8_t octant) noexcept {
    switch (octant) {
        case 0: return -90;
        case 1: return -45;
        case 2: return 0;
        case 3: return 45;
        case 4: return 90;
        case 5: return 135;
        case 6: return 180;
        case 7: return -135;
        default: return static_cast<int32_t>(octant);
    }
}

/// Quantize `value` relative to `max_value` into 7 descending gauge segments (`0..6`),
/// stepping down by `step = (max_value + 7) >> 3` (`ceil(max_value / 8)`).
/// Mirrors 0TH2.BIN `f_0601C090`.
[[nodiscard]] constexpr int32_t quantize_gauge_7_steps_0601C090(int16_t value, int16_t max_value) noexcept {
    const int32_t step = (static_cast<int32_t>(max_value) + 7) >> 3;
    int32_t cur = static_cast<int32_t>(max_value);
    int32_t count = 0;
    int32_t rem = 7;
    for (;;) {
        cur = static_cast<int16_t>(cur - step);
        if (static_cast<int32_t>(value) >= cur) {
            return count;
        }
        --rem;
        if (rem <= 0) {
            return count;
        }
        ++count;
    }
}

} // namespace thor::game
