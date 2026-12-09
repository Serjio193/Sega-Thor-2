/**
 * @file test_p126_0th2_1.cpp
 * @brief Deterministic constants and sign-extension tests for P126 packet 1.
 *
 * Scope: Host-side tests for Master SH-2 routines in patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p126_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P126_1_FUNC_060049B8 == 0x060049B8u);
    static_assert(P126_1_FUNC_060739A8 == 0x060739A8u);
    static_assert(P126_1_FUNC_0600504C == 0x0600504Cu);
    static_assert(P126_1_SUB_06004AF0 == 0x06004AF0u);
    static_assert(P126_1_SUB_06073A64 == 0x06073A64u);
    static_assert(P126_1_SUB_06073B32 == 0x06073B32u);
    static_assert(P126_1_MMIO_INIT_WORD == 0x25C00000u);
    static_assert(P126_1_MMIO_ZERO_LONGS == 0x25E00000u);
    static_assert(P126_1_MMIO_ZERO_REGION == 0x25E30000u);
    static_assert(P126_1_MMIO_COPY_REGION == 0x25E20000u);
    static_assert(P126_1_MMIO_ZERO_WORDS == 0x25E40000u);
    static_assert(P126_1_MMIO_COPY_WORDS == 0x25F00000u);
    static_assert(P126_1_VDP2_REGISTER_BASE == 0x25D00002u);
    static_assert(P126_1_WORK_COUNTER == 0x06086F44u);
    static_assert(P126_1_WORK_FLAG == 0x06086F40u);
    static_assert(P126_1_INT_MASK == 0xFFFFFF0Fu);
    static_assert(P126_1_SR_VALID_MASK == 0x3F3u);
    static_assert(p126_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p126_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p126_1_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);
    return 0;
}
