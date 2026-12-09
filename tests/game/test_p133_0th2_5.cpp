/**
 * @file test_p133_0th2_5.cpp
 * @brief Static address checks for P133 packet 5 guest entries.
 * Scope: host-side identity only; dynamic SH-2 behavior is checked by differential route tests.
 */
#include <cstdint>
#include "thor/game/p133_0th2_5.hpp"
/// @brief Verify the native packet constants point at the audited guest entries.
int main() {
    using namespace thor::game;
    static_assert(P133_5_FUNC_0607EC0C == 0x0607EC0Cu);
    static_assert(P133_5_FUNC_0602D2EC == 0x0602D2ECu);
    static_assert(P133_5_FUNC_06072E06 == 0x06072E06u);
    return 0;
}
