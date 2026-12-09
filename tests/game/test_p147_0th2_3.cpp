/**
 * @file test_p147_0th2_3.cpp
 * @brief Compile-time address-contract tests for P147 packet 3.
 */
#include <cstdint>
#include "thor/game/p147_0th2_3.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P147_3_ENTRY_06014D08 == 0x06014D08u);
    static_assert(P147_3_ENTRY_060203C0 == 0x060203C0u);
    return 0;
}
