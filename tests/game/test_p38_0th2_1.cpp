/**
 * @file test_p38_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P38 Packet-1 portable helpers.
 */

#include "thor/game/p38_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Address and constant sanity (0x002E30D4, 0x002F95E4, 0x060149B8, 0x0606DF62/76, 0x0606E7BC)
    assert(P38_1_SFX_SUB_CHANNEL == 0x88u);
    assert(P38_1_ADDR_SCSP_MBOX_LO == 0x25A004E0u);
    assert(P38_1_ADDR_SCSP_MBOX_HI == 0x25A004E1u);
    assert(P38_1_FALLBACK_ERR_CODE == 0x504u);

    // 2. p38_1_actor_addr_0601D538 (f_0601D538)
    assert(p38_1_actor_addr_0601D538(0) == P38_1_ADDR_ACTOR_TABLE);
    assert(p38_1_actor_addr_0601D538(1) == P38_1_ADDR_ACTOR_TABLE + 0x114u);
    assert(p38_1_actor_addr_0601D538(2) == P38_1_ADDR_ACTOR_TABLE + 0x228u);
    assert(p38_1_actor_addr_0601D538(-1) == P38_1_ADDR_ACTOR_TABLE - 0x114u);

    // 3. p38_1_flag_mask_ok_0604171A (f_0604171A)
    assert(p38_1_flag_mask_ok_0604171A(0x0000) == true);
    assert(p38_1_flag_mask_ok_0604171A(0x0015) == true);
    assert(p38_1_flag_mask_ok_0604171A(0x0001) == true);
    assert(p38_1_flag_mask_ok_0604171A(0x0004) == true);
    assert(p38_1_flag_mask_ok_0604171A(0x0010) == true);
    assert(p38_1_flag_mask_ok_0604171A(0x0002) == false);
    assert(p38_1_flag_mask_ok_0604171A(0x0008) == false);
    assert(p38_1_flag_mask_ok_0604171A(-1) == false);

    // 4. p38_1_timer_is_negative_060659CC (f_060659CC)
    assert(p38_1_timer_is_negative_060659CC(-1) == true);
    assert(p38_1_timer_is_negative_060659CC(-32768) == true);
    assert(p38_1_timer_is_negative_060659CC(0) == false);
    assert(p38_1_timer_is_negative_060659CC(10) == false);

    // 5. p38_1_sar28_0606EE18 & p38_1_sar28_t_0606EE18 (f_0606EE18)
    assert(p38_1_sar28_0606EE18(0x00000000u) == 0);
    assert(p38_1_sar28_0606EE18(0x70000000u) == 7);
    assert(p38_1_sar28_0606EE18(0x80000000u) == -8);
    assert(p38_1_sar28_0606EE18(0xF0000000u) == -1);
    assert(p38_1_sar28_t_0606EE18(0x00000008u) == true);
    assert(p38_1_sar28_t_0606EE18(0x00000007u) == false);

    // 6. p38_1_int_slot_offset_06073970 (f_06073970)
    assert(p38_1_int_slot_offset_06073970(0u) == 0u);
    assert(p38_1_int_slot_offset_06073970(0x40u) == 0x100u);
    assert(P38_1_ADDR_INT_HANDLERS + p38_1_int_slot_offset_06073970(3u) == 0x06086B4Cu);
    assert(P38_1_ADDR_INT_TRAMPOLINES + p38_1_int_slot_offset_06073970(3u) == 0x060866CCu);

    // 7. p38_1_stream_ctrl_base_0607E184 (f_0607E184)
    assert(p38_1_stream_ctrl_base_0607E184(0x06090000u) == 0x0609006Cu);
    assert(p38_1_stream_ctrl_base_0607E184(0x06090000u) + 36u == 0x06090090u);
    assert(p38_1_stream_ctrl_base_0607E184(0x06090000u) + 40u == 0x06090094u);
    assert(p38_1_stream_ctrl_base_0607E184(0x06090000u) + 56u == 0x060900A4u);

    std::printf("[TEST] P38Packet1 (12 funcs) PASSED.\n");
    return 0;
}
