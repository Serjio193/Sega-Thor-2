/**
 * @file test_p143_0th2_1.cpp
 * @brief Compile-time entry contracts for P143 packet 1.
 */
#include <cstdint>
#include "thor/game/p143_0th2_1.hpp"
/// @brief Verify each contract is pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P143_1_ENTRY_002E985C == 0x002E985Cu);
    static_assert(P143_1_ENTRY_06004B1C == 0x06004B1Cu);
    static_assert(P143_1_ENTRY_06004F56 == 0x06004F56u);
    static_assert(P143_1_ENTRY_0600DD42 == 0x0600DD42u);
    return 0;
}
