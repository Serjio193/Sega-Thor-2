#include "thor/game/p31_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P31_5_kAddrModeByte_002FDF51 == 0x002FDF51u);
    static_assert(P31_5_kAddrModeParam_002FDF52 == 0x002FDF52u);
    static_assert(P31_5_kAddrVramDst_25F00000 == 0x25F00000u);
    static_assert(P31_5_kAddrSrcBuf_060D3D18 == 0x060D3D18u);
    static_assert(P31_5_kTransferSize_0100 == 0x0100u);
    static_assert(P31_5_kAddrCounterA_060886FC == 0x060886FCu);
    static_assert(P31_5_kAddrCounterB_06088701 == 0x06088701u);
    static_assert(P31_5_kMaxCounter_7 == 7);
    static_assert(P31_5_kAddrSharedData_06085F40 == 0x06085F40u);
    static_assert(P31_5_kAddrPollState_06086B20 == 0x06086B20u);
    static_assert(P31_5_kAddrPollLimit_06086B28 == 0x06086B28u);
    static_assert(P31_5_kAddrPollCount_06086B2C == 0x06086B2Cu);

    // f_002E5534 mode dispatch predicate
    static_assert(!p31_5_should_dispatch_mode(0));
    static_assert(p31_5_should_dispatch_mode(1));
    static_assert(!p31_5_should_dispatch_mode(2));
    static_assert(p31_5_should_dispatch_mode(3));
    static_assert(!p31_5_should_dispatch_mode(-1));

    // f_0601432A / f_060143A2 capped int8 counter
    int8_t cnt = 6;
    assert(p31_5_try_inc_capped_counter(cnt));
    assert(cnt == 7);
    assert(!p31_5_try_inc_capped_counter(cnt));
    assert(cnt == 7);

    int8_t neg_cnt = -2;
    assert(p31_5_try_inc_capped_counter(neg_cnt));
    assert(neg_cnt == -1);

    // f_06025FB4 timer decrement
    int16_t timer = 2;
    assert(!p31_5_step_timer_to_zero(timer));
    assert(timer == 1);
    assert(p31_5_step_timer_to_zero(timer));
    assert(timer == 0);
    assert(!p31_5_step_timer_to_zero(timer));
    assert(timer == -1);

    // f_0607757C poll counter step
    int32_t poll_cnt = 4;
    assert(!p31_5_step_poll_counter(0u, 10, poll_cnt));
    assert(poll_cnt == 4);
    assert(p31_5_step_poll_counter(1u, 6, poll_cnt));
    assert(poll_cnt == 5);
    assert(!p31_5_step_poll_counter(1u, 6, poll_cnt));
    assert(poll_cnt == 6);

    std::printf("[TEST] P31_0TH2_5 (10 funcs) PASSED.\n");
    return 0;
}
