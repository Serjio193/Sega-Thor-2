#pragma once
/**
 * @file oth2_native_game_p98_5.hpp
 * @brief Direct-call native overrides for P98 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060633FA`, `0x06063B5A`, `0x0604FF84`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p98_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060633FA`.
inline void native_060633FA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 23u;
        native_jsr(c, 0x06063416u, P98_5_FUNC_0600B1E6);
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        c.r[4] = r14; native_jsr(c, 0x06063424u, P98_5_FUNC_060180C8);
        st16(r13 + 10u, ld16(r13 + 8u));
        st16(r13 + 16u, 0u);
        st32(r13 + 12u, 0x00009000u);
        c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 12) + 0x00009000u;
        native_jsr(c, 0x06063444u, P98_5_FUNC_060633C8);
        st16(r14 + 128u, 18u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06063454u, P98_5_FUNC_06018090);
    c.r[4] = r14; native_jsr(c, 0x06063458u, P98_5_FUNC_06063294);
    if (c.r[0] != 0u) return;
    if ((ld32(r14 + 8u) & 0x1F80u) == 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P98_5_FUNC_06063310;
        native_jsr(c, 0x0606346Eu, P98_5_FUNC_0600E384);
        if (static_cast<int32_t>(c.r[0]) <= 0) {
            const uint16_t w80 = ld16(r14 + 0x0080u);
            if (w80 != 0u) {
                const int16_t next = static_cast<int16_t>(w80 - 1u);
                st16(r14 + 0x0080u, static_cast<uint16_t>(next));
                if (next == 0) {
                    st16(r14 + 0x0080u, 0u);
                    c.r[4] = r14; native_jsr(c, 0x060634D4u, P98_5_FUNC_0601BCE4);
                    c.r[5] = c.r[0]; c.r[4] = r14;
                    native_jsr(c, 0x060634DCu, P98_5_FUNC_0601B488);
                    st16(r13 + 10u, static_cast<uint16_t>(c.r[0]));
                }
            }
            c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 12) + ld32(r13 + 12u);
            native_jsr(c, 0x060634F2u, P98_5_FUNC_060633C8);
            if (ld16(r14 + 0x0080u) == 0u) st32(r13 + 12u, ld32(r13 + 12u) + 0x0700u);
            st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
            st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = 0x0000B000u;
            native_jsr(c, 0x06063520u, P98_5_FUNC_0606472E);
            const int16_t w16 = static_cast<int16_t>(ld16(r13 + 16u) - 1u);
            st16(r13 + 16u, static_cast<uint16_t>(w16));
            if (w16 <= 0) {
                c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
                native_jsr(c, 0x06063536u, P98_5_FUNC_06013924);
                st16(r13 + 16u, 31u);
            }
            return;
        }
    }
    c.r[4] = r14; c.r[5] = 21u; c.r[6] = P98_5_ADDR_06086130;
    native_tail_jmp(c, P98_5_FUNC_0601BF98);
}

/// @brief Native override for `0x06063B5A`.
inline void native_06063B5A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r11 = 40u;
    if (static_cast<int16_t>(ld16(r14 + 128u)) < 0) {
        c.r[4] = r14; native_jsr(c, 0x06063B7Au, P98_5_FUNC_06063772);
        st16(r13 + 22u, static_cast<uint16_t>(r11));
        st16(r13 + 20u, static_cast<uint16_t>(p98_5_timer_40(ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u))); c.r[6] = 0x0000B000u;
        native_jsr(c, 0x06063B96u, P98_5_FUNC_0601B6E2);
        st16(r13 + 10u, 64u);
        st16(r14 + 88u, 0x00A0u);
        st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 103u; c.r[6] = 30u;
        native_tail_jmp(c, P98_5_FUNC_06013924);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06063BDCu, P98_5_FUNC_060637A8);
    if (c.r[0] != 0u) return;
    if (ld16(r13 + 20u) != 0u && ld16(r13 + 22u) != 0u) {
        const int16_t w20 = static_cast<int16_t>(ld16(r13 + 20u) - 1u);
        st16(r13 + 20u, static_cast<uint16_t>(w20));
        if (w20 > 0) return;
        st16(r13 + 20u, 0u);
        st16(r13 + 22u, static_cast<uint16_t>(r11));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u))); c.r[6] = 0x0003C000u;
        native_jsr(c, 0x06063C84u, P98_5_FUNC_0601B6E2);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        native_tail_jmp(c, P98_5_FUNC_06013924);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 10u))); c.r[6] = 0x00010000u;
    native_jsr(c, 0x06063C0Au, P98_5_FUNC_0606472E);
    if (ld16(r13 + 20u) == 0u) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = 0x0100u;
        native_jsr(c, 0x06063C18u, P98_5_FUNC_060648F2);
        if (ld8(r14 + 97u) >= 6u && static_cast<int16_t>(ld16(r13 + 22u)) == 20) {
            c.r[4] = r14; native_jsr(c, 0x06063C30u, P98_5_FUNC_0601BCE4);
            const uint32_t saved_r0 = c.r[0];
            c.r[4] = r14; c.r[5] = saved_r0;
            native_jsr(c, 0x06063C3Au, P98_5_FUNC_0601B488);
            st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x0003C000u;
            native_jsr(c, 0x06063C46u, P98_5_FUNC_0601B6E2);
            st16(r13 + 10u, static_cast<uint16_t>(static_cast<int16_t>(ld16(saved_r0 + 24u)) + 40));
        }
    } else {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 0x00C8u;
        native_jsr(c, 0x06063C58u, P98_5_FUNC_060648F2);
    }
    if (ld16(r13 + 22u) != 0u) st16(r13 + 22u, static_cast<uint16_t>(ld16(r13 + 22u) - 1u));
}

/// @brief Native override for `0x0604FF84`.
inline void native_0604FF84(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P98_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0604FFDAu, P98_5_FUNC_0604FB34);
    if (c.r[0] != 0u) return;
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            c.r[4] = r14; native_jsr(c, 0x0604FFF4u, P98_5_FUNC_0604FC08);
        }
    }
    const uint32_t r13 = ld32(r13_ptr);
    int16_t r12 = 0;
    if (r13 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
        native_jsr(c, 0x06050010u, P98_5_FUNC_0606BEE8);
        const int32_t r11 = static_cast<int32_t>(c.r[0]);
        if (r11 <= 36) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P98_5_ADDR_06085E34;
            native_jsr(c, 0x06050022u, P98_5_FUNC_0601BF98);
            c.r[4] = r14; c.r[5] = r13;
            native_jsr(c, 0x060500BAu, P98_5_FUNC_0601B488);
            const int16_t ang = static_cast<int16_t>(c.r[0]);
            c.r[4] = static_cast<uint32_t>(ang); native_jsr(c, 0x060500C2u, P98_5_FUNC_0601B18C);
            st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = 0x00026000u; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0080u;
            native_jsr(c, 0x060500DEu, P98_5_FUNC_06004076);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(ang); c.r[6] = c.r[0];
            native_tail_jmp(c, P98_5_FUNC_0601B6E2);
            return;
        }
        if (r11 <= 90) {
            c.r[4] = r13; c.r[5] = r14;
            native_jsr(c, 0x06050042u, P98_5_FUNC_0601B488);
            r12 = static_cast<int16_t>(c.r[0]);
        } else {
            c.r[4] = r14; native_jsr(c, 0x0605004Au, P98_5_FUNC_0604FF46);
            c.r[4] = c.r[0]; native_jsr(c, 0x06050050u, P98_5_FUNC_0601B1BA);
            r12 = static_cast<int16_t>(c.r[0]);
        }
    } else {
        c.r[4] = r14; native_jsr(c, 0x0605005Au, P98_5_FUNC_0604FF46);
        c.r[4] = c.r[0]; native_jsr(c, 0x0605005Eu, P98_5_FUNC_0601B1BA);
        r12 = static_cast<int16_t>(c.r[0]);
    }
    c.r[4] = static_cast<uint32_t>(r12); native_jsr(c, 0x06050066u, P98_5_FUNC_0601B18C);
    st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    c.r[4] = 0x0001D000u; c.r[5] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 5) + 0x0080u;
    native_jsr(c, 0x06050082u, P98_5_FUNC_06004076);
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12); c.r[6] = c.r[0];
    native_jsr(c, 0x0605008Cu, P98_5_FUNC_0601B6E2);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

} // namespace thor::probe
