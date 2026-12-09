/**
 * @file test_p143_0th2_2.cpp
 * @brief Compile-time entry contracts for P143 packet 2.
 */
#include <cstdint>
#include "thor/game/p143_0th2_2.hpp"
/// @brief Verify each contract is pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P143_2_ENTRY_0600DE04 == 0x0600DE04u);
    static_assert(P143_2_ENTRY_0601E3F0 == 0x0601E3F0u);
    static_assert(P143_2_ENTRY_0601EA18 == 0x0601EA18u);
    return 0;
}
