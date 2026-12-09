/**
 * @file test_p140_0th2_5.cpp
 * @brief Compile-time address and provenance contracts for P140 packet 5.
 * Scope: confirms the native packet remains bound to its audited Master SH-2 guest entries.
 */
#include <cstdint>
#include "thor/game/p140_0th2_5.hpp"
/// @brief Check each published entry against its audited guest PC.
int main() {
    using namespace thor::game;
    static_assert(P140_5_ENTRY_06037DD0 == 0x06037DD0u);
    static_assert(P140_5_ENTRY_06041904 == 0x06041904u);
    static_assert(P140_5_ENTRY_0604D94C == 0x0604D94Cu);
    return 0;
}
