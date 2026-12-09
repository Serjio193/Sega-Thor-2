/**
 * @file test_p145_0th2_4.cpp
 * @brief Compile-time address-contract tests for P145 packet 4.
 */
#include <cstdint>
#include "thor/game/p145_0th2_4.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P145_4_ENTRY_06061A5A == 0x06061A5Au);
    static_assert(P145_4_ENTRY_060621C8 == 0x060621C8u);
    static_assert(P145_4_ENTRY_06064E48 == 0x06064E48u);
    return 0;
}
