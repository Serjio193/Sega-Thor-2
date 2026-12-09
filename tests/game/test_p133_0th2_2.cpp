/**
 * @file test_p133_0th2_2.cpp
 * @brief Compile-time guest-address and layout checks for P133 packet 2.
 *
 * Scope: deterministic host test for patched NTSC Master SH-2 `0TH2.BIN` / `TH2.LOW` constants.
 */

#include <cstdint>

#include "thor/game/p133_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P133_2_SUB_0607F664_ADDR == 0x0607F664u);
    static_assert(P133_2_SUB_0606BEAC_ADDR == 0x0606BEACu);
    static_assert(P133_2_SUB_06018460_ADDR == 0x06018460u);
    static_assert(P133_2_TAIL_06022B56_ADDR == 0x06022B56u);
    static_assert(P133_2_SHARED_06022D84_ADDR == 0x06022D84u);
    static_assert(P133_2_ACTOR_TABLE_ADDR == 0x06088D14u);
    static_assert(P133_2_LOW_INPUT_WORD_ADDR == 0x06096A2Eu);
    static_assert(P133_2_LOW_STATUS_WORD_ADDR == 0x06096A30u);
    static_assert(P133_2_LOW_FRAME_COUNTER_ADDR == 0x06096514u);
    static_assert(P133_2_LOW_MODE_BYTE_ADDR == 0x06096523u);
    static_assert(P133_2_LOW_SELECTION_BYTE_ADDR == 0x002FD462u);
    static_assert(P133_2_ACTOR_OFFSET_63 == 0x63u);
    static_assert(P133_2_ACTOR_OFFSET_8A == 0x8Au);
    static_assert(P133_2_ACTOR_SCRATCH_D4 == 0xD4u);
    static_assert(P133_2_ACTOR_STRIDE == 0x114u);
    static_assert(P133_2_LOW_SLOT_COUNT == 6u);
    static_assert(P133_2_LOW_SLOT_STRIDE == 0x10u);

    return 0;
}
