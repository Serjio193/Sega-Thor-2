/**
 * @file test_p41_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P41 Packet-4 portable helpers and constants.
 */

#include "thor/game/p41_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses and constants (f_06058C60, f_0606B056, f_0607CBCC)
    assert(P41_4_ACTOR_EXT_OFFSET == 0xD4u);
    assert(P41_4_EXT_ANGLE_RESULT_OFFSET == 24u);
    assert(P41_4_EXT_ZERO_FLAG_OFFSET == 26u);
    assert(P41_4_ACTOR_DIR_OFFSET == 0x5Cu);
    assert(P41_4_EXT_DIR_DELTA_OFFSET == 5u);
    assert(P41_4_DIR_MASK == 0x3u);
    assert(P41_4_FIXED_ONE_SPEED == 0x00010000u);
    assert(P41_4_DISPATCH_TABLE_BASE == 0x06086B40u);
    assert(P41_4_SH2_DIVU_DVSR == 0xFFFFFF00u);
    assert(P41_4_SH2_DIVU_DVDNT == 0xFFFFFF04u);
    assert(P41_4_SH2_DIVU_DVDNTL == 0xFFFFFF14u);
    assert(P41_4_SH2_SR_MASK_IRQ == 0xF0u);
    assert(P41_4_SH2_SR_VALID_MASK == 0x3F3u);

    // 2. p41_4_actor_ext_addr (f_06058C60, f_0606B056)
    assert(p41_4_actor_ext_addr(0x06088D14u, 0u) == 0x06088DE8u);
    assert(p41_4_actor_ext_addr(0x06088D14u, P41_4_EXT_DIR_DELTA_OFFSET) == 0x06088DEDu);
    assert(p41_4_actor_ext_addr(0x06088D14u, P41_4_EXT_ANGLE_RESULT_OFFSET) == 0x06088E00u);
    assert(p41_4_actor_ext_addr(0x06088D14u, P41_4_EXT_ZERO_FLAG_OFFSET) == 0x06088E02u);

    // 3. p41_4_advance_dir4 (f_0606B056)
    assert(p41_4_advance_dir4(0, 1) == 1u);
    assert(p41_4_advance_dir4(3, 1) == 0u);
    assert(p41_4_advance_dir4(0, -1) == 3u);
    assert(p41_4_advance_dir4(2, 2) == 0u);
    assert(p41_4_advance_dir4(1, -3) == 2u);

    // 4. p41_4_dispatch_entry_addr (0x0606EEEE..0x0606EFDE)
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EEEE) == 0x06086B44u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EF0C) == 0x06086B58u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EF2A) == 0x06086B6Cu);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EF48) == 0x06086B80u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EF66) == 0x06086B94u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EF84) == 0x06086BA8u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EFA2) == 0x06086BBCu);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EFC0) == 0x06086BD0u);
    assert(p41_4_dispatch_entry_addr(P41_4_SLOT_0606EFDE) == 0x06086BE4u);

    // 5. p41_4_div_s32 (f_0607CBCC)
    assert(p41_4_div_s32(100, 5) == 20);
    assert(p41_4_div_s32(-100, 5) == -20);
    assert(p41_4_div_s32(100, -7) == -14);
    assert(p41_4_div_s32(-100, -7) == 14);
    assert(p41_4_div_s32(42, 0) == 0);
    assert(p41_4_div_s32(std::numeric_limits<int32_t>::min(), -1) == std::numeric_limits<int32_t>::max());

    std::printf("[TEST] P41Packet4 (12 funcs) PASSED.\n");
    return 0;
}
