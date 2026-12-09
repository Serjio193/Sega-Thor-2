/**
 * @file test_p48_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P48 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p48_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x060629AC constants
    assert(P48_3_ADDR_06088B0A        == 0x06088B0Au);
    assert(P48_3_OFF_SUBSTRUCT_D4     == 0xD4u);
    assert(P48_3_FUNC_0601C68C        == 0x0601C68Cu);
    assert(P48_3_FUNC_0601CA3A        == 0x0601CA3Au);
    assert(P48_3_PARAM_060629AC_R6    == 7u);
    assert(P48_3_PARAM_060629AC_STACK == 0x2007u);

    // 2. 0x0606E31A channel index validation & constants
    assert(P48_3_FUNC_0606F518   == 0x0606F518u);
    assert(P48_3_ERR_NULL_PTR    == 0x504u);
    assert(P48_3_ERR_BAD_INDEX   == 0x503u);
    assert(P48_3_MAX_INDEX       == 7);
    assert(P48_3_FUNC_0606FA02   == 0x0606FA02u);
    assert(P48_3_OFF_CHAN_LONG24 == 24u);
    assert(!p48_3_is_valid_channel_index(-1));
    assert(p48_3_is_valid_channel_index(0));
    assert(p48_3_is_valid_channel_index(7));
    assert(!p48_3_is_valid_channel_index(8));

    // 3. 0x06078012 & 0x06081930 SR critical-section constants
    assert(P48_3_SR_MASK_CLR_IMASK == 0xFFFFFF0Fu);
    assert(P48_3_SR_MASK_IMASK_15  == 0xF0u);
    assert(P48_3_SR_VALID_BITS     == 0x3F3u);
    assert(P48_3_FUNC_06078050     == 0x06078050u);
    assert(P48_3_ADDR_0608866C     == 0x0608866Cu);
    assert(P48_3_FUNC_0606DF28     == 0x0606DF28u);
    assert(P48_3_PARAM_06081930_R0 == 0xCu);

    // 4. 0x06024DB8 constants
    assert(P48_3_FUNC_06024D22 == 0x06024D22u);
    assert(P48_3_FUNC_06024604 == 0x06024604u);
    assert(P48_3_FUNC_060248FC == 0x060248FCu);
    assert(P48_3_FUNC_0602483A == 0x0602483Au);
    assert(P48_3_FUNC_06024546 == 0x06024546u);
    assert(P48_3_OFF_OBJ_TIMER80 == 0x80u);

    // 5. 0x060523AA constants
    assert(P48_3_OFF_TGT_BYTE64     == 0x64u);
    assert(P48_3_OFF_TGT_BYTE65     == 0x65u);
    assert(P48_3_MASK_TST_BYTE64_02 == 0x02u);
    assert(P48_3_FUNC_0601B488      == 0x0601B488u);
    assert(P48_3_FUNC_0601B18C      == 0x0601B18Cu);
    assert(P48_3_FUNC_0601B6E2      == 0x0601B6E2u);
    assert(P48_3_PARAM_060523AA_R6  == 0x0005C000u);

    // 6. 0x0607B29C constants
    assert(P48_3_ADDR_06088584 == 0x06088584u);
    assert(P48_3_ADDR_06088588 == 0x06088588u);
    assert(P48_3_ADDR_0608858C == 0x0608858Cu);
    assert(P48_3_ADDR_06088590 == 0x06088590u);
    assert(P48_3_ADDR_060885C0 == 0x060885C0u);

    // 7. 0x06081392 constants
    assert(P48_3_STACK_FRAME_20 == 20u);
    assert(P48_3_FUNC_06081898  == 0x06081898u);
    assert(P48_3_FUNC_060818AA  == 0x060818AAu);
    assert(P48_3_VAL_BYTE_31    == 0x31u);

    // 8. 0x060408D8 & 0x0606A48C constants
    assert(P48_3_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P48_3_FUNC_0601CE64     == 0x0601CE64u);
    assert(P48_3_ADDR_06085A3C     == 0x06085A3Cu);
    assert(P48_3_FUNC_0601BF98     == 0x0601BF98u);
    assert(P48_3_FUNC_060180B8     == 0x060180B8u);
    assert(P48_3_ADDR_0608641C     == 0x0608641Cu);
    assert(P48_3_OFF_OBJ_BYTE5     == 5u);
    assert(P48_3_OFF_OBJ_BYTE7     == 7u);
    assert(P48_3_MASK_TST_BYTE5_01 == 0x01u);
    assert(P48_3_MASK_SET_BYTE7_10 == 0x10u);

    // 9. 0x060544C8 helper & constants
    assert(P48_3_PARAM_060544C8_BASE == 0x2221u);
    assert(P48_3_PARAM_060544C8_R6   == 0xCu);
    assert(P48_3_OFF_D4_WORD24       == 24u);
    assert(P48_3_OFF_D4_NEXT26       == 26u);
    assert(P48_3_FUNC_0601CA9E       == 0x0601CA9Eu);
    assert(p48_3_compute_544c8_id(0x0001) == 0x2221u);
    assert(p48_3_compute_544c8_id(0x0003) == 0x2222u);
    assert(p48_3_compute_544c8_id(0x0005) == 0x2223u);
    assert(p48_3_compute_544c8_id(0x0007) == 0x2224u);

    // 10. 0x06077988 angle folding helper
    bool neg = false;
    assert(p48_3_fold_angle_fp16(0, neg) == 0 && !neg);
    assert(p48_3_fold_angle_fp16(0x002D0000, neg) == 0x002D0000 && !neg);
    assert(p48_3_fold_angle_fp16(P48_3_ANGLE_90_FP16, neg) == P48_3_ANGLE_90_FP16 && !neg);
    assert(p48_3_fold_angle_fp16(0x00780000, neg) == 0x003C0000 && neg);
    assert(p48_3_fold_angle_fp16(P48_3_ANGLE_180_FP16, neg) == 0 && neg);
    assert(p48_3_fold_angle_fp16(-0x00780000, neg) == 0x003C0000 && neg);
    assert(p48_3_fold_angle_fp16(-0x002D0000, neg) == 0x002D0000 && !neg);

    std::printf("test_p48_0th2_3: ALL PASSED\n");
    return 0;
}
