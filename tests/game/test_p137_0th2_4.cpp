/**
 * @file test_p137_0th2_4.cpp
 * @brief Static guest address contract tests for P137 packet 4.
 * Scope: verifies audited Master SH-2 entry points; route parity is checked by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p137_0th2_4.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P137_4_FUNC_0605BFA0 == 0x0605BFA0u);
    static_assert(P137_4_FUNC_0605DCEE == 0x0605DCEEu);
    static_assert(P137_4_FUNC_0605D6C8 == 0x0605D6C8u);
    return 0;
}
