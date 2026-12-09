/**
 * @file test_p133_0th2_4.cpp
 * @brief Validate packet 4's exact guest entry addresses at compile time.
 * Scope: host-side address contracts only; no dynamic SH-2 behavior is claimed.
 */
#include <cstdint>
#include "thor/game/p133_0th2_4.hpp"
int main() {
    using namespace thor::game;
    static_assert(P133_4_FUNC_0607DD54 == 0x0607DD54u);
    static_assert(P133_4_FUNC_0607E234 == 0x0607E234u);
    static_assert(P133_4_FUNC_060701E6 == 0x060701E6u);
}
