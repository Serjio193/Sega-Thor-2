/**
 * @file test_p135_0th2_1.cpp
 * @brief Deterministic address-contract tests for P135 packet 1.
 * Scope: validates recovered Master SH-2 guest entry addresses; runtime parity is checked by the route smoke.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p135_0th2_1.hpp"
int main() {
    using namespace thor::game;
    static_assert(P135_1_FUNC_0601B852 == 0x0601B852u);
    static_assert(P135_1_FUNC_06023F24 == 0x06023F24u);
    static_assert(P135_1_FUNC_06024604 == 0x06024604u);
    assert(P135_1_FUNC_0601B852 != P135_1_FUNC_06023F24);
    assert(P135_1_FUNC_06023F24 != P135_1_FUNC_06024604);
}
