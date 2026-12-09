/**
 * @file test_p135_0th2_4.cpp
 * @brief Check the guest entry contracts for P135 packet 4.
 *
 * Scope: compile-time checks for patched NTSC `0TH2.BIN`; no commercial assets
 * or emulator state are required.
 */
#include "thor/game/p135_0th2_4.hpp"

static_assert(thor::game::P135_4_FUNC_0607A1F8 == 0x0607A1F8u);
static_assert(thor::game::P135_4_FUNC_0607F8A8 == 0x0607F8A8u);
static_assert(thor::game::P135_4_FUNC_060819E0 == 0x060819E0u);
static_assert(thor::game::P135_4_FUNC_0607A1F8 != thor::game::P135_4_FUNC_0607F8A8);
static_assert(thor::game::P135_4_FUNC_0607F8A8 != thor::game::P135_4_FUNC_060819E0);

/// @brief Run the compile-time guest entry checks.
int main() { return 0; }
