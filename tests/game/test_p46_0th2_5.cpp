/**
 * @file test_p46_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P46-5 `0TH2.BIN` helpers (12 funcs).
 */

#include "thor/game/p46_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks across all 12 Batch P46-5 functions
    static_assert(P46_5_kCallee_0600406C == 0x0600406Cu);
    static_assert(P46_5_kTail_0601B792 == 0x0601B792u);
    static_assert(P46_5_kEntityParam_06035F96 == 0x28u);
    static_assert(P46_5_kEntityFlagsMask_06035F96 == 0x19u);
    static_assert(P46_5_kSubStructOff_0603F6C0 == 0xD4u);
    static_assert(P46_5_kThreshold_0603F6C0 == 3);
    static_assert(P46_5_kGlobalPtr_06085DD4 == 0x06085DD4u);
    static_assert(P46_5_kParamArg_0604F7A6 == 0x15u);
    static_assert(P46_5_kParamFlags_0605568C == 0x2007u);
    static_assert(P46_5_kParamArg_0605568C == 0x50u);
    static_assert(P46_5_kOutAVal_0605FF54 == 0x1Eu);
    static_assert(P46_5_kOutBVal_0605FF54 == 0x0Au);
    static_assert(P46_5_kFlagsMask_0606805C == 5u);
    static_assert(P46_5_kGlobalPtr_060864A4 == 0x060864A4u);
    static_assert(P46_5_kTriggerState_0606FB8C == 4u);
    static_assert(P46_5_kNextState_0606FB8C == 5u);
    static_assert(P46_5_kCheckOff_0607958A == 28u);
    static_assert(P46_5_kSlotTablePtr_06088648 == 0x06088648u);
    static_assert(P46_5_kSlotCapacity_0607F1D6 == 24u);
    static_assert(P46_5_kSlotFullRet_0607F1D6 == -4);
    static_assert(P46_5_kCmdTag_06081518 == 0x12u);

    // 0x06035F96: entity flag OR mask (0x19)
    static_assert(p46_5_set_flags_06035F96(0x00u) == 0x19u);
    static_assert(p46_5_set_flags_06035F96(0x06u) == 0x1Fu);
    static_assert(p46_5_set_flags_06035F96(0xFFu) == 0xFFu);

    // 0x0603F6C0: signed threshold >= 3
    static_assert(!p46_5_is_ge_threshold_0603F6C0(-10));
    static_assert(!p46_5_is_ge_threshold_0603F6C0(2));
    static_assert(p46_5_is_ge_threshold_0603F6C0(3));
    static_assert(p46_5_is_ge_threshold_0603F6C0(100));

    // 0x0604F7A6: zero -> 1, nonzero -> 0
    static_assert(p46_5_invert_nonzero_0604F7A6(0u) == 1u);
    static_assert(p46_5_invert_nonzero_0604F7A6(1u) == 0u);
    static_assert(p46_5_invert_nonzero_0604F7A6(0x80000000u) == 0u);

    // 0x0605FF54: bit 0 check
    static_assert(!p46_5_is_bit0_set_0605FF54(0x00u));
    static_assert(!p46_5_is_bit0_set_0605FF54(0xFEu));
    static_assert(p46_5_is_bit0_set_0605FF54(0x01u));
    static_assert(p46_5_is_bit0_set_0605FF54(0x83u));

    // 0x0606805C: entity flag OR mask (0x05)
    static_assert(p46_5_set_flags_0606805C(0x00u) == 0x05u);
    static_assert(p46_5_set_flags_0606805C(0x12u) == 0x17u);

    // 0x0606BDF2: nonzero -> 1, zero -> 0
    static_assert(p46_5_nonzero_to_bool_0606BDF2(0u) == 0u);
    static_assert(p46_5_nonzero_to_bool_0606BDF2(1u) == 1u);
    static_assert(p46_5_nonzero_to_bool_0606BDF2(0xFFFFFFFFu) == 1u);

    // 0x0606FB8C: trigger state == 4
    static_assert(!p46_5_should_trigger_state4_0606FB8C(3u));
    static_assert(p46_5_should_trigger_state4_0606FB8C(4u));
    static_assert(!p46_5_should_trigger_state4_0606FB8C(5u));

    // 0x0607958A: slot zero check
    static_assert(p46_5_is_slot_zero_0607958A(0u));
    static_assert(!p46_5_is_slot_zero_0607958A(0x06010000u));

    // 0x0607F1D6: 24-slot allocator (first-free scan, -4 / -1 when full)
    {
        uint8_t slots[P46_5_kSlotCapacity_0607F1D6] = {};
        int32_t idx = -99;
        assert(p46_5_alloc_slot_0607F1D6(slots, P46_5_kSlotCapacity_0607F1D6, idx) == 0);
        assert(idx == 0 && slots[0] == 1u);

        for (uint32_t i = 1u; i < P46_5_kSlotCapacity_0607F1D6; ++i) {
            assert(p46_5_alloc_slot_0607F1D6(slots, P46_5_kSlotCapacity_0607F1D6, idx) == 0);
            assert(idx == static_cast<int32_t>(i));
            assert(slots[i] == 1u);
        }

        // Table is now full: must write -1 to out_index and return -4
        assert(p46_5_alloc_slot_0607F1D6(slots, P46_5_kSlotCapacity_0607F1D6, idx) == -4);
        assert(idx == -1);

        // Free slot 17 and verify next allocation claims 17
        slots[17] = 0u;
        assert(p46_5_alloc_slot_0607F1D6(slots, P46_5_kSlotCapacity_0607F1D6, idx) == 0);
        assert(idx == 17 && slots[17] == 1u);
    }

    // 0x06081518: low-byte extraction
    static_assert(p46_5_cmd_byte_06081518(0x123456ABu) == 0xABu);
    static_assert(p46_5_cmd_byte_06081518(0x00000000u) == 0x00u);
    assert(p46_5_cmd_byte_06081518(0xFFFFFF42u) == 0x42u);

    std::printf("[TEST] P46_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}
