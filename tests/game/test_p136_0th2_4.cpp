/**
 * @file test_p136_0th2_4.cpp
 * @brief Static guest address contract tests for P136 packet 4.
 * Scope: validates audited Master SH-2 entries; the coordinator's route smoke verifies runtime parity.
 */
#include <cstdint>
#include "thor/game/p136_0th2_4.hpp"
/// @brief Verify each guest entry address in this packet.
int main() {
    using namespace thor::game;
    static_assert(P136_4_FUNC_060266A0 == 0x060266A0u);
    static_assert(P136_4_FUNC_0603C99C == 0x0603C99Cu);
    static_assert(P136_4_FUNC_0603F248 == 0x0603F248u);
    return 0;
}
