#pragma once
/**
 * @file oth2_native_game_p92_4.hpp
 * @brief Direct-call native overrides for P92 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069688`, `0x060471F4`, `0x06049C60`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p92_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069688`.
inline void native_06069688(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        uint32_t sfx = 0x009Eu;
        if (static_cast<int16_t>(ld16(r14 + 126u)) == 1) {
            sfx = ((ld8(r14 + 102u) & 2u) != 0u) ? 63u : 51u;
        }
        c.r[4] = r14; c.r[5] = sfx; c.r[6] = 32u;
        native_tail_jmp(c, P92_4_FUNC_06013924);
        return;
    }
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 != 0) {
        st8(r14 + 92u, 0u);
        uint32_t r12 = (b30 == 2) ? 1u : 0u;
        const uint16_t w4 = ld16(r13 + 4u);
        if (w4 != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
            native_jsr(c, 0x060696F2u, P92_4_FUNC_06018250);
            r12 = (c.r[0] != 0u) ? 1u : 0u;
        }
        c.r[4] = r14; c.r[5] = r12; c.r[6] = P92_4_ADDR_060863F0;
        native_jsr(c, 0x06069706u, P92_4_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0606973Cu, P92_4_FUNC_0601A94A);
    c.r[4] = r14; native_jsr(c, 0x06069742u, P92_4_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P92_4_ADDR_060863F0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x060471F4`.
inline void native_060471F4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    int32_t ph = static_cast<int32_t>(ld32(r14)) + 0x00B40000;
    if ((ld16(P92_4_ADDR_06088B0A) & 1u) == 0u) {
        ph += 0x00500000;
        if (ph > 0x01680000) ph -= 0x01680000;
    } else {
        ph -= 0x00500000;
        if (ph < 0) ph += 0x01680000;
    }
    ph -= 0x00B40000;
    st32(r14, static_cast<uint32_t>(ph));

    c.r[4] = static_cast<uint32_t>(ph);
    native_jsr(c, 0x06047246u, P92_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 80)) >> 4;
    st32(r13 + 64u, static_cast<uint32_t>(vx));

    c.r[4] = ld32(r14);
    native_jsr(c, 0x06047264u, P92_4_FUNC_06077948);
    const int32_t vy = (static_cast<int32_t>(c.r[0]) * 69) >> 4;
    st32(r13 + 68u, static_cast<uint32_t>(vy));

    const int16_t w80 = static_cast<int16_t>(ld16(r13 + 0x0080u) - 1);
    st16(r13 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        st16(r13 + 76u, 6u);
        st16(r13 + 126u, 12u);
        st32(r13 + 48u, 0x00080000u);
        c.r[4] = r13;
        native_tail_jmp(c, P92_4_FUNC_06018AE0);
    }
}

/// @brief Native override for `0x06049C60`.
inline void native_06049C60(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = ld32(r14 + 0x00D4u);
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 34) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x06049C7Cu, 0x0600E380u);
        if ((ld8(r14 + 5u) & 1u) != 0u) st16(r14 + 76u, 25u);
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) != 25) return;
    c.r[4] = r14; c.r[5] = 2u;
    native_jsr(c, 0x06049C98u, 0x0600E380u);
    if (c.r[0] == 1u) {
        c.r[4] = r14;
        native_tail_jmp(c, P92_4_FUNC_060488AC);
        return;
    }
    const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec == 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P92_4_FUNC_060488AC);
        return;
    }
    const int32_t dx = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))) -
                       static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
    const int32_t dy = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))) -
                       static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
    c.r[4] = static_cast<uint32_t>(dy);
    c.r[5] = static_cast<uint32_t>(dx);
    native_jsr(c, 0x06049CD0u, P92_4_FUNC_0606BFBC);
    const int32_t ang = p92_4_wrap_angle_180(static_cast<int16_t>(c.r[0] & 0xFFFFu));
    const uint32_t ang16 = static_cast<uint32_t>(ang) << 16;

    c.r[4] = ang16;
    native_jsr(c, 0x06049CE4u, P92_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 24)) >> 4;
    st32(r14 + 56u, ld32(r14 + 56u) + static_cast<uint32_t>(vx));

    c.r[4] = ang16;
    native_jsr(c, 0x06049D02u, P92_4_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 20)) >> 4;
    st32(r14 + 60u, ld32(r14 + 60u) + static_cast<uint32_t>(vy));
}

} // namespace thor::probe
