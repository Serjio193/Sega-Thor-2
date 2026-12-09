/**
 * @file test_p45_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P45 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p45_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06010B9C constants
    assert(P45_1_ADDR_STATE_PTR   == 0x06094F48u);
    assert(P45_1_OFF_STATE_BYTE11 == 11u);
    assert(P45_1_OFF_OBJ_FLAGS5   == 5u);
    assert(P45_1_OBJ_FLAG_BIT0    == 0x1u);
    assert(P45_1_FUNC_06012D90    == 0x06012D90u);
    assert(P45_1_RET_06010BB6     == 0x06010BB6u);
    assert(P45_1_FUNC_0600E380    == 0x0600E380u);

    // 2. 0x0601D6F0 object table slot addressing (64 entries, stride 0x114)
    assert(P45_1_ADDR_OBJ_TABLE   == 0x06088D14u);
    assert(P45_1_OBJ_TABLE_COUNT  == 64u);
    assert(P45_1_OBJ_TABLE_STRIDE == 0x114u);
    assert(p45_1_obj_slot_addr(P45_1_ADDR_OBJ_TABLE, 0u)  == 0x06088D14u);
    assert(p45_1_obj_slot_addr(P45_1_ADDR_OBJ_TABLE, 1u)  == 0x06088E28u);
    assert(p45_1_obj_slot_addr(P45_1_ADDR_OBJ_TABLE, 63u) == 0x0608D100u);

    // 3. 0x0604ADAA timer decrement & tail target
    assert(P45_1_RET_0604ADB6    == 0x0604ADB6u);
    assert(P45_1_OFF_OBJ_TIMER80 == 0x80u);
    assert(P45_1_FUNC_0604A658   == 0x0604A658u);
    assert(p45_1_dec_timer16(1)  == 0);
    assert(p45_1_dec_timer16(0)  == -1);
    assert(p45_1_dec_timer16(-32768) == 32767);

    // 4. 0x06059998 conditional dispatch constants
    assert(P45_1_FUNC_06059928     == 0x06059928u);
    assert(P45_1_RET_060599A2      == 0x060599A2u);
    assert(P45_1_ADDR_06085F40     == 0x06085F40u);
    assert(P45_1_FUNC_0601BF98     == 0x0601BF98u);
    assert(P45_1_RET_060599B0      == 0x060599B0u);
    assert(P45_1_PARAM_06059998_R5 == 20u);

    // 5. 0x0606F43A..0x0606F4D0 callback-table dispatchers (6 funcs)
    assert(P45_1_ADDR_CB_TABLE    == 0x06086B40u);
    assert(P45_1_CB_RET_PC        == 0x0606F4FAu);
    assert(P45_1_CB_SLOT_0606F43A == 0xFFFFFFE3u);
    assert(P45_1_CB_SLOT_0606F458 == 0xFFFFFFE8u);
    assert(P45_1_CB_SLOT_0606F476 == 0xFFFFFFEDu);
    assert(P45_1_CB_SLOT_0606F494 == 0xFFFFFFF2u);
    assert(P45_1_CB_SLOT_0606F4B2 == 0xFFFFFFF7u);
    assert(P45_1_CB_SLOT_0606F4D0 == 0xFFFFFFFCu);

    assert(p45_1_cb_byte_offset(P45_1_CB_SLOT_0606F43A) == 0xFFFFFF8Cu);
    assert(p45_1_cb_byte_offset(P45_1_CB_SLOT_0606F4D0) == 0xFFFFFFF0u);

    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F43A) == 0x06086ACCu);
    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F458) == 0x06086AE0u);
    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F476) == 0x06086AF4u);
    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F494) == 0x06086B08u);
    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F4B2) == 0x06086B1Cu);
    assert(p45_1_cb_entry_addr(P45_1_ADDR_CB_TABLE, P45_1_CB_SLOT_0606F4D0) == 0x06086B30u);

    // 6. 0x06077514 synchronization barrier addresses
    assert(P45_1_ADDR_SYNC_ACTIVE == 0x06086B28u);
    assert(P45_1_ADDR_SYNC_FLAG0  == 0x06086B30u);
    assert(P45_1_ADDR_SYNC_FLAG1  == 0x06086B34u);

    // 7. 0x0607EEBE signed handle check & struct offset
    assert(P45_1_FUNC_0607F2B2    == 0x0607F2B2u);
    assert(P45_1_RET_0607EEC8     == 0x0607EEC8u);
    assert(P45_1_OFF_OUT_HANDLE28 == 28u);
    assert(p45_1_is_non_negative_s32(0u));
    assert(p45_1_is_non_negative_s32(0x7FFFFFFFu));
    assert(!p45_1_is_non_negative_s32(0x80000000u));
    assert(!p45_1_is_non_negative_s32(0xFFFFFFFFu));

    std::printf("[TEST] P45Packet1 (12 funcs) PASSED.\n");
    return 0;
}
