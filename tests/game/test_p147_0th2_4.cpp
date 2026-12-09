/**
 * @file test_p147_0th2_4.cpp
 * @brief Compile-time address-contract tests for P147 packet 4.
 */
#include <cstdint>
#include "thor/game/p147_0th2_4.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P147_4_ENTRY_0602778E == 0x0602778Eu);
    static_assert(P147_4_ENTRY_0604A658 == 0x0604A658u);
    return 0;
}
