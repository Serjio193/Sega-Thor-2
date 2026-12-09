/**
 * @file test_p145_0th2_1.cpp
 * @brief Compile-time address-contract tests for P145 packet 1.
 */
#include <cstdint>
#include "thor/game/p145_0th2_1.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P145_1_ENTRY_060249E6 == 0x060249E6u);
    static_assert(P145_1_ENTRY_0603066E == 0x0603066Eu);
    static_assert(P145_1_ENTRY_06033778 == 0x06033778u);
    return 0;
}
