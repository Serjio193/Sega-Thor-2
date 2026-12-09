/**
 * @file test_p130_0th2_2.cpp
 * @brief Static address contract for P130 packet 2 guest routines and data.
 * Scope: host-side constant validation; no dynamic SH-2 parity is claimed here.
 */
#include <cstdint>
#include "thor/game/p130_0th2_2.hpp"
int main() {
    using namespace thor::game;
    static_assert(P130_2_FUNC_060070F4 == 0x060070F4u);
    static_assert(P130_2_FUNC_0600548C == 0x0600548Cu);
    static_assert(P130_2_FUNC_06036A44 == 0x06036A44u);
    static_assert(P130_2_FONT_BYTES == 0x05C1E410u);
    static_assert(P130_2_CURSOR_X_BYTE == 0x06093209u);
    static_assert(P130_2_CURSOR_Y_BYTE == 0x0609320Au);
    static_assert(P130_2_FONT_WORDS == 0x06081C38u);
    static_assert(P130_2_CURSOR_X_WORD == 0x06082DB2u);
    static_assert(P130_2_CURSOR_Y_WORD == 0x06082DB4u);
    static_assert(P130_2_VRAM == 0x25E00000u);
    static_assert(P130_2_ACTOR_STATUS == 0x30u);
    static_assert(P130_2_ACTOR_FLAG == 0x8Au);
}
