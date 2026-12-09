/**
 * @file test_p146_0th2_5.cpp
 * @brief Compile-time address-contract tests for P146 packet 5.
 */
#include <cstdint>
#include "thor/game/p146_0th2_5.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P146_5_ENTRY_06026D32 == 0x06026D32u);
    static_assert(P146_5_ENTRY_0602F12C == 0x0602F12Cu);
    static_assert(P146_5_ENTRY_060488AC == 0x060488ACu);
    static_assert(P146_5_ENTRY_0607E9DC == 0x0607E9DCu);
    return 0;
}
