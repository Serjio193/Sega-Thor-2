#pragma once
/**
 * @file oth2_native_game_p102_5.hpp
 * @brief Direct-call native overrides for P102 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B904`, `0x0604F0C6`, `0x0606252C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p102_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603B904`.
inline void native_0603B904(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = ld32(r13 + 8u);

    if (r12 == 0u) {
        c.r[6] = P102_5_ADDR_06085938;
        c.r[5] = 0u;
        c.r[4] = r14;
        native_tail_jmp(c, P102_5_FUNC_0601BF98);
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0603B940u, P102_5_FUNC_0603B5B4);
        c.r[4] = r14;
        c.r[5] = r12;
        native_jsr(c, 0x0603B948u, P102_5_FUNC_0601B488);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        native_jsr(c, 0x0603B94Eu, P102_5_FUNC_0603B434);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u)));
        native_jsr(c, 0x0603B956u, P102_5_FUNC_0601B394);
        st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[5] = 0x0100u;
        c.r[4] = 0x6C00u;
        native_jsr(c, 0x0603B960u, P102_5_FUNC_06004076);
        st32(r13, c.r[0]);
        const int32_t state = static_cast<int8_t>(ld8(r13 + 12u));
        if (state != static_cast<int16_t>(ld16(r14 + 76u))) {
            c.r[5] = static_cast<uint32_t>(state);
            c.r[4] = r14;
            native_tail_jmp(c, P102_5_FUNC_0600B1E6);
        }
        return;
    }

    st32(r14 + 48u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u)));
    native_jsr(c, 0x0603B992u, P102_5_FUNC_0601B18C);
    const uint32_t stack_slot = c.r[0];
    c.r[5] = c.r[0];
    c.r[4] = r14;
    native_jsr(c, 0x0603B99Cu, P102_5_FUNC_0601ACF8);

    const int32_t r4s = static_cast<int32_t>(c.r[0]);
    uint32_t r11 = 0u;
    if (r4s >= 2 && r4s <= 5) {
        c.r[4] = r14;
        c.r[5] = stack_slot;
        c.r[6] = 0xFFFFFFFDu;
        c.r[7] = 0u;
        native_jsr(c, 0x0603B9B6u, P102_5_FUNC_0601B5C6);
        c.r[4] = c.r[0];
        native_jsr(c, 0x0603B9BEu, P102_5_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r11 = 90u;
    } else {
        constexpr int32_t step = 0x4800;
        r11 = 5u;
        if (static_cast<int16_t>(ld16(r14 + 12u)) > 48 &&
            static_cast<int16_t>(ld16(r14 + 24u)) >
                static_cast<int16_t>(ld16(r12 + 24u)) +
                    (static_cast<int16_t>(ld16(r12 + 36u)) >> 2)) {
            if (static_cast<int16_t>(ld16(r14 + 24u)) >=
                static_cast<int16_t>(ld16(r12 + 24u)) +
                    (static_cast<int16_t>(ld16(r12 + 36u)) >> 1)) {
                st32(r14 + 52u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 52u)) - step));
            }
        } else {
            st32(r14 + 52u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 52u)) + step));
        }
    }

    c.r[5] = r11;
    c.r[4] = r14;
    native_jsr(c, 0x0603BA40u, P102_5_FUNC_0603B84E);

    c.r[4] = P102_5_ADDR_06088D14;
    native_jsr(c, 0x0603BA48u, P102_5_FUNC_060193A6);
    bool cond = (c.r[0] != 0u);
    if (!cond) {
        c.r[4] = P102_5_ADDR_06088E28;
        native_jsr(c, 0x0603BA52u, P102_5_FUNC_060193A6);
        cond = (c.r[0] != 0u);
    }
    if (cond) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(r13 + 12u)));
        c.r[4] = r14;
        native_jsr(c, 0x0603BA60u, P102_5_FUNC_0600E380);
    }

    c.r[4] = r12;
    native_jsr(c, 0x0603BA64u, P102_5_FUNC_060193A6);
    if (c.r[0] != 0u) {
        // 5th argument passed on SH-2 stack (`mov.l r0,@-r15` / `add #4,r15`).
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        c.r[5] = r12;
        c.r[6] = 0x0082u + 40u;
        c.r[7] = 0x0082u;
        c.r[4] = r14;
        native_jsr(c, 0x0603BA7Cu, P102_5_FUNC_0601BB50);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[5] = r12;
            c.r[4] = r14;
            native_jsr(c, 0x0603BA8Au, P102_5_FUNC_0601B488);
            st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            return;
        }
    }

    if (static_cast<int16_t>(ld16(r13 + 4u)) == static_cast<int16_t>(ld16(r13 + 6u))) {
        c.r[6] = P102_5_ADDR_06085938;
        c.r[5] = 9u;
        c.r[4] = r14;
        native_jsr(c, 0x0603BAA2u, P102_5_FUNC_0601BF98);
        st16(r14 + 128u, static_cast<uint16_t>(p102_5_cooldown_120_sub_6x(ld8(r14 + 97u))));
    }
}

/// @brief Native override for `0x0604F0C6`.
inline void native_0604F0C6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 76u)) + 1);
        c.r[4] = r13;
        native_jsr(c, 0x0604F0EAu, P102_5_FUNC_0600B1E6);
        st8(r13 + 7u, ld8(r13 + 7u) | 16u);
        st32(r13 + 0x00B4u, P102_5_FUNC_0604FA82);
        st32(r13 + 0x00B0u, P102_5_FUNC_0604FA48);
        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F104u, P102_5_FUNC_0601C534);
        st16(r14, 0u);
        st16(r14 + 2u, 90u);
        st16(r14 + 4u, 38u);
        st16(r13 + 0x0080u, 38u);
        st16(r14 + 6u, 90u);
        st32(r14 + 8u, 0x0002A000u);
        c.r[4] = r13;
        native_tail_jmp(c, P102_5_FUNC_0604D2BE);
        return;
    }

    // Offset 0x00B4 - 52 = 128 = 0x0080.
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(r13 + 128u)) - 1);
    st16(r13 + 128u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        const int16_t v4 = static_cast<int16_t>(static_cast<int16_t>(ld16(r14 + 4u)) - 1);
        st16(r14 + 4u, static_cast<uint16_t>(v4));
        st16(r13 + 0x0080u, static_cast<uint16_t>(p102_5_div2_trunc(v4)));
        st32(r14 + 8u, ld32(r14 + 8u) + 0x1D00u);
        if (static_cast<int16_t>(ld16(r14 + 4u)) < 0) {
            c.r[6] = P102_5_ADDR_06085DD4;
            c.r[5] = 9u;
            c.r[4] = r13;
            native_tail_jmp(c, P102_5_FUNC_0601BF98);
            return;
        }
        native_jsr(c, 0x0604F1AEu, P102_5_FUNC_06009F44);
        const uint32_t arg4 = (c.r[0] & 56u) + static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 88u)));
        c.r[15] -= 4u;
        st32(c.r[15], arg4);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 8u)) >> 8);
        c.r[6] = 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 6u)));
        c.r[4] = r13;
        native_jsr(c, 0x0604F1D8u, P102_5_FUNC_0601CC22);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[4] = c.r[0];
            c.r[5] = 51u;
            c.r[6] = 30u;
            native_jsr(c, 0x0604F1E8u, P102_5_FUNC_06013924);
        }
        const int16_t v6 = static_cast<int16_t>(static_cast<int16_t>(ld16(r14 + 6u)) + 0x0080);
        st16(r14 + 6u, static_cast<uint16_t>(p102_5_wrap_angle_180(v6)));
    }

    if ((static_cast<int16_t>(ld16(P102_5_ADDR_06088B0A)) & 31) == 0 &&
        static_cast<int16_t>(ld16(r14)) < 8) {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 2u)));
        c.r[5] = 37u;
        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F21Au, P102_5_FUNC_0601C53A);
        const int16_t v2 = static_cast<int16_t>(static_cast<int16_t>(ld16(r14 + 2u)) + 0x00E1);
        st16(r14 + 2u, static_cast<uint16_t>(p102_5_wrap_angle_180(v2)));
        st16(r14, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14)) + 1));
        c.r[6] = 0x00F0u;
        c.r[5] = 122u;
        c.r[4] = r13;
        native_jsr(c, 0x0604F23Eu, P102_5_FUNC_06013924);
    }

    if ((static_cast<int16_t>(ld16(P102_5_ADDR_06088B0A)) & 1) != 0) {
        c.r[5] = 3u;
        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F250u, P102_5_FUNC_0601C638);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F25Au, P102_5_FUNC_0601C594);
        c.r[5] = 1u;
        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F264u, P102_5_FUNC_0601C558);
        const int16_t v2 = static_cast<int16_t>(static_cast<int16_t>(ld16(r14 + 2u)) + 1);
        st16(r14 + 2u, static_cast<uint16_t>(p102_5_wrap_angle_180(v2)));
    }
}

/// @brief Native override for `0x0606252C` (includes tail-merged `0x060625AC` loop).
inline void native_0606252C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14_self = c.r[4];

    if (static_cast<int16_t>(ld16(r14_self + 0x0080u)) >= 0) {
        if ((static_cast<int8_t>(ld8(r14_self + 5u)) & 1) != 0) {
            c.r[6] = P102_5_ADDR_06086130;
            c.r[5] = 4u;
            c.r[4] = r14_self;
            native_tail_jmp(c, P102_5_FUNC_0601BF98);
            return;
        }
        if (static_cast<int16_t>(ld16(r14_self + 82u)) == 48 &&
            (static_cast<int8_t>(ld8(r14_self + 5u)) & 4) != 0 &&
            static_cast<int16_t>(ld16(r14_self + 118u)) == 0) {
            if (static_cast<int8_t>(ld8(P102_5_ADDR_060917B6)) == 0) {
                c.r[4] = 111u;
                native_jsr(c, 0x06062598u, P102_5_FUNC_06005CB6);
                st16(r14_self + 118u, 1u);
            } else {
                st16(r14_self + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14_self + 80u)) + 1));
            }
        }
        return;
    }

    st32(r14_self + 0x00B4u, 0u);
    c.r[5] = 29u;
    c.r[4] = r14_self;
    native_jsr(c, 0x06062548u, P102_5_FUNC_0600B1E6);
    st8(r14_self + 7u, ld8(r14_self + 7u) | 16u);
    st16(r14_self + 118u, 0u);
    native_jsr(c, 0x06062558u, P102_5_FUNC_06014C64);

    // Tail-merged `0x060625AC`: clear/spawn across 43 entity slots starting at `0x06089278`.
    uint32_t slot = P102_5_ADDR_06089278;
    for (int32_t i = 0; i < P102_5_ENTITY_COUNT; ++i) {
        if (static_cast<int16_t>(ld16(slot)) == 54 && slot != r14_self) {
            st16(slot, 0u);
            const int32_t arg4 = p102_5_scale_7_8(static_cast<int16_t>(ld16(slot + 88u)));
            c.r[15] -= 4u;
            st32(c.r[15], static_cast<uint32_t>(arg4));
            native_jsr(c, 0x0606261Eu, P102_5_FUNC_06009F44);
            c.r[7] = (c.r[0] & 240u) + 0x0130u;
            c.r[6] = 90u;
            c.r[5] = 0u;
            c.r[4] = slot;
            native_jsr(c, 0x0606262Cu, P102_5_FUNC_0601CC22);
            c.r[15] += 4u;
        }
        slot += P102_5_ENTITY_STRIDE;
        SH2_POLL(c);
    }
}

} // namespace thor::probe
