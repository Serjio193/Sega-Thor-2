/**
 * @file test_p48_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P48 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p48_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06059C82 constants
    assert(P48_2_OFF_OBJ_TIMER80   == 0x80u);
    assert(P48_2_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P48_2_FUNC_0601BF98     == 0x0601BF98u);
    assert(P48_2_RET_06059C98      == 0x06059C98u);
    assert(P48_2_PARAM_06059C82_R5 == 0x18u);
    assert(P48_2_MASK_SET_BYTE7_11 == 0x11u);
    assert(P48_2_ADDR_06085F40     == 0x06085F40u);

    // 2. 0x0606AE40 constants
    assert(P48_2_RET_0606AE5E      == 0x0606AE5Eu);
    assert(P48_2_PARAM_0606AE40_R5 == 8u);
    assert(P48_2_OFF_SUBSTRUCT_D4  == 0xD4u);
    assert(P48_2_OFF_D4_BYTE6      == 6u);
    assert(P48_2_OFF_OBJ_BYTE95    == 0x95u);
    assert(P48_2_MASK_CLR_BYTE7_FE == 0xFEu);

    // 3. 0x06077948 angle folding helper & constants
    assert(P48_2_ANGLE_90_Q16  == 0x005A0000);
    assert(P48_2_ANGLE_180_Q16 == 0x00B40000);
    assert(P48_2_FUNC_060779D2 == 0x060779D2u);
    assert(P48_2_RET_06077970  == 0x06077970u);

    bool neg = true;
    assert(p48_2_fold_angle(0x00000000u, neg) == 0x00000000u && !neg);
    assert(p48_2_fold_angle(0x002D0000u, neg) == 0x002D0000u && !neg);
    assert(p48_2_fold_angle(0x005A0000u, neg) == 0x005A0000u && !neg);
    assert(p48_2_fold_angle(0x00870000u, neg) == 0x002D0000u && !neg);
    assert(p48_2_fold_angle(0x00B40000u, neg) == 0x00000000u && !neg);
    assert(p48_2_fold_angle(static_cast<uint32_t>(-0x002D0000), neg) == 0x002D0000u && neg);
    assert(p48_2_fold_angle(static_cast<uint32_t>(-0x00870000), neg) == 0x002D0000u && neg);
    assert(p48_2_fold_angle(static_cast<uint32_t>(-0x00C00000), neg) == 0x00000000u && neg);
    assert(p48_2_fold_angle(0x80000000u, neg) == 0x80000000u && neg);

    // 4. 0x06081420 & 0x060811B8 constants
    assert(P48_2_FUNC_06081898      == 0x06081898u);
    assert(P48_2_FUNC_0608145E      == 0x0608145Eu);
    assert(P48_2_FUNC_060818AE      == 0x060818AEu);
    assert(P48_2_TAG_06081420_10    == 0x10u);
    assert(P48_2_OFF_06081420_BYTE10 == 0x10u);
    assert(P48_2_TAG_060811B8_71    == 0x71u);
    assert(P48_2_PARAM_060811B8_R4  == 0x200u);

    // 5. 0x0601D0E6 delta helper & constants
    assert(P48_2_MAGIC_NEG2     == 0xFFFFFFFEu);
    assert(P48_2_OFF_OBJ_WORD16 == 16u);
    assert(P48_2_OFF_OBJ_WORD20 == 20u);
    assert(P48_2_OFF_OBJ_WORD24 == 24u);
    assert(p48_2_calc_delta_0601D0E6(100, 20) == 90u);
    assert(p48_2_calc_delta_0601D0E6(10, -4)  == 12u);
    assert(p48_2_calc_delta_0601D0E6(0, -1)   == 1u); // -1 >> 1 == -1, 0 - (-1) == 1

    // 6. 0x060521DE & 0x060500B2 helpers & constants
    assert(P48_2_OFF_TGT_BYTE5C      == 0x5Cu);
    assert(P48_2_OFF_TGT_BYTE61      == 0x61u);
    assert(P48_2_OFF_TGT_BYTE64      == 0x64u);
    assert(P48_2_OFF_TGT_BYTE65      == 0x65u);
    assert(P48_2_MASK_TST_BYTE64_02  == 0x02u);
    assert(P48_2_FUNC_0601B488       == 0x0601B488u);
    assert(P48_2_FUNC_0601B18C       == 0x0601B18Cu);
    assert(P48_2_FUNC_0601B6E2       == 0x0601B6E2u);
    assert(P48_2_FUNC_06004076       == 0x06004076u);
    assert(P48_2_PARAM_060521DE_R6   == 0x0001E000u);
    assert(P48_2_PARAM_060500B2_R4   == 0x00026000u);
    assert(p48_2_calc_slot_offset(0) == 0x80u);
    assert(p48_2_calc_slot_offset(3) == 0xE0u);
    assert(p48_2_calc_slot_offset(static_cast<int8_t>(-1)) == (0xFFu << 5) + 0x80u);

    // 7. 0x060733C2 / 0x0607342E constants
    assert(P48_2_FUNC_060733C2 == 0x060733C2u);
    assert(P48_2_RET_0607344A  == 0x0607344Au);
    assert(P48_2_RET_06073454  == 0x06073454u);
    assert(P48_2_RET_0607345E  == 0x0607345Eu);

    // 8. 0x0603F4E2 & 0x06064784 constants
    assert(P48_2_RET_0603F4F8      == 0x0603F4F8u);
    assert(P48_2_MASK_SET_BYTE7_10 == 0x10u);
    assert(P48_2_FUNC_0601CE64     == 0x0601CE64u);
    assert(P48_2_RET_0603F534      == 0x0603F534u);
    assert(P48_2_ADDR_060859F0     == 0x060859F0u);
    assert(P48_2_RET_0606479A      == 0x0606479Au);
    assert(P48_2_PARAM_06064784_R5 == 0x1Fu);
    assert(P48_2_MASK_CLR_BYTE5_F7 == 0xF7u);
    assert(P48_2_MASK_SET_BYTE6_98 == 0x98u);
    assert(P48_2_OFF_OBJ_LONGB4    == 0xB4u);

    std::printf("[TEST] P48Packet2 (12 funcs) PASSED.\n");
    return 0;
}
