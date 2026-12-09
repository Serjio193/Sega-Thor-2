/**
 * @file test_p39_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P39 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p39_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p39_3_select_tier_002E5D3A (f_002E5D3A)
    assert(p39_3_select_tier_002E5D3A(0x00000000u) == P39_3_TIER0_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x00083D5Fu) == P39_3_TIER0_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x00083D60u) == P39_3_TIER1_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x000DBBA0u) == P39_3_TIER2_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x001B7740u) == P39_3_TIER3_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x00317040u) == P39_3_TIER4_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0x0041EB00u) == P39_3_TIER5_PTR_002E5D3A);
    assert(p39_3_select_tier_002E5D3A(0xFFFFFFFFu) == P39_3_TIER5_PTR_002E5D3A);

    // 2. p39_3_step_entity_002EBCAC (f_002EBCAC)
    {
        int32_t f30 = 10;
        int16_t c50 = 4;
        int8_t s62 = 2;
        int8_t f66 = 0;
        assert(p39_3_step_entity_002EBCAC(f30, c50, s62, f66) == -1);
        assert(f30 == 0 && c50 == 5 && s62 == 1);

        f66 = 0x10;
        assert(p39_3_step_entity_002EBCAC(f30, c50, s62, f66) == 1);
        assert(c50 == 6 && s62 == 0 && f66 == 0);

        f66 = 0x41;
        assert(p39_3_step_entity_002EBCAC(f30, c50, s62, f66) == 0);
        assert(f66 == 0);
    }

    // 3. p39_3_entry_addr_0601D558 & p39_3_in_bounds_0601D558 (f_0601D558)
    assert(p39_3_entry_addr_0601D558(0) == 0x06088D14u);
    assert(p39_3_entry_addr_0601D558(2) == 0x06088D14u + 2u * 0x114u);
    assert(p39_3_in_bounds_0601D558(0, 10, 20, 0, 0, 100, 100) == 0);
    assert(p39_3_in_bounds_0601D558(1, 10, 20, 10, 20, 10, 20) == 1);
    assert(p39_3_in_bounds_0601D558(1, 9, 20, 10, 20, 30, 40) == 0);
    assert(p39_3_in_bounds_0601D558(1, 10, 41, 10, 20, 30, 40) == 0);

    // 4. p39_3_select_param_06034422 (f_06034422)
    assert(p39_3_select_param_06034422(0u) == 2u);
    assert(p39_3_select_param_06034422(6u) == 2u);
    assert(p39_3_select_param_06034422(7u) == 3u);
    assert(p39_3_select_param_06034422(255u) == 3u);

    // 5. p39_3_step_anim_0604D236 (f_0604D236)
    {
        int8_t timer = 3;
        int8_t phase = 2;
        uint32_t out_r5 = 0u;
        assert(!p39_3_step_anim_0604D236(timer, phase, 1, 100, 3, out_r5));
        assert(timer == 2 && phase == 2);

        timer = 1;
        phase = 7;
        assert(p39_3_step_anim_0604D236(timer, phase, 1, 100, 3, out_r5));
        assert(timer == 10 && phase == 0 && out_r5 == 93u);
    }

    // 6. p39_3_apply_flag_masks_06063772 (f_06063772)
    {
        uint8_t f5 = 0x01u, f6 = 0x02u, f7 = 0x04u;
        p39_3_apply_flag_masks_06063772(f5, f6, f7);
        assert(f5 == 0x09u && f6 == 0x92u && f7 == 0x1Du);
        static_assert(P39_3_INIT_STATE_06063772 == 0x00BCu);
        static_assert(P39_3_HANDLER_06063772 == 0x06063DF8u);
    }

    // 7. p39_3_scale_rgb555_0606C12E (f_0606C12E)
    assert(p39_3_scale_rgb555_0606C12E(0x7FFFu, 256u) == 0x7FFFu);
    assert(p39_3_scale_rgb555_0606C12E(0x7FFFu, 128u) == 0x3DEFu);
    assert(p39_3_scale_rgb555_0606C12E(0x7FFFu, 0u) == 0x0000u);
    assert(p39_3_scale_rgb555_0606C12E(0x03E0u, 128u) == 0x01E0u);

    // 8 & 9. Struct-copy sizes for f_0606DF4E (12 longwords) & f_0606DF7A (1 longword)
    static_assert(P39_3_COPY_LONGS_0606DF4E * sizeof(uint32_t) == 48u);
    static_assert(P39_3_COPY_LONGS_0606DF7A * sizeof(uint32_t) == 4u);

    // 10. Thunk target for f_0606E65C
    static_assert(P39_3_THUNK_0606E65C == 0x0606F540u);

    // 11. Snapshot address table for f_06073AFC
    static_assert(P39_3_SNAPSHOT_ADDRS_06073AFC.size() == 8u);
    static_assert(P39_3_SNAPSHOT_ADDRS_06073AFC[0] == 0x06086B20u);
    static_assert(P39_3_SNAPSHOT_ADDRS_06073AFC[7] == 0x06086AD0u);

    // 12. p39_3_release_slot_0607F1A8 (f_0607F1A8)
    {
        int8_t state = 1;
        assert(p39_3_release_slot_0607F1A8(-1, state) == -6 && state == 1);
        assert(p39_3_release_slot_0607F1A8(24, state) == -6 && state == 1);
        state = 0;
        assert(p39_3_release_slot_0607F1A8(5, state) == -7 && state == 0);
        state = 1;
        assert(p39_3_release_slot_0607F1A8(5, state) == 0 && state == 0);
    }

    std::puts("test_p39_0th2_3: ALL PASSED");
    return 0;
}
