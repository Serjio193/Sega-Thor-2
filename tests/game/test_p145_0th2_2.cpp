/**
 * @file test_p145_0th2_2.cpp
 * @brief Compile-time address-contract tests for P145 packet 2.
 */
#include <cstdint>
#include "thor/game/p145_0th2_2.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P145_2_ENTRY_0603AED8 == 0x0603AED8u);
    static_assert(P145_2_ENTRY_060451F6 == 0x060451F6u);
    static_assert(P145_2_ENTRY_060510A8 == 0x060510A8u);
    return 0;
}
