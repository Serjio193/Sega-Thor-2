#pragma once

/// @file core_utils.hpp
/// @brief Recovered pure C++20 utility functions from 0TH2.BIN, TH2.LOW, and SET07.BIN.
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2.
/// Covers:
/// - `f_06004086` (`pack_nibble_word`)
/// - `f_060040AE` (`swap_words_u32`)
/// - `f_060040B4` (`swap_low_bytes_u32`)
/// - `f_060D8F5A` (`nibble_to_hex_ascii`)
/// - `f_002E3360` (`is_selected_weapon_slot_unlocked`)

#include <cstdint>
#include "thor/game/player_state.hpp"

namespace thor::game {

/// Pack nibble/bit fields from `(a, b)` into a 16-bit/32-bit combined word.
/// Mirrors 0TH2.BIN `f_06004086`.
[[nodiscard]] uint32_t pack_nibble_word(uint32_t a, uint32_t b) noexcept;

/// Swap the upper and lower 16-bit halves of `v` (`(v << 16) | (v >> 16)`).
/// Mirrors 0TH2.BIN `f_060040AE` (`swap.w`).
[[nodiscard]] constexpr uint32_t swap_words_u32(uint32_t v) noexcept {
    return (v << 16) | (v >> 16);
}

/// Swap the two lowest bytes of `v` while keeping the upper 16 bits intact.
/// Mirrors 0TH2.BIN `f_060040B4` (`swap.b`).
[[nodiscard]] constexpr uint32_t swap_low_bytes_u32(uint32_t v) noexcept {
    return (v & 0xFFFF0000u) | ((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu);
}

/// Convert a byte value `v` (0..15) to uppercase ASCII hex (`'0'..'9'`, `'A'..'F'`).
/// Mirrors SET07.BIN `f_060D8F5A` and 0TH2.BIN `f_060057E6`.
[[nodiscard]] constexpr uint8_t nibble_to_hex_ascii(uint8_t v) noexcept {
    return (v >= 10u) ? static_cast<uint8_t>(v + 55u) : static_cast<uint8_t>(v + 48u);
}

/// Decode the upper nibble of `packed_byte` through a stride-2 byte lookup table `lut`
/// and return the zero-extended 16-bit result. Mirrors 0TH2.BIN `f_06008DE4`.
[[nodiscard]] constexpr uint16_t decode_upper_nibble_lut16(uint8_t packed_byte, const uint8_t* lut) noexcept {
    const uint32_t index = static_cast<uint32_t>(packed_byte >> 4u) << 1u;
    return static_cast<uint16_t>(lut[index]);
}

/// Advance a signed Q16.16 degree angle by +8.0 degrees (`0x00080000`) and wrap into
/// `[-180.0, +180.0)` degrees (`[-0x00B40000, +0x00B40000)`). Mirrors 0TH2.BIN `f_06027ED8`.
[[nodiscard]] constexpr int32_t advance_angle_8deg_q16(int32_t angle_q16) noexcept {
    constexpr int32_t kHalfTurnQ16 = 0x00B40000;
    constexpr int32_t kFullTurnQ16 = 0x01680000;
    constexpr int32_t kStep8DegQ16 = 0x00080000;
    int32_t shifted = angle_q16 + kHalfTurnQ16 + kStep8DegQ16;
    if (shifted >= kFullTurnQ16) {
        shifted -= kFullTurnQ16;
    }
    return shifted - kHalfTurnQ16;
}

/// Move signed `value` toward zero by `step` without overshooting zero.
/// Mirrors 0TH2.BIN `f_0603A356`.
[[nodiscard]] constexpr int32_t approach_zero_i32(int32_t value, int32_t step) noexcept {
    if (value > 0) {
        value -= step;
        return (value >= 0) ? value : 0;
    }
    if (value < 0) {
        value += step;
        return (value <= 0) ? value : 0;
    }
    return 0;
}

/// Return true if selector slot `selector_slot` (from TH2.LOW `0x002FDF33`) is unlocked
/// in `state.weapon_spirit_levels` (`0x06088704..0x06088706` for slots 1..3).
/// Mirrors TH2.LOW `f_002E3360`.
[[nodiscard]] bool is_selected_weapon_slot_unlocked(const PlayerStateSlice& state, uint8_t selector_slot) noexcept;

/// Map a 4-way direction/slot index (`0..3`) to bitmask `{1, 8, 2, 4}`;
/// values outside `0..3` are returned sign-extended unchanged. Mirrors 0TH2.BIN `f_06012E20`.
[[nodiscard]] constexpr int32_t map_dir4_to_bitmask(int8_t dir) noexcept {
    switch (dir) {
        case 0: return 1;
        case 1: return 8;
        case 2: return 2;
        case 3: return 4;
        default: return static_cast<int32_t>(dir);
    }
}

/// Compute the Saturn VDP2 VRAM cell address for a 128x128 4-plane tilemap at `(col, row)`.
/// Plane bases: `0x25E20000` (TL), `0x25E24000` (TR), `0x25E28000` (BL), `0x25E2C000` (BR).
/// Mirrors 0TH2.BIN `f_0600C7DC`.
[[nodiscard]] constexpr uint32_t vdp2_tilemap_cell_addr_0600C7DC(int16_t col, int16_t row) noexcept {
    uint32_t base = 0x25E20000u;
    int32_t c = col;
    int32_t r = row;
    if (r < 64) {
        if (c >= 64) {
            base = 0x25E24000u;
            c -= 64;
        }
    } else {
        r -= 64;
        if (c < 64) {
            base = 0x25E28000u;
        } else {
            base = 0x25E2C000u;
            c -= 64;
        }
    }
    return base + (static_cast<uint32_t>(static_cast<int16_t>(r)) << 8u) +
           (static_cast<uint32_t>(static_cast<int16_t>(c)) << 2u);
}

} // namespace thor::game
