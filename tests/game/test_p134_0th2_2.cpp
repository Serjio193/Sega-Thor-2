/**
 * @file test_p134_0th2_2.cpp
 * @brief Compile-time guest entry checks for P134 packet 2.
 */
#include <cstdint>
#include "thor/game/p134_0th2_2.hpp"
static_assert(thor::game::P134_2_FUNC_060168E4 == 0x060168E4u);
static_assert(thor::game::P134_2_FUNC_06016D9C == 0x06016D9Cu);
static_assert(thor::game::P134_2_FUNC_06017030 == 0x06017030u);
int main() { return 0; }

