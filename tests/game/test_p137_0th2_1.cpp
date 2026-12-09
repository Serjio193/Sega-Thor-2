/**
 * @file test_p137_0th2_1.cpp
 * @brief Static guest address contract tests for P137 packet 1.
 * Scope: verifies audited Master SH-2 entry points; route parity is checked by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p137_0th2_1.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P137_1_FUNC_0602D5B6 == 0x0602D5B6u);
    static_assert(P137_1_FUNC_0602D426 == 0x0602D426u);
    static_assert(P137_1_FUNC_06018754 == 0x06018754u);
    return 0;
}
