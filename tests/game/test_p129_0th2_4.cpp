/**
 * @file test_p129_0th2_4.cpp
 * @brief Deterministic host checks for P129 packet 4 guest integer and layout contracts.
 *
 * Scope: SH-2 signed extension, arithmetic shifts, fixed-point thresholds and stack local widths.
 * Full native guest memory and scheduler behavior requires the coordinator's route parity tests.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p129_0th2_4.hpp"

/// @brief Check negative thresholds, sign-extension before logical shift, and final SHAR T.
int main() {
    using namespace thor::game;
    static_assert(P129_4_FUNC_0603111E == 0x0603111Eu);
    static_assert(P129_4_FUNC_06035C4C == 0x06035C4Cu);
    static_assert(P129_4_FUNC_06066832 == 0x06066832u);
    static_assert(P129_4_ACTOR_SCRATCH == 212u);
    static_assert(P129_4_LOCAL_BYTES == sizeof(uint32_t));
    static_assert(static_cast<int32_t>(P129_4_UPPER_THRESHOLD) == -344064);
    static_assert(static_cast<int32_t>(P129_4_LOWER_THRESHOLD) == -655360);
    static_assert(p129_4_exts_b(0x180u) == 0xFFFFFF80u);
    static_assert(p129_4_exts_w(0x18000u) == 0xFFFF8000u);
    // The guest MOV.W sign extension precedes its logical SHLR8.
    static_assert((p129_4_exts_w(0x8000u) >> 8u) == 0x00FFFF80u);
    uint32_t t = 0u;
    uint32_t shifted = 0xFFFFEFFFu;
    for (unsigned bit = 0; bit < 12u; ++bit) shifted = p129_4_shar(shifted, t);
    assert(shifted == 0xFFFFFFFEu && t == 1u);
    assert(p129_4_shar(0x80000000u, t) == 0xC0000000u && t == 0u);
}
