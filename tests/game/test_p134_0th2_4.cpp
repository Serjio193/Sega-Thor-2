/**
 * @file test_p134_0th2_4.cpp
 * @brief Address-contract checks for P134 packet 4 native Master SH-2 routines.
 */
#include "thor/game/p134_0th2_4.hpp"

static_assert(thor::game::P134_4_FUNC_06024546 == 0x06024546u);
static_assert(thor::game::P134_4_FUNC_06032CB0 == 0x06032CB0u);
static_assert(thor::game::P134_4_FUNC_0601A4C6 == 0x0601A4C6u);
static_assert(thor::game::P134_4_FUNC_06024546 != thor::game::P134_4_FUNC_06032CB0);
static_assert(thor::game::P134_4_FUNC_06032CB0 != thor::game::P134_4_FUNC_0601A4C6);

int main() { return 0; }
