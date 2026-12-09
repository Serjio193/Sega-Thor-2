/**
 * @file test_p144_0th2_5.cpp
 * @brief Compile-time address-contract tests for P144 packet 5.
 */
#include <cstdint>
#include "thor/game/p144_0th2_5.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P144_5_ENTRY_0602EEF0 == 0x0602EEF0u);
    static_assert(P144_5_ENTRY_0600F8CC == 0x0600F8CCu);
    static_assert(P144_5_ENTRY_0605B732 == 0x0605B732u);
    return 0;
}
