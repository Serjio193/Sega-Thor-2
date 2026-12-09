/**
 * @file test_p144_0th2_1.cpp
 * @brief Compile-time address-contract tests for P144 packet 1.
 */
#include <cstdint>
#include "thor/game/p144_0th2_1.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P144_1_ENTRY_0600D7FC == 0x0600D7FCu);
    static_assert(P144_1_ENTRY_0600D91E == 0x0600D91Eu);
    static_assert(P144_1_ENTRY_0600DA5C == 0x0600DA5Cu);
    return 0;
}
