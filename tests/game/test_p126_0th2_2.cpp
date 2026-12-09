/**
 * @file test_p126_0th2_2.cpp
 * @brief Compile-time address and SH-2 word sign-extension checks for P126 packet 2.
 *
 * Scope: Host-side deterministic checks for recovered Master SH-2 code from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p126_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P126_2_FUNC_06073B32 == 0x06073B32u);
    static_assert(P126_2_FUNC_0606DF28 == 0x0606DF28u);
    static_assert(P126_2_FALLBACK_06078050 == 0x06078050u);
    static_assert(P126_2_COPY_JUMPTABLE_0606DF84 == 0x0606DF84u);
    static_assert(P126_2_COPY_UNROLLED_LIMIT == 64u);
    static_assert(P126_2_CTRL_06086AD2 == 0x06086AD2u);
    static_assert(P126_2_CTRL_06086F4C == 0x06086F4Cu);
    static_assert(P126_2_STAGE_06086AC4 == 0x06086AC4u);
    static_assert(P126_2_STAGE_06086AC6 == 0x06086AC6u);
    static_assert(P126_2_STAGE_06086AC8 == 0x06086AC8u);
    static_assert(P126_2_STAGE_06086ACA == 0x06086ACAu);
    static_assert(P126_2_STAGE_06086ACC == 0x06086ACCu);
    static_assert(P126_2_STAGE_06086ACE == 0x06086ACEu);
    static_assert(P126_2_STAGE_06086AD0 == 0x06086AD0u);
    static_assert(P126_2_MMIO_25D00006 == 0x25D00006u);
    static_assert(P126_2_MMIO_25D00008 == 0x25D00008u);
    static_assert(P126_2_MMIO_25D0000A == 0x25D0000Au);

    static_assert(p126_2_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p126_2_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p126_2_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);
    return 0;
}
