/**
 * @file test_p51_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P51 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p51_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Common object & sub-struct offsets
    assert(P51_2_OFF_OBJ_BYTE5    == 5u);
    assert(P51_2_OFF_OBJ_BYTE7    == 7u);
    assert(P51_2_OFF_OBJ_LONG3C   == 0x3Cu);
    assert(P51_2_OFF_OBJ_LONG44   == 0x44u);
    assert(P51_2_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P51_2_OFF_OBJ_WORD52   == 0x52u);
    assert(P51_2_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P51_2_OFF_OBJ_BYTE5F   == 0x5Fu);
    assert(P51_2_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P51_2_OFF_OBJ_WORD80   == 0x80u);
    assert(P51_2_OFF_OBJ_WORD8A   == 0x8Au);
    assert(P51_2_OFF_SUBSTRUCT_D4 == 0xD4u);

    // 2. 0x060423AC constants & helper
    assert(P51_2_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P51_2_RET_060423D4  == 0x060423D4u);
    assert(P51_2_FUNC_0601A854 == 0x0601A854u);
    assert(P51_2_VAL_TIMER_60  == 60u);
    assert(p51_2_calc_b1e6_r5(0x00u) == 36u);
    assert(p51_2_calc_b1e6_r5(0x01u) == 37u);
    assert(p51_2_calc_b1e6_r5(0xFEu) == 36u);
    assert(p51_2_calc_b1e6_r5(0xFFu) == 37u);

    // 3. 0x06058BB4 constants & helper
    assert(P51_2_FUNC_0601B488 == 0x0601B488u);
    assert(P51_2_FUNC_0601AA14 == 0x0601AA14u);
    assert(P51_2_FUNC_0601B44C == 0x0601B44Cu);
    assert(P51_2_OFF_WORD24    == 24u);
    assert(P51_2_OFF_WORD26    == 26u);
    assert(P51_2_OFF_WORD36    == 36u);
    assert(p51_2_signed_half_round0(0)   == 0);
    assert(p51_2_signed_half_round0(5)   == 2);
    assert(p51_2_signed_half_round0(-5)  == -2);
    assert(p51_2_signed_half_round0(-1)  == 0);
    assert(p51_2_signed_half_round0(-4)  == -2);

    // 4. 0x0607127C constants & helpers
    assert(P51_2_FUNC_060711F0  == 0x060711F0u);
    assert(P51_2_OFF_CTX_52     == 52u);
    assert(P51_2_OFF_CTX_94     == 0x94u);
    assert(P51_2_SR_IMASK_MASK  == 0x000000F0u);
    assert(P51_2_SR_IMASK_CLEAR == 0xFFFFFF0Fu);
    assert(P51_2_SR_VALID_MASK  == 0x000003F3u);
    assert(p51_2_extract_sr_imask(0x000000F0u) == 0xFu);
    assert(p51_2_extract_sr_imask(0x000002A1u) == 0xAu);
    assert(p51_2_insert_sr_imask(0x00000201u, 0xFu) == 0x000002F1u);
    assert(p51_2_insert_sr_imask(0xFFFF03F3u, 0x5u) == 0x00000353u);

    // 5. 0x06079FB8 constants
    assert(P51_2_ADDR_06088520 == 0x06088520u);
    assert(P51_2_ADDR_06088544 == 0x06088544u);
    assert(P51_2_FUNC_0607A70A == 0x0607A70Au);
    assert(P51_2_VAL_CMD_0400  == 0x0400u);

    // 6. 0x0607CEE8 constants
    assert(P51_2_FUNC_060780F8      == 0x060780F8u);
    assert(P51_2_FUNC_0607CF48      == 0x0607CF48u);
    assert(P51_2_FUNC_06077F5C      == 0x06077F5Cu);
    assert(P51_2_PARAM_0607CEE8_ALT == 0x82u);
    assert(P51_2_PARAM_06077F5C_R4  == 0x0000FFFDu);

    // 7. 0x06080FDC constants
    assert(P51_2_FUNC_06081898   == 0x06081898u);
    assert(P51_2_FUNC_060818AE   == 0x060818AEu);
    assert(P51_2_VAL_CMD_63      == 0x63u);
    assert(P51_2_PARAM_060818AE_R4 == 0x80u);

    // 8. 0x0606707A constants
    assert(P51_2_FUNC_060180B8 == 0x060180B8u);
    assert(P51_2_FUNC_0601A7C0 == 0x0601A7C0u);
    assert(P51_2_FUNC_0600E380 == 0x0600E380u);

    // 9. 0x0607917C constants
    assert(P51_2_FUNC_0607D8A0 == 0x0607D8A0u);
    assert(P51_2_FUNC_0607E234 == 0x0607E234u);
    assert(P51_2_OFF_SUB_12    == 12u);
    assert(P51_2_OFF_SUB_108   == 108u);

    // 10. 0x06031B10 constants
    assert(P51_2_FUNC_0601B5C6 == 0x0601B5C6u);
    assert(P51_2_FUNC_0601B1BA == 0x0601B1BAu);
    assert(P51_2_FUNC_0601B6EC == 0x0601B6ECu);

    // 11. 0x0605CF50 & 0x0606D6E0 constants
    assert(P51_2_FUNC_0605D4C8 == 0x0605D4C8u);
    assert(P51_2_FUNC_06013924 == 0x06013924u);
    assert(P51_2_THRESHOLD_20  == 20);
    assert(P51_2_RET_0606D6EC  == 0x0606D6ECu);

    // 12. 0x0601D072 constants & helper
    assert(P51_2_FUNC_060138C0 == 0x060138C0u);
    assert(P51_2_VAL_HDR_FFFE  == 0xFFFEu);
    assert(p51_2_sub_halved(100, 20) == 90);
    assert(p51_2_sub_halved(10, -4)  == 12);
    assert(p51_2_sub_halved(0, -1)   == 1);

    std::printf("[TEST] P51Packet2 (12 funcs) PASSED.\n");
    return 0;
}
