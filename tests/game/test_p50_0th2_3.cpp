/**
 * @file test_p50_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P50 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p50_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0607D3DC constants
    assert(P50_3_STACK_FRAME_12    == 12u);
    assert(P50_3_PARAM_0607D3DC_R6 == 4u);
    assert(P50_3_FUNC_0607D288     == 0x0607D288u);
    assert(P50_3_RET_0607D3EE      == 0x0607D3EEu);
    assert(P50_3_RET_0607D406      == 0x0607D406u);

    // 2. 0x0604126C & 0x060527D8 constants
    assert(P50_3_OFF_OBJ_BYTE5      == 5u);
    assert(P50_3_OFF_OBJ_BYTE6      == 6u);
    assert(P50_3_OFF_OBJ_BYTE7      == 7u);
    assert(P50_3_OFF_OBJ_WORD2      == 2u);
    assert(P50_3_OFF_OBJ_WORD80     == 0x80u);
    assert(P50_3_FUNC_0600B1E6      == 0x0600B1E6u);
    assert(P50_3_FUNC_0601CE64      == 0x0601CE64u);
    assert(P50_3_ADDR_06085A3C      == 0x06085A3Cu);
    assert(P50_3_PARAM_0604126C_R5  == 11u);
    assert(P50_3_FUNC_0601BF98      == 0x0601BF98u);
    assert(P50_3_PARAM_060527D8_R5A == 39u);
    assert(P50_3_ADDR_06085E34      == 0x06085E34u);
    assert(P50_3_PARAM_060527D8_R5B == 40u);

    // 3. 0x0606F638 constants & SR imask helper
    assert(P50_3_SR_IMASK_CLEAR == 0xFFFFFF0Fu);
    assert(P50_3_SR_IMASK_MAX   == 0xF0u);
    assert(P50_3_SR_VALID_BITS  == 0x3F3u);
    assert(P50_3_ADDR_060B1C6C  == 0x060B1C6Cu);
    assert(P50_3_FUNC_060711F0  == 0x060711F0u);
    assert(P50_3_FUNC_06072E06  == 0x06072E06u);
    assert(p50_3_with_imask(0x00000001u, 0xFu) == 0x000000F1u);
    assert(p50_3_with_imask(0x000003F3u, 0x0u) == 0x00000303u);
    assert(p50_3_with_imask(0x00000220u, 0x5u) == 0x00000250u);

    // 4. 0x0600A130 constants
    assert(P50_3_FUNC_06078358 == 0x06078358u);
    assert(P50_3_FUNC_0600A428 == 0x0600A428u);
    assert(P50_3_FUNC_06078408 == 0x06078408u);
    assert(P50_3_FUNC_060787A4 == 0x060787A4u);
    assert(P50_3_FUNC_06078498 == 0x06078498u);

    // 5. 0x0604EE5C constants
    assert(P50_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P50_3_OFF_WORD16       == 16u);
    assert(P50_3_OFF_WORD20       == 20u);
    assert(P50_3_OFF_D4_LONG4     == 4u);
    assert(P50_3_OFF_D4_WORD16    == 16u);
    assert(P50_3_OFF_D4_LONG24    == 24u);
    assert(P50_3_OFF_D4_LONG28    == 28u);
    assert(P50_3_FUNC_0601BCE4    == 0x0601BCE4u);
    assert(P50_3_FUNC_0601B44C    == 0x0601B44Cu);
    assert(P50_3_FUNC_0601B394    == 0x0601B394u);

    // 6. 0x060643CC & 0x06064484 constants & step helper
    assert(P50_3_PARAM_060643CC_R5 == 18u);
    assert(P50_3_FUNC_06061352     == 0x06061352u);
    assert(P50_3_ADDR_06064346     == 0x06064346u);
    assert(P50_3_FUNC_0600E384     == 0x0600E384u);
    assert(P50_3_PARAM_06064484_R5 == 20u);
    assert(P50_3_STEP_00009300     == 0x00009300u);
    assert(P50_3_TARGET_WORD24_46  == 46);
    assert(p50_3_step_toward_46(0x00010000u, 47) == 0x00010000u - 0x9300u);
    assert(p50_3_step_toward_46(0x00010000u, 46) == 0x00010000u);
    assert(p50_3_step_toward_46(0x00010000u, 45) == 0x00010000u + 0x9300u);

    // 7. 0x06080C94 constants
    assert(P50_3_STACK_FRAME_24 == 24u);
    assert(P50_3_FUNC_06081898  == 0x06081898u);
    assert(P50_3_VAL_CMD_51     == 0x51u);
    assert(P50_3_FUNC_060818AA  == 0x060818AAu);

    // 8. 0x0604CCEE constants & ring helper
    assert(P50_3_OFF_OBJ_WORD76 == 0x76u);
    assert(P50_3_RING_MASK_31   == 0x1Fu);
    assert(P50_3_OFF_D4_WORD12  == 12u);
    assert(P50_3_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P50_3_VAL_BIAS_00B4  == 0xB4u);
    assert(P50_3_FUNC_0606DD04  == 0x0606DD04u);
    assert(p50_3_prev_ring_index(0)  == 31u);
    assert(p50_3_prev_ring_index(1)  == 0u);
    assert(p50_3_prev_ring_index(31) == 30u);
    assert(p50_3_prev_ring_index(-1) == 30u);

    // 9. 0x0607E6B4 constants
    assert(P50_3_OFF_OBJ_BYTE12 == 12u);
    assert(P50_3_OFF_OBJ_BYTE13 == 13u);
    assert(P50_3_FUNC_0606DE60  == 0x0606DE60u);

    // 10. 0x06017CFC constants
    assert(P50_3_COMPACT_MAX_SLOTS == 32);
    assert(P50_3_COMPACT_STRIDE    == 32u);
    assert(P50_3_COMPACT_EMPTY_TAG == 0xFFu);

    std::printf("test_p50_0th2_3: ALL PASSED\n");
    return 0;
}
