/**
 * @file test_p146_0th2_1.cpp
 * @brief Compile-time address-contract tests for P146 packet 1.
 */
#include <cstdint>
#include "thor/game/p146_0th2_1.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P146_1_ENTRY_002E44E8 == 0x002E44E8u);
    static_assert(P146_1_ENTRY_06013D96 == 0x06013D96u);
    return 0;
}
