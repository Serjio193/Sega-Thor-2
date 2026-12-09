/**
 * @file test_p137_0th2_5.cpp
 * @brief Static guest address contract tests for P137 packet 5.
 * Scope: verifies audited Master SH-2 entry points; route parity is checked by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p137_0th2_5.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P137_5_FUNC_060233B0 == 0x060233B0u);
    static_assert(P137_5_FUNC_060721D0 == 0x060721D0u);
    static_assert(P137_5_FUNC_0606FEE4 == 0x0606FEE4u);
    return 0;
}
