/**
 * @file test_p144_0th2_3.cpp
 * @brief Compile-time address-contract tests for P144 packet 3.
 */
#include <cstdint>
#include "thor/game/p144_0th2_3.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P144_3_ENTRY_06012F70 == 0x06012F70u);
    static_assert(P144_3_ENTRY_0606A464 == 0x0606A464u);
    static_assert(P144_3_ENTRY_0606A6DA == 0x0606A6DAu);
    return 0;
}
