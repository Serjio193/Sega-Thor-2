/**
 * @file test_p131_0th2_5.cpp
 * @brief Deterministic host checks for P131 packet 5 integer and guest layout contracts.
 *
 * Scope: SH-2 signed byte/word boundaries, command-byte splitting and allocation table offsets.
 * Native helper side effects, guest memory and scheduler behavior require route parity checks.
 */

#include <cstdint>

#include "thor/game/p131_0th2_5.hpp"

/// @brief Check signed-coordinate wrap, command high/low bytes and the final table increment.
int main() {
    using namespace thor::game;
    static_assert(P131_5_FUNC_0607A35E == 0x0607A35Eu);
    static_assert(P131_5_FUNC_0601B94C == 0x0601B94Cu);
    static_assert(P131_5_FUNC_06025BB8 == 0x06025BB8u);
    static_assert(P131_5_BUSY_FLAG == 0x06088520u);
    static_assert(P131_5_COMMAND_POINTER == 0x06088544u);
    static_assert(P131_5_DESCRIPTOR == 0x002EF60Au);
    static_assert(P131_5_DIRECTION_OFFSET == 92u);
    static_assert(P131_5_ALLOCATION_COUNT == 8u);
    static_assert(p131_5_exts_b(0x180u) == 0xFFFFFF80u);
    static_assert(p131_5_exts_b(0xFFu) == 0xFFFFFFFFu);
    static_assert(p131_5_exts_w(0x18000u) == 0xFFFF8000u);
    const uint32_t coordinate = p131_5_exts_w(0x7FFFu) + 2u;
    if (p131_5_exts_w(static_cast<uint16_t>(coordinate)) != 0xFFFF8001u) return 1;
    const uint32_t command_word = p131_5_exts_w(0xABCDu);
    if (((command_word & 0xFFFFu) >> 8u) != 0xABu) return 2;
    if (static_cast<uint8_t>(command_word) != 0xCDu) return 3;
    uint32_t table_offset = 0u;
    for (uint32_t item = 0u; item < P131_5_ALLOCATION_COUNT; ++item) table_offset += 4u;
    if (table_offset != 32u) return 4;
    // The guest scale is unsigned-byte * 36 + 256 before each word store truncates.
    const uint32_t scale = (0xFFu * 36u) + 256u;
    if (scale != 9436u || static_cast<uint16_t>(scale) != 9436u) return 5;
    return 0;
}
