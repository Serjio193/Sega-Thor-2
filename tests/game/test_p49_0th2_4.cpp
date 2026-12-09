/**
 * @file test_p49_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P49 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p49_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared offsets
    assert(P49_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P49_4_OFF_OBJ_TIMER80  == 0x80u);
    assert(P49_4_OFF_OBJ_BYTE5F   == 0x5Fu);
    assert(P49_4_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P49_4_OFF_OBJ_BYTE61   == 0x61u);

    // 2. 0x0607A478 constants
    assert(P49_4_ADDR_06088520 == 0x06088520u);
    assert(P49_4_ADDR_06088544 == 0x06088544u);
    assert(P49_4_VAL_STATUS_0B00 == 0x0B00u);
    assert(P49_4_FUNC_0607A70A == 0x0607A70Au);
    assert(P49_4_RET_0607A494  == 0x0607A494u);

    // 3. 0x0607DC4C constants
    assert(P49_4_THRESH_STATE_1 == 1);
    assert(P49_4_OFF_OBJ_LONG0C == 12u);
    assert(P49_4_OFF_SUB_LONG08 == 8u);
    assert(P49_4_OFF_OBJ_LONG10 == 16u);
    assert(P49_4_OFF_OBJ_LONG20 == 32u);
    assert(P49_4_OFF_OBJ_LONG2C == 44u);
    assert(P49_4_FUNC_0607E11C  == 0x0607E11Cu);
    assert(P49_4_FUNC_0607E12E  == 0x0607E12Eu);

    // 4. 0x0603DE4C constants
    assert(P49_4_FUNC_0601B488     == 0x0601B488u);
    assert(P49_4_FUNC_0603C274     == 0x0603C274u);
    assert(P49_4_PARAM_0603DE4C_R5 == 0x00025C00u);
    assert(P49_4_ADDR_060859A0     == 0x060859A0u);
    assert(P49_4_PARAM_0603DE4C_MODE == 3u);
    assert(P49_4_FUNC_0601BF98     == 0x0601BF98u);
    assert(P49_4_VAL_TIMER80_4     == 4u);
    assert(P49_4_FUNC_0601B18C     == 0x0601B18Cu);

    // 5. 0x06053E10 helper & constants
    assert(P49_4_OFF_OBJ_WORD72 == 0x72u);
    assert(P49_4_OFF_OBJ_WORD7C == 0x7Cu);
    assert(P49_4_OFF_OBJ_WORD8A == 0x8Au);
    assert(P49_4_NODE_TYPE_49   == 0x31);
    assert(p49_4_is_chain_node_active(49));
    assert(!p49_4_is_chain_node_active(0));
    assert(!p49_4_is_chain_node_active(48));
    assert(!p49_4_is_chain_node_active(-1));

    // 6. 0x0607EDE2 & 0x0608184C constants
    assert(P49_4_STACK_FRAME_8  == 8u);
    assert(P49_4_OFF_R5_LONG04  == 4u);
    assert(P49_4_OFF_R5_LONG24  == 36u);
    assert(P49_4_FUNC_0607F550  == 0x0607F550u);
    assert(P49_4_FUNC_0607FC6E  == 0x0607FC6Eu);
    assert(P49_4_STACK_FRAME_16 == 16u);
    assert(P49_4_FUNC_06081898  == 0x06081898u);
    assert(P49_4_VAL_CMD_48     == 0x48u);
    assert(P49_4_PARAM_0608184C_R4 == 0x40u);
    assert(P49_4_FUNC_060818AE  == 0x060818AEu);

    // 7. 0x06044348 & 0x0606734C constants
    assert(P49_4_FUNC_0600E380     == 0x0600E380u);
    assert(P49_4_OFF_OBJ_WORD7E    == 0x7Eu);
    assert(P49_4_OFF_OBJ_WORD4C    == 0x4Cu);
    assert(P49_4_VAL_D4_WORD12_120 == 120u);
    assert(P49_4_VAL_D4_WORD18_60  == 60u);
    assert(P49_4_VAL_BYTE5F_3      == 3u);
    assert(P49_4_MASK_SET_BYTE7_11 == 0x11u);
    assert(P49_4_FUNC_060180B8     == 0x060180B8u);
    assert(P49_4_VAL_TIMER80_60    == 60u);
    assert(P49_4_FUNC_0601A854     == 0x0601A854u);

    // 8. 0x060785E2 constants
    assert(P49_4_ERR_NEG11     == 0xFFFFFFF5u);
    assert(P49_4_FUNC_0607907E == 0x0607907Eu);
    assert(P49_4_FUNC_0607862C == 0x0607862Cu);
    assert(P49_4_FUNC_0606DDB8 == 0x0606DDB8u);

    // 9. 0x06041D5E helpers & constants
    assert(P49_4_BASE_0000B200 == 0x0000B200u);
    assert(P49_4_ADDR_06085A70 == 0x06085A70u);
    assert(p49_4_calc_sub_timer_18(0u)   == 3u);
    assert(p49_4_calc_sub_timer_18(1u)   == 3u);
    assert(p49_4_calc_sub_timer_18(2u)   == 4u);
    assert(p49_4_calc_sub_timer_18(255u) == 130u);
    assert(p49_4_calc_sub_long8(0u)      == 0x0000B200u);
    assert(p49_4_calc_sub_long8(1u)      == 0x0000C200u);
    assert(p49_4_calc_sub_long8(0x10u)   == 0x0001B200u);

    // 10. 0x0605939C & 0x06078FB2 constants
    assert(P49_4_FUNC_0601AA98     == 0x0601AA98u);
    assert(P49_4_THRESH_50         == 50);
    assert(P49_4_FUNC_060593E0     == 0x060593E0u);
    assert(P49_4_ADDR_06085F40     == 0x06085F40u);
    assert(P49_4_PARAM_0605939C_R5 == 16u);
    assert(P49_4_ADDR_06088504     == 0x06088504u);
    assert(P49_4_TABLE_START_0C60  == 0x0C60u);
    assert(P49_4_SLOT_STRIDE_A8    == 0xA8u);

    std::printf("[TEST] P49Packet4 (12 funcs) PASSED.\n");
    return 0;
}
