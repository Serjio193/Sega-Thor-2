/**
 * @file test_p47_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P47 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p47_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x060818AA constants
    assert(P47_1_FUNC_060818C0 == 0x060818C0u);
    assert(P47_1_PARAM_MODE_0  == 0u);

    // 2. 0x060340E2 / 0x06044D04 / 0x0606BE1E constants
    assert(P47_1_FUNC_06018CC0 == 0x06018CC0u);
    assert(P47_1_PARAM_R5_0    == 0u);
    assert(P47_1_PARAM_R5_2    == 2u);

    // 3. 0x060057D4 packed 32-bit hi16 helper & constants
    assert(P47_1_FUNC_060056DC       == 0x060056DCu);
    assert(P47_1_RET_060057DE        == 0x060057DEu);
    assert(p47_1_hi16(0x00000000u)   == 0x0000u);
    assert(p47_1_hi16(0x12345678u)   == 0x1234u);
    assert(p47_1_hi16(0xFFFF0001u)   == 0xFFFFu);

    // 4. 0x0601F1A6 constants
    assert(P47_1_FUNC_0600B70C     == 0x0600B70Cu);
    assert(P47_1_FUNC_0600C592     == 0x0600C592u);
    assert(P47_1_RET_0601F1CC      == 0x0601F1CCu);
    assert(P47_1_PARAM_0601F1A6_R4 == 3u);
    assert(P47_1_PARAM_0601F1A6_R5 == 31u);
    assert(P47_1_PARAM_0601F1A6_R6 == 0x250u);
    assert(P47_1_PARAM_0601F1A6_R7 == 0x328u);

    // 5. 0x0606CA88 constants
    assert(P47_1_FUNC_0600E380   == 0x0600E380u);
    assert(P47_1_FUNC_0606CABC   == 0x0606CABCu);
    assert(P47_1_OFF_OBJ_WORD4C  == 0x4Cu);
    assert(P47_1_OFF_OBJ_WORD7E  == 0x7Eu);
    assert(P47_1_OFF_OBJ_TIMER80 == 0x80u);
    assert(P47_1_TIMER_RELOAD_60 == 60u);

    // 6. 0x0607EE34 constants
    assert(P47_1_FUNC_0607F5A4   == 0x0607F5A4u);
    assert(P47_1_FUNC_0607EC0C   == 0x0607EC0Cu);
    assert(P47_1_STACK_FRAME_12  == 12u);
    assert(P47_1_OFF_DESC_LONG12 == 12u);
    assert(P47_1_OFF_DESC_LONG16 == 16u);

    // 7. 0x06042662 constants
    assert(P47_1_OFF_SUBSTRUCT_D4    == 0xD4u);
    assert(P47_1_OFF_D4_LONG8        == 8u);
    assert(P47_1_MASK_CLR_BYTE5_F7   == 0xF7u);
    assert(P47_1_MASK_CLR_BYTE6_BF   == 0xBFu);
    assert(P47_1_MASK_CLR_BYTE7_EE   == 0xEEu);
    assert(P47_1_FUNC_0601BF08       == 0x0601BF08u);
    assert(P47_1_PARAM_06042662_R5_A == 0x20u);
    assert(P47_1_FUNC_0601BF98       == 0x0601BF98u);
    assert(P47_1_PARAM_06042662_R5_B == 14u);
    assert(P47_1_ADDR_06085A70       == 0x06085A70u);

    // 8. 0x060675A0 constants
    assert(P47_1_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P47_1_PARAM_060675A0_R5 == 5u);
    assert(P47_1_OFF_OBJ_BYTE5F    == 0x5Fu);
    assert(P47_1_VAL_BYTE5F_6      == 6u);
    assert(P47_1_MASK_SET_BYTE7_19 == 0x19u);
    assert(P47_1_MASK_TST_BYTE5_01 == 0x01u);

    // 9. 0x06019A34 constants
    assert(P47_1_OFF_OBJ_WORD4E    == 0x4Eu);
    assert(P47_1_OFF_OBJ_WORD56    == 0x56u);
    assert(P47_1_OFF_OBJ_WORD7A    == 0x7Au);
    assert(P47_1_VAL_WORD7A_4880   == 0x4880u);
    assert(P47_1_OFF_OBJ_LONGA4    == 0xA4u);
    assert(P47_1_OFF_OBJ_LONGA8    == 0xA8u);
    assert(P47_1_FUNC_060147D4     == 0x060147D4u);
    assert(P47_1_ADDR_002C2ED0     == 0x002C2ED0u);
    assert(P47_1_MASK_CLR_BYTE6_FE == 0xFEu);

    // 10. 0x0604D66C constants
    assert(P47_1_OFF_TGT_BYTE64    == 0x64u);
    assert(P47_1_OFF_TGT_BYTE65    == 0x65u);
    assert(P47_1_MASK_TST_BYTE64_02 == 0x02u);
    assert(P47_1_OFF_D4_WORD2      == 2u);
    assert(P47_1_OFF_D4_WORD16     == 16u);
    assert(P47_1_PARAM_0604D66C_R6 == 0x0001C000u);
    assert(P47_1_FUNC_0601B6EC     == 0x0601B6ECu);
    assert(P47_1_FUNC_0601B18C     == 0x0601B18Cu);

    std::printf("[TEST] P47Packet1 (12 funcs) PASSED.\n");
    return 0;
}
