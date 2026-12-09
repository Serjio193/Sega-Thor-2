#pragma once
/**
 * @file oth2_native_game_p80_3.hpp
 * @brief Direct-call native overrides for P80 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C5B4`, `0x06006ED0`, `0x0602E0BC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p80_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602C5B4` (actor mode switch via `0x06018AFE`).
inline void native_0602C5B4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602C5BEu, P80_3_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: st16(r14 + 126u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 80u)) + 1)); break;
        case 2u: st16(r14 + 76u, 8u); break;
        case 3u: st16(r14 + 126u, 9u); break;
        case 5u: c.r[4] = r14; native_tail_jmp(c, P80_3_FUNC_0602BE78); break;
        case 6u:
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 76u, 7u);
            st16(r14 + 78u, 0xFFFFu);
            c.r[4] = r14;
            native_tail_jmp(c, P80_3_FUNC_06018AE0);
            break;
        default: break;
    }
}

/// @brief Native override for `0x06006ED0` (screen fade/wipe + two-frame VBlank sync).
inline void native_06006ED0(SH2Context& c) {
    using namespace thor::game;
    st16(P80_3_ADDR_06093204, 0u);
    st8(P80_3_ADDR_06093206, 0u);
    c.r[15] -= 4u;
    st32(c.r[15], 0x11111111u);
    c.r[4] = 32u; c.r[5] = 0x00C0u; c.r[6] = 64u; c.r[7] = 36u;
    native_jsr(c, 0x06006EEEu, P80_3_FUNC_06004F00);
    c.r[15] += 4u;

    auto wait_vblank = [&]() {
        const uint32_t v0 = ld32(P80_3_ADDR_06096514);
        while (ld32(P80_3_ADDR_06096514) == v0) {
            SH2_POLL(c);
        }
        if (p80_3_should_abort_wait(ld8(P80_3_ADDR_06093208), ld16(P80_3_ADDR_06096A30))) {
            st8(P80_3_ADDR_06093208, 2u);
        }
    };

    wait_vblank();
    c.r[4] = 1u;
    native_jsr(c, 0x06006F16u, P80_3_FUNC_06014D08);
    wait_vblank();
    c.r[4] = 1u;
    native_tail_jmp(c, P80_3_FUNC_06014D08);
}

/// @brief Native override for `0x0602E0BC` (actor mode switch via `0x06018AFE`).
inline void native_0602E0BC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602E0C6u, P80_3_FUNC_06018AFE);
    switch (c.r[0]) {
        case 1u: st16(r14 + 76u, 28u); break;
        case 2u: st16(r14 + 76u, 4u); break;
        case 3u: st16(r14 + 126u, 7u); st16(r14 + 76u, 23u); break;
        case 5u: c.r[4] = r14; native_tail_jmp(c, P80_3_FUNC_0602D990); break;
        case 6u:
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 76u, 28u);
            c.r[4] = r14;
            native_tail_jmp(c, P80_3_FUNC_06018AE0);
            break;
        default: break;
    }
}

} // namespace thor::probe
