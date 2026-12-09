/**
 * @file test_p46_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P46 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p46_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. f_0600C97E: registration constants and flag bits (0x20 | 0x40)
    static_assert(P46_3_0600C97E_REG_FN == 0x06075824u);
    static_assert(P46_3_0600C97E_COMMIT_FN == 0x06075AA4u);
    static_assert(P46_3_0600C97E_FLAGS_ADDR == 0x06087EA4u);
    static_assert(p46_3_apply_init_flags(0x00u) == 0x60u);
    static_assert(p46_3_apply_init_flags(0x85u) == 0xE5u);

    // 2. f_06034880: [-1, 0] range check
    static_assert(P46_3_06034880_CALLEE == 0x0601AF1Eu);
    static_assert(P46_3_06034880_FIELD_OFF == 0x5Cu);
    static_assert(p46_3_is_outside_neg1_to_0(-2) == 1u);
    static_assert(p46_3_is_outside_neg1_to_0(-1) == 0u);
    static_assert(p46_3_is_outside_neg1_to_0(0) == 0u);
    static_assert(p46_3_is_outside_neg1_to_0(1) == 1u);

    // 3. f_0603804E: sub-struct offsets & tail-call constants
    static_assert(P46_3_0603804E_CALC_FN == 0x0601B488u);
    static_assert(P46_3_0603804E_TAIL_FN == 0x0601BF98u);
    static_assert(P46_3_0603804E_TAIL_R5 == 9u);
    static_assert(P46_3_0603804E_TAIL_R6 == 0x0608585Cu);
    static_assert(P46_3_0603804E_SUB_OFF + P46_3_0603804E_RES16_DISP == 0xE2u);
    static_assert(P46_3_0603804E_SUB_OFF + P46_3_0603804E_ARG32_DISP == 0xDCu);

    // 4. f_06040B22: unpack/step/pack constants
    static_assert(P46_3_06040B22_UNPACK_FN == 0x0601B18Cu);
    static_assert(P46_3_06040B22_STEP_FN == 0x0601B5C6u);
    static_assert(P46_3_06040B22_PACK_FN == 0x0601B1BAu);
    static_assert(P46_3_06040B22_SUB_OFF + P46_3_06040B22_VAL_A_DISP == 0xE4u);
    static_assert(P46_3_06040B22_SUB_OFF + P46_3_06040B22_VAL_B_DISP == 0xE6u);

    // 5. f_0605214C: timer/flag branch selection
    static_assert(P46_3_0605214C_SFX_FN == 0x0600B1E6u);
    static_assert(P46_3_0605214C_SFX_ID == 31u);
    static_assert(p46_3_0605214C_branch(-1, 0) == P46_3_0605214CAction::TriggerSfx);
    static_assert(p46_3_0605214C_branch(0, 1) == P46_3_0605214CAction::ClearHeader);
    static_assert(p46_3_0605214C_branch(5, 2) == P46_3_0605214CAction::NoOp);

    // 6. f_0605DA4C: motion reset flag and 32-bit accumulation
    static_assert(P46_3_0605DA4C_FN_A == 0x0605D4C8u);
    static_assert(P46_3_0605DA4C_FN_B == 0x0605D6C8u);
    static_assert(p46_3_should_reset_motion(0x01));
    static_assert(!p46_3_should_reset_motion(0x02));
    static_assert(p46_3_accumulate_motion(100u, 25u) == 125u);
    static_assert(p46_3_accumulate_motion(0xFFFFFFF0u, 0x20u) == 0x10u);

    // 7. f_060633C8: step & tail-call constants
    static_assert(P46_3_060633C8_STEP_FN == 0x0601B4C8u);
    static_assert(P46_3_060633C8_TAIL_FN == 0x0601B6E2u);
    static_assert(P46_3_060633C8_SUB_OFF + P46_3_060633C8_CUR_DISP == 0xDCu);
    static_assert(P46_3_060633C8_SUB_OFF + P46_3_060633C8_TGT_DISP == 0xDEu);
    static_assert(P46_3_060633C8_STEP_R6 == 6u);

    // 8. f_0606AFBA: timer-gated SFX 11 trigger
    static_assert(P46_3_0606AFBA_SFX_FN == 0x0600B1E6u);
    static_assert(P46_3_0606AFBA_SFX_ID == 11u);
    static_assert(p46_3_0606AFBA_should_trigger(-1));
    static_assert(!p46_3_0606AFBA_should_trigger(0));
    static_assert(!p46_3_0606AFBA_should_trigger(10));

    // 9. f_0606E92A: pointer/tag validation
    static_assert(P46_3_0606E92A_ERR_FN == 0x0606F518u);
    static_assert(P46_3_0606E92A_TAIL_FN == 0x0606F81Cu);
    static_assert(p46_3_0606E92A_error_code(0u, 1u) == 0x504u);
    static_assert(p46_3_0606E92A_error_code(0x06090000u, 2u) == 0x202u);
    static_assert(p46_3_0606E92A_error_code(0x06090000u, 1u) == 0u);

    // 10. f_0607907E: indirect hook guard
    static_assert(P46_3_0607907E_CTX_PTR_ADDR == 0x06088504u);
    static_assert(P46_3_0607907E_SLOT_OFF == 0xB8u);
    static_assert(!p46_3_should_invoke_hook(0u, 0x06070000u));
    static_assert(!p46_3_should_invoke_hook(1u, 0u));
    static_assert(p46_3_should_invoke_hook(1u, 0x06070000u));

    // 11. f_0607E326: clamp >= 0 and subtract base
    static_assert(P46_3_0607E326_QUERY_FN == 0x0607EAE0u);
    static_assert(p46_3_clamp_and_subtract(-50, 10u) == 0xFFFFFFF6u);
    static_assert(p46_3_clamp_and_subtract(100, 40u) == 60u);

    // 12. f_06081360: stack packet header & low byte extraction
    static_assert(P46_3_06081360_INIT_FN == 0x06081898u);
    static_assert(P46_3_06081360_FLUSH_FN == 0x060818AEu);
    static_assert(P46_3_06081360_HEADER_BYTE == 0x30u);
    static_assert(P46_3_06081360_FLUSH_ARG == 0x40u);
    static_assert(p46_3_pack_packet_byte(0x123456ABu) == 0xABu);

    assert(p46_3_is_outside_neg1_to_0(-1) == 0u);
    assert(p46_3_clamp_and_subtract(25, 5u) == 20u);

    std::puts("test_p46_0th2_3: ALL PASSED");
    return 0;
}
