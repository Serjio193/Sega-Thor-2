/**
 * @file test_p139_0th2_5.cpp
 * @brief Guest entry address contract tests for P139 packet 5.
 * Scope: compile-time checks for audited Master SH-2 AOT entries.
 */
#include <cstdint>
#include "thor/game/p139_0th2_5.hpp"
/// @brief Verify the audited source guest PCs.
int main() {
    using namespace thor::game;
    static_assert(P139_5_ENTRY_06061578 == 0x06061578u);
    static_assert(P139_5_ENTRY_002E23BE == 0x002E23BEu);
    static_assert(P139_5_ENTRY_06059F1C == 0x06059F1Cu);
    return 0;
}
