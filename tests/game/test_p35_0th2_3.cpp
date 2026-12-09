#include "thor/game/p35_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P35_3_ADDR_HEX_BUF_06082DB6 == 0x06082DB6u);
    static_assert(P35_3_ADDR_MASK_TABLE_06082388 == 0x06082388u);
    static_assert(P35_3_ADDR_OBJ_TABLE_06089278 == 0x06089278u);
    static_assert(P35_3_OBJ_TABLE_COUNT_3B == 59u);
    static_assert(P35_3_OBJ_TABLE_STRIDE_114 == 276u);
    static_assert(P35_3_SUBREC_OFFSET_D4 == 0xD4u);
    static_assert(P35_3_OBJ_STATE_4C == 0x4Cu);
    static_assert(P35_3_OBJ_MODE_7E == 0x7Eu);
    static_assert(P35_3_OBJ_TIMER_80 == 0x80u);

    // f_06005620 hex nibble formatting
    static_assert(p35_3_hex_nibble(0x0u) == '0');
    static_assert(p35_3_hex_nibble(0x9u) == '9');
    static_assert(p35_3_hex_nibble(0xAu) == 'A');
    static_assert(p35_3_hex_nibble(0xFu) == 'F');
    static_assert(p35_3_hex_nibble(0xF3u) == '3');

    // f_0600E0D0 20-bit sign extension and mask scan
    static_assert(p35_3_sign_extend_20(0x0007FFFFu) == 0x0007FFFFu);
    static_assert(p35_3_sign_extend_20(0x00080000u) == 0xFFF80000u);
    static_assert(p35_3_sign_extend_20(0x123FFFFFu) == 0xFFFFFFFFu);
    static_assert(p35_3_scan_mask_offset(0x00000001u, 0x00000010u) == 0x00300000u);
    static_assert(p35_3_scan_mask_offset(0x00000008u, 0x00000010u) == 0x00000000u);
    static_assert(p35_3_scan_mask_offset(0x00000000u, 0x00000001u) == 0x00000000u);

    // f_0601CA3A wrapped-angle sector predicate
    static_assert(!p35_3_angle_in_sector(0, 0));
    static_assert(p35_3_angle_in_sector(160, 10));
    static_assert(!p35_3_angle_in_sector(160, -10));
    static_assert(!p35_3_angle_in_sector(150, 10));

    // f_0602B866 offset calculation
    static_assert(p35_3_compute_offset_b866(0u) == 80u);
    static_assert(p35_3_compute_offset_b866(1u) == 96u);
    static_assert(p35_3_compute_offset_b866(10u) == 240u);

    assert(p35_3_hex_nibble(0xBu) == 'B');
    assert(p35_3_sign_extend_20(0x00080001u) == 0xFFF80001u);
    assert(p35_3_scan_mask_offset(0x00000002u, 0x00000010u) == 0x00200000u);
    assert(p35_3_angle_in_sector(-40, 5));
    assert(p35_3_compute_offset_b866(2u) == 112u);

    std::printf("[TEST] P35_0TH2_3 (12 funcs) PASSED.\n");
    return 0;
}
