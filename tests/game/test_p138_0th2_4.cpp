/**
 * @file test_p138_0th2_4.cpp
 * @brief Compile-time guest entry contract checks for P138 packet 4.
 * Scope: audited Master SH-2 entries; differential route behavior is checked separately.
 */
#include <cstdint>
#include "thor/game/p138_0th2_4.hpp"
/// @brief Verify each entry address against the canonical source map.
int main() {
    using namespace thor::game;
    static_assert(P138_4_ENTRY_060333C0 == 0x060333C0u);
    static_assert(P138_4_ENTRY_0607772C == 0x0607772Cu);
    static_assert(P138_4_ENTRY_06022384 == 0x06022384u);
    return 0;
}
