/**
 * @file test_p147_0th2_1.cpp
 * @brief Compile-time address-contract tests for P147 packet 1.
 */
#include <cstdint>
#include "thor/game/p147_0th2_1.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P147_1_ENTRY_002E8C02 == 0x002E8C02u);
    static_assert(P147_1_ENTRY_0600EE24 == 0x0600EE24u);
    return 0;
}
