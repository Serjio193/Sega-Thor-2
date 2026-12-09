/**
 * @file test_p139_0th2_4.cpp
 * @brief Guest entry address contract tests for P139 packet 4.
 * Scope: compile-time checks for audited Master SH-2 AOT entries.
 */
#include <cstdint>
#include "thor/game/p139_0th2_4.hpp"
/// @brief Verify the audited source guest PCs.
int main() {
    using namespace thor::game;
    static_assert(P139_4_ENTRY_002E92C4 == 0x002E92C4u);
    static_assert(P139_4_ENTRY_06072A88 == 0x06072A88u);
    static_assert(P139_4_ENTRY_0607D4B4 == 0x0607D4B4u);
    return 0;
}
