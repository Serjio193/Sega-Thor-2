/**
 * @file test_p141_0th2_4.cpp
 * @brief Address and provenance contract checks for P141 packet 4.
 * These compile-time checks bind the native packet to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p141_0th2_4.hpp"
/// @brief Verify each published contract matches its exact source entry.
int main() {
    using namespace thor::game;
    static_assert(P141_4_ENTRY_0601C17E == 0x0601C17Eu);
    static_assert(P141_4_ENTRY_002E2854 == 0x002E2854u);
    static_assert(P141_4_ENTRY_002E85D0 == 0x002E85D0u);
    return 0;
}
