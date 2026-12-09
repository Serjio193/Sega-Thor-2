/**
 * @file test_p144_0th2_2.cpp
 * @brief Compile-time address-contract tests for P144 packet 2.
 */
#include <cstdint>
#include "thor/game/p144_0th2_2.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P144_2_ENTRY_0600D65C == 0x0600D65Cu);
    static_assert(P144_2_ENTRY_0600DB7E == 0x0600DB7Eu);
    static_assert(P144_2_ENTRY_06012A56 == 0x06012A56u);
    return 0;
}
