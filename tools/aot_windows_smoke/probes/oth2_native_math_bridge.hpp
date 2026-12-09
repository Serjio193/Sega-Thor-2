#pragma once

/// @file oth2_native_math_bridge.hpp
/// @brief Pure C++20 native override & shadow-check handlers for recovered `math_utils.hpp`,
///        `core_utils.hpp`, and Q8.8 multiply (`player_state.hpp`) routines in 0TH2.BIN.

#include <cstdint>

#include "sh2.h"
#include "thor/game/core_utils.hpp"
#include "thor/game/math_utils.hpp"
#include "thor/game/player_state.hpp"

namespace thor::probe {

/// @brief Return true if `addr` is a recovered math/core utility handled natively.
inline bool is_native_math_func(uint32_t addr) noexcept {
    switch (addr) {
        case 0x0600406Cu: case 0x06004076u: case 0x060040AEu: case 0x060040B4u:
        case 0x060057E6u: case 0x0600C7DCu: case 0x06012E20u: case 0x06012F3Au:
        case 0x060192C0u: case 0x060193CCu: case 0x06019420u: case 0x0601B348u:
        case 0x0601B394u: case 0x0601B526u: case 0x0601B544u: case 0x0601C090u:
        case 0x06027ED8u: case 0x0603A356u: case 0x0606BEE8u: case 0x0607A6D4u:
        case 0x0607CB78u: case 0x0607CBA8u: case 0x0607D074u: case 0x0607D088u:
        case 0x0607E7D0u:
            return true;
        default:
            return false;
    }
}

/// @brief Dispatch native C++20 math/core utility implementation for `addr`.
inline bool handle_native_math_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0600406Cu:
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::mul_q8_16(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]))));
            break;
        case 0x06004076u:
            c.r[0] = static_cast<uint32_t>(thor::game::mul_q8_32(
                static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5])));
            break;
        case 0x060040AEu:
            c.r[0] = thor::game::swap_words_u32(c.r[4]);
            break;
        case 0x060040B4u:
            c.r[0] = thor::game::swap_low_bytes_u32(c.r[4]);
            break;
        case 0x060057E6u:
            c.r[0] = static_cast<uint32_t>(thor::game::nibble_to_hex_ascii(static_cast<uint8_t>(c.r[4])));
            break;
        case 0x0600C7DCu:
            c.r[0] = thor::game::vdp2_tilemap_cell_addr_0600C7DC(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]));
            break;
        case 0x06012E20u:
            c.r[0] = static_cast<uint32_t>(thor::game::map_dir4_to_bitmask(static_cast<int8_t>(c.r[4])));
            break;
        case 0x060192C0u:
            c.r[0] = static_cast<uint32_t>(thor::game::highest_bit_index_u20_x4(c.r[4]));
            break;
        case 0x060193CCu:
            c.r[0] = static_cast<uint32_t>(thor::game::classify_cardinal_sector_q16(static_cast<int32_t>(c.r[4])));
            break;
        case 0x06019420u:
            c.r[0] = static_cast<uint32_t>(thor::game::classify_octant8_q16(static_cast<int32_t>(c.r[4])));
            break;
        case 0x0601B348u:
            c.r[0] = static_cast<uint32_t>(thor::game::octant8_to_angle_deg(static_cast<int8_t>(c.r[4])));
            break;
        case 0x0601B394u:
            c.r[0] = static_cast<uint32_t>(thor::game::angle_deg_to_octant8(static_cast<int16_t>(c.r[4])));
            break;
        case 0x0601B526u:
            c.r[0] = static_cast<uint32_t>(thor::game::shortest_angle_diff_deg_i16(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5])));
            break;
        case 0x0601B544u:
            c.r[0] = static_cast<uint32_t>(thor::game::wrap_signed_angle_deg_i16(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5])));
            break;
        case 0x0601C090u:
            c.r[0] = static_cast<uint32_t>(thor::game::quantize_gauge_7_steps_0601C090(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5])));
            break;
        case 0x06027ED8u:
            c.r[0] = static_cast<uint32_t>(thor::game::advance_angle_8deg_q16(static_cast<int32_t>(c.r[4])));
            break;
        case 0x06012F3Au:
        case 0x0603A356u:
            c.r[0] = static_cast<uint32_t>(thor::game::approach_zero_i32(
                static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5])));
            break;
        case 0x0606BEE8u:
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::approx_distance_2d_i32(
                static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5]),
                static_cast<int32_t>(c.r[6]), static_cast<int32_t>(c.r[7]))));
            break;
        case 0x0607A6D4u:
            c.r[0] = static_cast<uint32_t>(thor::game::map_signed_byte_index(static_cast<int8_t>(c.r[4])));
            break;
        case 0x0607CB78u:
            c.r[0] = static_cast<uint32_t>(thor::game::mul_q16_16(
                static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5])));
            break;
        case 0x0607CBA8u:
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::q16_to_int16(
                static_cast<int32_t>(c.r[4]))));
            break;
        case 0x0607D074u:
            c.r[0] = thor::game::mul12_add_u32(c.r[4], c.r[5]);
            break;
        case 0x0607D088u:
            c.r[0] = thor::game::mul24_add_u32(c.r[4], c.r[5]);
            break;
        case 0x0607E7D0u:
            c.r[0] = thor::game::map_vdp_flag_word_0607E7D0(c.r[4]);
            break;
        default:
            return false;
    }
    c.pc = c.pr;
    return true;
}

} // namespace thor::probe
