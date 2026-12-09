#pragma once
/**
 * @file oth2_native_game_p74_4.hpp
 * @brief Direct-call native overrides for P74 Packet-4 game functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06027050`, `0x06024B80`, `0x060164F2`, `0x0605F056`, `0x06064A1C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p74_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06027050`.
inline void p74_4_f_06027050(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x06027062u, thor::game::P74_4_FUNC_0600E380);
    if (ld16(obj + 82u) == 8u && (ld8(obj + 5u) & 4u) != 0u) {
        c.r[4] = 60u;
        native_jsr(c, 0x06027080u, thor::game::P74_4_FUNC_0601936A);
        const uint32_t ch = c.r[0];
        if (ch != 0u) {
            c.r[4] = 0x0190u;
            native_jsr(c, 0x06027090u, thor::game::P74_4_FUNC_060186F0);
            c.r[5] = ch; c.r[4] = obj;
            native_jsr(c, 0x0602709Au, thor::game::P74_4_FUNC_06019386);
            c.r[6] = 0x002FD62Cu; c.r[5] = 0x002F0390u; c.r[4] = ch;
            native_jsr(c, 0x060270A4u, thor::game::P74_4_FUNC_06019A34);
            const int8_t dir = static_cast<int8_t>(ld8(ch + 92u));
            if (dir == 0) {
                st32(ch + 60u, ld32(ch + 60u) + 0xFFE00000u);
            } else if (dir == 1) {
                st32(ch + 56u, ld32(ch + 56u) + 0x00280000u);
            } else if (dir == 2) {
                st32(ch + 60u, ld32(ch + 60u) + 0x00200000u);
            } else if (dir == 3) {
                st32(ch + 56u, ld32(ch + 56u) + 0xFFD80000u);
            }
            st32(ch + 52u, ld32(ch + 52u) + 0x00200000u);
            st16(ch + 38u, 4u);
            st16(ch + 40u, 3u);
            st8(ch + 30u, 3u);
            c.r[6] = 2u; c.r[5] = 14u; c.r[4] = ch;
            native_jsr(c, 0x0602712Eu, thor::game::P74_4_FUNC_0600B204);
            c.r[5] = 0x00080000u; c.r[4] = ch;
            native_jsr(c, 0x06027136u, thor::game::P74_4_FUNC_0601980E);
            const uint32_t sub = ch + thor::game::P74_4_OFF_SUBSTRUCT_D4;
            st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(ch + 92u)))));
            st8(ch + 92u, 0u);
            st16(ch + 2u, 0x0080u);
            st32(ch + thor::game::P74_4_OFF_OBJ_B0, thor::game::P74_4_FUNC_0602778E);
            st16(sub + 26u, 3u);
            st16(sub + 34u, 4u);
            st16(sub + 42u, 5u);
            st16(sub + 28u, 1u);
            st16(sub + 36u, 1u);
            st16(sub + 44u, 1u);
            st16(sub + 30u, 0u);
            st16(sub + 38u, 0u);
            st16(sub + 46u, 0u);
            st32(sub, 0x005A0000u);
            st32(sub + 4u, 0x00480000u);
            st32(sub + 8u, 0x00360000u);
            st32(sub + 12u, 0x00240000u);
            st32(sub + 16u, 0x00120000u);
            st32(sub + 20u, 0u);
            st16(sub + 50u, 8u);
            st16(sub + 52u, 16u);
            st16(sub + 54u, 24u);
            st16(sub + 56u, 32u);
            st16(sub + 58u, 40u);
            st16(sub + 60u, 48u);
            const uint16_t sc = static_cast<uint16_t>(static_cast<int32_t>(ld8(ch + 97u)) * 16 + 0x00D0);
            st16(ch + 88u, sc);
            st16(ch + 90u, sc);
            st8(ch + 6u, ld8(ch + 6u) | 0x80u);
            c.r[6] = 32u; c.r[5] = 71u; c.r[4] = obj;
            native_jsr(c, 0x060271DCu, thor::game::P74_4_FUNC_06013924);
        }
    }
    if ((ld8(obj + 5u) & 1u) != 0u) {
        st16(obj + 76u, 6u);
        st16(obj + 126u, 13u);
    }
}

/// @brief Native override for `0x06024B80`.
inline void p74_4_f_06024B80(SH2Context& c) {
    const uint32_t obj = c.r[4];
    uint32_t slot = thor::game::P74_4_ADDR_OBJ_TABLE;
    uint32_t best = 0u;
    int16_t best_d = 0x7FFF;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        SH2_POLL(c);
        if (ld16(slot) != 18u || ld16(slot + 24u) != ld16(obj + 24u) || ld16(slot + 118u) != 0u) {
            continue;
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x06024BD4u, thor::game::P74_4_FUNC_0606BEAC);
        const int16_t d = static_cast<int16_t>(c.r[0]);
        if (d <= 64 && d < best_d) {
            best_d = d;
            best = slot;
        }
    }
    c.r[0] = best;
}

/// @brief Native override for `0x060164F2`.
inline void p74_4_f_060164F2(SH2Context& c) {
    const uint16_t key0 = static_cast<uint16_t>(c.r[4]);
    const uint16_t key1 = static_cast<uint16_t>(c.r[5]);
    const int8_t mode = static_cast<int8_t>(c.r[6] & 0xFFu);
    const uint32_t tbl = thor::game::P74_4_ADDR_FLAG_PAIR_TBL;
    const uint32_t items = thor::game::P74_4_ADDR_KEY_ITEMS;
    for (uint32_t i = 1u; i < 0x0100u; ++i) {
        SH2_POLL(c);
        if (ld16(tbl + (i << 2)) != key0) {
            continue;
        }
        const uint16_t w2 = ld16(tbl + (i << 2) + 2u);
        if (mode == 0) {
            if (w2 != key1) {
                continue;
            }
            for (; i < 0x0100u && ld16(tbl + (i << 2)) == key0 && ld16(tbl + (i << 2) + 2u) == key1; ++i) {
                SH2_POLL(c);
                st16(tbl + (i << 2), 0u);
            }
            c.r[0] = 1u;
            return;
        }
        if (mode == 1) {
            if (w2 != 0xFFFFu) {
                continue;
            }
            for (; i < 0x0100u && ld16(tbl + (i << 2)) == key0 && ld16(tbl + (i << 2) + 2u) == 0xFFFFu; ++i) {
                SH2_POLL(c);
                st16(tbl + (i << 2), 0u);
            }
            uint32_t k = 0u;
            while (ld16(items + static_cast<uint32_t>(static_cast<int16_t>(k * 12))) != key0) {
                SH2_POLL(c);
                ++k;
            }
            while (ld16(items + static_cast<uint32_t>(static_cast<int16_t>(k * 12))) != 0u) {
                SH2_POLL(c);
                const uint32_t dst = items + static_cast<uint32_t>(static_cast<int16_t>(k * 12));
                const uint32_t src = items + static_cast<uint32_t>(static_cast<int16_t>((k + 1u) * 12));
                st16(dst, ld16(src));
                st16(dst + 2u, ld16(src + 2u));
                st16(dst + 4u, ld16(src + 4u));
                st32(dst + 8u, ld32(src + 8u));
                ++k;
            }
            c.r[0] = 1u;
            return;
        }
        if (mode == 2) {
            if (w2 != 0xFFFEu) {
                continue;
            }
            for (; i < 0x0100u && ld16(tbl + (i << 2)) == key0 && ld16(tbl + (i << 2) + 2u) == 0xFFFEu; ++i) {
                SH2_POLL(c);
                st16(tbl + (i << 2), 0u);
            }
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605F056`.
inline void p74_4_f_0605F056(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x0605F06Cu, thor::game::P74_4_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (tgt != 0u) {
        const uint32_t r1_w88 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 88u))));
        c.r[1] = r1_w88; c.r[0] = 7u;
        native_jsr(c, 0x0605F07Eu, thor::game::P74_4_FUNC_0606DD04);
        const uint32_t arg7 = c.r[0];
        c.r[1] = r1_w88; c.r[0] = 9u;
        native_jsr(c, 0x0605F088u, thor::game::P74_4_FUNC_0606DD04);
        const uint32_t arg6 = c.r[0];
        c.r[7] = arg7; c.r[6] = arg6; c.r[5] = tgt; c.r[4] = obj;
        native_jsr(c, 0x0605F090u, thor::game::P74_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[6] = 0x00FFu; c.r[5] = 0x00C4u; c.r[4] = obj;
            native_jsr(c, 0x0605F0A0u, thor::game::P74_4_FUNC_06013924);
            st16(obj + 126u, 35u);
            st16(obj + 76u, 35u);
            st16(obj + 128u, 0u);
            const uint16_t w24 = ld16(sub + 24u);
            if (w24 == 5u) {
                st16(obj + 128u, 1u);
            } else if (w24 == 6u) {
                st16(obj + 128u, 2u);
            }
            return;
        }
    }
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0605F0DCu, thor::game::P74_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(obj + 76u, 2u);
        st16(obj + 126u, 12u);
        st16(sub + 28u, 40u);
        return;
    }
    if ((ld32(obj + 8u) & 0x0180u) != 0u) {
        c.r[6] = 32u; c.r[5] = 75u; c.r[4] = thor::game::P74_4_ADDR_PLAYER;
        native_jsr(c, 0x0605F12Cu, thor::game::P74_4_FUNC_06013924);
        st16(obj + 126u, 6u);
        st16(obj + 76u, 14u);
        st32(obj + 48u, 0x00080000u);
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0605F142u, thor::game::P74_4_FUNC_06077988);
        st32(obj + 64u, static_cast<uint32_t>(-((static_cast<int32_t>(c.r[0]) * 56) >> 4)));
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0605F15Eu, thor::game::P74_4_FUNC_06077948);
        st32(obj + 68u, static_cast<uint32_t>(-((static_cast<int32_t>(c.r[0]) * 48) >> 4)));
        return;
    }
    const int32_t spd = thor::game::p74_4_scale_speed(ld8(obj + 97u));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F1ACu, thor::game::P74_4_FUNC_06077988);
    st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 200u;
    native_jsr(c, 0x0605F1F0u, thor::game::P74_4_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F1F8u, thor::game::P74_4_FUNC_06077948);
    st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
}

/// @brief Native override for `0x06064A1C`.
inline void p74_4_f_06064A1C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_4_OFF_SUBSTRUCT_D4;
    if (ld8(obj + 98u) != 0u) {
        st16(obj + 80u, static_cast<uint16_t>(ld16(obj + 80u) + 1u));
        const int8_t b98 = static_cast<int8_t>(static_cast<int8_t>(ld8(obj + 98u)) - 1);
        st8(obj + 98u, static_cast<uint8_t>(b98));
        if (b98 != 0) {
            return;
        }
    }
    st8(obj + 102u, 0u);
    st16(obj + 76u, thor::game::p74_4_state_from_vel48(static_cast<int16_t>(ld16(obj + 48u))));
    const uint32_t v48 = ld32(obj + 48u) + ld32(sub + 16u);
    st32(obj + 48u, v48);
    const uint16_t st = ld16(obj + 126u);
    if (st == 0u) {
        st16(obj + 126u, 1u);
        const uint32_t nv48 = v48 + 0x0000C000u;
        st32(obj + 48u, nv48);
        st32(obj + 52u, ld32(obj + 52u) - nv48);
        int16_t dx = 0;
        int16_t dy = 0;
        const int8_t dir = static_cast<int8_t>(ld8(obj + 92u));
        if (dir == 0) { dy = 16; }
        else if (dir == 1) { dx = -16; }
        else if (dir == 2) { dy = -16; }
        else if (dir == 3) { dx = 16; }
        const int16_t w56 = static_cast<int16_t>(ld16(obj + 56u));
        const int16_t w60 = static_cast<int16_t>(ld16(obj + 60u));
        st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 16u)) + w56 + dx));
        st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) + w60 + dy));
        c.r[5] = sub; c.r[4] = obj;
        native_jsr(c, 0x06064AF8u, thor::game::P74_4_FUNC_06064B8A);
        st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 16u)) - (w56 + dx)));
        st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) - (w60 + dy)));
    } else if (st == 1u) {
        if ((ld32(obj + 8u) & 0x03F0u) != 0u) {
            st16(obj + 126u, 2u);
            st8(obj + 6u, ld8(obj + 6u) | 64u);
            return;
        }
        st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
        st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
        c.r[4] = obj;
        native_jsr(c, 0x06064B48u, thor::game::P74_4_FUNC_06007854);
        if (c.r[0] != 0u) {
            const int32_t cnt = static_cast<int32_t>(ld32(sub + 8u)) + 1;
            st32(sub + 8u, static_cast<uint32_t>(cnt));
            if (cnt > 60) {
                st16(obj + 126u, 2u);
                st8(obj + 6u, ld8(obj + 6u) | 64u);
                return;
            }
        } else {
            st32(sub + 8u, 0u);
        }
        c.r[5] = sub; c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_4_FUNC_06064B8A);
    } else if (st == 2u) {
        st16(obj, 0u);
    }
}

/// @brief Dispatch P74 Packet-4 native overrides.
inline bool handle_p74_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06027050u: p74_4_f_06027050(c); return true;
    case 0x06024B80u: p74_4_f_06024B80(c); return true;
    // case 0x060164F2u: p74_4_f_060164F2(c); return true;
    case 0x0605F056u: p74_4_f_0605F056(c); return true;
    case 0x06064A1Cu: p74_4_f_06064A1C(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
