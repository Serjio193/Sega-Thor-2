/**
 * @file test_p143_0th2_4.cpp
 * @brief Compile-time entry contracts for P143 packet 4.
 */
#include <cstdint>
#include "thor/game/p143_0th2_4.hpp"
/// @brief Verify each contract is pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P143_4_ENTRY_06050FEC == 0x06050FECu);
    static_assert(P143_4_ENTRY_060511B0 == 0x060511B0u);
    static_assert(P143_4_ENTRY_060677E0 == 0x060677E0u);
    return 0;
}
