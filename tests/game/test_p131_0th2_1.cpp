/**
 * @file test_p131_0th2_1.cpp
 * @brief Static guest entry contract for P131 packet 1.
 * Scope: host-side address validation; this test does not claim dynamic SH-2 parity.
 */
#include <cstdint>
#include "thor/game/p131_0th2_1.hpp"
int main() {
    using namespace thor::game;
    static_assert(P131_1_FUNC_06029A18 == 0x06029A18u);
    static_assert(P131_1_FUNC_0602B9CC == 0x0602B9CCu);
    static_assert(P131_1_FUNC_0607D288 == 0x0607D288u);
}
