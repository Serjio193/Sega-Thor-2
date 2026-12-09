/**
 * @file test_p147_0th2_5.cpp
 * @brief Compile-time address-contract tests for P147 packet 5.
 */
#include <cstdint>
#include "thor/game/p147_0th2_5.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P147_5_ENTRY_06074390 == 0x06074390u);
    static_assert(P147_5_ENTRY_06076114 == 0x06076114u);
    static_assert(P147_5_ENTRY_060767BC == 0x060767BCu);
    static_assert(P147_5_ENTRY_0607E894 == 0x0607E894u);
    return 0;
}
