/**
 * @file test_p134_0th2_1.cpp
 * @brief Static guest address contracts for P134 packet 1.
 * Scope: host-side address validation; it does not claim dynamic SH-2 behavior parity.
 */
#include <cstdint>
#include "thor/game/p134_0th2_1.hpp"
int main() {
    using namespace thor::game;
    static_assert(P134_1_FUNC_06013B60 == 0x06013B60u);
    static_assert(P134_1_FUNC_06013C64 == 0x06013C64u);
    static_assert(P134_1_FUNC_06013040 == 0x06013040u);
}
