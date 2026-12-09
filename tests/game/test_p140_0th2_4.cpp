/**
 * @file test_p140_0th2_4.cpp
 * @brief Compile-time address and provenance contracts for P140 packet 4.
 * Scope: confirms the native packet remains bound to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p140_0th2_4.hpp"
/// @brief Check each published entry against its audited guest PC.
int main() {
    using namespace thor::game;
    static_assert(P140_4_ENTRY_060417AC == 0x060417ACu);
    static_assert(P140_4_ENTRY_06053E78 == 0x06053E78u);
    static_assert(P140_4_ENTRY_0604D7C0 == 0x0604D7C0u);
    return 0;
}
