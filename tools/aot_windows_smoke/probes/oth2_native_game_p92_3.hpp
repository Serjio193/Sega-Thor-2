#pragma once
/**
 * @file oth2_native_game_p92_3.hpp
 * @brief Direct-call native overrides for P92 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052442`, `0x0603E544`, `0x0603E7A8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p92_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06052442`.
inline void native_06052442(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 36u;
        native_jsr(c, 0x0605245Cu, P92_3_FUNC_0600B1E6);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st8(r14 + 7u, ld8(r14 + 7u) | 24u);
        return;
    }
    const uint32_t r13 = ld32(d4_ptr);
    c.r[4] = r14;
    native_jsr(c, 0x06052498u, P92_3_FUNC_060523E6);
    if (c.r[0] != 0u) return;
    if ((ld16(r13 + 2u) & 4u) != 0u) {
        const int16_t w88 = static_cast<int16_t>(ld16(r14 + 88u));
        if (w88 < 88) {
            const uint16_t next = static_cast<uint16_t>(w88 + 1);
            st16(r14 + 88u, next);
            st16(r14 + 90u, next);
        }
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
        c.r[5] = 0x013Cu;
        native_jsr(c, 0x060524C2u, P92_3_FUNC_0600406C);
        const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
        if (val > static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u)))) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
            c.r[5] = 0x013Cu;
            native_jsr(c, 0x060524D8u, P92_3_FUNC_0600406C);
            st16(r14 + 88u, static_cast<uint16_t>(c.r[0]));
            st16(r14 + 90u, static_cast<uint16_t>(c.r[0]));
            st16(r14 + 24u, static_cast<uint16_t>(ld16(r13 + 24u) + ld16(r13 + 36u)));
            c.r[4] = r14;
            native_jsr(c, 0x060524F4u, P92_3_FUNC_0600DEDC);
        }
    }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P92_3_FUNC_060523AA;
    native_jsr(c, 0x060524FEu, P92_3_FUNC_0600E384);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = P92_3_ADDR_06085E34;
        native_tail_jmp(c, P92_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0603E544`.
inline void native_0603E544(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t flags = ld32(r13);
    if ((flags & 8u) != 0u) {
        c.r[4] = r14; c.r[5] = 11u; c.r[6] = P92_3_ADDR_060859A0;
        native_jsr(c, 0x0603E564u, P92_3_FUNC_0601BF98);
        st32(r13, ld32(r13) & 0xFFFFFFF7u);
    } else if ((flags & 1u) != 0u) {
        st32(r13, flags & 0xFFFFFFFEu);
        if (static_cast<int16_t>(ld16(r14 + 126u)) == 11) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_3_ADDR_060859A0;
            native_jsr(c, 0x0603E58Eu, P92_3_FUNC_0601BF98);
        } else {
            c.r[4] = 0x0100u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 8u))));
            native_jsr(c, 0x0603E59Cu, P92_3_FUNC_0600406C);
            const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x0603E5A8u, P92_3_FUNC_0601B1BA);
            st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(r5);
            c.r[6] = 100u;
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
            native_jsr(c, 0x0603E5B8u, P92_3_FUNC_0601BBE8);
            if (c.r[0] == 0u) {
                c.r[4] = r14;
                native_jsr(c, 0x0603E5C4u, P92_3_FUNC_0601BCE4);
            }
            st32(r13 + 20u, c.r[0]);
            c.r[4] = r14;
            c.r[5] = p92_3_flag32_param(ld32(r13));
            native_tail_jmp(c, P92_3_FUNC_0603C204);
            return;
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P92_3_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0603E7A8`.
inline void native_0603E7A8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t flags = ld32(r13);
    if ((flags & 8u) != 0u) {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P92_3_ADDR_060859A0;
        native_jsr(c, 0x0603E7C8u, P92_3_FUNC_0601BF98);
        st16(r14 + 128u, 10u);
        st32(r13, ld32(r13) & 0xFFFFFFF7u);
    } else if ((flags & 1u) != 0u) {
        st32(r13, flags & 0xFFFFFFFEu);
        if (static_cast<int16_t>(ld16(r14 + 126u)) == 1) {
            c.r[4] = r14; c.r[5] = 2u;
            native_tail_jmp(c, P92_3_FUNC_0603C204);
            return;
        }
        c.r[4] = 0x0100u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 8u))));
        native_jsr(c, 0x0603E80Cu, P92_3_FUNC_0600406C);
        const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603E818u, P92_3_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5);
        c.r[6] = 85u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        native_jsr(c, 0x0603E828u, P92_3_FUNC_0601BBE8);
        st32(r13 + 20u, c.r[0]);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 1u : 4u;
        c.r[6] = P92_3_ADDR_060859A0;
        native_jsr(c, 0x0603E842u, P92_3_FUNC_0601BF98);
        if (static_cast<int16_t>(ld16(r14 + 0x0080u)) <= 0) {
            st16(r14 + 128u, 10u);
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P92_3_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
