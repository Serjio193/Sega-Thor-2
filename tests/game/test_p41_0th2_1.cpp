/**
 * @file test_p41_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P41 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p41_0th2_1.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed WRAM addresses and draw/list constants
    //    (0x0601C53A, 0x0606120A, 0x0606DC00, 0x0606EEFA..0x0606EFEA)
    assert(P41_1_ADDR_CB_TABLE       == 0x06086B40u);
    assert(P41_1_ACTOR_SUB_OFFSET    == 0xD4u);
    assert(P41_1_DRAW_STACK_ARG_220F == 0x220Fu);
    assert(P41_1_SUB_6120A_PTR_OFF   == 8u);
    assert(P41_1_SUB_6120A_W_OFF     == 36u);
    assert(P41_1_DRAW_PARAM_6120A_R6 == 40u);
    assert(P41_1_SUB_6DC00_PTR_OFF   == 16u);
    assert(P41_1_SUB_6DC00_W_OFF     == 22u);
    assert(P41_1_DRAW_PARAM_6DC00_R6 == 30u);
    assert(P41_1_ENTRY_STRIDE_6      == 6u);
    assert(P41_1_LIST_END_SENTINEL   == -1);

    // 2. Callback table address calculation for all 9 trampolines
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EEFA) == 0x06086B4Cu);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EF18) == 0x06086B60u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EF36) == 0x06086B74u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EF54) == 0x06086B88u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EF72) == 0x06086B9Cu);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EF90) == 0x06086BB0u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EFAE) == 0x06086BC4u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EFCC) == 0x06086BD8u);
    assert(p41_1_cb_entry_addr(P41_1_ADDR_CB_TABLE, P41_1_CB_SLOT_0606EFEA) == 0x06086BECu);

    // 3. p41_1_is_list_end_0601C53A (f_0601C53A)
    assert(p41_1_is_list_end_0601C53A(-1));
    assert(p41_1_is_list_end_0601C53A(-32768));
    assert(!p41_1_is_list_end_0601C53A(0));
    assert(!p41_1_is_list_end_0601C53A(1));
    assert(!p41_1_is_list_end_0601C53A(32767));

    // 4. p41_1_append_entry_0601C53A (f_0601C53A)
    std::array<int16_t, 12> list{};
    list.fill(0);
    list[0] = -1; // Empty list with sentinel at slot 0

    assert(p41_1_append_entry_0601C53A(list.data(), 3u, 111, -222) == 0u);
    assert(list[0] == 0);
    assert(list[1] == 111);
    assert(list[2] == -222);
    assert(list[3] == -1);

    assert(p41_1_append_entry_0601C53A(list.data(), 3u, 333, 444) == 1u);
    assert(list[3] == 0);
    assert(list[4] == 333);
    assert(list[5] == 444);
    assert(list[6] == -1);

    // Bounded capacity check when no sentinel exists within max_entries
    assert(p41_1_append_entry_0601C53A(list.data(), 2u, 555, 666) == 2u);

    std::printf("[TEST] P41Packet1 (12 funcs) PASSED.\n");
    return 0;
}
