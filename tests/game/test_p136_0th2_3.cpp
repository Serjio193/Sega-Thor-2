/**
 * @file test_p136_0th2_3.cpp
 * @brief Check the guest entry contracts for P136 packet 3.
 *
 * Scope: compile-time checks for patched NTSC `0TH2.BIN`; no commercial assets
 * or emulator state are required.
 */
#include "thor/game/p136_0th2_3.hpp"
static_assert(thor::game::P136_3_FUNC_0602FCDC == 0x0602FCDCu);
static_assert(thor::game::P136_3_FUNC_0606F67E == 0x0606F67Eu);
static_assert(thor::game::P136_3_FUNC_060548B8 == 0x060548B8u);
static_assert(thor::game::P136_3_FUNC_0602FCDC != thor::game::P136_3_FUNC_0606F67E);
static_assert(thor::game::P136_3_FUNC_0606F67E != thor::game::P136_3_FUNC_060548B8);
/// @brief Run the compile-time guest entry checks.
int main() { return 0; }
