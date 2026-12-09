#pragma once
/**
 * @file oth2_native_game_p99_3.hpp
 * @brief Direct-call native overrides for P99 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604472A`, `0x0604DED0`, `0x0606501C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p99_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604472A`.
inline void native_0604472A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        native_jsr(c, 0x0604474Cu, P99_3_FUNC_06009F44);
        st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 10u));
        native_jsr(c, 0x06044758u, P99_3_FUNC_06009F44);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0] & 3u));
        native_jsr(c, 0x0604475Eu, P99_3_FUNC_06009F44);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0] & 3u));
        native_jsr(c, 0x06044764u, P99_3_FUNC_06009F44);
        st16(r13 + 10u, static_cast<uint16_t>(c.r[0] & 3u));
    }
    st32(r14 + 64u, static_cast<uint32_t>(p99_3_step_vel_16000(static_cast<int32_t>(ld32(r14 + 64u)), static_cast<int16_t>(ld16(r13 + 6u)) > 1)));
    st32(r14 + 68u, static_cast<uint32_t>(p99_3_step_vel_16000(static_cast<int32_t>(ld32(r14 + 68u)), static_cast<int16_t>(ld16(r13 + 8u)) > 1)));
    c.r[4] = r14; native_jsr(c, 0x060447D0u, P99_3_FUNC_060446AC);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    st16(r14 + 88u, static_cast<uint16_t>(ld16(r14 + 88u) + 3u));
    st16(r14 + 90u, static_cast<uint16_t>(ld16(r14 + 90u) + 3u));
    const uint32_t r8 = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u)));
    native_jsr(c, 0x060447FAu, P99_3_FUNC_06009F44);
    const uint32_t lim = ((c.r[0] & 7u) * 10u) + 0x00ECu;
    if (r8 > lim) {
        if (static_cast<int8_t>(ld8(r13 + 22u)) != 0) {
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 2u);
            st16(r14 + 128u, 2u);
            st32(r14 + 48u, 0u);
            st8(r14 + 92u, 0u);
            native_jsr(c, 0x06044868u, P99_3_FUNC_06009F44);
            c.r[4] = r14; c.r[5] = 0x0098u + (c.r[0] & 3u); c.r[6] = 32u;
            native_tail_jmp(c, P99_3_FUNC_06013924);
            return;
        }
        st16(r14 + 126u, 0u);
        st16(r13 + 18u, static_cast<uint16_t>(0x00DC - static_cast<int32_t>(ld8(r14 + 97u)) * 30));
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
    }
}

/// @brief Native override for `0x0604DED0`.
inline void native_0604DED0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604DEECu, P99_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 91u;
        native_jsr(c, 0x0604DEF4u, P99_3_FUNC_0604F9EE);
        st8(r13 + 1u, 0u);
        st16(r14 + 128u, static_cast<uint16_t>(48 - (static_cast<int32_t>(ld8(r14 + 97u)) << 2)));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0604DF0Eu, P99_3_FUNC_0604D7C0);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0604DF1Au, P99_3_FUNC_0604D1AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 20);
    c.r[6] = P99_3_FUNC_0604D4A8;
    native_jsr(c, 0x0604DF2Eu, P99_3_FUNC_0600E384);
    switch (static_cast<int8_t>(ld8(r13 + 1u))) {
        case 0: {
            const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
            if (w80 <= 0) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 24);
                native_jsr(c, 0x0604DF92u, P99_3_FUNC_0600B1E6);
                st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
            }
            break;
        }
        case 1:
            if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 32);
                native_jsr(c, 0x0604DFA8u, P99_3_FUNC_0600B1E6);
                st16(r14 + 128u, static_cast<uint16_t>(28 - (static_cast<int32_t>(ld8(r14 + 97u)) << 1)));
                st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
            }
            break;
        case 2: {
            const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
            if (w80 <= 0) {
                st8(r13 + 10u, static_cast<uint8_t>(16 - (static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 97u))) << 1)));
                st16(r14 + 128u, 8u);
                st8(r13 + 11u, static_cast<uint8_t>(-static_cast<int8_t>(ld8(r13 + 11u))));
                st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
            }
            break;
        }
        case 3: {
            const int8_t b10 = static_cast<int8_t>(ld8(r13 + 10u) - 1u);
            st8(r13 + 10u, static_cast<uint8_t>(b10));
            if (b10 <= 0) {
                c.r[4] = r14; native_jsr(c, 0x0604E000u, P99_3_FUNC_0604E074);
                st8(r13 + 10u, static_cast<uint8_t>(16 - (static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 97u))) << 1)));
                st8(r13, static_cast<uint8_t>((static_cast<int8_t>(ld8(r13)) + static_cast<int8_t>(ld8(r13 + 11u))) & 7));
                const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
                st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
                uint32_t r11 = 32u;
                if (w80 <= 0) {
                    st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
                    r11 = 40u;
                }
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + static_cast<int32_t>(r11));
                native_jsr(c, 0x0604E03Cu, P99_3_FUNC_0600B1E6);
            }
            break;
        }
        case 4:
            if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P99_3_ADDR_06085DD4;
                native_tail_jmp(c, P99_3_FUNC_0601BF98);
            }
            break;
        default: break;
    }
}

/// @brief Native override for `0x0606501C`.
inline void native_0606501C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = P99_3_ADDR_060964B4;
    const uint32_t r8 = P99_3_ADDR_060964B8;
    const uint32_t r9 = P99_3_ADDR_06088B04;
    const uint32_t r10 = P99_3_ADDR_06088AFE;
    const int16_t w126 = static_cast<int16_t>(ld16(r14 + 126u));
    if (w126 == 0) {
        st16(r14 + 126u, 1u);
        return;
    }
    if (w126 == 1) {
        c.r[4] = r14; native_jsr(c, 0x0606505Au, P99_3_FUNC_0606491C);
        if (static_cast<int8_t>(c.r[0]) != 0) return;
        c.r[4] = r14; c.r[5] = 0x03F5u;
        native_jsr(c, 0x0606506Cu, P99_3_FUNC_0600ED3C);
        const uint32_t obj = c.r[0];
        if (obj != 0u && static_cast<int16_t>(ld16(obj)) > 0) {
            if (static_cast<int16_t>(ld16(obj)) == 34) st16(obj + 118u, 1u);
            c.r[4] = obj; native_jsr(c, 0x06065086u, P99_3_FUNC_060654A4);
        } else if ((ld32(r14 + 8u) & 0x03F0u) != 0u) {
            c.r[4] = r14; native_jsr(c, 0x060650BCu, P99_3_FUNC_06065380);
        } else {
            c.r[4] = r14; native_jsr(c, 0x06065150u, P99_3_FUNC_06007854);
            if (c.r[0] != 0u) st16(r14, 0u);
            st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
            st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
            st32(r14 + 52u, ld32(r14 + 52u) + ld32(r14 + 0x00D4u));
            return;
        }
        st8(r13, static_cast<uint8_t>(c.r[0]));
        st32(r8, 0u);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        native_jsr(c, 0x060650CAu, P99_3_FUNC_0600B204);
        const int8_t b13 = static_cast<int8_t>(ld8(r13));
        if (b13 == 0) {
            st8(r13, ld8(P99_3_ADDR_06088AF1));
        } else {
            c.r[0] = 1u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(b13) - 1);
            c.r[4] = static_cast<uint32_t>(b13);
            native_jsr(c, 0x060650E2u, P99_3_FUNC_0606E008);
            if ((static_cast<int8_t>(ld8(P99_3_ADDR_060886F2)) & static_cast<int8_t>(c.r[0])) == 0) st8(r13, 0u);
        }
        const int8_t cur = static_cast<int8_t>(ld8(r13));
        if (cur == 0 || static_cast<int16_t>(ld16(r10)) == static_cast<int32_t>(cur)) return;
        if (static_cast<int8_t>(ld8(P99_3_ADDR_06088B03)) != 0 && static_cast<int8_t>(ld8(r9)) != 0) {
            native_jsr(c, 0x06065112u, P99_3_FUNC_0600A384);
            st8(r9, 0u);
        }
        st16(r10, 0xFFFFu);
        const int32_t idx = static_cast<int8_t>(static_cast<int8_t>((static_cast<int32_t>(cur) - 1) * 3) << 2);
        const uint32_t entry = static_cast<uint32_t>(static_cast<int32_t>(P99_3_ADDR_060861F8) + idx);
        c.r[4] = ld32(entry);
        c.r[5] = ld32(entry + 8u);
        c.r[6] = P99_3_ADDR_060B3D18;
        native_tail_jmp(c, P99_3_FUNC_0600A26E);
    } else if (w126 == 2) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) st32(r8, 1u);
        uint32_t r4 = 1u;
        if (static_cast<int8_t>(ld8(r9)) == 0) {
            native_jsr(c, 0x060651BAu, P99_3_FUNC_0600A2EE);
            r4 = c.r[0];
        }
        if (r4 == 1u && ld32(r8) != 0u) {
            st16(r14, 0u);
            const int8_t cur = static_cast<int8_t>(ld8(r13));
            if (cur != 0) {
                st16(r10, static_cast<uint16_t>(static_cast<int16_t>(cur)));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(cur) - 1);
                c.r[5] = ld32(r14 + 16u);
                c.r[6] = ld32(r14 + 20u);
                c.r[7] = ld32(r14 + 24u);
                native_tail_jmp(c, P99_3_FUNC_060652E4);
            }
        }
    }
}

} // namespace thor::probe
