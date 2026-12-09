#include "thor/game/core_utils.hpp"
#include <iostream>

using thor::game::PlayerStateSlice;
using thor::game::is_selected_weapon_slot_unlocked;
using thor::game::nibble_to_hex_ascii;
using thor::game::pack_nibble_word;
using thor::game::swap_low_bytes_u32;
using thor::game::swap_words_u32;

int main() {
    // 1. 0TH2 f_060040AE (swap.w) and f_060040B4 (swap.b)
    if (swap_words_u32(0x12345678u) != 0x56781234u) return 1;
    if (swap_low_bytes_u32(0x12345678u) != 0x12347856u) return 2;

    // 2. 0TH2 f_06004086 (pack_nibble_word)
    if (pack_nibble_word(0xA5u, 0x38u) != 0x135Au) return 3;

    // 3. SET07 f_060D8F5A (nibble_to_hex_ascii)
    if (nibble_to_hex_ascii(0u) != '0' || nibble_to_hex_ascii(9u) != '9') return 4;
    if (nibble_to_hex_ascii(10u) != 'A' || nibble_to_hex_ascii(15u) != 'F') return 5;

    // 4. TH2.LOW f_002E3360 (is_selected_weapon_slot_unlocked)
    PlayerStateSlice s{};
    if (is_selected_weapon_slot_unlocked(s, 1u)) return 6;
    if (is_selected_weapon_slot_unlocked(s, 2u)) return 7;
    if (is_selected_weapon_slot_unlocked(s, 3u)) return 8;
    if (!is_selected_weapon_slot_unlocked(s, 0u)) return 9;
    s.weapon_spirit_levels[2] = 1u;
    s.weapon_spirit_levels[3] = 2u;
    s.weapon_spirit_levels[4] = 3u;
    if (!is_selected_weapon_slot_unlocked(s, 1u) ||
        !is_selected_weapon_slot_unlocked(s, 2u) ||
        !is_selected_weapon_slot_unlocked(s, 3u)) {
        return 10;
    }

    static constexpr uint8_t kLut[32] = {
        0x10u, 0x00u, 0x20u, 0x00u, 0x30u, 0x00u, 0x40u, 0x00u,
        0x50u, 0x00u, 0x60u, 0x00u, 0x70u, 0x00u, 0x80u, 0x00u,
        0x90u, 0x00u, 0xA0u, 0x00u, 0xB0u, 0x00u, 0xC0u, 0x00u,
        0xD0u, 0x00u, 0xE0u, 0x00u, 0xF0u, 0x00u, 0xFFu, 0x00u,
    };
    if (thor::game::decode_upper_nibble_lut16(0xA5u, kLut) != 0xB0u ||
        thor::game::decode_upper_nibble_lut16(0x0Fu, kLut) != 0x10u) {
        return 11;
    }

    if (thor::game::advance_angle_8deg_q16(0x00AE0000) != -0x00B20000 ||
        thor::game::advance_angle_8deg_q16(0x00000000) != 0x00080000) {
        return 12;
    }
    if (thor::game::approach_zero_i32(10, 4) != 6 ||
        thor::game::approach_zero_i32(3, 5) != 0 ||
        thor::game::approach_zero_i32(-10, 4) != -6 ||
        thor::game::approach_zero_i32(-3, 5) != 0 ||
        thor::game::approach_zero_i32(0, 5) != 0) {
        return 13;
    }

    if (thor::game::map_dir4_to_bitmask(0) != 1 ||
        thor::game::map_dir4_to_bitmask(1) != 8 ||
        thor::game::map_dir4_to_bitmask(2) != 2 ||
        thor::game::map_dir4_to_bitmask(3) != 4 ||
        thor::game::map_dir4_to_bitmask(9) != 9) {
        return 14;
    }

    if (thor::game::vdp2_tilemap_cell_addr_0600C7DC(1, 2) != 0x25E20204u ||
        thor::game::vdp2_tilemap_cell_addr_0600C7DC(65, 2) != 0x25E24204u ||
        thor::game::vdp2_tilemap_cell_addr_0600C7DC(1, 66) != 0x25E28204u ||
        thor::game::vdp2_tilemap_cell_addr_0600C7DC(65, 66) != 0x25E2C204u) {
        return 15;
    }

    std::cout << "[TEST] CoreUtils (11 functions + VDP2 tilemap + dir4) PASSED.\n";
    return 0;
}
