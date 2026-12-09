#include "thor/game/p32_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P32_1_ADDR_COPY_SRC_06088680 == 0x06088680u);
    static_assert(P32_1_ADDR_COPY_DST_060EBD18 == 0x060EBD18u);
    static_assert(P32_1_COPY_BYTES_2B8 == 0x2B8u);
    static_assert(P32_1_COPY_WORDS_AE == 174u);
    static_assert(P32_1_ADDR_STATUS_WORD_06096A30 == 0x06096A30u);
    static_assert(P32_1_ADDR_SYNC_FLAG_002FDF50 == 0x002FDF50u);
    static_assert(P32_1_ADDR_HANDSHAKE_060864BB == 0x060864BBu);
    static_assert(P32_1_ADDR_IND_TARGET_0600026C == 0x0600026Cu);
    static_assert(P32_1_ADDR_MSG_FLAG_06096520 == 0x06096520u);
    static_assert(P32_1_ADDR_MSG_ID_0609651E == 0x0609651Eu);
    static_assert(P32_1_ADDR_MSG_PTR_06096510 == 0x06096510u);
    static_assert(P32_1_ADDR_MSG_BUF_06096A70 == 0x06096A70u);
    static_assert(P32_1_ADDR_STAGE_IDX_060886F3 == 0x060886F3u);
    static_assert(P32_1_ADDR_STAGE_TBL_06083020 == 0x06083020u);
    static_assert(P32_1_ADDR_HUD_PTR_06094F48 == 0x06094F48u);
    static_assert(P32_1_ADDR_STATE_06088702 == 0x06088702u);
    static_assert(P32_1_ADDR_PARAM_002C2ED0 == 0x002C2ED0u);
    static_assert(P32_1_ADDR_BASE_VAL_060889BF == 0x060889BFu);
    static_assert(P32_1_ADDR_DONE_FLAG_060917BF == 0x060917BFu);
    static_assert(P32_1_ADDR_BITMASK_060886F2 == 0x060886F2u);

    // f_002EA0FC status bit 7 check
    static_assert(!p32_1_should_set_sync_flag(0x007F));
    static_assert(p32_1_should_set_sync_flag(0x0080));
    static_assert(p32_1_should_set_sync_flag(-1));

    // f_0600A0AC bit 5 check on 16-bit masked r0
    static_assert(!p32_1_should_tail_call_0600A0AC(0x00200000u));
    static_assert(p32_1_should_tail_call_0600A0AC(0x00000020u));
    static_assert(p32_1_should_tail_call_0600A0AC(0xFFFF003Fu));

    // f_0601C0B4 clamp & scale
    assert(p32_1_clamp_0_7(-5) == 0);
    assert(p32_1_clamp_0_7(0) == 0);
    assert(p32_1_clamp_0_7(4) == 4);
    assert(p32_1_clamp_0_7(7) == 7);
    assert(p32_1_clamp_0_7(12) == 7);
    assert(p32_1_compute_scaled_level(0) == 0x100);
    assert(p32_1_compute_scaled_level(3) == 0x118);
    assert(p32_1_compute_scaled_level(7) == 0x138);

    std::printf("[TEST] P32_0TH2_1 (12 funcs) PASSED.\n");
    return 0;
}
