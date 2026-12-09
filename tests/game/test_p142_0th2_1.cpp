/**
 * @file test_p142_0th2_1.cpp
 * @brief Compile-time contracts for the audited P142 SH-2 entries.
 */
#include <cstdint>
#include "thor/game/p142_0th2_1.hpp"
/// @brief Verify each public constant is bound to the exact canonical guest entry.
int main() {
    using namespace thor::game;
    static_assert(P142_ENTRY_002EBA64 == 0x002EBA64u);
    static_assert(P142_ENTRY_0607B8E4 == 0x0607B8E4u);
    return 0;
}
