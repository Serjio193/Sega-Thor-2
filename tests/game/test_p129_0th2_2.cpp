/**
 * @file test_p129_0th2_2.cpp
 * @brief Static address-contract checks for P129 packet 2 guest routines.
 *
 * Scope: host-side validation of Master SH-2 entry and guest-memory constants for patched NTSC
 * `0TH2.BIN` / `TH2.LOW`; this does not emulate retail memory or claim dynamic behavior parity.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p129_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P129_2_FUNC_002E776C == 0x002E776Cu);
    static_assert(P129_2_FUNC_06004108 == 0x06004108u);
    static_assert(P129_2_FUNC_0600ED3C == 0x0600ED3Cu);
    static_assert(P129_2_FONT_WORD_TABLE == 0x06081C38u);
    static_assert(P129_2_GLYPH_BUFFER == 0x25C30000u);
    static_assert(P129_2_ACTOR_TABLE == 0x06088D14u);
    static_assert(P129_2_ACTOR_STRIDE == 0x114u);
    static_assert(P129_2_DECOMPRESS_STATE == 0x060B3D0Cu);
    assert(P129_2_DECOMPRESS_STATE + 8u == 0x060B3D14u);
}
