/**
 * @file test_p133_0th2_3.cpp
 * @brief Verify guest entry constants for P133 packet 3.
 *
 * Scope: deterministic host checks for addresses in patched NTSC `0TH2.BIN`;
 * no commercial assets or emulator state are required.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p133_0th2_3.hpp"

/// @brief Check the exact addresses consumed by packet 3 dispatch.
int main() {
    using namespace thor::game;

    static_assert(P133_3_FUNC_06011C98 == 0x06011C98u);
    static_assert(P133_3_FUNC_06020FF6 == 0x06020FF6u);
    static_assert(P133_3_FUNC_060788D4 == 0x060788D4u);
    assert(P133_3_FUNC_06011C98 != P133_3_FUNC_06020FF6);
    return 0;
}
