#pragma once
/**
 * @file oth2_native_game_p74_3.hpp
 * @brief Direct-call native overrides for P74 Packet-3 game functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060804BA`, `0x0602118A`, `0x0604EA34`, `0x06045728`, `0x060802DC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p74_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060804BA`.
inline void p74_3_f_060804BA(SH2Context& c) {
    const uint32_t out_cnt = c.r[4];
    const uint32_t g_ptr = thor::game::P74_3_ADDR_CD_STATE;
    int32_t i = 0;
    while (true) {
        SH2_POLL(c);
        const uint32_t g = ld32(g_ptr);
        const int32_t n = static_cast<int32_t>(ld32(g + 0x01DCu));
        if (i >= n) {
            break;
        }
        const uint32_t entry = g + 0x01E4u + static_cast<uint32_t>(static_cast<int16_t>(i * 12));
        const uint32_t p1 = ld32(entry + 4u);
        const uint32_t p2 = ld32(entry + 8u);
        uint32_t flags = (p1 == 0xFFFFFFFEu) ? 0u : 1u;
        const uint32_t arg6 = (p1 == 0xFFFFFFFEu) ? 0x00FFu : p1;
        if (p2 != 0xFFFFFFFEu) {
            flags |= 2u;
        }
        const uint32_t arg7 = (p2 == 0xFFFFFFFEu) ? 0x00FFu : p2;
        c.r[7] = arg7; c.r[6] = arg6; c.r[5] = flags; c.r[4] = ld32(entry);
        native_jsr(c, 0x06080582u, thor::game::P74_3_FUNC_06081794);
        if (c.r[0] != 0u) {
            break;
        }
        native_jsr(c, 0x06080590u, thor::game::P74_3_FUNC_060806FE);
        st32(out_cnt, ld32(out_cnt) + 1u);
        ++i;
    }
    const uint32_t g = ld32(g_ptr);
    if (i >= static_cast<int32_t>(ld32(g + 0x01DCu))) {
        st32(g + 0x01DCu, 0u);
    } else {
        int32_t dst = 0;
        while (i < static_cast<int32_t>(ld32(ld32(g_ptr) + 0x01DCu))) {
            SH2_POLL(c);
            const uint32_t base = ld32(g_ptr) + 0x01E4u;
            const uint32_t d = base + static_cast<uint32_t>(static_cast<int16_t>(dst * 12));
            const uint32_t s = base + static_cast<uint32_t>(static_cast<int16_t>(i * 12));
            st32(d, ld32(s));
            st32(d + 4u, ld32(s + 4u));
            st32(d + 8u, ld32(s + 8u));
            ++i;
            ++dst;
        }
        st32(ld32(g_ptr) + 0x01DCu, static_cast<uint32_t>(dst));
    }
    c.r[4] = 64u;
    native_jsr(c, 0x06080624u, thor::game::P74_3_FUNC_06080654);
    if (c.r[0] != 0u && ld32(ld32(g_ptr) + 0x01DCu) == 0u) {
        st32(ld32(g_ptr) + 0x01E0u, 0u);
    }
    c.r[0] = ld32(ld32(g_ptr) + 0x01DCu);
}

/// @brief Native override for `0x0602118A`.
inline void p74_3_f_0602118A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P74_3_ADDR_PLAYER;
    const uint16_t w80 = ld16(obj + thor::game::P74_3_OFF_OBJ_WORD80);
    if (w80 != 0u) {
        st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    auto award_gold = [&]() {
        const uint32_t add_v = static_cast<uint32_t>(ld8(obj + 97u)) * 80u + 0x0140u;
        st16(thor::game::P74_3_ADDR_GOLD_SCORE,
            static_cast<uint16_t>(ld16(thor::game::P74_3_ADDR_GOLD_SCORE) + add_v));
    };
    if ((ld32(obj + 8u) & 0x0180u) != 0u) {
        const uint32_t sp = c.r[15] - 8u;
        c.r[15] = sp;
        st32(sp + 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(pl + 24u)))));
        st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(pl + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(pl + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x060211F4u, thor::game::P74_3_FUNC_0606BEC4);
        c.r[15] = sp + 8u;
        if (static_cast<int32_t>(c.r[0]) < 96) {
            award_gold();
        }
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_3_FUNC_06021330);
        return;
    }
    const int16_t ox = static_cast<int16_t>(ld16(obj + 16u));
    const int16_t oy = static_cast<int16_t>(ld16(obj + 20u));
    const int16_t oz = static_cast<int16_t>(ld16(obj + 24u));
    const int16_t px = static_cast<int16_t>(ld16(pl + 16u));
    const int16_t py = static_cast<int16_t>(ld16(pl + 20u));
    const int16_t pz = static_cast<int16_t>(ld16(pl + 24u));
    if (ox >= px + static_cast<int8_t>(ld8(pl + 31u)) && ox <= px + static_cast<int8_t>(ld8(pl + 32u))
        && oy >= py + static_cast<int8_t>(ld8(pl + 33u)) && oy <= py + static_cast<int8_t>(ld8(pl + 34u))
        && oz >= pz + static_cast<int8_t>(ld8(pl + 35u)) && oz <= pz + static_cast<int16_t>(ld16(pl + 36u))) {
        award_gold();
        c.r[4] = obj;
        native_jsr(c, 0x060212B4u, thor::game::P74_3_FUNC_06021330);
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st32(sp, 0x0003FFFFu);
    c.r[7] = 0x00040000u; c.r[6] = ld32(sub); c.r[5] = pl; c.r[4] = obj;
    native_jsr(c, 0x060212C4u, thor::game::P74_3_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, 0x060212CEu, thor::game::P74_3_FUNC_06077988);
    st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x060212E4u, thor::game::P74_3_FUNC_06077948);
    st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = obj;
    native_jsr(c, 0x060212FAu, thor::game::P74_3_FUNC_0601F72A);
    const uint16_t idx = (ld16(sub + 4u) + 1u) & 31u;
    st16(sub + 4u, idx);
    const uint32_t tr = thor::game::P74_3_ADDR_TRAIL_BUF + static_cast<uint32_t>(idx) * 6u;
    st16(tr, ld16(obj + 16u));
    st16(tr + 2u, ld16(obj + 20u));
    st16(tr + 4u, ld16(obj + 24u));
}

/// @brief Native override for `0x0604EA34`.
inline void p74_3_f_0604EA34(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    if ((ld16(thor::game::P74_3_ADDR_FRAME_FLAGS) & 3u) != 0u
        || static_cast<int8_t>(ld8(sub + 23u)) <= 0) {
        c.r[0] = 1u;
        return;
    }
    st8(sub + 23u, static_cast<uint8_t>(static_cast<int8_t>(ld8(sub + 23u)) - 1));
    c.r[4] = 60u;
    native_jsr(c, 0x0604EA66u, thor::game::P74_3_FUNC_06019344);
    const uint32_t ch = c.r[0];
    if (ch == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    for (uint32_t off = 0u; off < 0x0114u; off += 4u) {
        st32(ch + off, 0u);
    }
    st16(ch, 47u);
    st16(ch + 2u, 0x0100u);
    st16(ch + 122u, ld16(obj + 122u));
    st32(ch + 168u, ld32(obj + 168u));
    st32(ch + 164u, ld32(obj + 164u));
    st32(ch + 156u, ld32(obj + 156u));
    st32(ch + 160u, ld32(obj + 160u));
    st16(ch + 112u, 70u);
    st8(ch + 6u, 36u);
    st8(ch + 7u, 17u);
    st16(ch + 78u, 0xFFFFu);
    st16(ch + 86u, 0xFFFFu);
    st8(ch + 93u, 32u);
    st32(ch + 180u, 0u);
    st32(ch + 176u, 0u);
    st16(ch + 108u, ld16(obj + 108u));
    st16(ch + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 8u)) - 16));
    native_jsr(c, 0x0604EB00u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t sc = (c.r[0] & 127u) + 0x00C1u;
    st16(ch + 88u, static_cast<uint16_t>(sc));
    st16(ch + 90u, static_cast<uint16_t>(sc));
    c.r[5] = sc; c.r[4] = 15u;
    native_jsr(c, 0x0604EB18u, thor::game::P74_3_FUNC_0600406C);
    st16(ch + 38u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = sc; c.r[4] = 11u;
    native_jsr(c, 0x0604EB26u, thor::game::P74_3_FUNC_0600406C);
    st16(ch + 40u, static_cast<uint16_t>(c.r[0]));
    st8(ch + 92u, 0u);
    native_jsr(c, 0x0604EB32u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t rx = (((c.r[0] & 0xFFFFu) * 260u) >> 16) + static_cast<uint16_t>(ld16(0x06096A60u));
    const int16_t x = thor::game::p74_3_reflect_bound(
        static_cast<int16_t>(rx + 30u),
        static_cast<int16_t>(ld16(0x06096A52u)),
        static_cast<int16_t>(ld16(0x06096A54u)));
    st16(ch + 16u, static_cast<uint16_t>(x));
    native_jsr(c, 0x0604EB76u, thor::game::P74_3_FUNC_06009F44);
    const uint32_t ry = (((c.r[0] & 0xFFFFu) * 0x00B4u) >> 16) + static_cast<uint16_t>(ld16(0x06096A64u));
    const int16_t y = thor::game::p74_3_reflect_bound(
        static_cast<int16_t>(ry + 0x00A6u),
        static_cast<int16_t>(ld16(0x06096A56u)),
        static_cast<int16_t>(ld16(0x06096A58u)));
    st16(ch + 20u, static_cast<uint16_t>(y));
    st16(ch + 24u, 0x0200u);
    st16(ch + 42u, 0x0200u);
    c.r[4] = ch;
    native_jsr(c, 0x0604EBF6u, thor::game::P74_3_FUNC_0600DEDC);
    c.r[6] = 0x06085DD4u; c.r[5] = 16u; c.r[4] = ch;
    native_jsr(c, 0x0604EC00u, thor::game::P74_3_FUNC_0601BF98);
    c.r[0] = 0u;
}

/// @brief Native override for `0x06045728`.
inline void p74_3_f_06045728(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_3_OFF_SUBSTRUCT_D4;
    const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_3_OFF_OBJ_WORD80));
    if (w80 <= 0) {
        native_jsr(c, 0x06045746u, thor::game::P74_3_FUNC_06009F44);
        st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 31u) + 10u));
        native_jsr(c, 0x06045752u, thor::game::P74_3_FUNC_06009F44);
        st16(sub + 12u, static_cast<uint16_t>(c.r[0] & 1u));
        native_jsr(c, 0x06045758u, thor::game::P74_3_FUNC_06009F44);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 1u));
        native_jsr(c, 0x0604575Eu, thor::game::P74_3_FUNC_06009F44);
        st16(sub + 16u, static_cast<uint16_t>(c.r[0] & 1u));
    } else {
        const int16_t nw80 = static_cast<int16_t>(w80 - 1);
        st16(obj + thor::game::P74_3_OFF_OBJ_WORD80, static_cast<uint16_t>(nw80));
        if (nw80 > 38) {
            st32(obj + 48u, ld32(obj + 48u) - 0x0000D000u);
        }
        if (static_cast<int32_t>(ld32(obj + 12u)) <= 0 && nw80 > 20) {
            if ((ld32(obj + thor::game::P74_3_OFF_OBJ_BC) & 0x80000000u) != 0u && ld32(obj + 44u) == 0u) {
                st32(obj + 48u, ld32(obj + 48u) + 0x0000D000u);
            } else {
                st16(obj + 126u, 11u);
                st16(obj + 76u, 1u);
                st32(obj + 48u, 0u);
                st16(obj + 128u, 0x012Cu);
            }
        }
    }
    const int16_t z12 = static_cast<int16_t>(ld16(obj + 12u));
    const bool vz_inc = (ld16(sub + 12u) == 0u && z12 < 120) || (z12 < 34);
    st32(obj + 48u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(ld32(obj + 48u)), vz_inc)));
    st32(obj + 64u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(ld32(obj + 64u)), ld16(sub + 12u) == 0u)));
    st32(obj + 68u, static_cast<uint32_t>(thor::game::p74_3_step_vel(static_cast<int32_t>(ld32(obj + 68u)), ld16(sub + 14u) == 0u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + 92u))));
    c.r[4] = obj;
    native_jsr(c, 0x06045868u, thor::game::P74_3_FUNC_0601ACF8);
    if (c.r[0] == 1u || c.r[0] == 2u) {
        st32(obj + 48u, ld32(obj + 48u) + 0x0000D000u);
    } else if (c.r[0] == 3u || c.r[0] == 4u) {
        st32(obj + 68u, static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + 68u))));
        st32(obj + 64u, static_cast<uint32_t>(-static_cast<int32_t>(ld32(obj + 64u))));
    }
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x060458AAu, thor::game::P74_3_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (tgt != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x060458C4u, thor::game::P74_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 0x00BE) {
            st16(obj + 126u, 1u);
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x060458D4u, thor::game::P74_3_FUNC_0604569E);
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
}

/// @brief Native override for `0x060802DC`.
inline void p74_3_f_060802DC(SH2Context& c) {
    const uint32_t out_cnt = c.r[4];
    const uint32_t g_ptr = thor::game::P74_3_ADDR_CD_STATE;
    const uint32_t sp = c.r[15] - 24u;
    c.r[15] = sp;
    auto abort_err = [&]() {
        const uint32_t g = ld32(g_ptr);
        st32(g + 0x0360u, 0u);
        st32(ld32(g + 0x0368u), 0xFFFFFFFFu);
        c.r[0] = 0xFFFFFFF5u;
        c.r[15] = sp + 24u;
    };
    if (ld32(ld32(g_ptr) + 0x0360u) == 1u) {
        c.r[6] = sp + 8u; c.r[5] = sp + 4u; c.r[4] = sp;
        native_jsr(c, 0x06080308u, thor::game::P74_3_FUNC_06081200);
        if (c.r[0] != 0u) {
            abort_err();
            return;
        }
        st32(out_cnt, ld32(out_cnt) + 1u);
        const int32_t v = static_cast<int16_t>(ld16(ld32(g_ptr) + 0x0364u));
        const int32_t s0 = static_cast<int32_t>(ld32(sp));
        const int32_t s1 = static_cast<int32_t>(ld32(sp + 4u));
        if (v == 0 || v == 1 || s0 > v || v >= s0 + s1) {
            st32(ld32(g_ptr) + 0x0360u, 3u);
        } else {
            c.r[5] = static_cast<uint32_t>(v); c.r[4] = 23u;
            native_jsr(c, 0x0608035Eu, thor::game::P74_3_FUNC_060811B8);
            if (c.r[0] != 0u) {
                abort_err();
                return;
            }
            st32(out_cnt, ld32(out_cnt) + 1u);
            st32(ld32(g_ptr) + 0x0360u, 2u);
        }
    }
    if (ld32(ld32(g_ptr) + 0x0360u) == 2u) {
        c.r[4] = 0x0200u;
        native_jsr(c, 0x060803A4u, thor::game::P74_3_FUNC_06080654);
        if (c.r[0] != 0u) {
            c.r[6] = sp + 8u; c.r[5] = sp + 4u; c.r[4] = sp;
            native_jsr(c, 0x060803B4u, thor::game::P74_3_FUNC_06081200);
            if (c.r[0] == 0u) {
                const int32_t v = static_cast<int16_t>(ld16(ld32(g_ptr) + 0x0364u));
                const int32_t s0 = static_cast<int32_t>(ld32(sp));
                const int32_t s1 = static_cast<int32_t>(ld32(sp + 4u));
                if (v >= s0 && v < s0 + s1) {
                    abort_err();
                    return;
                }
            } else {
                abort_err();
                return;
            }
            st32(ld32(g_ptr) + 0x0360u, 3u);
        }
    }
    if (ld32(ld32(g_ptr) + 0x0360u) == 3u) {
        c.r[4] = sp + 12u;
        native_jsr(c, 0x06080404u, thor::game::P74_3_FUNC_0607F664);
        if ((c.r[0] & 0x0020u) != 0u) {
            c.r[0] = 0xFFFFFFF3u;
            c.r[15] = sp + 24u;
            return;
        }
        if ((ld8(sp + 12u) & 15u) == 7u) {
            c.r[0] = 0xFFFFFFF2u;
            c.r[15] = sp + 24u;
            return;
        }
        const uint32_t g = ld32(g_ptr);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(g + 0x0364u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(g + 0x0366u))));
        native_jsr(c, 0x0608043Eu, thor::game::P74_3_FUNC_0608117C);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            c.r[15] = sp + 24u;
            return;
        }
        native_jsr(c, 0x0608044Cu, thor::game::P74_3_FUNC_060806FE);
        st32(out_cnt, ld32(out_cnt) + 1u);
        st32(ld32(g_ptr) + 0x0360u, 4u);
    }
    if (ld32(ld32(g_ptr) + 0x0360u) == 4u) {
        c.r[4] = 0x0200u;
        native_jsr(c, 0x0608046Au, thor::game::P74_3_FUNC_06080654);
        if (c.r[0] != 0u) {
            st32(ld32(g_ptr) + 0x0360u, 0u);
            c.r[6] = sp + 8u; c.r[5] = sp + 4u; c.r[4] = sp;
            native_jsr(c, 0x06080480u, thor::game::P74_3_FUNC_06081200);
            if (c.r[0] != 0u) {
                abort_err();
                return;
            }
            st32(ld32(ld32(g_ptr) + 0x0368u), ld32(sp + 4u));
        }
    }
    c.r[0] = ld32(ld32(g_ptr) + 0x0360u);
    c.r[15] = sp + 24u;
}

/// @brief Dispatch P74 Packet-3 native overrides.
inline bool handle_p74_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    // case 0x060804BAu: p74_3_f_060804BA(c); return true;
    case 0x0602118Au: p74_3_f_0602118A(c); return true;
    case 0x0604EA34u: p74_3_f_0604EA34(c); return true;
    case 0x06045728u: p74_3_f_06045728(c); return true;
    // case 0x060802DCu: p74_3_f_060802DC(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
