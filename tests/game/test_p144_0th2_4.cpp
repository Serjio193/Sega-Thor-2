/**
 * @file test_p144_0th2_4.cpp
 * @brief Compile-time address-contract tests for P144 packet 4.
 */
#include <cstdint>
#include "thor/game/p144_0th2_4.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P144_4_ENTRY_0606A93C == 0x0606A93Cu);
    static_assert(P144_4_ENTRY_0605AA5C == 0x0605AA5Cu);
    static_assert(P144_4_ENTRY_06032A32 == 0x06032A32u);
    return 0;
}
