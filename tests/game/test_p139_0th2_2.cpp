/**
 * @file test_p139_0th2_2.cpp
 * @brief Guest entry address contract tests for P139 packet 2.
 * Scope: compile-time checks for audited Master SH-2 AOT entries.
 */
#include <cstdint>
#include "thor/game/p139_0th2_2.hpp"
/// @brief Verify the audited source guest PCs.
int main() {
    using namespace thor::game;
    static_assert(P139_2_ENTRY_060240BC == 0x060240BCu);
    static_assert(P139_2_ENTRY_002E33A0 == 0x002E33A0u);
    static_assert(P139_2_ENTRY_002E4664 == 0x002E4664u);
    return 0;
}
