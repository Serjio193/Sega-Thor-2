#pragma once
/**
 * @file oth2_native_game_p99_5.hpp
 * @brief Direct-call native overrides for P99 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052D3C`, `0x0603E86A`, `0x0604CAFC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p99_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06052D3C`.
inline void native_06052D3C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 37u;
        native_jsr(c, 0x06052D5Au, P99_5_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        st8(r14 + 6u, ld8(r14 + 6u) | 128u);
        st8(r14 + 7u, 29u);
        st16(r14 + 38u, 16u);
        st16(r14 + 40u, 14u);
        st16(r14 + 2u, 0x0100u);
        st8(r14 + 95u, 3u);
        st8(r14 + 94u, 0x88u);
        c.r[4] = r14; c.r[5] = 45u;
        native_jsr(c, 0x06052D8Cu, P99_5_FUNC_06017010);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u))); c.r[5] = 0x0140u;
        native_jsr(c, 0x06052D96u, P99_5_FUNC_0600406C);
        const int16_t r11 = static_cast<int16_t>(c.r[0]);
        st16(r13 + 20u, static_cast<uint16_t>(r11));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u))); c.r[5] = 92u;
        native_jsr(c, 0x06052DA4u, P99_5_FUNC_0600406C);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 19u))) - 1);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(r11) - static_cast<int16_t>(c.r[0]));
        native_jsr(c, 0x06052DB4u, P99_5_FUNC_0606DD04);
        st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        st32(r13 + 24u, 0u);
        st32(r13 + 8u, 0u);
        st16(r13 + 6u, 0u);
        st16(r13 + 38u, 0u);
        st16(r14 + 128u, 6u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06052DCEu, P99_5_FUNC_06053AB8);
    c.r[4] = r14; native_jsr(c, 0x06052DD2u, P99_5_FUNC_06053B0E);
    if (c.r[0] != 0u) return;
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0) {
        c.r[4] = r14; native_jsr(c, 0x06052DE8u, P99_5_FUNC_06052EBA);
        const int32_t r4s = static_cast<int32_t>(c.r[0]);
        if (r4s > 0) {
            st16(r14 + 0x0080u, 0u);
            if (static_cast<int16_t>(ld16(r13 + 14u)) < 0) {
                st8(r14 + 7u, ld8(r14 + 7u) & 239u);
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P99_5_ADDR_06085EE0;
                native_jsr(c, 0x06052E08u, P99_5_FUNC_0601BF98);
                c.r[4] = r14; native_jsr(c, 0x06052E0Cu, P99_5_FUNC_06052FE6);
                st8(r13 + 19u, static_cast<uint8_t>(c.r[0]));
            }
        } else if (r4s != 0) {
            st16(r14 + 128u, 1u);
        } else {
            st16(r14 + 128u, 6u);
        }
    }
    const int16_t w14 = static_cast<int16_t>(ld16(r13 + 14u));
    if (w14 > 83) st16(r13 + 14u, static_cast<uint16_t>(w14 - 1));
    c.r[4] = r14; c.r[5] = 0x01C0u; native_jsr(c, 0x06052E60u, P99_5_FUNC_0605320A);
    if (c.r[0] == 0u) {
        st16(r13 + 12u, static_cast<uint16_t>(p99_5_step_angle_m6(static_cast<int16_t>(ld16(r13 + 12u)))));
    }
    c.r[4] = r14; c.r[5] = 0x0420u; c.r[6] = 17u;
    native_jsr(c, 0x06052E82u, P99_5_FUNC_06053350);
    c.r[4] = r14; native_jsr(c, 0x06052E86u, P99_5_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 0u; native_jsr(c, 0x06052E8Cu, P99_5_FUNC_06052BD2);
    if ((static_cast<int16_t>(ld16(P99_5_ADDR_06088B0A)) & 31) == 16) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        native_tail_jmp(c, P99_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603E86A`.
inline void native_0603E86A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r12 = P99_5_ADDR_060859A0;
    if ((ld32(r13) & 8u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603E88Eu, P99_5_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 0x0000F000u;
        native_jsr(c, 0x0603E898u, P99_5_FUNC_0603C274);
        const uint32_t r10 = (ld32(r14 + 12u) != 0u) ? 2u : 5u;
        c.r[4] = r14; c.r[5] = r10; c.r[6] = r12;
        native_jsr(c, 0x0603E8D4u, P99_5_FUNC_0601BF98);
        if (r10 == 5u) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u))); c.r[6] = ld32(r13 + 12u);
            native_jsr(c, 0x0603E8E6u, P99_5_FUNC_0601B6E2);
            st16(r14 + 128u, 30u);
        }
        st32(r13, ld32(r13) & static_cast<uint32_t>(-9));
        const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
        c.r[4] = r14;
        native_tail_jmp(c, ld32(r12 + (idx << 2)));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 126u)) == 2 && ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = r12;
        native_jsr(c, 0x0603E90Eu, P99_5_FUNC_0601BF98);
        st16(r14 + 128u, 30u);
    }
    if ((ld32(r13) & 1u) != 0u) {
        st32(r13, ld32(r13) & static_cast<uint32_t>(-2));
        if (static_cast<int16_t>(ld16(r14 + 126u)) == 1) {
            c.r[4] = r14; c.r[5] = ((ld32(r13) & 32u) != 0u) ? 2u : 6u;
            native_tail_jmp(c, P99_5_FUNC_0603C204);
            return;
        }
        if (static_cast<int16_t>(ld16(r14 + 126u)) == 2) {
            c.r[4] = r14; c.r[5] = 2u; c.r[6] = r12;
            native_jsr(c, 0x0603E994u, P99_5_FUNC_0601BF98);
        } else {
            c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
            native_jsr(c, 0x0603E96Au, P99_5_FUNC_0600406C);
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x0603E974u, P99_5_FUNC_0601B1BA);
            st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14; c.r[5] = arg5; c.r[6] = 72u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            native_jsr(c, 0x0603E984u, P99_5_FUNC_0601BBE8);
            st32(r13 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = r12;
                native_jsr(c, 0x0603E994u, P99_5_FUNC_0601BF98);
            } else {
                native_jsr(c, 0x0603E9B2u, P99_5_FUNC_06009F44);
                if ((c.r[0] & 15u) <= 3u) {
                    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
                    c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                    native_jsr(c, 0x0603E9CAu, P99_5_FUNC_0601B5C6);
                    st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    native_jsr(c, 0x0603E9D4u, P99_5_FUNC_0601B1BA);
                    st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
                    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = ld32(r13 + 12u);
                    native_jsr(c, 0x0603E9E2u, P99_5_FUNC_0601B6E2);
                }
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = r12;
                native_jsr(c, 0x0603E9EAu, P99_5_FUNC_0601BF98);
                native_jsr(c, 0x0603E9F0u, P99_5_FUNC_06009F44);
                st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 30u));
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(r12 + (idx << 2)));
}

/// @brief Native override for `0x0604CAFC`.
inline void native_0604CAFC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r13 + 16u)) != 0) {
        const int16_t w14 = static_cast<int16_t>(ld16(r13 + 14u) - 1u);
        st16(r13 + 14u, static_cast<uint16_t>(w14));
        if (w14 != 0) return;
        const uint32_t r4 = ld32(r13 + 8u);
        if (r4 != 0u) {
            st16(r4 + 126u, 24u);
            st8(r4 + 5u, ld8(r14 + 5u));
            st16(r4 + 80u, ld16(r14 + 80u));
            st16(r4 + 82u, ld16(r14 + 82u));
            st16(r4 + 84u, ld16(r14 + 84u));
            st16(r4 + 86u, 0xFFFFu);
            st16(r4 + 76u, 0x00A0u);
            st16(r4 + 78u, 0x00A0u);
            st16(r4 + 118u, ld16(r14 + 118u));
            st32(r4 + 16u, ld32(r14 + 16u));
            st32(r4 + 20u, ld32(r14 + 20u));
            st32(r4 + 24u, ld32(r14 + 24u));
            st16(r4 + 0x00D4u + 16u, 1u);
            c.r[4] = r14; c.r[5] = 42u; c.r[6] = 32u;
            native_jsr(c, 0x0604CCD0u, P99_5_FUNC_06013924);
        } else {
            st16(ld32(r13 + 4u) - 2u, 0u);
        }
        st16(r14, 0u);
        return;
    }
    const uint16_t idx = (ld16(r14 + 118u) - 1u) & 31u;
    st16(r14 + 118u, idx);
    const uint32_t rec = ld32(r13 + 4u) + (static_cast<uint32_t>(idx) << 3);
    st16(rec, ld16(r14 + 16u));
    st16(rec + 2u, ld16(r14 + 20u));
    st16(rec + 4u, ld16(r14 + 24u));
    st16(rec + 6u, static_cast<uint16_t>(ld32(r13) >> 16));
    c.r[4] = r14; c.r[5] = 11u; native_jsr(c, 0x0604CB52u, P99_5_FUNC_0600E380);
    if ((ld32(r14 + 8u) & 0x0180u) != 0u) {
        st16(r14 + 76u, 0x00A0u);
        st16(r13 + 16u, 1u);
        c.r[4] = r14; c.r[5] = 42u; c.r[6] = 32u;
        native_tail_jmp(c, P99_5_FUNC_06013924);
        return;
    }
    c.r[4] = r14; c.r[5] = 1u; native_jsr(c, 0x0604CB80u, P99_5_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (ld16(r13 + 18u) != 0u) {
        st16(r13 + 18u, static_cast<uint16_t>(ld16(r13 + 18u) - 1u));
        if (ld16(r14 + 0x0080u) == 0u) {
            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            c.r[4] = r14; c.r[5] = target; c.r[6] = ld32(r13); c.r[7] = 0x00060000u;
            native_jsr(c, 0x0604CBA4u, P99_5_FUNC_0601A28C);
            c.r[15] += 4u;
            st32(r13, c.r[0]);
            const int32_t r1 = static_cast<int16_t>(static_cast<int16_t>(c.r[0] >> 16) + 0x00B4);
            c.r[0] = 9u; c.r[1] = static_cast<uint32_t>(r1);
            native_jsr(c, 0x0604CBBAu, P99_5_FUNC_0606DD04);
            st16(r14 + 76u, static_cast<uint16_t>(c.r[0] + static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 16u)) * 10)));
            const int16_t t_z = static_cast<int16_t>(ld16(target + 24u));
            int16_t goal_z = static_cast<int16_t>(static_cast<int16_t>(ld16(target + 36u)) + t_z - 20);
            if (goal_z < t_z + 38) goal_z = static_cast<int16_t>(t_z + 38);
            const int16_t my_z = static_cast<int16_t>(ld16(r14 + 24u));
            if (my_z > goal_z) st32(r14 + 52u, 0xFFFF0000u);
            else if (my_z < goal_z) st32(r14 + 52u, 0x00010000u);
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u));
        }
    }
    c.r[4] = ld32(r13); native_jsr(c, 0x0604CC40u, P99_5_FUNC_06077988);
    st32(r14 + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 96) >> 4));
    c.r[4] = ld32(r13); native_jsr(c, 0x0604CC5Cu, P99_5_FUNC_06077948);
    st32(r14 + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 83) >> 4));
}

} // namespace thor::probe
