/**
 * @file test_p146_0th2_4.cpp
 * @brief Compile-time address-contract tests for P146 packet 4.
 */
#include <cstdint>
#include "thor/game/p146_0th2_4.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P146_4_ENTRY_060254C2 == 0x060254C2u);
    static_assert(P146_4_ENTRY_0607E3D2 == 0x0607E3D2u);
    return 0;
}
