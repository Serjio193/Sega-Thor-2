/**
 * @file test_p49_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P49 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p49_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06079E50 constants
    assert(P49_2_ADDR_06088520 == 0x06088520u);
    assert(P49_2_FUNC_0607A70A == 0x0607A70Au);
    assert(P49_2_RET_06079E6C  == 0x06079E6Cu);
    assert(P49_2_ADDR_06088544 == 0x06088544u);
    assert(P49_2_VAL_0D00      == 0x0D00u);

    // 2. 0x0607D850 constants
    assert(P49_2_STACK_FRAME_8 == 8u);
    assert(P49_2_OFF_OBJ_LONG1C == 28u);
    assert(P49_2_ADDR_06082C7C == 0x06082C7Cu);
    assert(P49_2_OFF_TBL_FUNC8 == 8u);

    // 3. 0x0603D73E helper & constants
    assert(P49_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P49_2_OFF_D4_WORD6     == 6u);
    assert(P49_2_OFF_D4_WORDA     == 10u);
    assert(P49_2_OFF_OBJ_FLAGS8   == 8u);
    assert(P49_2_MASK_FLAGS8_30   == 0x30u);
    assert(P49_2_FUNC_0601B18C    == 0x0601B18Cu);
    assert(P49_2_FUNC_0601ACF8    == 0x0601ACF8u);
    assert(p49_2_eval_0603D73E_ret(0x10u, 0) == 1u);
    assert(p49_2_eval_0603D73E_ret(0x20u, -5) == 1u);
    assert(p49_2_eval_0603D73E_ret(0x00u, 2) == 1u);
    assert(p49_2_eval_0603D73E_ret(0x00u, 1) == 0u);
    assert(p49_2_eval_0603D73E_ret(0x0Fu, -1) == 0u);

    // 4. 0x0604342C constants
    assert(P49_2_PARAM_0604342C_R6_A == 0xBAu);
    assert(P49_2_PARAM_0604342C_R6_B == 0xAEu);
    assert(P49_2_FUNC_06019492       == 0x06019492u);
    assert(P49_2_PARAM_0604342C_R5   == 0x18u);
    assert(P49_2_ADDR_06085A70       == 0x06085A70u);
    assert(P49_2_FUNC_0601BF98       == 0x0601BF98u);

    // 5. 0x0607346C & 0x060733F6 constants
    assert(P49_2_FUNC_060733F6 == 0x060733F6u);
    assert(P49_2_RET_06073488  == 0x06073488u);
    assert(P49_2_RET_06073494  == 0x06073494u);
    assert(P49_2_RET_060734A0  == 0x060734A0u);

    // 6. 0x06081034 constants
    assert(P49_2_STACK_FRAME_16    == 16u);
    assert(P49_2_FUNC_06081898     == 0x06081898u);
    assert(P49_2_VAL_CMD_64        == 0x64u);
    assert(P49_2_PARAM_06081034_R4 == 0x80u);
    assert(P49_2_FUNC_060818AE     == 0x060818AEu);

    // 7. 0x06030B58 & 0x06064346 constants
    assert(P49_2_STACK_FRAME_4       == 4u);
    assert(P49_2_OFF_D4_WORD4        == 4u);
    assert(P49_2_OFF_D4_LONG8        == 8u);
    assert(P49_2_OFF_OBJ_BYTE5C      == 0x5Cu);
    assert(P49_2_FUNC_0601B6EC       == 0x0601B6ECu);
    assert(P49_2_OFF_TGT_BYTE64      == 0x64u);
    assert(P49_2_OFF_TGT_BYTE65      == 0x65u);
    assert(P49_2_MASK_TST_BYTE64_02  == 0x02u);
    assert(P49_2_FUNC_0601B488       == 0x0601B488u);
    assert(P49_2_PARAM_06064346_R6   == 0x0000C000u);
    assert(P49_2_FUNC_0601B6E2       == 0x0601B6E2u);

    // 8. 0x0601C558 angle wrap helper & constants
    assert(P49_2_ANGLE_MAX_POS   == 180);
    assert(P49_2_ANGLE_MIN_NEG   == -180);
    assert(P49_2_ANGLE_FULL_TURN == 360);
    assert(P49_2_OFF_REC_ANGLE   == 4u);
    assert(P49_2_STRIDE_REC_6    == 6u);
    assert(p49_2_wrap_angle_deg(170, 20) == -170);
    assert(p49_2_wrap_angle_deg(180, 0) == 180);
    assert(p49_2_wrap_angle_deg(-180, 0) == 180);
    assert(p49_2_wrap_angle_deg(-170, -20) == 170);
    assert(p49_2_wrap_angle_deg(45, -15) == 30);

    // 9. 0x0605281C constants
    assert(P49_2_OFF_OBJ_TIMER80     == 0x80u);
    assert(P49_2_PARAM_0605281C_R5_A == 40u);
    assert(P49_2_FUNC_0600B1E6       == 0x0600B1E6u);
    assert(P49_2_VAL_TIMER80_30      == 30);
    assert(P49_2_PARAM_0605281C_R5_B == 41u);
    assert(P49_2_ADDR_06085E34       == 0x06085E34u);

    // 10. 0x060668FC fixed-point damping helper & constants
    assert(P49_2_DAMP_STEP_24000 == 0x00024000u);
    assert(p49_2_damp_fixed(0, P49_2_DAMP_STEP_24000) == 0);
    assert(p49_2_damp_fixed(0x00080000, P49_2_DAMP_STEP_24000) == 0x0006B800);
    assert(p49_2_damp_fixed(-0x00080000, P49_2_DAMP_STEP_24000) == -0x0006B800);
    assert(p49_2_damp_fixed(1, P49_2_DAMP_STEP_24000) == 0);
    assert(p49_2_damp_fixed(-1, P49_2_DAMP_STEP_24000) == 0);

    std::printf("[TEST] P49Packet2 (12 funcs) PASSED.\n");
    return 0;
}
