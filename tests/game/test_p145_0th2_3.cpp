/**
 * @file test_p145_0th2_3.cpp
 * @brief Compile-time address-contract tests for P145 packet 3.
 */
#include <cstdint>
#include "thor/game/p145_0th2_3.hpp"
/// @brief Verify each contract remains pinned to its audited guest entry.
int main() {
    using namespace thor::game;
    static_assert(P145_3_ENTRY_06054360 == 0x06054360u);
    static_assert(P145_3_ENTRY_0605C9FC == 0x0605C9FCu);
    static_assert(P145_3_ENTRY_0605DA7A == 0x0605DA7Au);
    return 0;
}
