/**
 * @file test_p56_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P56 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p56_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P56_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P56_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P56_5_TBL_060861F8 == 0x060861F8u);
    assert(P56_5_PTR_06088AFE == 0x06088AFEu);
    assert(P56_5_PTR_06088F3C == 0x06088F3Cu);
    assert(P56_5_PTR_060B3D18 == 0x060B3D18u);
    assert(P56_5_FUNC_0600A130 == 0x0600A130u);
    assert(P56_5_FUNC_060147D4 == 0x060147D4u);

    assert(!p56_5_is_valid_slot(0));
    assert(p56_5_is_valid_slot(1));
    assert(p56_5_is_valid_slot(6));
    assert(!p56_5_is_valid_slot(7));
    assert(!p56_5_is_valid_slot(-1));

    assert(p56_5_slot_entry_addr(1) == 0x060861F8u);
    assert(p56_5_slot_entry_addr(2) == 0x06086204u);
    assert(p56_5_slot_entry_addr(6) == 0x06086234u);

    std::printf("[TEST] P56Packet5 (12 funcs) PASSED.\n");
    return 0;
}
