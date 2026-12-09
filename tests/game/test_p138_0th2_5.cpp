/**
 * @file test_p138_0th2_5.cpp
 * @brief Compile-time guest entry contract checks for P138 packet 5.
 * Scope: audited Master SH-2 entries; differential route behavior is checked separately.
 */
#include <cstdint>
#include "thor/game/p138_0th2_5.hpp"
/// @brief Verify each entry address against the canonical source map.
int main() {
    using namespace thor::game;
    static_assert(P138_5_ENTRY_06077210 == 0x06077210u);
    static_assert(P138_5_ENTRY_06075824 == 0x06075824u);
    static_assert(P138_5_ENTRY_060294FC == 0x060294FCu);
    return 0;
}
