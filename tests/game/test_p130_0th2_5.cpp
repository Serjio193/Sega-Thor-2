/**
 * @file test_p130_0th2_5.cpp
 * @brief Deterministic host checks for P130 packet 5 CMP/STR and signed-grid contracts.
 *
 * Scope: guest register semantics and byte counts without retail assets. Full native guest
 * memory effects, overlap behavior and scheduler timing require the coordinator's route parity.
 */

#include <cstdint>

#include "thor/game/p130_0th2_5.hpp"

/// @brief Verify each CMP/STR byte lane and signed halfword-to-grid division boundaries.
int main() {
    using namespace thor::game;
    static_assert(P130_5_FUNC_0600DF24 == 0x0600DF24u);
    static_assert(P130_5_FUNC_06036E1C == 0x06036E1Cu);
    static_assert(P130_5_FUNC_0606ECBC == 0x0606ECBCu);
    static_assert(P130_5_COPY_ALIGNED_BODY == 0x06071A80u);
    static_assert(P130_5_GRID_BASE == 0x0609BAA0u);
    static_assert(P130_5_GRID_ROW_BYTES == 512u);
    static_assert(P130_5_GRID_LOCAL_BYTES == 4u * sizeof(uint32_t));
    static_assert(p130_5_cmpstr(0x00010203u, 0xFFFFFFFFu) == 0u);
    static_assert(p130_5_cmpstr(0x00010203u, 0x00010203u) == 1u);
    for (unsigned byte = 0; byte < 4u; ++byte) {
        const uint32_t one_equal_lane = 0xFFFFFFFFu ^ (0xFFu << (byte * 8u));
        if (p130_5_cmpstr(0u, one_equal_lane) != 1u) return 1;
        if (p130_5_cmpstr(0xFFFFFFFFu, one_equal_lane ^ 0xFFFFFFFFu) != 1u) return 2;
    }
    if (p130_5_cmpstr(0u, 0xFFFFFFFFu) != 0u) return 3;
    uint32_t t = 0u;
    uint32_t negative_cell = p130_5_exts_w(0x1FFFFu);
    for (unsigned bit = 0; bit < 3u; ++bit) negative_cell = p130_5_shar(negative_cell, t);
    if (negative_cell != 0xFFFFFFFFu || t != 1u) return 4;
    uint32_t wrapped_cell = p130_5_exts_w(0x18000u);
    for (unsigned bit = 0; bit < 3u; ++bit) wrapped_cell = p130_5_shar(wrapped_cell, t);
    if (wrapped_cell != 0xFFFFF000u || t != 0u) return 5;
    return 0;
}
