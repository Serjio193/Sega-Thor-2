/**
 * @file test_p47_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P47 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p47_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1-3. 0x06032778 / 0x06044386 / 0x0606BAAA tail dispatchers
    assert(P47_5_FUNC_06018CC0 == 0x06018CC0u);
    assert(P47_5_PARAM_R5_0    == 0u);
    assert(P47_5_PARAM_R5_2    == 2u);

    // 4-5. 0x0606D72C / 0x0606D734 constants
    assert(P47_5_FUNC_0601A854 == 0x0601A854u);
    assert(P47_5_FUNC_0600E380 == 0x0600E380u);
    assert(P47_5_OFF_POS_X     == 56u);
    assert(P47_5_OFF_POS_Y     == 60u);
    assert(P47_5_OFF_VEL_X     == 0x40u);
    assert(P47_5_OFF_VEL_Y     == 0x44u);
    assert(P47_5_PARAM_R5_1    == 1u);
    assert(P47_5_PARAM_R5_3    == 3u);

    // 6 & 9. 0x06069F78 / 0x06063150 constants
    assert(P47_5_OFF_OBJ_TIMER80 == 0x80u);
    assert(P47_5_FUNC_0600B1E6   == 0x0600B1E6u);
    assert(P47_5_PARAM_R5_5      == 5u);
    assert(P47_5_PARAM_R5_16     == 16u);
    assert(P47_5_FUNC_06069EE6   == 0x06069EE6u);
    assert(P47_5_FUNC_06061352   == 0x06061352u);
    assert(P47_5_OFF_OBJ_FLAGS5  == 5u);
    assert(P47_5_FLAG_BIT0_MASK  == 0x01u);
    assert(P47_5_FLAG_BIT2_MASK  == 0x04u);

    // 7. 0x0607DED4 constants
    assert(P47_5_FUNC_06081B16 == 0x06081B16u);
    assert(P47_5_ADDR_0608863C == 0x0608863Cu);
    assert(P47_5_FUNC_0607E0D4 == 0x0607E0D4u);

    // 8. 0x0600A0F8 constants
    assert(P47_5_FUNC_06078358 == 0x06078358u);
    assert(P47_5_FUNC_0600A428 == 0x0600A428u);
    assert(P47_5_FUNC_060786FA == 0x060786FAu);

    // 10. 0x060809D0 SR interrupt-mask helpers
    assert(P47_5_ADDR_BYTE_TABLE == 0x06088668u);
    assert(P47_5_SR_IMASK_CLEAR  == 0xFFFFFF0Fu);
    assert(P47_5_SR_IMASK_ALL    == 0xF0u);
    assert(P47_5_SR_VALID_BITS   == 0x3F3u);
    assert(p47_5_sr_extract_imask(0x000000A1u) == 0xAu);
    assert(p47_5_sr_extract_imask(0x00000300u) == 0x0u);
    assert(p47_5_sr_with_imask(0x00000321u, 0xFu) == 0x000003F1u);
    assert(p47_5_sr_with_imask(0x000003F1u, 0x4u) == 0x00000341u);
    assert(p47_5_sr_with_imask(0xFFFFFFFFu, 0x5u) == 0x00000353u);

    // 11. 0x0604B852 constants
    assert(P47_5_OFF_OBJ_STATE52   == 0x52u);
    assert(P47_5_STATE_ACTIVE_4    == 4u);
    assert(P47_5_FUNC_06013924     == 0x06013924u);
    assert(P47_5_PARAM_0604B852_R6 == 30u);
    assert(P47_5_PARAM_0604B852_R5 == 142u);

    // 12. 0x06058C02 constants
    assert(P47_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P47_5_OFF_WORD24       == 24u);
    assert(P47_5_OFF_WORD26       == 26u);
    assert(P47_5_FUNC_0601B488    == 0x0601B488u);
    assert(P47_5_FUNC_0601AA14    == 0x0601AA14u);
    assert(P47_5_FUNC_0601B44C    == 0x0601B44Cu);

    std::printf("[TEST] P47Packet5 (12 funcs) PASSED.\n");
    return 0;
}
