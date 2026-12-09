/**
 * @file test_p136_0th2_5.cpp
 * @brief Static guest address contract tests for P136 packet 5.
 * Scope: verifies audited Master SH-2 entry points; route parity is checked by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p136_0th2_5.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P136_5_FUNC_06019492 == 0x06019492u);
    static_assert(P136_5_FUNC_0601A338 == 0x0601A338u);
    static_assert(P136_5_FUNC_06028282 == 0x06028282u);
    return 0;
}
