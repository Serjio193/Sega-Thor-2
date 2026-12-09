/**
 * @file test_p136_0th2_1.cpp
 * @brief Static guest address contract tests for P136 packet 1.
 * Scope: checks the audited Master SH-2 entry points; route parity is verified by the coordinator smoke tests.
 */
#include <cstdint>
#include "thor/game/p136_0th2_1.hpp"
/// @brief Verify each packet entry address.
int main() {
    using namespace thor::game;
    static_assert(P136_1_FUNC_06030E32 == 0x06030E32u);
    static_assert(P136_1_FUNC_0602D1A4 == 0x0602D1A4u);
    static_assert(P136_1_FUNC_0607048A == 0x0607048Au);
    return 0;
}
