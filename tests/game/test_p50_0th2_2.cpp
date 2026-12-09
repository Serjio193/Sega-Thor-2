/**
 * @file test_p50_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P50 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p50_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0607D398 constants
    assert(P50_2_FUNC_0607D288     == 0x0607D288u);
    assert(P50_2_RET_0607D3AA      == 0x0607D3AAu);
    assert(P50_2_RET_0607D3C2      == 0x0607D3C2u);
    assert(P50_2_PARAM_0607D398_R6 == 2u);

    // 2. 0x06040892 constants & helper
    assert(P50_2_OFF_OBJ_BYTE61   == 0x61u);
    assert(P50_2_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P50_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P50_2_OFF_D4_WORD16    == 16u);
    assert(P50_2_OFF_D4_WORD18    == 18u);
    assert(P50_2_OFF_D4_LONG20    == 20u);
    assert(P50_2_OFF_D4_WORD26    == 26u);
    assert(P50_2_FUNC_0601B4C8    == 0x0601B4C8u);
    assert(P50_2_FUNC_0601B18C    == 0x0601B18Cu);
    assert(P50_2_FUNC_0601B6EC    == 0x0601B6ECu);
    assert(p50_2_calc_r6_arg(0u)   == 3u);
    assert(p50_2_calc_r6_arg(255u) == 258u);

    // 3. 0x06051A78 & 0x0606A964 constants
    assert(P50_2_OFF_OBJ_BYTE5  == 5u);
    assert(P50_2_OFF_OBJ_BYTE7  == 7u);
    assert(P50_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P50_2_OFF_OBJ_BYTE5F == 0x5Fu);
    assert(P50_2_FUNC_0600B1E6  == 0x0600B1E6u);
    assert(P50_2_FUNC_06013924  == 0x06013924u);
    assert(P50_2_FUNC_060180B8  == 0x060180B8u);
    assert(P50_2_FUNC_0601BF98  == 0x0601BF98u);
    assert(P50_2_ADDR_06085E34  == 0x06085E34u);
    assert(P50_2_ADDR_06086434  == 0x06086434u);

    // 4. 0x060046DC constants
    assert(P50_2_ADDR_06096508       == 0x06096508u);
    assert(P50_2_FUNC_060739A8       == 0x060739A8u);
    assert(P50_2_FUNC_06073B32       == 0x06073B32u);
    assert(P50_2_ADDR_VDP1_VRAM_4000 == 0x25C04000u);
    assert(P50_2_VAL_VDP1_CTRL_8000  == 0x8000u);
    assert(P50_2_VAL_VDP1_FILL_23FE  == 0x23FEu);
    assert(P50_2_VDP1_FILL_COUNT     == 15u);

    // 5. 0x060451AE constants
    assert(P50_2_OFF_OBJ_WORD58 == 0x58u);
    assert(P50_2_FUNC_0601A7C0  == 0x0601A7C0u);
    assert(P50_2_FUNC_0601CB3E  == 0x0601CB3Eu);
    assert(P50_2_FUNC_0601A854  == 0x0601A854u);

    // 6. 0x0605FE48 & 0x06060418 constants
    assert(P50_2_FUNC_060611D6    == 0x060611D6u);
    assert(P50_2_FUNC_0600E380    == 0x0600E380u);
    assert(P50_2_OFF_D4_WORD14    == 14u);
    assert(P50_2_OFF_D4_WORD24    == 24u);
    assert(P50_2_OFF_D4_WORD28    == 28u);
    assert(P50_2_OFF_D4_WORD32    == 32u);
    assert(P50_2_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P50_2_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P50_2_VAL_D4_WORD14_AA == 0x00AAu);
    assert(P50_2_VAL_D4_WORD28_B4 == 0x00B4u);

    // 7. 0x0607B490 constants
    assert(P50_2_ADDR_0608857C == 0x0608857Cu);
    assert(P50_2_ADDR_06088578 == 0x06088578u);
    assert(P50_2_ADDR_060885B4 == 0x060885B4u);
    assert(P50_2_ADDR_060885B0 == 0x060885B0u);
    assert(P50_2_ADDR_06088570 == 0x06088570u);
    assert(P50_2_ADDR_060885C8 == 0x060885C8u);
    assert(P50_2_FUNC_0607B4D6 == 0x0607B4D6u);

    // 8. 0x0603C204 constants & helper
    assert(P50_2_MASK_CLEAR_BIT2 == 0xFFFFFFFBu);
    assert(P50_2_MASK_SET_0B     == 0x0000000Bu);
    assert(P50_2_ADDR_06085968   == 0x06085968u);
    assert(p50_2_update_d4_flags(0x00000004u) == 0x0000000Bu);
    assert(p50_2_update_d4_flags(0x1234567Fu) == 0x1234567Bu);

    // 9. 0x0607CF48 constants & helper
    assert(P50_2_FUNC_06081898     == 0x06081898u);
    assert(P50_2_FUNC_060818AA     == 0x060818AAu);
    assert(P50_2_FUNC_06077F5C     == 0x06077F5Cu);
    assert(P50_2_VAL_CMD_06        == 0x06u);
    assert(P50_2_MASK_24BIT        == 0x00FFFFFFu);
    assert(P50_2_PARAM_0607CF48_R4 == 0x0000FFFDu);
    assert(p50_2_mask_24bit(0xAB123456u) == 0x00123456u);
    assert(p50_2_mask_24bit(0xFF000000u) == 0u);

    // 10. 0x06004E34 constants & helper
    assert(P50_2_ADDR_VDP2_VRAM  == 0x25E00000u);
    assert(P50_2_VDP2_ROW_STRIDE == 0x200u);
    assert(p50_2_vdp2_dest_addr(0u, 0u)    == 0x25E00000u);
    assert(p50_2_vdp2_dest_addr(0x10u, 1u) == 0x25E00210u);
    assert(p50_2_vdp2_dest_addr(0x40u, 4u) == 0x25E00840u);

    std::printf("[TEST] P50Packet2 (12 funcs) PASSED.\n");
    return 0;
}
