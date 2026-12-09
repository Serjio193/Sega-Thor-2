#pragma once
/**
 * @file oth2_native_game_p75_3.hpp
 * @brief Direct-call native overrides for P75 Packet-3 game functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603D2E0`, `0x0602AF1E`, `0x060601F0`, `0x0606C7C0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p75_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603D2E0`.
inline void native_0603D2E0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_3_OFF_SUB_D4;
    c.r[15] -= 8u;
    const uint32_t flags = ld32(sub);
    auto tail_table = [&]() {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 126u))) << 2;
        const uint32_t fn = ld32(thor::game::P75_3_ADDR_VTABLE_859A0 + idx);
        c.r[4] = obj;
        native_jsr(c, 0x0603D4D0u, fn);
    };
    if ((flags & 8u) != 0u) {
        const uint32_t tgt = ld32(sub + 20u);
        if (tgt == 0u || ld16(tgt) == 0u) {
            c.r[5] = 5u; c.r[4] = obj;
            native_jsr(c, 0x0603D4BEu, thor::game::P75_3_FUNC_0603C204);
            c.r[15] += 8u; return;
        }
        st16(sub + 36u, static_cast<uint16_t>(thor::game::p75_3_timer_from_byte97(ld8(obj + 97u))));
        st32(sub + 32u, 0u);
        native_jsr(c, 0x0603D31Eu, thor::game::P75_3_FUNC_06009F44);
        st16(sub + 32u, static_cast<uint16_t>((c.r[0] & 28u) + 66u));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
        c.r[4] = ld32(sub + 32u);
        native_jsr(c, 0x0603D332u, thor::game::P75_3_FUNC_06004076);
        st32(sub + 32u, c.r[0]);
        st32(sub, ld32(sub) & 0xFFFFF7FFu);
        c.r[4] = obj;
        native_jsr(c, 0x0603D340u, thor::game::P75_3_FUNC_0603D4E2);
        st32(sub, ld32(sub) & 0xFFEFFFF7u);
        c.r[15] += 8u; return;
    }
    if ((flags & 1u) == 0u) { tail_table(); c.r[15] += 8u; return; }
    st32(sub, flags & 0xFFFFFFFEu);
    const uint32_t r11 = ld32(sub + 20u);
    const int16_t w36 = static_cast<int16_t>(ld16(sub + 36u));
    if (w36 > 0 && (ld32(sub) & 0x00100000u) == 0u) {
        st16(sub + 36u, static_cast<uint16_t>(w36 - 1));
    } else {
        st32(sub, ld32(sub) & 0xFFEFFFFFu);
        c.r[4] = obj;
        native_jsr(c, 0x0603D3A0u, thor::game::P75_3_FUNC_0603D66E);
        if (c.r[0] != 0u) {
            st16(sub + 36u, static_cast<uint16_t>(thor::game::p75_3_timer_from_byte97(ld8(obj + 97u))));
            tail_table(); c.r[15] += 8u; return;
        }
    }
    c.r[4] = r11;
    native_jsr(c, 0x0603D3C6u, thor::game::P75_3_FUNC_060193A6);
    if (c.r[0] != 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
        c.r[4] = 104u;
        native_jsr(c, 0x0603D3D4u, thor::game::P75_3_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = r11; c.r[4] = obj;
        native_jsr(c, 0x0603D3DEu, thor::game::P75_3_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            const uint32_t sp4 = c.r[15] + 4u;
            const int32_t diff = static_cast<int32_t>(ld32(obj + 24u) - ld32(r11 + 24u)
                - (static_cast<uint32_t>(static_cast<int16_t>(ld16(r11 + 36u))) << 16));
            st32(sp4, static_cast<uint32_t>(diff));
            const uint32_t r4_f = (diff > 0) ? 0u : 1u;
            if (r4_f != 0u) { st32(sp4, static_cast<uint32_t>(-static_cast<int32_t>(ld32(sp4)))); }
            if (static_cast<int16_t>(ld16(sp4)) > 40 && (r4_f != 0u || static_cast<int16_t>(ld16(obj + 12u)) > 60)) {
                const uint32_t r3_v = (r4_f != 0u) ? 1u : 2u;
                st32(c.r[15], r3_v);
                c.r[6] = thor::game::P75_3_ADDR_VTABLE_859A0; c.r[5] = r3_v; c.r[4] = obj;
                native_jsr(c, 0x0603D436u, thor::game::P75_3_FUNC_0601BF98);
                c.r[1] = ld32(sp4); c.r[0] = ld32(sub + 12u);
                native_jsr(c, 0x0603D43Eu, thor::game::P75_3_FUNC_0606DD04);
                st16(obj + 0x0080u, static_cast<uint16_t>(c.r[0]));
            } else {
                c.r[4] = obj;
                native_jsr(c, 0x0603D44Au, thor::game::P75_3_FUNC_0603D73E);
                if (c.r[0] != 0u) { st32(sub, ld32(sub) ^ 0x00001000u); }
                c.r[4] = obj;
                native_jsr(c, 0x0603D45Cu, thor::game::P75_3_FUNC_0603D4E2);
            }
            tail_table(); c.r[15] += 8u; return;
        }
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    c.r[4] = 0x0100u;
    native_jsr(c, 0x0603D48Eu, thor::game::P75_3_FUNC_0600406C);
    st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + 92u))));
    native_jsr(c, 0x0603D49Au, thor::game::P75_3_FUNC_0601B1BA);
    c.r[7] = c.r[0]; c.r[5] = ld32(c.r[15]); c.r[6] = 100u; c.r[4] = obj;
    native_jsr(c, 0x0603D4A6u, thor::game::P75_3_FUNC_0601BBE8);
    st32(sub + 20u, c.r[0]);
    const uint32_t r2_v = (c.r[0] != 0u) ? 2u : 3u;
    st32(c.r[15], r2_v); c.r[5] = r2_v; c.r[4] = obj;
    native_jsr(c, 0x0603D4BEu, thor::game::P75_3_FUNC_0603C204);
    c.r[15] += 8u;
}

/// @brief Native override for `0x0602AF1E`.
inline void native_0602AF1E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_3_OFF_SUB_D4;
    const uint32_t tgt = ld32(sub);
    c.r[4] = obj; native_jsr(c, 0x0602AF34u, thor::game::P75_3_FUNC_0602A1E4);
    if (c.r[0] != 0u) { return; }
    c.r[4] = obj; native_jsr(c, 0x0602AF42u, thor::game::P75_3_FUNC_06029D18);
    if (c.r[0] != 0u) { return; }
    c.r[4] = obj; native_jsr(c, 0x0602AF50u, thor::game::P75_3_FUNC_06029C3C);
    if (c.r[0] != 0u) { return; }
    c.r[4] = obj; native_jsr(c, 0x0602AF5Eu, thor::game::P75_3_FUNC_06029DE4);
    if (c.r[0] != 0u) { return; }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tgt + 20u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tgt + 16u)));
    native_jsr(c, 0x0602AF7Au, thor::game::P75_3_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 0x00C0) {
        st8(obj + 92u, ld8(obj + 92u) ^ 2u);
        c.r[5] = 0x04B0u; c.r[4] = obj;
        native_jsr(c, 0x0602AF92u, thor::game::P75_3_FUNC_0602988E);
    }
    const uint32_t spd = 0x00018000u;
    if (static_cast<int16_t>(ld16(sub + 16u)) == 0) {
        st16(sub + 16u, 60u);
        c.r[5] = tgt; c.r[4] = obj;
        native_jsr(c, 0x0602AFAAu, thor::game::P75_3_FUNC_0601B23A);
        const uint32_t nd = 2u ^ c.r[0];
        if (static_cast<int8_t>(nd & 0xFFu) != static_cast<int8_t>(ld8(obj + 92u))) {
            st8(obj + 92u, static_cast<uint8_t>(nd));
            c.r[5] = spd; c.r[4] = obj;
            native_jsr(c, 0x0602AFC2u, thor::game::P75_3_FUNC_0601980E);
        }
    } else {
        st16(sub + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 16u)) - 1));
    }
    c.r[4] = obj; native_jsr(c, 0x0602AFF8u, thor::game::P75_3_FUNC_060182CA);
    st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
    c.r[6] = 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + 92u))));
    c.r[4] = obj;
    native_jsr(c, 0x0602B008u, thor::game::P75_3_FUNC_06018F90);
    auto turn_rand = [&]() {
        native_jsr(c, 0x0602B048u, thor::game::P75_3_FUNC_06009F44);
        const uint8_t nd = thor::game::p75_3_turn_dir4(static_cast<int8_t>(ld8(obj + 92u)), (c.r[0] & 1u) != 0u);
        st8(obj + 92u, nd);
        c.r[5] = spd; c.r[4] = obj;
        native_jsr(c, 0x0602B068u, thor::game::P75_3_FUNC_0601980E);
        st16(sub + 16u, 60u);
    };
    bool do_move_state = false;
    if (c.r[0] == 1u) {
        c.r[5] = tgt; c.r[4] = obj;
        native_jsr(c, 0x0602B014u, thor::game::P75_3_FUNC_06029AF4);
        c.r[4] = ld32(thor::game::P75_3_ADDR_917CC);
        native_jsr(c, 0x0602B01Cu, thor::game::P75_3_FUNC_060192C0);
        const int32_t r4_s = static_cast<int16_t>(c.r[0]);
        const int32_t w24 = static_cast<int16_t>(ld16(obj + 24u));
        if (r4_s > w24 + 16) {
            if (r4_s > w24 + 80) {
                if ((ld32(thor::game::P75_3_ADDR_917CC) & 0x000FFFFFu)
                    == (ld32(thor::game::P75_3_ADDR_917D0) & 0x000FFFFFu)) {
                    turn_rand();
                }
            } else {
                st16(obj + 126u, 5u); st16(obj + 76u, 9u); do_move_state = true;
            }
        } else if (r4_s < w24 - 16) {
            st16(obj + 126u, 5u); st16(obj + 76u, 9u); do_move_state = true;
        }
    }
    if (!do_move_state) {
        if ((ld32(obj + 8u) & 0x0C00u) != 0u) { turn_rand(); }
        if ((ld32(obj + 8u) & 48u) != 0u) {
            st16(obj + 126u, 5u); st16(obj + 76u, 9u); do_move_state = true;
        } else {
            st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
            st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
            return;
        }
    }
    c.r[5] = spd; c.r[4] = obj;
    native_jsr(c, 0x0602B0E0u, thor::game::P75_3_FUNC_0601980E);
    c.r[4] = obj;
    native_jsr(c, 0x0602B0E4u, thor::game::P75_3_FUNC_06018AE0);
}

/// @brief Native override for `0x060601F0`.
inline void native_060601F0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_3_OFF_SUB_D4;
    c.r[5] = 1u; c.r[4] = obj;
    native_jsr(c, 0x06060208u, thor::game::P75_3_FUNC_0600E380);
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x06060210u, thor::game::P75_3_FUNC_0600E380);
    if (c.r[0] == 1u) { st16(sub + 14u, 0x00AAu); }
    const int16_t w82 = static_cast<int16_t>(ld16(obj + 82u));
    if (static_cast<int16_t>(ld16(obj + 106u)) == 0 && (ld8(obj + 5u) & 4u) != 0u
        && (w82 == 16 || w82 == 40 || w82 == 64)) {
        c.r[6] = 32u; c.r[5] = 71u; c.r[4] = obj;
        native_jsr(c, 0x06060252u, thor::game::P75_3_FUNC_06013924);
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0606025Au, thor::game::P75_3_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child; c.r[4] = obj;
            native_jsr(c, 0x0606026Au, thor::game::P75_3_FUNC_06019386);
            st8(child + 7u, ld8(child + 7u) | 9u);
            st16(child + 126u, 38u); st16(child + 76u, 25u);
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 88u))); c.r[0] = 3u;
            native_jsr(c, 0x0606028Au, thor::game::P75_3_FUNC_0606DD04);
            const int32_t base_r8 = static_cast<int32_t>(c.r[0]);
            native_jsr(c, 0x0606028Eu, thor::game::P75_3_FUNC_06009F44);
            const int32_t r0_5 = static_cast<int32_t>(c.r[0] & 7u) * 5;
            st16(child + 88u, static_cast<uint16_t>(base_r8 + r0_5));
            st16(child + 90u, static_cast<uint16_t>(base_r8 + r0_5));
            st8(child + 30u, 1u);
            st16(child + 116u, 2u); st16(child + 114u, 2u);
            st32(child + 64u, 0u); st32(child + 68u, 0u); st32(child + 48u, 0u);
            const uint8_t dir = ld8(child + 92u);
            auto step_dd = [&](uint32_t jsr_pc, int32_t num) {
                c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 88u))); c.r[0] = static_cast<uint32_t>(num);
                native_jsr(c, jsr_pc, thor::game::P75_3_FUNC_0606DD04);
                return static_cast<int32_t>(c.r[0]);
            };
            const int32_t b97_p1 = static_cast<int32_t>(ld8(obj + 97u)) + 1;
            if (dir == 0u) {
                const int32_t v = -step_dd(0x060602E8u, 9);
                native_jsr(c, 0x060602EEu, thor::game::P75_3_FUNC_06009F44);
                st16(child + 60u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 60u)) + v - static_cast<int32_t>((c.r[0] & 7u) << 1)));
                st16(child + 68u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 68u)) - b97_p1));
            } else if (dir == 1u) {
                const int32_t v = step_dd(0x0606033Au, 9);
                native_jsr(c, 0x0606033Eu, thor::game::P75_3_FUNC_06009F44);
                st16(child + 56u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 56u)) + v + static_cast<int32_t>((c.r[0] & 7u) << 1)));
                st16(child + 64u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 64u)) + b97_p1));
            } else if (dir == 2u) {
                const int32_t v = step_dd(0x0606036Cu, 9);
                native_jsr(c, 0x06060370u, thor::game::P75_3_FUNC_06009F44);
                st16(child + 60u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 60u)) + v + static_cast<int32_t>((c.r[0] & 7u) << 1)));
                st16(child + 68u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 68u)) + b97_p1));
            } else if (dir == 3u) {
                const int32_t v = -step_dd(0x0606039Eu, 9);
                native_jsr(c, 0x060603A4u, thor::game::P75_3_FUNC_06009F44);
                st16(child + 56u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 56u)) + v - static_cast<int32_t>((c.r[0] & 7u) << 1)));
                st16(child + 64u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 64u)) - b97_p1));
            }
            const int32_t vz = step_dd(0x060603D0u, 10);
            native_jsr(c, 0x060603D4u, thor::game::P75_3_FUNC_06009F44);
            st16(child + 52u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 52u)) + vz + static_cast<int32_t>((c.r[0] & 3u) << 1)));
            st16(child + 38u, 4u); st16(child + 40u, 3u);
        }
    }
    if ((ld8(obj + 5u) & 1u) != 0u) {
        st16(obj + 76u, 2u); st16(obj + 126u, 12u); st16(sub + 28u, 60u);
    }
}

/// @brief Native override for `0x0606C7C0`.
inline void native_0606C7C0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_3_OFF_SUB_D4;
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0606C7D6u, thor::game::P75_3_FUNC_0600E380);
    const int8_t st = static_cast<int8_t>(ld8(sub + 45u));
    if (st == 0) {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 116u))); c.r[0] = 3u;
        native_jsr(c, 0x0606C814u, thor::game::P75_3_FUNC_0606DD04);
        if (static_cast<int16_t>(ld16(obj + 114u)) < static_cast<int32_t>(c.r[0] << 1)) {
            st8(sub + 45u, 1u); st8(sub + 46u, 0u); st8(sub + 47u, 1u);
            st16(sub + 40u, 90u); st16(obj + 88u, 0x0100u); st16(obj + 90u, 0x0100u); return;
        }
        if (ld8(sub + 48u) != 0u) {
            if (static_cast<int16_t>(ld16(obj + 0x0080u)) == 0x00B2) { st8(sub + 48u, 1u); }
            const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1);
            st16(obj + 0x0080u, static_cast<uint16_t>(t));
            if (t < 0) { st8(sub + 46u, 5u); st8(sub + 48u, 0u); st16(obj + 0x0080u, 2u); }
            return;
        }
        if (static_cast<int16_t>(ld16(sub + 40u)) == 0) {
            st16(obj + 126u, 9u); st16(obj + 128u, 0x00B4u);
            st16(sub + 40u, 1u); st8(sub + 46u, 4u); st8(sub + 48u, 0u);
            c.r[5] = 12u; c.r[4] = obj;
            native_tail_jmp(c, thor::game::P75_3_FUNC_0606D8F0); return;
        }
        const int8_t b46 = static_cast<int8_t>(ld8(sub + 46u));
        if (b46 < 6 && b46 > 1) {
            c.r[4] = obj; native_jsr(c, 0x0606C888u, thor::game::P75_3_FUNC_0606CABC);
        }
        if (static_cast<int16_t>(ld16(sub + 40u)) > 1) {
            const int16_t w40 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 40u)) - 1);
            st16(sub + 40u, static_cast<uint16_t>(w40));
            if (w40 == 1) { st16(sub + 40u, 0u); }
        }
        if (static_cast<int8_t>(ld8(sub + 46u)) == 1) {
            if (static_cast<int16_t>(ld16(obj + 88u)) > 0x0136) {
                const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1);
                st16(obj + 0x0080u, static_cast<uint16_t>(t));
                if (t < 0) {
                    st8(sub + 46u, 6u); st16(obj + 90u, 5u); st16(obj + 88u, 5u); st16(obj + 128u, 20u);
                }
            } else {
                st16(obj + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 88u)) + 1));
                st16(obj + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 90u)) + 1));
                st8(sub + 46u, 1u); st16(obj + 128u, 40u);
                c.r[5] = thor::game::P75_3_ADDR_88D14; c.r[4] = obj;
                native_jsr(c, 0x0606C8FCu, thor::game::P75_3_FUNC_0601C4E4);
                st32(sub, c.r[0]);
                c.r[4] = obj; native_tail_jmp(c, thor::game::P75_3_FUNC_0606CABC); return;
            }
        } else {
            const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1);
            st16(obj + 0x0080u, static_cast<uint16_t>(t));
            if (t < 0) { st16(obj + 0x0080u, 60u); st8(sub + 46u, ld8(sub + 46u) - 1u); }
        }
    } else if (st == 1) {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 116u))); c.r[0] = 3u;
        native_jsr(c, 0x0606C97Au, thor::game::P75_3_FUNC_0606DD04);
        if (static_cast<int16_t>(ld16(obj + 114u)) < static_cast<int32_t>(c.r[0])) {
            st16(obj + 0x0080u, 2u); st8(sub + 45u, 2u);
        }
        if (static_cast<int16_t>(ld16(sub + 40u)) == 0) {
            st8(sub + 47u, 0u); st16(obj + 126u, 9u); st16(obj + 128u, 0x00B4u); st16(sub + 40u, 1u);
            c.r[5] = 12u; c.r[4] = obj;
            native_tail_jmp(c, thor::game::P75_3_FUNC_0606D8F0); return;
        }
        if (static_cast<int16_t>(ld16(sub + 40u)) > 1) {
            c.r[4] = obj; native_jsr(c, 0x0606C9BEu, thor::game::P75_3_FUNC_0606CABC);
            const int16_t w40 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 40u)) - 1);
            st16(sub + 40u, static_cast<uint16_t>(w40));
            if (w40 == 1) { st16(sub + 40u, 0u); }
        } else {
            c.r[4] = obj; native_jsr(c, 0x0606C9D6u, thor::game::P75_3_FUNC_0606CB18);
        }
        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1);
        st16(obj + 0x0080u, static_cast<uint16_t>(t));
        if (t < 0) { st16(obj + 0x0080u, 0x012Cu); st16(obj + 126u, 5u); st16(obj + 76u, 5u); }
    } else if (st == 2) {
        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x0080u)) - 1);
        st16(obj + 0x0080u, static_cast<uint16_t>(t));
        if (t < 0) {
            st16(obj + 126u, 6u); st16(obj + 76u, 2u); st8(sub + 47u, 1u);
        } else {
            c.r[4] = obj; native_jsr(c, 0x0606CA14u, thor::game::P75_3_FUNC_0606CB18);
            if (static_cast<int16_t>(ld16(obj + 0x0080u)) > 0x00EC) { st16(obj + 126u, 5u); st16(obj + 76u, 5u); }
        }
    }
}

/// @brief Dispatch Batch P75 Packet-3 native overrides.
inline bool handle_p75_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603D2E0u: native_0603D2E0(c); return true;
        case 0x0602AF1Eu: native_0602AF1E(c); return true;
        case 0x060601F0u: native_060601F0(c); return true;
        case 0x0606C7C0u: native_0606C7C0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
