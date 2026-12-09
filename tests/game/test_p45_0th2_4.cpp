/**
 * @file test_p45_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P45 Packet-4 portable helpers and constants.
 */

#include "thor/game/p45_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0601522C: 6-byte record table clear constants
    assert(P45_4_CLEAR_TABLE_BASE == 0x06094F74u);
    assert(P45_4_CLEAR_TABLE_BYTES == 0xC0u);
    assert(P45_4_CLEAR_TABLE_STRIDE == 6u);
    assert(P45_4_CLEAR_TABLE_END == 0x06095034u);
    assert(P45_4_CLEAR_TAIL_U16 == 0x06095034u);
    assert(P45_4_CLEAR_TAIL_U32 == 0x06095038u);
    assert((P45_4_CLEAR_TABLE_BYTES / P45_4_CLEAR_TABLE_STRIDE) == 32u);

    // 2. 0x06041B44: Conditional trigger predicate and constants
    assert(P45_4_OBJ_STATE_OFF_I32 == 0xBCu);
    assert(P45_4_OBJ_FLAG_OFF_U32 == 0x2Cu);
    assert(P45_4_COND_ARG6_ADDR == 0x06085A70u);
    assert(P45_4_COND_CALLEE_ADDR == 0x0601BF98u);
    assert(P45_4_COND_CALLEE_ARG5 == 7u);
    assert(P45_4_COND_RET_PC == 0x06041B5Cu);
    assert(p45_4_should_trigger_0601BF98(-1, 0u) == true);
    assert(p45_4_should_trigger_0601BF98(0, 0u) == false);
    assert(p45_4_should_trigger_0601BF98(42, 0u) == false);
    assert(p45_4_should_trigger_0601BF98(-1, 1u) == false);

    // 3. 0x06058CF2: Two-stage object update constants
    assert(P45_4_UPD_SUBOBJ_OFF == 0xD4u);
    assert(P45_4_UPD_SUB_U16_OFF == 22u);
    assert(P45_4_UPD_BYTE_OFF == 0x5Cu);
    assert(P45_4_UPD_CALLEE1_ADDR == 0x0601B488u);
    assert(P45_4_UPD_CALLEE1_RET == 0x06058D04u);
    assert(P45_4_UPD_CALLEE2_ADDR == 0x0601B18Cu);
    assert(P45_4_UPD_CALLEE2_RET == 0x06058D0Cu);

    // 4. 0x0606F42E..0x0606F4E2: Callback-table dispatch thunks (7 funcs)
    assert(P45_4_DISPATCH_TABLE_BASE == 0x06086B40u);
    assert(P45_4_DISPATCH_RET_PC == 0x0606F4FAu);
    assert(P45_4_SLOT_0606F42E == -31);
    assert(P45_4_SLOT_0606F44C == -26);
    assert(P45_4_SLOT_0606F46A == -21);
    assert(P45_4_SLOT_0606F488 == -16);
    assert(P45_4_SLOT_0606F4A6 == -11);
    assert(P45_4_SLOT_0606F4C4 == -6);
    assert(P45_4_SLOT_0606F4E2 == -1);

    assert(p45_4_dispatch_byte_offset(P45_4_SLOT_0606F42E) == 0xFFFFFF84u);
    assert(p45_4_dispatch_byte_offset(P45_4_SLOT_0606F488) == 0xFFFFFFC0u);
    assert(p45_4_dispatch_byte_offset(P45_4_SLOT_0606F4E2) == 0xFFFFFFFCu);

    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F42E) == 0x06086AC4u);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F44C) == 0x06086AD8u);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F46A) == 0x06086AECu);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F488) == 0x06086B00u);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F4A6) == 0x06086B14u);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F4C4) == 0x06086B28u);
    assert(p45_4_dispatch_entry_addr(P45_4_SLOT_0606F4E2) == 0x06086B3Cu);

    // 5. 0x0607DEAE: Argument-prepend wrapper constants
    assert(P45_4_WRAP_CALLEE_ADDR == 0x0607DD54u);
    assert(P45_4_WRAP_RET_PC == 0x0607DECCu);
    assert(P45_4_WRAP_FIRST_ARG == 1u);

    // 6. 0x06080654: 16-bit mask test helper and constants
    assert(P45_4_MASK_CALLEE_ADDR == 0x06077F42u);
    assert(P45_4_MASK_RET_PC == 0x0608065Eu);
    assert(p45_4_test_u16_mask(0x0040u, 0x0040u) == 1u);
    assert(p45_4_test_u16_mask(0x00FFu, 0x0040u) == 1u);
    assert(p45_4_test_u16_mask(0x0000u, 0x0040u) == 0u);
    assert(p45_4_test_u16_mask(0xFFBFu, 0x0040u) == 0u);

    std::printf("[TEST] P45Packet4 (12 funcs) PASSED.\n");
    return 0;
}
