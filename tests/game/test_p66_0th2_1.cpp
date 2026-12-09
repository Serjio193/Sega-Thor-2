/**
 * @file test_p66_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P66 Packet-1 portable helpers (6 wired funcs).
 */

#include "thor/game/p66_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Layout and address constants.
    assert(P66_1_OFF_OBJ_POS_X == 0x10u);
    assert(P66_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P66_1_OBJ_STRIDE == 0x0114u);
    assert(P66_1_ADDR_06095044 == 0x06095044u);
    assert(P66_1_ADDR_0609649C == 0x0609649Cu);

    // Port count clamping (0x06004CF8).
    assert(p66_1_clamp_port_count(0) == 0);
    assert(p66_1_clamp_port_count(6) == 6);
    assert(p66_1_clamp_port_count(12) == 12);
    assert(p66_1_clamp_port_count(15) == 12);

    // Pad ring-buffer entry packing (0x06004CF8).
    assert(p66_1_pack_pad_entry(0x0010u, 0x0030) == 0x00100030u);
    assert(p66_1_pack_pad_entry(0x0001u, -1) == 0x00010000u - 1u);

    // 12-byte table entry addressing (0x0601602E).
    assert(p66_1_entry_addr12(0x06095044u, 0) == 0x06095044u);
    assert(p66_1_entry_addr12(0x06095044u, 2) == 0x0609505Cu);
    assert(p66_1_entry_addr12(0x06095044u, -1) == 0x06095038u);

    // 1D inclusive bounding-box overlap (0x0601BA3C).
    assert(p66_1_box_overlap_1d(0, 10, 10, 20));
    assert(p66_1_box_overlap_1d(-5, 5, -10, -5));
    assert(!p66_1_box_overlap_1d(0, 10, 11, 20));
    assert(!p66_1_box_overlap_1d(21, 30, 10, 20));

    // Stream byte multiplier (0x06070BC4).
    assert(p66_1_stream_mul(8u, 100u) == 100u);
    assert(p66_1_stream_mul(16u, 100u) == 200u);
    assert(p66_1_stream_mul(0u, 25u) == 50u);

    std::printf("[TEST] P66Packet1 (6 wired funcs) PASSED.\n");
    return 0;
}
