/**
 * @file test_p51_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P51 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p51_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0601D944 constants & helper
    assert(P51_5_FUNC_0600B70C       == 0x0600B70Cu);
    assert(P51_5_FUNC_0600C380       == 0x0600C380u);
    assert(P51_5_FUNC_0600C684       == 0x0600C684u);
    assert(P51_5_PARAM_0601D944_R7_3 == 0xFFFF3334u);
    assert(P51_5_PARAM_0601D944_R7_4 == 0xFFFF7778u);
    assert(P51_5_PARAM_0601D944_R7_5 == 0xFFFFBBBCu);
    assert(p51_5_calc_0601D944_r7(3u) == 0xFFFF3334u);
    assert(p51_5_calc_0601D944_r7(4u) == 0xFFFF7778u);
    assert(p51_5_calc_0601D944_r7(5u) == 0xFFFFBBBCu);
    assert(p51_5_calc_0601D944_r7(0u) == 0u);

    // 2. 0x0604F5CE constants
    assert(P51_5_OFF_OBJ_WORD80    == 0x80u);
    assert(P51_5_OFF_OBJ_BYTE5     == 5u);
    assert(P51_5_OFF_OBJ_BYTE6     == 6u);
    assert(P51_5_OFF_OBJ_BYTE7     == 7u);
    assert(P51_5_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P51_5_PARAM_0604F5CE_R5 == 0x54u);
    assert(P51_5_FLAG_BYTE7_19     == 0x19u);
    assert(P51_5_VAL_TIMER_60      == 0x3Cu);
    assert(P51_5_FLAG_BYTE6_40     == 0x40u);

    // 3. 0x06051F3E constants
    assert(P51_5_OFF_OBJ_BYTE64    == 0x64u);
    assert(P51_5_OFF_OBJ_BYTE65    == 0x65u);
    assert(P51_5_OFF_SUBSTRUCT_D4  == 0xD4u);
    assert(P51_5_FUNC_0601B488     == 0x0601B488u);
    assert(P51_5_FUNC_0601B18C     == 0x0601B18Cu);
    assert(P51_5_PARAM_06051F3E_R6 == 0x00017000u);
    assert(P51_5_FUNC_0601B6E2     == 0x0601B6E2u);

    // 4. 0x06054504 constants
    assert(P51_5_PARAM_06054504_R5      == 0x1Bu);
    assert(P51_5_VAL_BYTE7_94           == 0x94u);
    assert(P51_5_OFF_OBJ_BYTE1C         == 0x1Cu);
    assert(P51_5_OFF_OBJ_BYTE5C         == 0x5Cu);
    assert(P51_5_OFF_OBJ_BYTE5F         == 0x5Fu);
    assert(P51_5_OFF_OBJ_WORD76         == 0x76u);
    assert(P51_5_PARAM_06054504_TAIL_R5 == 0xDu);
    assert(P51_5_ADDR_06085EE0          == 0x06085EE0u);
    assert(P51_5_FUNC_0601BF98          == 0x0601BF98u);

    // 5. 0x06065F96 constants
    assert(P51_5_MASK_BYTE7_FB == 0xFBu);
    assert(P51_5_FUNC_060180C8 == 0x060180C8u);
    assert(P51_5_FUNC_06065D74 == 0x06065D74u);
    assert(P51_5_ADDR_06086290 == 0x06086290u);

    // 6. 0x0606B210 constants
    assert(P51_5_PARAM_0606B210_R5 == 0xD9u);
    assert(P51_5_PARAM_0606B210_R6 == 0x20u);
    assert(P51_5_FUNC_06013924     == 0x06013924u);
    assert(P51_5_FUNC_0606B124     == 0x0606B124u);
    assert(P51_5_ADDR_06086470     == 0x06086470u);

    // 7. 0x0606DB5C constants & helper
    assert(P51_5_FUNC_06019BD6     == 0x06019BD6u);
    assert(P51_5_ADDR_06096A60     == 0x06096A60u);
    assert(P51_5_ADDR_06096A64     == 0x06096A64u);
    assert(P51_5_PARAM_0606DB5C_R6 == 0x2000u);
    assert(P51_5_FUNC_06019AB0     == 0x06019AB0u);
    assert(p51_5_calc_0606DB5C_y(100, 20, 30) == 60u);
    assert(p51_5_calc_0606DB5C_y(10, -4, 20) == 0xFFFFFFF8u);

    // 8. 0x06078D3E constants
    assert(P51_5_FUNC_0607907E   == 0x0607907Eu);
    assert(P51_5_FUNC_06078690   == 0x06078690u);
    assert(P51_5_FUNC_0607D938   == 0x0607D938u);
    assert(P51_5_ERR_NULL_HANDLE == 0xFFFFFFF5u);
    assert(P51_5_ERR_FLAG_40     == 0xFFFFFFEFu);
    assert(P51_5_OFF_HANDLE_6C   == 108u);

    // 9. 0x06079F0C constants
    assert(P51_5_ADDR_06088520 == 0x06088520u);
    assert(P51_5_FUNC_0607A70A == 0x0607A70Au);
    assert(P51_5_ADDR_06088544 == 0x06088544u);
    assert(P51_5_VAL_CMD_0200  == 0x0200u);

    // 10. 0x0607CC3A constants
    assert(P51_5_FUNC_0607CC92     == 0x0607CC92u);
    assert(P51_5_FUNC_06081974     == 0x06081974u);
    assert(P51_5_ERR_INVALID_ENTRY == 0xFFFFFFF8u);

    // 11. 0x0607F41A constants
    assert(P51_5_ADDR_06088648 == 0x06088648u);
    assert(P51_5_FUNC_0607FE38 == 0x0607FE38u);
    assert(P51_5_ERR_BAD_SLOT  == 0xFFFFFFF9u);
    assert(P51_5_ERR_BAD_TOKEN == 0xFFFFFFF7u);
    assert(P51_5_OFF_BASE_304  == 0x304u);
    assert(P51_5_OFF_BASE_308  == 0x308u);

    // 12. 0x06080F38 constants
    assert(P51_5_STACK_FRAME_20    == 20u);
    assert(P51_5_FUNC_06081898     == 0x06081898u);
    assert(P51_5_VAL_CMD_61        == 0x61u);
    assert(P51_5_PARAM_06080F38_R4 == 0x80u);
    assert(P51_5_FUNC_060818AE     == 0x060818AEu);

    std::printf("[TEST] P51Packet5 (12 funcs) PASSED.\n");
    return 0;
}
