/**
 * @file test_p50_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P50 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p50_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06014A34 constants
    assert(P50_4_ADDR_25A004E0 == 0x25A004E0u);
    assert(P50_4_ADDR_25A00700 == 0x25A00700u);
    assert(P50_4_FLAG_LOCK_80  == 0x80u);

    // 2. 0x06048040 constants
    assert(P50_4_FUNC_06048608  == 0x06048608u);
    assert(P50_4_FUNC_0601A4C6  == 0x0601A4C6u);
    assert(P50_4_FUNC_0606BEAC  == 0x0606BEACu);
    assert(P50_4_OFF_OBJ_WORD16 == 16u);
    assert(P50_4_OFF_OBJ_WORD20 == 20u);
    assert(P50_4_DIST_LIMIT_80  == 80);
    assert(P50_4_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P50_4_OFF_OBJ_WORD7E == 0x7Eu);

    // 3. 0x0605E2E8 constants
    assert(P50_4_FUNC_060181B2  == 0x060181B2u);
    assert(P50_4_ADDR_06088D14  == 0x06088D14u);
    assert(P50_4_FUNC_06013924  == 0x06013924u);
    assert(P50_4_ADDR_06096A5C  == 0x06096A5Cu);
    assert(P50_4_OFF_OBJ_BYTE5C == 0x5Cu);
    assert(P50_4_VAL_WORD7E_40  == 40u);
    assert(P50_4_VAL_GLOBAL_60  == 60u);

    // 4. 0x06071238 constants
    assert(P50_4_FUNC_060711F0    == 0x060711F0u);
    assert(P50_4_OFF_SUB52        == 52u);
    assert(P50_4_OFF_SUB52_LONG94 == 0x94u);
    assert(P50_4_SR_IMASK_CLEAR   == 0xFFFFFF0Fu);
    assert(P50_4_SR_IMASK_ALL     == 0xF0u);
    assert(P50_4_SR_VALID_MASK    == 0x3F3u);

    // 5. 0x06041048 constants
    assert(P50_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P50_4_OFF_D4_LONG8     == 8u);
    assert(P50_4_OFF_D4_WORD16    == 16u);
    assert(P50_4_OFF_D4_WORD18    == 18u);
    assert(P50_4_FUNC_0601BE20    == 0x0601BE20u);
    assert(P50_4_FUNC_0601B488    == 0x0601B488u);
    assert(P50_4_FUNC_0601B274    == 0x0601B274u);

    // 6. 0x0605A9EA helpers & constants
    assert(P50_4_OFF_OBJ_WORD72 == 0x72u);
    assert(P50_4_OFF_OBJ_WORD74 == 0x74u);
    assert(P50_4_FUNC_0601C090  == 0x0601C090u);
    assert(P50_4_ADDR_060889BE  == 0x060889BEu);
    assert(P50_4_OFF_OBJ_BYTE61 == 0x61u);
    assert(P50_4_OFF_OBJ_WORD6C == 0x6Cu);
    assert(P50_4_BASE_0100      == 0x100u);
    assert(p50_4_clamp_angle_idx(0, 0)    == 0u);
    assert(p50_4_clamp_angle_idx(6, 2)    == 5u);
    assert(p50_4_clamp_angle_idx(20, 0)   == 7u);
    assert(p50_4_clamp_angle_idx(-10, 0)  == 0u);
    assert(p50_4_clamp_angle_idx(-2, 4)   == 3u);
    assert(p50_4_calc_word6c(0u) == 0x100u);
    assert(p50_4_calc_word6c(3u) == 0x118u);
    assert(p50_4_calc_word6c(7u) == 0x138u);

    // 7. 0x0606ACA0 & 0x0606841E constants
    assert(P50_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P50_4_FUNC_0600B1E6  == 0x0600B1E6u);
    assert(P50_4_OFF_OBJ_BYTE1C == 0x1Cu);
    assert(P50_4_ADDR_060917C2  == 0x060917C2u);
    assert(P50_4_OFF_OBJ_BYTE95 == 0x95u);
    assert(P50_4_OFF_OBJ_BYTE5F == 0x5Fu);
    assert(P50_4_OFF_OBJ_WORD76 == 0x76u);
    assert(P50_4_FUNC_06068402  == 0x06068402u);
    assert(P50_4_FUNC_0601A920  == 0x0601A920u);
    assert(P50_4_FUNC_0601BF98  == 0x0601BF98u);
    assert(P50_4_ADDR_06086340  == 0x06086340u);

    // 8. 0x06081744 constants
    assert(P50_4_STACK_FRAME_24 == 24u);
    assert(P50_4_FUNC_06081898  == 0x06081898u);
    assert(P50_4_VAL_CMD_45     == 0x45u);
    assert(P50_4_FUNC_060818AA  == 0x060818AAu);

    // 9. 0x0605447E helper & constants
    assert(P50_4_ADDR_06088B0A == 0x06088B0Au);
    assert(P50_4_FUNC_0601C68C == 0x0601C68Cu);
    assert(P50_4_BASE_2221     == 0x2221u);
    assert(P50_4_FUNC_0601CA3A == 0x0601CA3Au);
    assert(p50_4_calc_mode_val(0) == 0x2221u);
    assert(p50_4_calc_mode_val(2) == 0x2222u);
    assert(p50_4_calc_mode_val(4) == 0x2223u);
    assert(p50_4_calc_mode_val(6) == 0x2224u);
    assert(p50_4_calc_mode_val(-1) == 0x2224u);

    // 10. 0x0607EAC8 helper & constants
    assert(P50_4_FUNC_0607F204     == 0x0607F204u);
    assert(P50_4_MAX_CHANNELS      == 24);
    assert(P50_4_ERR_BAD_CHANNEL   == 0xFFFFFFFAu);
    assert(P50_4_ERR_INACTIVE_CHAN == 0xFFFFFFF9u);
    assert(P50_4_ADDR_06088648     == 0x06088648u);
    assert(p50_4_is_valid_channel(0));
    assert(p50_4_is_valid_channel(23));
    assert(!p50_4_is_valid_channel(-1));
    assert(!p50_4_is_valid_channel(24));

    // 11. 0x0602AEBA constants
    assert(P50_4_FUNC_0600E380     == 0x0600E380u);
    assert(P50_4_OFF_OBJ_WORD52    == 0x52u);
    assert(P50_4_PARAM_0602AEBA_R5 == 0x258u);
    assert(P50_4_FUNC_0602988E     == 0x0602988Eu);

    std::printf("[TEST] P50Packet4 (12 funcs) PASSED.\n");
    return 0;
}
