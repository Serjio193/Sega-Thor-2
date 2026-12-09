/**
 * @file test_p41_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P41 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p41_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Actor sub-struct spawn wrappers (f_06048DE6, f_0606122A)
    assert(p41_2_actor_sub_addr(0x060A2000u) == 0x060A20D4u);
    assert(P41_2_SUB_PTR24_OFFSET == 24u);
    assert(P41_2_SUB_PTR08_OFFSET == 8u);
    assert(P41_2_SUB_I16_36_OFFSET == 36u);
    assert(P41_2_ARG_R6_40 == 0x28u);
    assert(P41_2_ARG_R7_400 == 0x190u);
    assert(P41_2_STACK_ARG_220F == 0x220Fu);
    assert(P41_2_ADDR_0601CA3A == 0x0601CA3Au);
    assert(P41_2_ADDR_0601CA9E == 0x0601CA9Eu);

    assert(p41_2_sign_extend_i16_0606122A(0x0000u) == 0x00000000u);
    assert(p41_2_sign_extend_i16_0606122A(0x007Fu) == 0x0000007Fu);
    assert(p41_2_sign_extend_i16_0606122A(0x8000u) == 0xFFFF8000u);
    assert(p41_2_sign_extend_i16_0606122A(0xFFFFu) == 0xFFFFFFFFu);

    // 2. Null-guarded lookup wrapper (f_0606E566)
    assert(P41_2_ERR_CODE_0504 == 0x504u);
    assert(P41_2_ADDR_0606F518 == 0x0606F518u);
    assert(P41_2_ADDR_0606FA08 == 0x0606FA08u);
    assert(P41_2_NULL_RET_NEG1 == 0xFFFFFFFFu);
    assert(P41_2_RESULT_FIELD_OFFSET == 4u);

    // 3. Callback table trampolines (f_0606EF00..f_0606EFF0)
    assert(P41_2_WRAM_CALLBACK_TABLE == 0x06086B40u);
    assert(P41_2_ADDR_0606F4FA == 0x0606F4FAu);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF00) == 0x06086B50u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF1E) == 0x06086B64u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF3C) == 0x06086B78u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF5A) == 0x06086B8Cu);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF78) == 0x06086BA0u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EF96) == 0x06086BB4u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EFB4) == 0x06086BC8u);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EFD2) == 0x06086BDCu);
    assert(p41_2_callback_slot_addr(P41_2_SLOT_0606EFF0) == 0x06086BF0u);

    std::printf("[TEST] P41Packet2 (12 funcs) PASSED.\n");
    return 0;
}
