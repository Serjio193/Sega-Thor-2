/**
 * @file test_p143_0th2_5.cpp
 * @brief Compile-time entry contracts for P143 packet 5.
 */
#include <cstdint>
#include "thor/game/p143_0th2_5.hpp"
/// @brief Verify each contract is pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P143_5_ENTRY_0606E1F4 == 0x0606E1F4u);
    static_assert(P143_5_ENTRY_06075498 == 0x06075498u);
    static_assert(P143_5_ENTRY_0607ED0C == 0x0607ED0Cu);
    return 0;
}
