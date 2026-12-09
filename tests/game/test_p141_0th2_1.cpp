/**
 * @file test_p141_0th2_1.cpp
 * @brief Address and provenance contract checks for P141 packet 1.
 * These compile-time checks bind the native packet to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p141_0th2_1.hpp"
/// @brief Verify each published contract matches its exact source entry.
int main() {
    using namespace thor::game;
    static_assert(P141_1_ENTRY_002E227C == 0x002E227Cu);
    static_assert(P141_1_ENTRY_002E20F8 == 0x002E20F8u);
    static_assert(P141_1_ENTRY_060051F6 == 0x060051F6u);
    return 0;
}
