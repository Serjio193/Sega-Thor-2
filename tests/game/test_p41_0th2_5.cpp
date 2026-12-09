#include "thor/game/p41_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks covering all 12 P41-5 functions
    static_assert(P41_5_kOffsetState_060596BC == 0x7Eu);
    static_assert(P41_5_kMinState_060596BC == 2);
    static_assert(P41_5_kAddrBuf_06085F40 == 0x06085F40u);
    static_assert(P41_5_kCallee_0601BF98 == 0x0601BF98u);
    static_assert(P41_5_kParamR5_060596BC == 0x11u);
    static_assert(P41_5_kActorExtOffset_D4 == 0xD4u);
    static_assert(P41_5_kExtArgOffset_16 == 16u);
    static_assert(P41_5_kExtArgOffset_22 == 22u);
    static_assert(P41_5_kParamR6_0606DBAA == 30u);
    static_assert(P41_5_kStackArg_220F == 0x220Fu);
    static_assert(P41_5_kCallee_0601CA3A == 0x0601CA3Au);
    static_assert(P41_5_kCallbackTable_06086B40 == 0x06086B40u);
    static_assert(P41_5_kCallbackRetPC_0606F4FA == 0x0606F4FAu);
    static_assert(P41_5_kPhysAddrMask_1FFFFFFF == 0x1FFFFFFFu);
    static_assert(P41_5_kCacheThroughBit_40000000 == 0x40000000u);
    static_assert(P41_5_kLineAlignMask_FFFFFFF0 == 0xFFFFFFF0u);
    static_assert(P41_5_kLineStride_16 == 16u);

    // f_060596BC signed 16-bit threshold (>= 2)
    static_assert(!p41_5_check_state_ge_2(-1));
    static_assert(!p41_5_check_state_ge_2(0));
    static_assert(!p41_5_check_state_ge_2(1));
    static_assert(p41_5_check_state_ge_2(2));
    static_assert(p41_5_check_state_ge_2(32767));

    // f_0606EEF4..f_0606EFE4 callback table slot mapping (9 funcs)
    static_assert(p41_5_callback_slot_index(0x0606EEF4u) == 2);
    static_assert(p41_5_callback_slot_index(0x0606EF12u) == 7);
    static_assert(p41_5_callback_slot_index(0x0606EF30u) == 12);
    static_assert(p41_5_callback_slot_index(0x0606EF4Eu) == 17);
    static_assert(p41_5_callback_slot_index(0x0606EF6Cu) == 22);
    static_assert(p41_5_callback_slot_index(0x0606EF8Au) == 27);
    static_assert(p41_5_callback_slot_index(0x0606EFA8u) == 32);
    static_assert(p41_5_callback_slot_index(0x0606EFC6u) == 37);
    static_assert(p41_5_callback_slot_index(0x0606EFE4u) == 42);
    static_assert(p41_5_callback_slot_index(0x0606EFEAu) == -1);

    static_assert(p41_5_callback_entry_addr(2u) == 0x06086B48u);
    static_assert(p41_5_callback_entry_addr(42u) == 0x06086BE8u);

    // f_06080874 cache-line sweep bounds and iteration count
    constexpr auto sweep_zero = p41_5_plan_cache_sweep(0x06001000u, 0u);
    static_assert(sweep_zero.aligned_start == 0x46001000u);
    static_assert(sweep_zero.end_addr == 0x46001000u);
    static_assert(sweep_zero.write_count == 1u);

    constexpr auto sweep_unaligned = p41_5_plan_cache_sweep(0x26001008u, 24u);
    static_assert(sweep_unaligned.aligned_start == 0x46001000u);
    static_assert(sweep_unaligned.end_addr == 0x46001020u);
    static_assert(sweep_unaligned.write_count == 2u);

    constexpr auto sweep_tail = p41_5_plan_cache_sweep(0x06001008u, 25u);
    static_assert(sweep_tail.aligned_start == 0x46001000u);
    static_assert(sweep_tail.end_addr == 0x46001021u);
    static_assert(sweep_tail.write_count == 3u);

    assert(p41_5_check_state_ge_2(2));
    assert(p41_5_callback_slot_index(0x0606EF6Cu) == 22);
    assert(p41_5_callback_entry_addr(22u) == 0x06086B98u);
    assert(p41_5_plan_cache_sweep(0x06001000u, 64u).write_count == 4u);

    std::printf("[TEST] P41_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
