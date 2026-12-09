/**
 * @file test_p138_0th2_1.cpp
 * @brief Static guest address contract tests for P138 packet 1.
 * Scope: verifies audited Master SH-2 entry points; route parity is checked by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p138_0th2_1.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P138_1_FUNC_06077030 == 0x06077030u);
    static_assert(P138_1_FUNC_060705EC == 0x060705ECu);
    static_assert(P138_1_FUNC_0604D2BE == 0x0604D2BEu);
    return 0;
}
