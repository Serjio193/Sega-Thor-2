/**
 * @file test_p138_0th2_2.cpp
 * @brief Check exact P138 packet 2 guest entry and static scheduler contracts.
 * Scope: host metadata checks; integration routes verify guest execution separately.
 */
#include "thor/game/p138_0th2_2.hpp"

/// @brief Verify audited addresses and source poll-site totals without retail data.
int main() {
    using namespace thor::game;
    static_assert(P138_2_ENTRY_0606932C == 0x0606932Cu);
    static_assert(P138_2_ENTRY_0602B13A == 0x0602B13Au);
    static_assert(P138_2_ENTRY_0602BB40 == 0x0602BB40u);
    static_assert(P138_2_POLLS_0606932C == 8u);
    static_assert(P138_2_POLLS_0602B13A == 10u);
    static_assert(P138_2_POLLS_0602BB40 == 10u);
    return 0;
}
