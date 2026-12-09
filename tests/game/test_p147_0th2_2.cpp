/**
 * @file test_p147_0th2_2.cpp
 * @brief Compile-time address-contract tests for P147 packet 2.
 */
#include <cstdint>
#include "thor/game/p147_0th2_2.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P147_2_ENTRY_06010EC2 == 0x06010EC2u);
    static_assert(P147_2_ENTRY_06013246 == 0x06013246u);
    return 0;
}
