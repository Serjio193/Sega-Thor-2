/**
 * @file test_p138_0th2_3.cpp
 * @brief Compile-time guest entry contract checks for P138 packet 3.
 * Scope: audited Master SH-2 entries; differential route behavior is checked separately.
 */
#include <cstdint>
#include "thor/game/p138_0th2_3.hpp"
/// @brief Verify each entry address against the canonical source map.
int main() {
    using namespace thor::game;
    static_assert(P138_3_ENTRY_060406A0 == 0x060406A0u);
    static_assert(P138_3_ENTRY_06029DE4 == 0x06029DE4u);
    static_assert(P138_3_ENTRY_06053C10 == 0x06053C10u);
    return 0;
}
