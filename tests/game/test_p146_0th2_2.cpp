/**
 * @file test_p146_0th2_2.cpp
 * @brief Compile-time address-contract tests for P146 packet 2.
 */
#include <cstdint>
#include "thor/game/p146_0th2_2.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P146_2_ENTRY_060166A2 == 0x060166A2u);
    static_assert(P146_2_ENTRY_0601CE86 == 0x0601CE86u);
    return 0;
}
