/**
 * @file test_p140_0th2_2.cpp
 * @brief Compile-time address and provenance contracts for P140 packet 2.
 * Scope: confirms the native packet remains bound to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p140_0th2_2.hpp"
/// @brief Check each published entry against its audited guest PC.
int main() {
    using namespace thor::game;
    static_assert(P140_2_ENTRY_06036D0C == 0x06036D0Cu);
    static_assert(P140_2_ENTRY_060352C4 == 0x060352C4u);
    static_assert(P140_2_ENTRY_06036B00 == 0x06036B00u);
    return 0;
}
