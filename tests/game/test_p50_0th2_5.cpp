/**
 * @file test_p50_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P50 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p50_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0603A502 constants
    assert(P50_5_OFF_OBJ_WORD80         == 0x80u);
    assert(P50_5_OFF_OBJ_BYTE5          == 5u);
    assert(P50_5_OFF_OBJ_BYTE6          == 6u);
    assert(P50_5_OFF_OBJ_BYTE7          == 7u);
    assert(P50_5_FLAG_BYTE5_08          == 0x08u);
    assert(P50_5_FLAG_BYTE6_40          == 0x40u);
    assert(P50_5_FLAG_BYTE7_11          == 0x11u);
    assert(P50_5_PARAM_0603A502_R5      == 0x46u);
    assert(P50_5_PARAM_0603A502_R6      == 0xB4u);
    assert(P50_5_FUNC_06038008          == 0x06038008u);
    assert(P50_5_PARAM_0603A502_TAIL_R5 == 0x25u);
    assert(P50_5_ADDR_0608585C          == 0x0608585Cu);
    assert(P50_5_FUNC_0601BF98          == 0x0601BF98u);

    // 2. 0x0605011C helper & constants
    assert(P50_5_FUNC_06009F44       == 0x06009F44u);
    assert(P50_5_FUNC_0601B348       == 0x0601B348u);
    assert(P50_5_FUNC_0601B18C       == 0x0601B18Cu);
    assert(P50_5_OFF_OBJ_BYTE5C      == 0x5Cu);
    assert(P50_5_OFF_OBJ_BYTE61      == 0x61u);
    assert(P50_5_PARAM_0605011C_R4   == 0x00026000u);
    assert(P50_5_FUNC_06004076       == 0x06004076u);
    assert(P50_5_FUNC_0601B6E2       == 0x0601B6E2u);
    assert(p50_5_calc_0605011C_r5(0) == 0x80u);
    assert(p50_5_calc_0605011C_r5(1) == 0xA0u);
    assert(p50_5_calc_0605011C_r5(255) == (255u << 5u) + 0x80u);

    // 3. 0x06063310 constants
    assert(P50_5_OFF_OBJ_BYTE64  == 0x64u);
    assert(P50_5_OFF_OBJ_BYTE65  == 0x65u);
    assert(P50_5_OFF_OBJ_LONG40  == 0x40u);
    assert(P50_5_OFF_OBJ_LONG44  == 0x44u);
    assert(P50_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P50_5_OFF_D4_WORD8    == 8u);

    // 4. 0x060812D0 constants
    assert(P50_5_STACK_FRAME_20    == 20u);
    assert(P50_5_FUNC_06081898     == 0x06081898u);
    assert(P50_5_VAL_CMD_74        == 0x74u);
    assert(P50_5_PARAM_060812D0_R4 == 0x200u);
    assert(P50_5_FUNC_060818AE     == 0x060818AEu);

    // 5. 0x06041E30 helper & constants
    assert(P50_5_FUNC_0601ACF8 == 0x0601ACF8u);
    assert(p50_5_remap_06041E30(0xFFFFFFFEu) == 0xFFFFFFFFu);
    assert(p50_5_remap_06041E30(0xFFFFFFFFu) == 1u);
    assert(p50_5_remap_06041E30(0u) == 1u);
    assert(p50_5_remap_06041E30(1u) == 1u);
    assert(p50_5_remap_06041E30(0xFFFFFFFDu) == 0u);
    assert(p50_5_remap_06041E30(2u) == 0u);
    assert(p50_5_remap_06041E30(3u) == 0u);
    assert(p50_5_remap_06041E30(4u) == 0u);
    assert(p50_5_remap_06041E30(5u) == 0u);
    assert(p50_5_remap_06041E30(6u) == 6u);
    assert(p50_5_remap_06041E30(0xFFFFFFFCu) == 0xFFFFFFFCu);

    // 6. 0x0605B6A8 constants
    assert(P50_5_PARAM_0605B6A8_R4 == 0x76u);
    assert(P50_5_FUNC_060181B2     == 0x060181B2u);
    assert(P50_5_ADDR_06088D14     == 0x06088D14u);
    assert(P50_5_PARAM_0605B6A8_R5 == 0xA6u);
    assert(P50_5_PARAM_0605B6A8_R6 == 0x64u);
    assert(P50_5_FUNC_06013924     == 0x06013924u);
    assert(P50_5_OFF_OBJ_WORD7E    == 0x7Eu);
    assert(P50_5_OFF_OBJ_BYTE5D    == 0x5Du);
    assert(P50_5_OFF_OBJ_LONG30    == 0x30u);
    assert(P50_5_ADDR_06096A5C     == 0x06096A5Cu);
    assert(P50_5_VAL_06096A5C_80   == 0x50u);

    // 7. 0x0606F5B4 constants
    assert(P50_5_ADDR_06086528 == 0x06086528u);
    assert(P50_5_FUNC_0606F81C == 0x0606F81Cu);
    assert(P50_5_ADDR_060B1C70 == 0x060B1C70u);
    assert(P50_5_ADDR_06086638 == 0x06086638u);
    assert(P50_5_ADDR_060866B8 == 0x060866B8u);
    assert(P50_5_ADDR_06082C34 == 0x06082C34u);
    assert(P50_5_ADDR_06086508 == 0x06086508u);
    assert(P50_5_FUNC_0606ECBC == 0x0606ECBCu);

    // 8. 0x06033662 constants
    assert(P50_5_PARAM_06033662_R5A == 0xAFu);
    assert(P50_5_PARAM_06033662_R5B == 0x73u);
    assert(P50_5_FUNC_0603359E      == 0x0603359Eu);
    assert(P50_5_FUNC_060333C0      == 0x060333C0u);

    // 9. 0x0605E32C constants
    assert(P50_5_OFF_OBJ_WORD4C    == 0x4Cu);
    assert(P50_5_OFF_OBJ_WORD0C    == 12u);
    assert(P50_5_THRESH_400        == 400);
    assert(P50_5_VAL_000C0000      == 0x000C0000u);
    assert(P50_5_PARAM_0605E32C_R5 == 0xAAu);
    assert(P50_5_PARAM_0605E32C_R6 == 0xC8u);

    // 10. 0x0606E614 constants
    assert(P50_5_FUNC_0607041E == 0x0607041Eu);
    assert(P50_5_FUNC_0606FA08 == 0x0606FA08u);
    assert(P50_5_MAX_SLOTS_32  == 32);

    // 11. 0x06080738 constants
    assert(P50_5_FUNC_06077F42    == 0x06077F42u);
    assert(P50_5_FUNC_06077F48    == 0x06077F48u);
    assert(P50_5_MASK_BIT_0400    == 0x400u);
    assert(P50_5_VAL_ACK_FBFF     == 0xFBFFu);
    assert(P50_5_POLL_LIMIT_5F34  == 0x5F34);

    // 12. 0x0603AC5C constants
    assert(P50_5_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P50_5_FUNC_0603AC14 == 0x0603AC14u);
    assert(P50_5_MASK_CLEAR_BE == 0xFFFFFFBEu);
    assert(P50_5_MASK_SET_43   == 0x43u);

    std::printf("[TEST] P50Packet5 (12 funcs) PASSED.\n");
    return 0;
}
