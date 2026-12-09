/**
 * @file test_p50_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P50 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p50_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P50_1_OFF_OBJ_BYTE5    == 0x05u);
    assert(P50_1_OFF_OBJ_BYTE7    == 0x07u);
    assert(P50_1_OFF_OBJ_LONG30   == 0x30u);
    assert(P50_1_OFF_OBJ_LONG40   == 0x40u);
    assert(P50_1_OFF_OBJ_LONG44   == 0x44u);
    assert(P50_1_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P50_1_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P50_1_OFF_OBJ_WORD80   == 0x80u);
    assert(P50_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P50_1_OFF_D4_WORD20    == 20u);
    assert(P50_1_OFF_D4_WORD24    == 24u);
    assert(P50_1_OFF_D4_WORD28    == 28u);
    assert(P50_1_FUNC_0600E380    == 0x0600E380u);
    assert(P50_1_FUNC_0600B1E6    == 0x0600B1E6u);
    assert(P50_1_FUNC_0601BF98    == 0x0601BF98u);
    assert(P50_1_FUNC_06081898    == 0x06081898u);
    assert(P50_1_FUNC_060818AE    == 0x060818AEu);

    // 2. 0x0607CDC8 constants
    assert(P50_1_STACK_FRAME_24 == 24u);
    assert(P50_1_VAL_CMD_03     == 0x03u);
    assert(P50_1_RET_0607CDD8   == 0x0607CDD8u);
    assert(P50_1_FUNC_060818AA  == 0x060818AAu);
    assert(P50_1_RET_0607CDF8   == 0x0607CDF8u);

    // 3. 0x0603C7EA & 0x0603B08A constants
    assert(P50_1_FUNC_0601A994 == 0x0601A994u);
    assert(P50_1_FUNC_0601A9D0 == 0x0601A9D0u);
    assert(P50_1_FUNC_0601A7C0 == 0x0601A7C0u);
    assert(P50_1_MASK_CLR_BIT0 == 0xFFFFFFFEu);
    assert(P50_1_FLAG_BIT7     == 0x80u);

    // 4. 0x060519A2 & 0x06067F86 constants
    assert(P50_1_PARAM_060519A2_R5_A == 21u);
    assert(P50_1_FLAG_BYTE7_BIT4     == 0x10u);
    assert(P50_1_FUNC_06013924       == 0x06013924u);
    assert(P50_1_PARAM_060519A2_R5_B == 112u);
    assert(P50_1_PARAM_060519A2_R6_B == 30u);
    assert(P50_1_PARAM_060519A2_R5_C == 24u);
    assert(P50_1_ADDR_06085E34       == 0x06085E34u);
    assert(P50_1_FUNC_0606805C       == 0x0606805Cu);
    assert(P50_1_FUNC_060180B8       == 0x060180B8u);
    assert(P50_1_ADDR_06086328       == 0x06086328u);

    // 5. 0x06081554 & 0x06080E3C constants
    assert(P50_1_STACK_FRAME_20  == 20u);
    assert(P50_1_VAL_CMD_40      == 0x40u);
    assert(P50_1_VAL_CMD_55      == 0x55u);
    assert(P50_1_PARAM_CMD_R4_40 == 0x40u);

    // 6. 0x06042FCC angle wrap & 4-way step helpers
    assert(P50_1_FUNC_0601B1BA == 0x0601B1BAu);
    assert(p50_1_wrap_angle_step(0)    == 1);
    assert(p50_1_wrap_angle_step(90)   == 1);
    assert(p50_1_wrap_angle_step(180)  == 1);
    assert(p50_1_wrap_angle_step(181)  == -1);  // 181 - 360 = -179 < 0
    assert(p50_1_wrap_angle_step(270)  == -1);  // 270 - 360 = -90 < 0
    assert(p50_1_wrap_angle_step(-1)   == -1);
    assert(p50_1_wrap_angle_step(-179) == -1);
    assert(p50_1_wrap_angle_step(-180) == 1);   // -180 + 360 = +180 >= 0
    assert(p50_1_wrap_angle_step(-270) == 1);   // -270 + 360 = +90 >= 0
    assert(p50_1_next_dir_4way(0, 10)  == 1u);
    assert(p50_1_next_dir_4way(0, -10) == 3u);
    assert(p50_1_next_dir_4way(3, 10)  == 0u);
    assert(p50_1_next_dir_4way(2, 200) == 1u);

    // 7. 0x0605D444 helper & constants
    assert(P50_1_FUNC_06018AFE == 0x06018AFEu);
    assert(P50_1_VAL_WORD7E_27 == 27u);
    assert(!p50_1_is_reset_state_0605D444(0u));
    assert(!p50_1_is_reset_state_0605D444(1u));
    assert(p50_1_is_reset_state_0605D444(2u));
    assert(!p50_1_is_reset_state_0605D444(3u));
    assert(p50_1_is_reset_state_0605D444(4u));
    assert(p50_1_is_reset_state_0605D444(5u));
    assert(!p50_1_is_reset_state_0605D444(6u));

    // 8. 0x0607B416, 0x0605F94A, 0x06075AF0 constants
    assert(P50_1_ADDR_06088566        == 0x06088566u);
    assert(P50_1_ADDR_06088570        == 0x06088570u);
    assert(P50_1_ADDR_060885D0        == 0x060885D0u);
    assert(P50_1_PARAM_0607B416_R12   == 0xF0u);
    assert(P50_1_PARAM_0607B474_R4    == 0x0Fu);
    assert(P50_1_FUNC_0607B45A        == 0x0607B45Au);
    assert(P50_1_FUNC_0607B474        == 0x0607B474u);
    assert(P50_1_VAL_WORD4C_2         == 2u);
    assert(P50_1_VAL_WORD7E_12        == 12u);
    assert(P50_1_VAL_D4_WORD28_40     == 40u);
    assert(P50_1_ADDR_06087EAC        == 0x06087EACu);
    assert(P50_1_ADDR_06087ECC        == 0x06087ECCu);
    assert(P50_1_ADDR_06087EF8        == 0x06087EF8u);
    assert(P50_1_TABLE_06087EAC_COUNT == 8);
    assert(P50_1_FUNC_060767BC        == 0x060767BCu);
    assert(P50_1_FUNC_06077030        == 0x06077030u);

    std::printf("[TEST] P50Packet1 (12 funcs) PASSED.\n");
    return 0;
}
