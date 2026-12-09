/**
 * @file test_p139_0th2_3.cpp
 * @brief Guest entry address contract tests for P139 packet 3.
 * Scope: compile-time checks for audited Master SH-2 AOT entries.
 */
#include <cstdint>
#include "thor/game/p139_0th2_3.hpp"
/// @brief Verify the audited source guest PCs.
int main() {
    using namespace thor::game;
    static_assert(P139_3_ENTRY_002E430E == 0x002E430Eu);
    static_assert(P139_3_ENTRY_002E3B38 == 0x002E3B38u);
    static_assert(P139_3_ENTRY_002E49D4 == 0x002E49D4u);
    return 0;
}
