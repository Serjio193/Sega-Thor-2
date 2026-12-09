/**
 * @file test_p139_0th2_1.cpp
 * @brief Guest entry address contract tests for P139 packet 1.
 * Scope: compile-time checks for audited Master SH-2 AOT entries.
 */
#include <cstdint>
#include "thor/game/p139_0th2_1.hpp"
/// @brief Verify the audited source guest PCs.
int main() {
    using namespace thor::game;
    static_assert(P139_1_ENTRY_060793E4 == 0x060793E4u);
    static_assert(P139_1_ENTRY_0606D8F0 == 0x0606D8F0u);
    static_assert(P139_1_ENTRY_002E4174 == 0x002E4174u);
    return 0;
}
