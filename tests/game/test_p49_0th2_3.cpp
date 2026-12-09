/**
 * @file test_p49_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P49 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p49_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0607A42C constants
    assert(P49_3_ADDR_06088520   == 0x06088520u);
    assert(P49_3_ADDR_06088544   == 0x06088544u);
    assert(P49_3_VAL_STATUS_0A00 == 0x0A00u);
    assert(P49_3_FUNC_0607A70A   == 0x0607A70Au);

    // 2. 0x0607D878 constants
    assert(P49_3_OFF_OBJ_SUB12     == 12u);
    assert(P49_3_OFF_SUB_INDEX28   == 28u);
    assert(P49_3_ADDR_06082C7C     == 0x06082C7Cu);
    assert(P49_3_OFF_TBL_HANDLER12 == 12u);

    // 3. 0x0603DD08 constants
    assert(P49_3_OFF_OBJ_BYTE5C       == 0x5Cu);
    assert(P49_3_OFF_OBJ_SUBSTRUCT_D4 == 0xD4u);
    assert(P49_3_OFF_D4_WORD6         == 6u);
    assert(P49_3_OFF_OBJ_TIMER80      == 0x80u);
    assert(P49_3_VAL_TIMER80_30       == 30);
    assert(P49_3_PARAM_0603C274_R5    == 0x00010000u);
    assert(P49_3_PARAM_0601BF98_R5    == 3u);
    assert(P49_3_ADDR_060859A0        == 0x060859A0u);
    assert(P49_3_FUNC_0601B1BA        == 0x0601B1BAu);
    assert(P49_3_FUNC_0603C274        == 0x0603C274u);
    assert(P49_3_FUNC_0601BF98        == 0x0601BF98u);

    // 4. 0x0604FF46 constants
    assert(P49_3_FUNC_0601ACF8 == 0x0601ACF8u);
    assert(P49_3_FUNC_0601B5C6 == 0x0601B5C6u);

    // 5. 0x0607859A constants
    assert(P49_3_STACK_FRAME_8      == 8u);
    assert(P49_3_ERR_NULL_PTR_NEG11 == 0xFFFFFFF5u);
    assert(P49_3_FUNC_0607907E      == 0x0607907Eu);
    assert(P49_3_FUNC_0607855C      == 0x0607855Cu);
    assert(P49_3_FUNC_0607862C      == 0x0607862Cu);

    // 6. 0x060816F6 constants
    assert(P49_3_STACK_FRAME_16    == 16u);
    assert(P49_3_VAL_CMD_44        == 0x44u);
    assert(P49_3_PARAM_060816F6_R4 == 0x40u);
    assert(P49_3_FUNC_06081898     == 0x06081898u);
    assert(P49_3_FUNC_060818AE     == 0x060818AEu);

    // 7. 0x0603EB1C & 0x0606455E constants
    assert(P49_3_OFF_TGT_BYTE64     == 0x64u);
    assert(P49_3_OFF_TGT_BYTE65     == 0x65u);
    assert(P49_3_MASK_TST_BYTE64_02 == 0x02u);
    assert(P49_3_FUNC_0601B488      == 0x0601B488u);
    assert(P49_3_FUNC_0601B18C      == 0x0601B18Cu);
    assert(P49_3_FUNC_0601B6E2      == 0x0601B6E2u);
    assert(P49_3_PARAM_0603EB1C_R6  == 0x00013000u);
    assert(P49_3_PARAM_0606455E_R6  == 0x00016000u);

    // 8. 0x06078306 constants
    assert(P49_3_ADDR_06088504       == 0x06088504u);
    assert(P49_3_OFF_STATE_98        == 0x98u);
    assert(P49_3_ERR_STATE_BUSY_NEG7 == 0xFFFFFFF9u);
    assert(P49_3_PARAM_0606DF28_R0   == 0xCu);
    assert(P49_3_FUNC_0606DF28       == 0x0606DF28u);
    assert(P49_3_FUNC_06078F50       == 0x06078F50u);

    // 9. 0x0601C594 helper & constants
    assert(P49_3_ANGLE_MAX_180    == 180);
    assert(P49_3_ANGLE_MIN_NEG180 == -180);
    assert(P49_3_ANGLE_PERIOD_360 == 360);
    assert(P49_3_REC_STRIDE_6     == 6u);
    assert(p49_3_wrap_angle_180(10, 20) == 30);
    assert(p49_3_wrap_angle_180(170, 20) == -170);
    assert(p49_3_wrap_angle_180(180, 0) == 180);
    assert(p49_3_wrap_angle_180(-180, 0) == 180);
    assert(p49_3_wrap_angle_180(-170, -20) == 170);

    // 10. 0x06058396 constants
    assert(P49_3_MASK_SET_BYTE7_11 == 0x11u);
    assert(P49_3_MASK_TST_BYTE5_01 == 0x01u);
    assert(P49_3_OFF_OBJ_WORD72    == 0x72u);
    assert(P49_3_OFF_OBJ_WORD74    == 0x74u);
    assert(P49_3_ADDR_06096A5C     == 0x06096A5Cu);
    assert(P49_3_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P49_3_FUNC_06058294     == 0x06058294u);
    assert(P49_3_FUNC_0601A7C0     == 0x0601A7C0u);

    // 11. 0x06071E74 helper
    assert(p49_3_strncmp("abc", "abd", 0) == 0);
    assert(p49_3_strncmp("abc", "abd", 2) == 0);
    assert(p49_3_strncmp("abc", "abd", 3) == -1);
    assert(p49_3_strncmp("abd", "abc", 3) == 1);
    assert(p49_3_strncmp("ab", "abc", 5) == -static_cast<int32_t>('c'));
    assert(p49_3_strncmp("abc", "abc", 10) == 0);

    std::printf("[TEST] P49Packet3 (12 funcs) PASSED.\n");
    return 0;
}
