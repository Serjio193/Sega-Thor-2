/**
 * @file test_p51_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P51 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p51_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0604E734 constants & timer clamp helper
    assert(P51_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P51_3_OFF_D4_WORD2     == 2u);
    assert(P51_3_OFF_D4_BYTE10    == 10u);
    assert(P51_3_OFF_OBJ_BYTE61   == 0x61u);
    assert(P51_3_FUNC_0604E77E    == 0x0604E77Eu);
    assert(P51_3_RET_0604E750     == 0x0604E750u);
    assert(P51_3_FUNC_0600406C    == 0x0600406Cu);
    assert(P51_3_RET_0604E764     == 0x0604E764u);
    assert(p51_3_clamp_timer_0604E734(0u)  == 26);
    assert(p51_3_clamp_timer_0604E734(20u) == 6);
    assert(p51_3_clamp_timer_0604E734(21u) == 5);
    assert(p51_3_clamp_timer_0604E734(25u) == 5);
    assert(p51_3_clamp_timer_0604E734(40u) == 5);

    // 2. 0x06060E62 constants
    assert(P51_3_FUNC_0601A4C6 == 0x0601A4C6u);
    assert(P51_3_RET_06060E74  == 0x06060E74u);
    assert(P51_3_FUNC_06018DB4 == 0x06018DB4u);
    assert(P51_3_RET_06060E84  == 0x06060E84u);
    assert(P51_3_FUNC_06013924 == 0x06013924u);
    assert(P51_3_RET_06060E9E  == 0x06060E9Eu);
    assert(P51_3_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P51_3_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P51_3_OFF_D4_WORD20  == 20u);
    assert(P51_3_OFF_D4_WORD26  == 26u);

    // 3. 0x06079BE4 & 0x0607A308 constants
    assert(P51_3_ADDR_06088520 == 0x06088520u);
    assert(P51_3_ADDR_06088544 == 0x06088544u);
    assert(P51_3_FUNC_0607A70A == 0x0607A70Au);
    assert(P51_3_RET_06079C04  == 0x06079C04u);
    assert(P51_3_RET_0607A328  == 0x0607A328u);
    assert(P51_3_CMD_8200      == 0x8200u);
    assert(P51_3_CMD_8600      == 0x8600u);

    // 4. 0x0607D8E6 constants
    assert(P51_3_OFF_D4_LONG8  == 8u);
    assert(P51_3_OFF_D4_LONG24 == 24u);
    assert(P51_3_OFF_D4_LONG28 == 28u);
    assert(P51_3_OFF_D4_LONG52 == 52u);
    assert(P51_3_OFF_D4_LONG56 == 56u);
    assert(P51_3_FUNC_0606DDB8 == 0x0606DDB8u);
    assert(P51_3_RET_0607D91C  == 0x0607D91Cu);

    // 5. 0x060113F2 constants
    assert(P51_3_OFF_OBJ_BYTE5 == 5u);
    assert(P51_3_FUNC_06010094 == 0x06010094u);
    assert(P51_3_RET_060113FC  == 0x060113FCu);
    assert(P51_3_FUNC_06012D52 == 0x06012D52u);
    assert(P51_3_RET_0601140E  == 0x0601140Eu);
    assert(P51_3_FUNC_0600B204 == 0x0600B204u);
    assert(P51_3_FUNC_06011524 == 0x06011524u);
    assert(P51_3_RET_0601142C  == 0x0601142Cu);
    assert(P51_3_FUNC_0600E380 == 0x0600E380u);
    assert(P51_3_RET_06011434  == 0x06011434u);
    assert(P51_3_ADDR_06094F48 == 0x06094F48u);

    // 6. 0x060689CE constants
    assert(P51_3_OFF_OBJ_BYTE7  == 7u);
    assert(P51_3_OFF_OBJ_BYTE5F == 0x5Fu);
    assert(P51_3_OFF_OBJ_WORD68 == 0x68u);
    assert(P51_3_OFF_OBJ_WORD76 == 0x76u);
    assert(P51_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P51_3_FUNC_0600B1E6  == 0x0600B1E6u);
    assert(P51_3_RET_060689E4   == 0x060689E4u);
    assert(P51_3_FUNC_06017010  == 0x06017010u);
    assert(P51_3_ADDR_060863B8  == 0x060863B8u);
    assert(P51_3_FUNC_0601BF98  == 0x0601BF98u);

    // 7. 0x06079660 constants
    assert(P51_3_STACK_FRAME_8  == 8u);
    assert(P51_3_OFF_OBJ_PLUS12 == 12u);
    assert(P51_3_OFF_SUB_LONG50 == 0x50u);
    assert(P51_3_FUNC_06078690  == 0x06078690u);
    assert(P51_3_RET_0607967C   == 0x0607967Cu);
    assert(P51_3_FUNC_0607D816  == 0x0607D816u);
    assert(P51_3_RET_0607968E   == 0x0607968Eu);

    // 8. 0x0604380A constants & field helpers
    assert(P51_3_OFF_D4_WORD16     == 16u);
    assert(P51_3_OFF_D4_WORD18     == 18u);
    assert(P51_3_OFF_D4_WORD28     == 28u);
    assert(P51_3_FUNC_0601B488     == 0x0601B488u);
    assert(P51_3_RET_0604381E      == 0x0604381Eu);
    assert(P51_3_ADDR_06085A70     == 0x06085A70u);
    assert(P51_3_PARAM_0604380A_R5 == 27u);
    assert(P51_3_BIAS_00007D00     == 0x7D00u);
    assert(p51_3_calc_field18_0604380A(0u) == 6u);
    assert(p51_3_calc_field18_0604380A(7u) == 9u);
    assert(p51_3_calc_field8_0604380A(0u)  == 0x00007D00u);
    assert(p51_3_calc_field8_0604380A(5u)  == 0x00008200u);
    assert(p51_3_calc_field28_0604380A(0u) == 120u);
    assert(p51_3_calc_field28_0604380A(3u) == 72u);
    assert(p51_3_calc_field28_0604380A(8u) == static_cast<uint16_t>(-8));

    // 9. 0x0606235A constants & midpoint / scaled-delta helpers
    assert(P51_3_OFF_OBJ_WORD16 == 16u);
    assert(P51_3_OFF_OBJ_WORD20 == 20u);
    assert(P51_3_ADDR_06096A52  == 0x06096A52u);
    assert(P51_3_ADDR_06096A54  == 0x06096A54u);
    assert(P51_3_ADDR_06096A56  == 0x06096A56u);
    assert(P51_3_ADDR_06096A58  == 0x06096A58u);
    assert(P51_3_RET_06062390   == 0x06062390u);
    assert(P51_3_FUNC_0606DD04  == 0x0606DD04u);
    assert(p51_3_midpoint_i16(100, 20)   == 60);
    assert(p51_3_midpoint_i16(20, 100)   == 60);
    assert(p51_3_midpoint_i16(21, 20)    == 20);
    assert(p51_3_midpoint_i16(19, 20)    == 20);
    assert(p51_3_midpoint_i16(-10, -2)   == -6);
    assert(p51_3_midpoint_i16(-3, 0)     == -1);
    assert(p51_3_scaled_delta3_i16(15, 5) == 30);
    assert(p51_3_scaled_delta3_i16(5, 15) == -30);

    // 10. 0x06072E8C constants
    assert(P51_3_FUNC_06072D70        == 0x06072D70u);
    assert(P51_3_RET_06072EAE         == 0x06072EAEu);
    assert(P51_3_PARAM_06072E8C_WAIT  == 0x100u);

    // 11. 0x06049A2E constants
    assert(P51_3_RET_06049A5E    == 0x06049A5Eu);
    assert(P51_3_STATE_4C_22     == 0x22u);
    assert(P51_3_STATE_4C_1B     == 0x1Bu);
    assert(P51_3_STATE_4C_14     == 0x14u);
    assert(P51_3_VAL_WORD80_00B4 == 0xB4u);

    std::printf("test_p51_0th2_3: ALL PASSED\n");
    return 0;
}
