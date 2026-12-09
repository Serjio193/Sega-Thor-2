/**
 * @file test_p133_0th2_1.cpp
 * @brief Compile-time guest address checks for P133 packet 1.
 * Scope: validates that the public address constants retain their canonical SH-2 entry values.
 */
#include <cstdint>
#include "thor/game/p133_0th2_1.hpp"

/// @brief Verifies the packet's guest entry points without claiming runtime behavior parity.
/// @return Zero when all compile-time address contracts hold.
int main() {
    using namespace thor::game;
    static_assert(P133_1_FUNC_06059312 == 0x06059312u);
    static_assert(P133_1_FUNC_060700EE == 0x060700EEu);
    static_assert(P133_1_FUNC_060189E2 == 0x060189E2u);
    return 0;
}
