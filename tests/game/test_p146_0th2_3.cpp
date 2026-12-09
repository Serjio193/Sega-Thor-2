/**
 * @file test_p146_0th2_3.cpp
 * @brief Compile-time address-contract tests for P146 packet 3.
 */
#include <cstdint>
#include "thor/game/p146_0th2_3.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P146_3_ENTRY_06019DDC == 0x06019DDCu);
    static_assert(P146_3_ENTRY_0607DAD6 == 0x0607DAD6u);
    return 0;
}
