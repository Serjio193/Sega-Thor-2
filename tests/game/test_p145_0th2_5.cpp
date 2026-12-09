/**
 * @file test_p145_0th2_5.cpp
 * @brief Compile-time address-contract tests for P145 packet 5.
 */
#include <cstdint>
#include "thor/game/p145_0th2_5.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P145_5_ENTRY_0607189E == 0x0607189Eu);
    static_assert(P145_5_ENTRY_0607557E == 0x0607557Eu);
    static_assert(P145_5_ENTRY_0607DF7A == 0x0607DF7Au);
    return 0;
}
