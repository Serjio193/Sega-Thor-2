/**
 * @file test_p48_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P48 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p48_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0605974E constants
    assert(P48_1_OFF_SUBSTRUCT_D4   == 0xD4u);
    assert(P48_1_OFF_OBJ_LONGC0     == 0xC0u);
    assert(P48_1_FUNC_06019492      == 0x06019492u);
    assert(P48_1_OFF_D4_BYTE1E      == 0x1Eu);
    assert(P48_1_DELTA_BYTE1E_NEG10 == -10);
    assert(P48_1_FUNC_0601BF98      == 0x0601BF98u);
    assert(P48_1_PARAM_0605974E_R5  == 18u);
    assert(P48_1_ADDR_06085F40      == 0x06085F40u);

    // 2. 0x0606A1A8 constants
    assert(P48_1_OFF_OBJ_TIMER80 == 0x80u);
    assert(P48_1_FUNC_0600B1E6   == 0x0600B1E6u);
    assert(P48_1_FUNC_060180C8   == 0x060180C8u);
    assert(P48_1_FUNC_0606A0EA   == 0x0606A0EAu);
    assert(P48_1_FUNC_0600E380   == 0x0600E380u);

    // 3. 0x0606F574 constants
    assert(P48_1_ADDR_06086528 == 0x06086528u);
    assert(P48_1_ADDR_060B1C6C == 0x060B1C6Cu);
    assert(P48_1_ADDR_060B1CF0 == 0x060B1CF0u);
    assert(P48_1_ADDR_060B1CF4 == 0x060B1CF4u);
    assert(P48_1_ADDR_060B1CF8 == 0x060B1CF8u);
    assert(P48_1_FUNC_060711D0 == 0x060711D0u);
    assert(P48_1_FUNC_06071EE8 == 0x06071EE8u);
    assert(P48_1_FUNC_0606F55E == 0x0606F55Eu);
    assert(P48_1_FUNC_0606F508 == 0x0606F508u);
    assert(P48_1_FUNC_0606ECBC == 0x0606ECBCu);

    // 4. 0x0607CBF0 & 0x0608117C constants
    assert(P48_1_STACK_FRAME_24    == 24u);
    assert(P48_1_STACK_FRAME_16    == 16u);
    assert(P48_1_FUNC_06081898     == 0x06081898u);
    assert(P48_1_FUNC_060818C0     == 0x060818C0u);
    assert(P48_1_FUNC_06081974     == 0x06081974u);
    assert(P48_1_VAL_CMD_70        == 0x70u);
    assert(P48_1_PARAM_0608117C_R4 == 0x200u);
    assert(P48_1_FUNC_060818AE     == 0x060818AEu);

    // 5. 0x0601A994 constants
    assert(P48_1_FUNC_0601A7A4     == 0x0601A7A4u);
    assert(P48_1_OFF_OBJ_LONGA4    == 0xA4u);
    assert(P48_1_ADDR_002FD698     == 0x002FD698u);
    assert(P48_1_ADDR_002F3E0C     == 0x002F3E0Cu);
    assert(P48_1_FUNC_0601A8B8     == 0x0601A8B8u);
    assert(P48_1_OFF_OBJ_BYTE5F    == 0x5Fu);
    assert(P48_1_VAL_BYTE5F_2      == 2u);
    assert(P48_1_MASK_SET_BYTE7_19 == 0x19u);
    assert(P48_1_OFF_OBJ_LONG30    == 48u);
    assert(P48_1_OFF_OBJ_BYTE5C    == 0x5Cu);
    assert(P48_1_OFF_OBJ_BYTE4     == 4u);
    assert(P48_1_PARAM_0601A994_R5 == 30u);
    assert(P48_1_PARAM_0601A994_R6 == 50u);
    assert(P48_1_FUNC_06013924     == 0x06013924u);

    // 6. 0x06051ABC & 0x060356FC constants
    assert(P48_1_OFF_TGT_BYTE64    == 0x64u);
    assert(P48_1_OFF_TGT_BYTE65    == 0x65u);
    assert(P48_1_MASK_TST_BYTE64_02 == 0x02u);
    assert(P48_1_FUNC_0601B488     == 0x0601B488u);
    assert(P48_1_FUNC_0601B18C     == 0x0601B18Cu);
    assert(P48_1_PARAM_06051ABC_R6 == 0x00017000u);
    assert(P48_1_FUNC_0601B6E2     == 0x0601B6E2u);
    assert(P48_1_STACK_FRAME_8     == 8u);
    assert(P48_1_OFF_D4_WORD8      == 8u);
    assert(P48_1_PARAM_060356FC_R6 == 0xFFFFFFFEu);
    assert(P48_1_FUNC_0601B5C6     == 0x0601B5C6u);
    assert(P48_1_FUNC_0601B1BA     == 0x0601B1BAu);
    assert(P48_1_FUNC_060356B8     == 0x060356B8u);

    // 7. 0x060437CE helper & constants
    assert(P48_1_OFF_D4_BYTE4      == 4u);
    assert(P48_1_MASK_TST_D4_B4_04 == 0x04u);
    assert(P48_1_FUNC_0604380A     == 0x0604380Au);
    assert(p48_1_is_active_state(1));
    assert(p48_1_is_active_state(12));
    assert(p48_1_is_active_state(13));
    assert(!p48_1_is_active_state(0));
    assert(!p48_1_is_active_state(2));
    assert(!p48_1_is_active_state(-1));

    // 8. 0x06062F12 helper & constants
    assert(P48_1_OFF_D4_LONG12  == 12u);
    assert(P48_1_OFF_D4_LONG16  == 16u);
    assert(P48_1_OFF_TGT_LONG40 == 0x40u);
    assert(P48_1_OFF_TGT_LONG44 == 0x44u);
    assert(p48_1_shar1(0x00000000u) == 0x00000000u);
    assert(p48_1_shar1(0x00000006u) == 0x00000003u);
    assert(p48_1_shar1(0xFFFFFFFCu) == 0xFFFFFFFEu);
    assert(p48_1_shar1(0xFFFFFFFFu) == 0xFFFFFFFFu);

    // 9. 0x0606E4A4 constants
    assert(P48_1_ERR_0504      == 0x0504u);
    assert(P48_1_ERR_0503      == 0x0503u);
    assert(P48_1_FUNC_0606F518 == 0x0606F518u);
    assert(P48_1_FUNC_0606FA02 == 0x0606FA02u);

    std::printf("[TEST] P48Packet1 (12 funcs) PASSED.\n");
    return 0;
}
