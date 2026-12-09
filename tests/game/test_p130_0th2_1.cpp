/**
 * @file test_p130_0th2_1.cpp
 * @brief Static address contract for P130 packet 1 guest entry points and tables.
 * Scope: host-side constants only; this test does not claim dynamic SH-2 parity.
 */
#include <cstdint>
#include "thor/game/p130_0th2_1.hpp"
int main() {
    using namespace thor::game;
    static_assert(P130_1_FUNC_060161CC == 0x060161CCu);
    static_assert(P130_1_FUNC_06019AB0 == 0x06019AB0u);
    static_assert(P130_1_FUNC_06029D18 == 0x06029D18u);
    static_assert(P130_1_INDEX_TABLE == 0x060954DCu);
    static_assert(P130_1_VALUE_TABLE == 0x06095350u);
    static_assert(P130_1_RECORD_CURSOR == 0x0609651Cu);
    static_assert(P130_1_RECORD_POINTER == 0x0609650Cu);
    static_assert(P130_1_ACTOR_TABLE == 0x06088D14u);
    static_assert(P130_1_ACTOR_STRIDE == 0x114u);
}
