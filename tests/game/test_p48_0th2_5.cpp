/**
 * @file test_p48_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P48 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p48_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06004F00 VDP2 VRAM fill address helper & constants
    assert(P48_5_VDP2_VRAM_BASE  == 0x25E00000u);
    assert(P48_5_VDP2_ROW_STRIDE == 0x200u);
    assert(p48_5_vdp2_addr(0u, 0u)         == 0x25E00000u);
    assert(p48_5_vdp2_addr(0x10u, 1u)      == 0x25E00210u);
    assert(p48_5_vdp2_addr(0x12340004u, 2u) == 0x25E00404u);

    // 2. 0x0602CBC4 constants
    assert(P48_5_FUNC_0602B678 == 0x0602B678u);
    assert(P48_5_FUNC_0602B75C == 0x0602B75Cu);
    assert(P48_5_FUNC_0602B6FE == 0x0602B6FEu);
    assert(P48_5_FUNC_0602BB40 == 0x0602BB40u);
    assert(P48_5_FUNC_0602BD24 == 0x0602BD24u);
    assert(P48_5_FUNC_0602B804 == 0x0602B804u);

    // 3. 0x06041EDC constants
    assert(P48_5_OFF_OBJ_BYTE1D   == 0x1Du);
    assert(P48_5_OFF_OBJ_LONGC4   == 0xC4u);
    assert(P48_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P48_5_OFF_D4_WORD6     == 6u);
    assert(P48_5_OFF_D4_WORD16    == 16u);
    assert(P48_5_FUNC_0601B488    == 0x0601B488u);
    assert(P48_5_FUNC_0601B568    == 0x0601B568u);

    // 4. 0x06048640 constants
    assert(P48_5_FUNC_0601A4C6     == 0x0601A4C6u);
    assert(P48_5_PARAM_06048640_R5 == 2u);
    assert(P48_5_FUNC_0601A28C     == 0x0601A28Cu);
    assert(P48_5_STACK_ARG_90      == 0x5Au);

    // 5. 0x060582AC / 0x0606BC6A / 0x060624D6 constants
    assert(P48_5_OFF_OBJ_TIMER80 == 0x80u);
    assert(P48_5_OFF_OBJ_BYTE5   == 5u);
    assert(P48_5_OFF_OBJ_BYTE7   == 7u);
    assert(P48_5_MASK_TST_BYTE5_01 == 0x01u);
    assert(P48_5_MASK_SET_BYTE7_11 == 0x11u);
    assert(P48_5_MASK_SET_BYTE7_10 == 0x10u);
    assert(P48_5_FUNC_0600B1E6   == 0x0600B1E6u);
    assert(P48_5_FUNC_06058294   == 0x06058294u);
    assert(P48_5_FUNC_0601BF98   == 0x0601BF98u);
    assert(P48_5_ADDR_06085F40   == 0x06085F40u);
    assert(P48_5_ADDR_060864A4   == 0x060864A4u);
    assert(P48_5_FUNC_0606BDF2   == 0x0606BDF2u);
    assert(P48_5_TIMER_RELOAD_120 == 0x78u);
    assert(P48_5_FUNC_0601A854   == 0x0601A854u);
    assert(P48_5_OFF_D4_WORD8    == 8u);

    // 6. 0x060647BE wrap-add20 mod 40 helper & constants
    assert(p48_5_wrap_add20_mod40(0)  == 20);
    assert(p48_5_wrap_add20_mod40(19) == 39);
    assert(p48_5_wrap_add20_mod40(20) == 0);
    assert(p48_5_wrap_add20_mod40(39) == 19);
    assert(P48_5_STACK_ARG_2000 == 0x2000u);
    assert(P48_5_FUNC_0601C17E  == 0x0601C17Eu);

    // 7. 0x06078A72 constants
    assert(P48_5_ERR_NULL_DESC == 0xFFFFFFF5u);
    assert(P48_5_FUNC_0607907E == 0x0607907Eu);
    assert(P48_5_FUNC_06079128 == 0x06079128u);
    assert(P48_5_FUNC_06079002 == 0x06079002u);
    assert(P48_5_FUNC_0607855C == 0x0607855Cu);

    // 8. 0x060790BC constants
    assert(P48_5_ADDR_06088504   == 0x06088504u);
    assert(P48_5_OFF_TBL_ENTRIES == 52u);
    assert(P48_5_OFF_TBL_COUNT   == 0x60u);

    // 9. 0x06081130 constants
    assert(P48_5_STACK_FRAME_20 == 20u);
    assert(P48_5_TAG_BYTE_67    == 0x67u);
    assert(P48_5_FUNC_06081898  == 0x06081898u);
    assert(P48_5_FUNC_060818AA  == 0x060818AAu);

    std::printf("[TEST] P48Packet5 (12 funcs) PASSED.\n");
    return 0;
}
