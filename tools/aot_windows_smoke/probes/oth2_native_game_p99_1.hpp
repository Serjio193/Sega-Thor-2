#pragma once
/**
 * @file oth2_native_game_p99_1.hpp
 * @brief Direct-call native overrides for P99 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605FFD6`, `0x0603E600`, `0x06054192`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p99_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605FFD6`.
inline void native_0605FFD6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14_base = r13 + 0x00D4u;
    c.r[4] = r13; c.r[5] = 2u;
    native_jsr(c, 0x0605FFF0u, P99_1_FUNC_0600E380);
    if ((static_cast<int8_t>(ld8(r13 + 5u)) & 1) != 0) {
        st16(r13 + 76u, 2u);
        st16(r13 + 126u, 12u);
        st16(r14_base + 28u, 120u);
        st16(r14_base + 18u, 0u);
        st16(r14_base + 14u, 0u);
        return;
    }
    if (static_cast<int16_t>(ld16(r14_base + 18u)) > 1 &&
        static_cast<int16_t>(ld16(r13 + 82u)) == 56 &&
        (static_cast<int8_t>(ld8(r13 + 5u)) & 4) != 0) {
        st16(r14_base + 32u, static_cast<uint16_t>(ld16(r14_base + 32u) + 6u));
        const int16_t next18 = static_cast<int16_t>(ld16(r14_base + 18u) - 1u);
        st16(r14_base + 18u, static_cast<uint16_t>(next18));
        st8(r13 + 5u, ld8(r13 + 5u) & 252u);
        st16(r13 + 82u, 16u);
        st16(r13 + 80u, 1u);
        if (next18 > 10) {
            st32(r13 + 48u, 0x00090000u);
            c.r[4] = r13; c.r[5] = 0x00ABu; c.r[6] = 32u;
            native_jsr(c, 0x0606005Cu, P99_1_FUNC_06013924);
            for (int32_t cnt = 5; cnt > 0; --cnt) {
                c.r[4] = 0x00F0u; native_jsr(c, 0x06060068u, P99_1_FUNC_06019344);
                const uint32_t child = c.r[0];
                if (child == 0u) break;
                c.r[4] = r13; c.r[5] = child;
                native_jsr(c, 0x06060076u, P99_1_FUNC_06019386);
                const uint32_t c_ext = child + 0x00D4u;
                st16(c_ext + 24u, 4u);
                st16(c_ext + 18u, 0u);
                st16(child + 76u, 24u);
                st16(child + 126u, 30u);
                st16(child + 128u, 20u);
                st16(child + 88u, 100u);
                st16(child + 90u, 100u);
                st16(c_ext + 26u, 1u);
                st16(c_ext + 22u, 100u);
                st16(child + 116u, 16u);
                st16(child + 114u, 16u);
                st8(child + 93u, 32u);
                st8(child + 30u, 1u);
                SH2_POLL(c);
            }
        } else {
            native_jsr(c, 0x060600EAu, P99_1_FUNC_06009F44);
            st32(r13 + 48u, ((c.r[0] & 7u) + 3u) << 16);
        }
        if (static_cast<int16_t>(ld16(r13 + 114u)) > 0x0100) {
            st16(r13 + 114u, static_cast<uint16_t>(ld16(r13 + 114u) - 0x00F0u));
        }
    }
    if ((static_cast<int16_t>(ld16(P99_1_ADDR_06088B0A)) & 31) == 0) {
        c.r[4] = r13; c.r[5] = 33u; c.r[6] = 32u;
        native_tail_jmp(c, P99_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603E600`.
inline void native_0603E600(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    constexpr uint32_t r10 = P99_1_ADDR_060859A0;
    constexpr uint32_t r11 = 0x0100u;
    if ((ld32(r13) & 8u) != 0u) {
        c.r[4] = r11; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
        native_jsr(c, 0x0603E626u, P99_1_FUNC_0600406C);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = 0x00B4u; c.r[7] = 0u;
        native_jsr(c, 0x0603E636u, P99_1_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        st32(r13 + 20u, r12);
        if (static_cast<int8_t>(ld8(r14 + 92u)) > 3) {
            int32_t dir = 0;
            if (r12 != 0u) {
                c.r[4] = r14; c.r[5] = r12;
                native_jsr(c, 0x0603E650u, P99_1_FUNC_0601B23A);
                dir = static_cast<int8_t>(c.r[0]);
            } else {
                native_jsr(c, 0x0603E682u, P99_1_FUNC_06009F44);
                dir = static_cast<int32_t>(c.r[0] & 3u);
            }
            st8(r14 + 92u, static_cast<uint8_t>(dir));
            st32(r13, ld32(r13) | r11);
        }
        const uint32_t r2 = (ld32(r14 + 12u) == 0u) ? 1u : 0u;
        c.r[4] = r14; c.r[5] = r2; c.r[6] = r10;
        native_jsr(c, 0x0603E6A8u, P99_1_FUNC_0601BF98);
        if (static_cast<int16_t>(ld16(r14 + 0x0080u)) == 0) st16(r14 + 128u, 6u);
        st32(r13, ld32(r13) & static_cast<uint32_t>(-9));
    } else if ((ld32(r13) & 1u) != 0u) {
        st32(r13, ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = r11; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
        native_jsr(c, 0x0603E6D8u, P99_1_FUNC_0600406C);
        const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603E6E4u, P99_1_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = arg5; c.r[6] = 95u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        native_jsr(c, 0x0603E6F4u, P99_1_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        st32(r13 + 20u, r12);
        if ((ld32(r13) & r11) != 0u && r12 != 0u) {
            c.r[4] = r14; c.r[5] = r12;
            native_jsr(c, 0x0603E70Au, P99_1_FUNC_0601B23A);
            st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        }
        if (r12 != 0u) {
            c.r[4] = 0x00B4u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
            native_jsr(c, 0x0603E71Cu, P99_1_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = r12; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            native_jsr(c, 0x0603E72Au, P99_1_FUNC_0601B1E8);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = ((ld32(r13) & 32u) != 0u) ? 2u : 6u;
                native_tail_jmp(c, P99_1_FUNC_0603C204);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r10;
        native_jsr(c, 0x0603E75Eu, P99_1_FUNC_0601BF98);
        st16(r14 + 128u, 6u);
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x06054192`.
inline void native_06054192(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u))) * 2 + 82);
        native_jsr(c, 0x060541B0u, P99_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        c.r[4] = r14; native_jsr(c, 0x060541BAu, P99_1_FUNC_06054206);
        native_jsr(c, 0x060541C0u, P99_1_FUNC_06014C64);
        int16_t r5 = 0;
        uint32_t r6 = r13 + 26u;
        for (int32_t r7 = 6; r7 > 0; --r7) {
            st16(r6, 2u); r6 += 2u;
            st16(r6, ((r7 & 1) != 0) ? static_cast<uint16_t>(static_cast<int16_t>(-45)) : 45u); r6 += 2u;
            st16(r6, static_cast<uint16_t>(r5)); r6 += 2u;
            r5 = p99_1_step_angle_60(r5);
            SH2_POLL(c);
        }
        st16(r6, 0xFFFFu);
        st8(r13 + 19u, 0u);
        st32(r14 + 0x00B0u, P99_1_FUNC_0605447E);
        st32(r14 + 0x00B4u, P99_1_FUNC_060544C8);
        st16(r13 + 24u, 12u);
        c.r[4] = r14; c.r[5] = 81u; c.r[6] = 93u;
        native_tail_jmp(c, P99_1_FUNC_06013924);
        return;
    }
    c.r[4] = r14; c.r[5] = ld32(r13); native_jsr(c, 0x060541D0u, P99_1_FUNC_06053BFA);
    c.r[4] = r14; c.r[5] = ld32(r13); native_jsr(c, 0x060541D6u, P99_1_FUNC_06053C10);
    c.r[4] = r14; c.r[5] = 82u; native_jsr(c, 0x060541DCu, P99_1_FUNC_06054094);
    c.r[4] = r14; native_jsr(c, 0x060541E0u, P99_1_FUNC_06054360);
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        st16(r14 + 114u, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P99_1_FUNC_0601A7C0);
    }
}

} // namespace thor::probe
