/**
 * @file test_p132_0th2_2.cpp
 * @brief Static guest address contracts for P132 packet 2.
 * Scope: host-side address validation; it does not claim dynamic SH-2 behavior parity.
 */
#include <cstdint>
#include "thor/game/p132_0th2_2.hpp"
int main() {
    using namespace thor::game;
    static_assert(P132_2_FUNC_0602BE78 == 0x0602BE78u);
    static_assert(P132_2_FUNC_06023872 == 0x06023872u);
    static_assert(P132_2_FUNC_0607FAA0 == 0x0607FAA0u);
}
