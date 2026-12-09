/**
 * @file test_p127_0th2_2.cpp
 * @brief Compile-time guest address checks for P127 packet 2.
 *
 * Scope: host-side deterministic checks for recovered Master SH-2 `0TH2.BIN` entry and helper IDs.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p127_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P127_2_FUNC_0601BB50 == 0x0601BB50u);
    static_assert(P127_2_FUNC_06058DA0 == 0x06058DA0u);
    static_assert(P127_2_FUNC_0603D058 == 0x0603D058u);
    static_assert(P127_2_SUB_0601B1E8 == 0x0601B1E8u);
    static_assert(P127_2_SUB_0601B44C == 0x0601B44Cu);
    static_assert(P127_2_SUB_0601B526 == 0x0601B526u);
    static_assert(P127_2_SUB_0601B112 == 0x0601B112u);
    static_assert(P127_2_SUB_0600DCFE == 0x0600DCFEu);
    static_assert(P127_2_SUB_060583DA == 0x060583DAu);
    static_assert(P127_2_SUB_0605A896 == 0x0605A896u);
    static_assert(P127_2_SUB_0605A8D8 == 0x0605A8D8u);
    static_assert(P127_2_SUB_0605A770 == 0x0605A770u);
    static_assert(P127_2_SUB_0605954A == 0x0605954Au);
    static_assert(P127_2_SUB_06059998 == 0x06059998u);
    static_assert(P127_2_SUB_06058ECC == 0x06058ECCu);
    static_assert(P127_2_SUB_0601BCE4 == 0x0601BCE4u);
    static_assert(P127_2_SUB_0601AA98 == 0x0601AA98u);
    static_assert(P127_2_SUB_0601BF98 == 0x0601BF98u);
    static_assert(P127_2_SUB_06058BB4 == 0x06058BB4u);
    static_assert(P127_2_SUB_06058B22 == 0x06058B22u);
    static_assert(P127_2_SUB_0600E384 == 0x0600E384u);
    static_assert(P127_2_SUB_0600ED3C == 0x0600ED3Cu);
    static_assert(P127_2_SUB_0601985E == 0x0601985Eu);
    static_assert(P127_2_ACTOR_FLAGS_OFFSET == 0xD4u);
    static_assert(P127_2_ACTOR_COUNTDOWN_OFFSET == 0x62u);
    static_assert(P127_2_ACTOR_STATE_OFFSET == 0x0Cu);
    assert(P127_2_FUNC_0601BB50 != P127_2_FUNC_06058DA0);
    return 0;
}
