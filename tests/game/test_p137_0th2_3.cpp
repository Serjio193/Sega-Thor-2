/**
 * @file test_p137_0th2_3.cpp
 * @brief Check the guest entry contracts for P137 packet 3.
 *
 * Scope: compile-time checks for patched NTSC `0TH2.BIN`; no commercial assets
 * or emulator state are required.
 */
#include "thor/game/p137_0th2_3.hpp"
static_assert(thor::game::P137_3_FUNC_06072886 == 0x06072886u);
static_assert(thor::game::P137_3_FUNC_0601ACF8 == 0x0601ACF8u);
static_assert(thor::game::P137_3_FUNC_06071F46 == 0x06071F46u);
static_assert(thor::game::P137_3_FUNC_06072886 != thor::game::P137_3_FUNC_0601ACF8);
static_assert(thor::game::P137_3_FUNC_0601ACF8 != thor::game::P137_3_FUNC_06071F46);
/// @brief Run the compile-time guest entry checks.
int main() { return 0; }
