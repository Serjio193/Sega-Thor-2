#include "thor/game/p35_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P35_5_ADDR_GATE_BYTE_06088B03 == 0x06088B03u);
    static_assert(P35_5_ADDR_REC_BUF_06095FE8 == 0x06095FE8u);
    static_assert(P35_5_REC_COPY_COUNT_20 == 32u);
    static_assert(P35_5_REC_COPY_STRIDE_20 == 32u);
    static_assert(P35_5_ADDR_OBJ_TABLE_06089278 == 0x06089278u);
    static_assert(P35_5_OBJ_TABLE_COUNT_2B == 43u);
    static_assert(P35_5_ADDR_SCAN_TABLE_06089050 == 0x06089050u);
    static_assert(P35_5_SCAN_TABLE_COUNT_2D == 45u);
    static_assert(P35_5_ADDR_REF_TABLE_06088D14 == 0x06088D14u);
    static_assert(P35_5_REF_TABLE_COUNT_2 == 2u);
    static_assert(P35_5_OBJ_STRIDE_114 == 276u);
    static_assert(P35_5_MASK_20BIT == 0x000FFFFFu);
    static_assert(P35_5_DIST_THRESHOLD_60 == 96);

    // f_06012D90 20-bit mask helper
    static_assert(p35_5_mask_20bit(0xFFF12345u, 0x000FFFFFu) == 0x00012345u);
    static_assert(p35_5_mask_20bit(0xFFF00000u, 0xFFF00000u) == 0u);

    // f_0601ED88 mode-2 slot predicate
    static_assert(p35_5_matches_slot_type52(52, 0, 1));
    static_assert(p35_5_matches_slot_type52(52, 0, -4));
    static_assert(!p35_5_matches_slot_type52(51, 0, 1));
    static_assert(!p35_5_matches_slot_type52(52, 1, 1));
    static_assert(!p35_5_matches_slot_type52(52, 0, 0));

    // f_06030160 slot predicate
    static_assert(p35_5_matches_slot_type12(12, 0x1234u, 0x1234u));
    static_assert(!p35_5_matches_slot_type12(11, 0x1234u, 0x1234u));
    static_assert(!p35_5_matches_slot_type12(12, 0x1234u, 0x5678u));

    // f_0602EE98 distance threshold
    static_assert(p35_5_is_within_range_60(95));
    static_assert(p35_5_is_within_range_60(-10));
    static_assert(!p35_5_is_within_range_60(96));

    // f_06030DDA flag-pair compatibility
    static_assert(!p35_5_match_pair_flags(2u, 0u));
    static_assert(!p35_5_match_pair_flags(3u, 3u));
    static_assert(p35_5_match_pair_flags(2u, 1u));
    static_assert(p35_5_match_pair_flags(4u, 3u));
    static_assert(!p35_5_match_pair_flags(8u, 1u));
    static_assert(p35_5_match_pair_flags(1u, 2u));
    static_assert(!p35_5_match_pair_flags(4u, 2u));

    assert(p35_5_mask_20bit(0x12345678u, 0xF00FF00Fu) == 0x00045008u);
    assert(p35_5_matches_slot_type52(52, 0, 7));
    assert(p35_5_matches_slot_type12(12, 0xCAFEu, 0xCAFEu));
    assert(p35_5_is_within_range_60(0));
    assert(p35_5_match_pair_flags(4u, 1u));

    std::printf("[TEST] P35_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
