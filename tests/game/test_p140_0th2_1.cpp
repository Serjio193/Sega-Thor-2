/**
 * @file test_p140_0th2_1.cpp
 * @brief Compile-time address and provenance contracts for P140 packet 1.
 * Scope: confirms the native packet remains bound to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p140_0th2_1.hpp"
/// @brief Check each published entry against its audited guest PC.
int main() {
    using namespace thor::game;
    static_assert(P140_1_ENTRY_060581A4 == 0x060581A4u);
    static_assert(P140_1_ENTRY_06036066 == 0x06036066u);
    static_assert(P140_1_ENTRY_0606145C == 0x0606145Cu);
    return 0;
}
