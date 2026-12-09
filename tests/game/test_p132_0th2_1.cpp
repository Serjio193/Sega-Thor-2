/**
 * @file test_p132_0th2_1.cpp
 * @brief Static guest address contracts for P132 packet 1.
 * Scope: host-side address validation; it does not claim dynamic SH-2 behavior parity.
 */
#include <cstdint>
#include "thor/game/p132_0th2_1.hpp"
int main() {
    using namespace thor::game;
    static_assert(P132_1_FUNC_0601C68C == 0x0601C68Cu);
    static_assert(P132_1_FUNC_0601D62C == 0x0601D62Cu);
    static_assert(P132_1_FUNC_0606E0D8 == 0x0606E0D8u);
}
