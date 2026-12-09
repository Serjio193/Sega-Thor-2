#include "thor/game/p38_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P38_5_kSleepPc_002F95B2 == 0x002F95B2u);
    static_assert(P38_5_kAddrPtr_06088518 == 0x06088518u);
    static_assert(P38_5_kAddrActorPairBase_06088D14 == 0x06088D14u);
    static_assert(P38_5_kActorPairStride_114 == 0x114u);
    static_assert(P38_5_kActorExtOffset_D4 == 0xD4u);
    static_assert(P38_5_kNullArg_0504 == 0x0504u);
    static_assert(P38_5_kAddrReg_FFFFFFB0 == 0xFFFFFFB0u);

    // f_0601D518 actor pair address calculation
    static_assert(p38_5_actor_pair_addr(0) == 0x06088D14u);
    static_assert(p38_5_actor_pair_addr(1) == 0x06088E28u);
    static_assert(p38_5_actor_pair_addr(2) == 0x06088F3Cu);

    // f_0603BD0A & f_06067C98 actor flag helpers
    static_assert(p38_5_actor_flags_clear0_set4(0x01u) == 0x10u);
    static_assert(p38_5_actor_flags_clear0_set4(0xFFu) == 0xFEu);
    static_assert(p38_5_actor_flags_set15(0x00u) == 0x15u);
    static_assert(p38_5_actor_flags_set15(0x22u) == 0x37u);

    // f_0606EDF8 arithmetic shift right by 15
    static_assert(p38_5_asr15(0x00010000) == 2);
    static_assert(p38_5_asr15(-32768) == -1);
    static_assert(p38_5_asr15(0) == 0);

    // f_060735CE swap.w + swap.b + or #-128
    static_assert(p38_5_swap_wb_or_ff80(0x12345678u) == 0xFFFFFF92u);
    static_assert(p38_5_swap_wb_or_ff80(0x00050000u) == 0xFFFFFF80u);
    static_assert(p38_5_swap_wb_or_ff80(0x01020304u) == 0xFFFFFF81u);

    // f_06081B04 status bit extraction
    uint32_t b2 = 0u, b1 = 0u;
    p38_5_extract_status_bits(0x6u, b2, b1);
    assert(b2 == 4u && b1 == 2u);
    p38_5_extract_status_bits(0xFFFFFFF9u, b2, b1);
    assert(b2 == 0u && b1 == 0u);
    p38_5_extract_status_bits(0x4u, b2, b1);
    assert(b2 == 4u && b1 == 0u);

    std::printf("[TEST] P38_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
