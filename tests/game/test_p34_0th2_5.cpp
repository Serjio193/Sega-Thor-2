#include "thor/game/p34_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P34_5_SUBREC_OFFSET_D4 == 0xD4u);
    static_assert(P34_5_OBJ_TIMER_OFFSET_80 == 0x80u);
    static_assert(P34_5_ADDR_PAYLOAD_002FDB44 == 0x002FDB44u);
    static_assert(P34_5_ADDR_STATUS_BYTE_06082E0C == 0x06082E0Cu);
    static_assert(P34_5_ADDR_STAGE_BUF_060B3D18 == 0x060B3D18u);
    static_assert(P34_5_ADDR_OBJ_TABLE_06089278 == 0x06089278u);
    static_assert(P34_5_OBJ_TABLE_COUNT_2B == 43u);
    static_assert(P34_5_OBJ_TABLE_STRIDE_114 == 276u);
    static_assert(P34_5_ADDR_GLOBAL_OBJ_06088F3C == 0x06088F3Cu);
    static_assert(P34_5_ADDR_REF_OBJ_06088D14 == 0x06088D14u);
    static_assert(P34_5_DIST_FAR_THRESHOLD_F0 == 240);
    static_assert(P34_5_DIST_MID_THRESHOLD_60 == 96);

    // f_060261AA reload timer calculation
    static_assert(p34_5_compute_reload_timer(0u) == 0x168u);
    static_assert(p34_5_compute_reload_timer(0xFFu) == (0x7Fu + 0x168u));
    static_assert(p34_5_compute_reload_timer(0x12345681u) == (0x01u + 0x168u));

    // f_060299C0 slot offset calculation
    static_assert(p34_5_compute_slot_offset(0u) == 72u);
    static_assert(p34_5_compute_slot_offset(1u) == 80u);
    static_assert(p34_5_compute_slot_offset(255u) == 2112u);

    // f_0601EBA8 mode-2 scan predicate
    static_assert(p34_5_matches_scan_slot(55, 0, 1));
    static_assert(p34_5_matches_scan_slot(77, 0, -3));
    static_assert(!p34_5_matches_scan_slot(54, 0, 1));
    static_assert(!p34_5_matches_scan_slot(55, 1, 1));
    static_assert(!p34_5_matches_scan_slot(77, 0, 0));

    // f_0602848E distance classification
    static_assert(p34_5_classify_distance(241) == 2u);
    static_assert(p34_5_classify_distance(240) == 1u);
    static_assert(p34_5_classify_distance(97) == 1u);
    static_assert(p34_5_classify_distance(96) == 0u);
    static_assert(p34_5_classify_distance(-10) == 0u);

    assert(p34_5_compute_reload_timer(0x80u) == 0x168u);
    assert(p34_5_compute_slot_offset(3u) == 96u);
    assert(p34_5_matches_scan_slot(55, 0, 10));
    assert(p34_5_classify_distance(250) == 2u);

    std::printf("[TEST] P34_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
