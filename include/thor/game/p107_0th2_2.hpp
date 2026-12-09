#pragma once
/**
 * @file p107_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P107 Packet 2 (`0x06045A40`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06045A40..0x06045FC0` (`braf` jump-table state dispatchers and orbit helper).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P107_2_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P107_2_VEL_24000 = 0x00024000u;
inline constexpr int32_t P107_2_ANGLE_HALF = 0x00B40000;
inline constexpr int32_t P107_2_ANGLE_STEP = 0x00030000;
inline constexpr int32_t P107_2_ANGLE_FULL = 0x01680000;
inline constexpr int32_t P107_2_DIST_THRESHOLD = 200;

inline constexpr uint32_t P107_2_GLOB_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P107_2_GLOB_06088F3C = 0x06088F3Cu;

inline constexpr uint32_t P107_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P107_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P107_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P107_2_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P107_2_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P107_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P107_2_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P107_2_FUNC_06045E98 = 0x06045E98u;
inline constexpr uint32_t P107_2_FUNC_06045EC8 = 0x06045EC8u;
inline constexpr uint32_t P107_2_FUNC_060460B8 = 0x060460B8u;
inline constexpr uint32_t P107_2_FUNC_06046260 = 0x06046260u;
inline constexpr uint32_t P107_2_FUNC_060463D0 = 0x060463D0u;
inline constexpr uint32_t P107_2_FUNC_0604659C = 0x0604659Cu;
inline constexpr uint32_t P107_2_FUNC_060468DE = 0x060468DEu;
inline constexpr uint32_t P107_2_FUNC_0604695C = 0x0604695Cu;
inline constexpr uint32_t P107_2_FUNC_06046A48 = 0x06046A48u;
inline constexpr uint32_t P107_2_FUNC_06046A88 = 0x06046A88u;
inline constexpr uint32_t P107_2_FUNC_06046B20 = 0x06046B20u;
inline constexpr uint32_t P107_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P107_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P107_2_FUNC_06077988 = 0x06077988u;

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x06045A72..0x06045A80`).
inline constexpr uint16_t p107_2_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Map low 3 bits of pending byte (`r14 + 30`) to `r4 + 14` value (`0x06045AA0..0x06045AC6`).
inline constexpr bool p107_2_pending_ext14_val(uint8_t mode_byte, uint16_t& out_val) {
    switch (mode_byte & 7u) {
        case 1u: out_val = 2u; return true;
        case 2u: out_val = 5u; return true;
        case 3u: out_val = 8u; return true;
        case 4u: out_val = 12u; return true;
        default: return false;
    }
}

/// @brief Map bits `0x70` of pending byte (`r14 + 30`) to `(r14 + 95)` index and `(r14 + 94)` bitmask (`0x06045AD6..0x06045B68`).
inline constexpr bool p107_2_pending_dir_info(uint8_t mode_byte, uint8_t& out_idx, uint8_t& out_mask) {
    switch (mode_byte & 0x70u) {
        case 0x10u: out_idx = 1u; out_mask = 2u; return true;
        case 0x20u: out_idx = 2u; out_mask = 4u; return true;
        case 0x30u: out_idx = 3u; out_mask = 8u; return true;
        case 0x40u: out_idx = 4u; out_mask = 16u; return true;
        case 0x50u: out_idx = 5u; out_mask = 64u; return true;
        case 0x60u: out_idx = 6u; out_mask = 32u; return true;
        default: return false;
    }
}

/// @brief Decoded branch target from the first `braf` table (`0x06045B9E..0x06045BC8`).
/// @param code Return value of `0x06018754(entity)` before `add #-1,r0`.
/// @return Target address in `0x06045A40` (`0x06045D00` = tail to `0x06045D1E`, `0x06045CFC` = return).
inline constexpr uint32_t p107_2_braf_target_a(uint32_t code) {
    const uint32_t idx = code - 1u;
    if (idx >= 17u) {
        return 0x06045D00u;
    }
    constexpr uint16_t kOffsets[17] = {
        0x015Au, 0x007Cu, 0x007Cu, 0x0136u, 0x0058u,
        0x015Eu, 0x015Eu, 0x0028u, 0x0136u, 0x0136u,
        0x015Eu, 0x015Eu, 0x007Cu, 0x007Cu, 0x0136u,
        0x007Cu, 0x0136u,
    };
    return 0x06045BA2u + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Decoded branch target from the second `braf` table (`0x06045DD8..0x06045DF0`).
/// @param state Signed 16-bit state at `r14 + 126`.
/// @return Target address in `0x06045D1E` (`0x06045E8C` = out-of-range return).
inline constexpr uint32_t p107_2_braf_target_b(int16_t state) {
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(state));
    if (idx >= 11u) {
        return 0x06045E8Cu;
    }
    constexpr uint16_t kOffsets[11] = {
        0x0016u, 0x0024u, 0x005Cu, 0x006Au, 0x0078u,
        0x0032u, 0x0040u, 0x004Eu, 0x0086u, 0x0094u,
        0x00A2u,
    };
    return 0x06045DDCu + static_cast<uint32_t>(kOffsets[idx]);
}

/// @brief Add `v116 >> 2` to `v114` and clamp to `v116` (`0x06045BD4..0x06045BF8`).
inline constexpr uint16_t p107_2_clamp_add_quarter_i16(int16_t v114, int16_t v116) {
    const int32_t sum = static_cast<int32_t>(v114) + (static_cast<int32_t>(v116) >> 2);
    const int16_t wrapped = static_cast<int16_t>(sum);
    return (wrapped > v116) ? static_cast<uint16_t>(v116) : static_cast<uint16_t>(wrapped);
}

/// @brief Signed truncating division by 2 (`cmp/gt; addc; shar`, `0x06045C16..0x06045C1A`).
inline constexpr int32_t p107_2_half_trunc_i16(int16_t v) {
    return static_cast<int32_t>(v) / 2;
}

/// @brief Step orbit angle by `-0x00030000` with `[0, 0x01680000)` wrap around `+0x00B40000` (`0x06045EE2..0x06045F04`).
inline constexpr int32_t p107_2_step_angle_orbit(int32_t angle) {
    int32_t v = static_cast<int32_t>(static_cast<uint32_t>(angle) + static_cast<uint32_t>(P107_2_ANGLE_HALF));
    v = static_cast<int32_t>(static_cast<uint32_t>(v) - static_cast<uint32_t>(P107_2_ANGLE_STEP));
    if (v < 0) {
        v = static_cast<int32_t>(static_cast<uint32_t>(v) + static_cast<uint32_t>(P107_2_ANGLE_FULL));
    }
    v = static_cast<int32_t>(static_cast<uint32_t>(v) - static_cast<uint32_t>(P107_2_ANGLE_HALF));
    return v;
}

/// @brief Arithmetic `(v * 17) >> 4` (`0x06045F0C..0x06045F1C`).
inline constexpr int32_t p107_2_scale_17_div_16(int32_t v) {
    const uint32_t prod = (static_cast<uint32_t>(v) << 4) + static_cast<uint32_t>(v);
    return static_cast<int32_t>(prod) >> 4;
}

/// @brief Arithmetic `(v * 14) >> 4` (`0x06045F2A..0x06045F38`).
inline constexpr int32_t p107_2_scale_14_div_16(int32_t v) {
    const uint32_t prod = static_cast<uint32_t>(v) * 14u;
    return static_cast<int32_t>(prod) >> 4;
}

/// @brief Compute `((rng & 7) + 6) * 60` (`0x06045FA2..0x06045FB2`).
inline constexpr uint16_t p107_2_timer_from_rng(uint32_t rng) {
    return static_cast<uint16_t>(((rng & 7u) + 6u) * 60u);
}

} // namespace thor::game
