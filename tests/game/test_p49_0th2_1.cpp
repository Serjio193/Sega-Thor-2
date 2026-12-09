/**
 * @file test_p49_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P49 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p49_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06079E08 constants
    assert(P49_1_ADDR_06088520   == 0x06088520u);
    assert(P49_1_ADDR_06088544   == 0x06088544u);
    assert(P49_1_VAL_STATUS_0C00 == 0x0C00u);
    assert(P49_1_FUNC_0607A70A   == 0x0607A70Au);
    assert(P49_1_RET_06079E24    == 0x06079E24u);

    // 2. 0x0607D7F8 constants
    assert(P49_1_OFF_OBJ_SUB12 == 12u);
    assert(P49_1_OFF_SUB12_IDX28 == 28u);
    assert(P49_1_ADDR_06082C7C == 0x06082C7Cu);

    // 3. 0x0601BF98 constants
    assert(P49_1_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P49_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P49_1_VAL_TIMER_NEG1 == 0xFFFFu);
    assert(P49_1_RET_0601BFBE   == 0x0601BFBEu);

    // 4. 0x060426DC constants
    assert(P49_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P49_1_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P49_1_OFF_D4_WORD6     == 6u);
    assert(P49_1_OFF_D4_LONG8     == 8u);
    assert(P49_1_OFF_D4_WORD20    == 20u);
    assert(P49_1_OFF_D4_WORD30    == 30u);
    assert(P49_1_FUNC_0601B18C    == 0x0601B18Cu);
    assert(P49_1_FUNC_0601B6EC    == 0x0601B6ECu);

    // 5. 0x06080EF8 constants
    assert(P49_1_STACK_FRAME_16    == 16u);
    assert(P49_1_FUNC_06081898     == 0x06081898u);
    assert(P49_1_VAL_CMD_60        == 0x60u);
    assert(P49_1_PARAM_06080EF8_R4 == 0x40u);
    assert(P49_1_FUNC_060818AE     == 0x060818AEu);

    // 6. 0x060257CA constants
    assert(P49_1_OFF_OBJ_WORD4C    == 0x4Cu);
    assert(P49_1_VAL_WORD7E_29     == 29u);
    assert(P49_1_VAL_WORD80_36     == 36u);
    assert(P49_1_FUNC_0600E380     == 0x0600E380u);
    assert(P49_1_PARAM_060257CA_R5 == 12u);
    assert(P49_1_FUNC_060240BC     == 0x060240BCu);

    // 7. 0x0605A896 constants
    assert(P49_1_PARAM_0605A896_R5 == 13u);
    assert(P49_1_FUNC_0601BD50     == 0x0601BD50u);
    assert(P49_1_FUNC_0605954A     == 0x0605954Au);

    // 8. 0x0607F7DA helper & constants
    assert(P49_1_MAX_CHANNELS      == 24);
    assert(P49_1_ERR_BAD_CHANNEL   == 0xFFFFFFFAu);
    assert(P49_1_ERR_INACTIVE_CHAN == 0xFFFFFFF9u);
    assert(P49_1_ERR_PROBE_FAILED  == 0xFFFFFFF6u);
    assert(P49_1_ADDR_06088648     == 0x06088648u);
    assert(P49_1_FUNC_06080DB4     == 0x06080DB4u);
    assert(P49_1_FUNC_060806FE     == 0x060806FEu);
    assert(p49_1_is_valid_channel(0));
    assert(p49_1_is_valid_channel(23));
    assert(!p49_1_is_valid_channel(-1));
    assert(!p49_1_is_valid_channel(24));

    // 9. 0x06042D06 helpers & constants
    assert(P49_1_FUNC_0601B488     == 0x0601B488u);
    assert(P49_1_OFF_D4_WORD16     == 16u);
    assert(P49_1_OFF_D4_WORD18     == 18u);
    assert(P49_1_OFF_OBJ_BYTE61    == 0x61u);
    assert(P49_1_BASE_00016100     == 0x00016100u);
    assert(P49_1_PARAM_06042D06_R5 == 20u);
    assert(P49_1_ADDR_06085A70     == 0x06085A70u);
    assert(P49_1_FUNC_0601BF98     == 0x0601BF98u);
    assert(p49_1_calc_word18(0) == 1u);
    assert(p49_1_calc_word18(3) == 1u);
    assert(p49_1_calc_word18(4) == 2u);
    assert(p49_1_calc_word18(255) == 64u);
    assert(p49_1_calc_long8(0) == 0x00016100u);
    assert(p49_1_calc_long8(1) == 0x00017100u);
    assert(p49_1_calc_long8(0x10) == 0x00026100u);

    // 10. 0x06060F74 helper & constants
    assert(P49_1_FUNC_06009F44  == 0x06009F44u);
    assert(P49_1_FUNC_0601A4C6  == 0x0601A4C6u);
    assert(P49_1_OFF_OBJ_WORD58 == 0x58u);
    assert(P49_1_FUNC_06018DB4  == 0x06018DB4u);
    assert(P49_1_VAL_WORD4C_8   == 8u);
    assert(p49_1_div4_trunc(0) == 0);
    assert(p49_1_div4_trunc(3) == 0);
    assert(p49_1_div4_trunc(4) == 1);
    assert(p49_1_div4_trunc(-1) == 0);
    assert(p49_1_div4_trunc(-3) == 0);
    assert(p49_1_div4_trunc(-4) == -1);
    assert(p49_1_div4_trunc(-5) == -1);
    assert(p49_1_div4_trunc(-8) == -2);

    std::printf("[TEST] P49Packet1 (12 funcs) PASSED.\n");
    return 0;
}
