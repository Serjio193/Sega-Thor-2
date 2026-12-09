/**
 * @file test_p40_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P40 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p40_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed WRAM/MMIO addresses and constants
    //    (0x002E4FF4, 0x06030BB8, 0x0604B110, 0x060556BA, 0x0605ABB8, 0x0606E0BC, 0x0607CEC8, 0x0607DEAA)
    assert(P40_1_ADDR_SCENE_STATE     == 0x06096A4Cu);
    assert(P40_1_ADDR_SCENE_JUMPTBL   == 0x060F8000u);
    assert(P40_1_ADDR_STATE_MIN2_B    == 0x06088704u);
    assert(P40_1_ADDR_STATE_MIN1_B    == 0x06088706u);
    assert(P40_1_ADDR_WORK_OBJ_A      == 0x06088D14u);
    assert(P40_1_ADDR_WORK_OBJ_B      == 0x06088E28u);
    assert(P40_1_ADDR_CLEAR_FLAG      == 0x060B1C64u);
    assert(P40_1_ADDR_VDP1_STATUS     == 0x25D00010u);
    assert(P40_1_ACTOR_SUB_OFFSET     == 0xD4u);
    assert(P40_1_SUB_ARG_PTR_OFF      == 24u);
    assert(P40_1_SUB_ARG_W28_OFF      == 28u);
    assert(P40_1_SUB_ARG_W32_OFF      == 32u);
    assert(P40_1_DRAW_PARAM_4B110_R6  == 8u);
    assert(P40_1_DRAW_PARAM_4B110_R7  == 0x190u);
    assert(P40_1_DRAW_PARAM_556BA_R6  == 80u);
    assert(P40_1_DRAW_STACK_ARG_556BA == 0x2007u);
    assert(P40_1_ALLOC_INIT_SENTINEL  == 0xFFFEu);
    assert(P40_1_VDP1_STATUS_BIT      == 0x0002u);
    assert(P40_1_STACK_INIT_TAG       == 5u);

    // 2. p40_1_jump_entry_addr_0600BD74 (f_0600BD74)
    assert(p40_1_jump_entry_addr_0600BD74(P40_1_ADDR_SCENE_JUMPTBL, 0)  == 0x060F8000u);
    assert(p40_1_jump_entry_addr_0600BD74(P40_1_ADDR_SCENE_JUMPTBL, 1)  == 0x060F8004u);
    assert(p40_1_jump_entry_addr_0600BD74(P40_1_ADDR_SCENE_JUMPTBL, 15) == 0x060F803Cu);
    assert(p40_1_jump_entry_addr_0600BD74(P40_1_ADDR_SCENE_JUMPTBL, -1) == 0x060F7FFCu);

    // 3. p40_1_clamp_min_i8 (f_060140A4 min=2, f_0601413A min=1)
    assert(p40_1_clamp_min_i8(-5, 2) == 2);
    assert(p40_1_clamp_min_i8(0,  2) == 2);
    assert(p40_1_clamp_min_i8(1,  2) == 2);
    assert(p40_1_clamp_min_i8(2,  2) == 2);
    assert(p40_1_clamp_min_i8(7,  2) == 7);

    assert(p40_1_clamp_min_i8(-1, 1) == 1);
    assert(p40_1_clamp_min_i8(0,  1) == 1);
    assert(p40_1_clamp_min_i8(1,  1) == 1);
    assert(p40_1_clamp_min_i8(4,  1) == 4);

    // 4. p40_1_is_status_ready_06073BF0 (f_06073BF0)
    assert(!p40_1_is_status_ready_06073BF0(0x0000u));
    assert(!p40_1_is_status_ready_06073BF0(0x0001u));
    assert(!p40_1_is_status_ready_06073BF0(0xFFFDu));
    assert(p40_1_is_status_ready_06073BF0(0x0002u));
    assert(p40_1_is_status_ready_06073BF0(0x0003u));
    assert(p40_1_is_status_ready_06073BF0(0x8002u));

    // 5. p40_1_fixed_ok_result (f_0606E0BC, f_0607DEAA)
    assert(p40_1_fixed_ok_result() == 1u);

    std::printf("[TEST] P40Packet1 (12 funcs) PASSED.\n");
    return 0;
}
