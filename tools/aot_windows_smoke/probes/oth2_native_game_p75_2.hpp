#pragma once
/**
 * @file oth2_native_game_p75_2.hpp
 * @brief Direct-call native overrides for P75 Packet-2 game functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A56C`, `0x06028EAC`, `0x0607EF18`, `0x0604BEE0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p75_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605A56C`.
inline void p75_2_f_0605A56C(SH2Context& c) {
    const uint32_t desc = c.r[4];
    const uint32_t pos = c.r[5];
    c.r[5] = pos; c.r[4] = desc;
    native_jsr(c, 0x0605A580u, thor::game::P75_2_FUNC_0601715E);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    c.r[5] = ld16(desc); c.r[4] = obj;
    native_jsr(c, 0x0605A592u, thor::game::P75_2_FUNC_060146A0);
    c.r[5] = obj; c.r[4] = ld16(desc);
    native_jsr(c, 0x0605A59Cu, thor::game::P75_2_FUNC_060166A2);
    if (c.r[0] != 0u) {
        st16(obj, 0u);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    const int16_t sc = static_cast<int16_t>(ld16(desc + 10u));
    if (sc != 0x0100) {
        st16(obj + 88u, static_cast<uint16_t>(sc));
        st16(obj + 90u, static_cast<uint16_t>(sc));
        for (uint32_t off : {38u, 40u, 112u}) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(sc));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + off))));
            native_jsr(c, 0x0605A5F0u, thor::game::P75_2_FUNC_0600406C);
            st16(obj + off, static_cast<uint16_t>(c.r[0]));
        }
    }
    const uint16_t px = ld16(pos);
    const uint16_t py = ld16(pos + 2u);
    const uint16_t pz = ld16(pos + 4u);
    st16(obj + 16u, px);
    st16(obj + 20u, py);
    st16(obj + 24u, pz);
    st16(obj + 42u, pz);
    const int16_t spx = static_cast<int16_t>(px);
    const int16_t spy = static_cast<int16_t>(py);
    const int16_t spz = static_cast<int16_t>(pz);
    const int16_t rx = static_cast<int16_t>(ld16(obj + 38u));
    const int16_t ry = static_cast<int16_t>(ld16(obj + 40u));
    const bool out_of_bounds = (spx + rx >= static_cast<int16_t>(ld16(0x06096A54u)))
        || (spx - rx <= static_cast<int16_t>(ld16(0x06096A52u)))
        || (spy + ry >= static_cast<int16_t>(ld16(0x06096A58u)) - 16)
        || (spy - ry <= static_cast<int16_t>(ld16(0x06096A56u)) + 64)
        || (spz >= 0x01E0);
    if (out_of_bounds) {
        c.r[4] = obj;
        native_jsr(c, 0x0605A67Au, thor::game::P75_2_FUNC_0601A7A4);
        st16(obj, 0u);
        c.r[0] = 0xFFFFFFFEu;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605A686u, thor::game::P75_2_FUNC_0600DEDC);
    c.r[4] = obj;
    native_jsr(c, 0x0605A68Cu, thor::game::P75_2_FUNC_0601BCE4);
    c.r[5] = c.r[0]; c.r[4] = obj;
    native_jsr(c, 0x0605A694u, thor::game::P75_2_FUNC_0601B23A);
    st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    st8(obj + 30u, ld8(desc + 3u));
    st8(obj + 4u, 0xFFu);
    const uint32_t diff = ld16(thor::game::P75_2_ADDR_DIFFICULTY);
    c.r[5] = (diff << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(desc + 6u))));
    native_jsr(c, 0x0605A6BAu, thor::game::P75_2_FUNC_0600406C);
    int16_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    st16(obj + 116u, static_cast<uint16_t>(hp));
    st16(obj + 114u, static_cast<uint16_t>(hp));
    const int32_t lvl_raw = static_cast<int16_t>(ld16(thor::game::P75_2_ADDR_DIFFICULTY))
        + static_cast<int8_t>(ld8(desc + 4u));
    st8(obj + 97u, thor::game::p75_2_clamp_level(lvl_raw));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(desc + 8u))));
    c.r[4] = obj;
    native_jsr(c, 0x0605A722u, thor::game::P75_2_FUNC_06016B70);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(desc + 5u))));
    c.r[4] = obj;
    native_jsr(c, 0x0605A72Cu, thor::game::P75_2_FUNC_06017010);
    c.r[4] = obj;
    native_jsr(c, 0x0605A732u, thor::game::P75_2_FUNC_060138AC);
    c.r[4] = obj;
    native_jsr(c, 0x0605A738u, thor::game::P75_2_FUNC_06008228);
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 90u)))));
    c.r[7] = 0u; c.r[6] = 0u; c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0605A74Au, thor::game::P75_2_FUNC_0601CB3E);
    c.r[15] = sp + 4u;
    if (c.r[0] != 0u) {
        const uint32_t sh = c.r[0];
        st16(sh + 20u, static_cast<uint16_t>(ld16(sh + 20u) + 2u));
        c.r[4] = sh;
        native_jsr(c, 0x0605A75Cu, thor::game::P75_2_FUNC_0600DEDC);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06028EAC`.
inline void p75_2_f_06028EAC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_2_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P75_2_ADDR_PLAYER;
    if (ld32(pl + 0x00C8u) != obj || ld16(pl + 118u) == 0u
        || (ld16(thor::game::P75_2_ADDR_PAD_96A30) & 0x0400u) != 0u) {
        st16(pl + 126u, 0u);
        st16(pl + 76u, 0u);
        st8(pl + 7u, ld8(pl + 7u) & 0xAFu);
        st8(thor::game::P75_2_ADDR_917C0, 0u);
        native_jsr(c, 0x06028EF2u, thor::game::P75_2_FUNC_06018460);
        st8(obj + 7u, ld8(obj + 7u) | 1u);
        st16(obj + 126u, 1u);
        st16(obj + 76u, 0u);
        st16(obj + 128u, 30u);
        return;
    }
    if ((ld16(thor::game::P75_2_ADDR_FRAME_FLAGS) & 3u) == 0u) {
        c.r[4] = 3u;
        native_jsr(c, 0x06028F18u, thor::game::P75_2_FUNC_060186F0);
    }
    if (ld16(sub + 24u) == 0u) {
        if ((ld32(obj + 8u) & 0x00080000u) == 0u) {
            st32(obj + 52u, 0xFFFFC000u);
        }
        c.r[4] = obj;
        native_jsr(c, 0x06028F30u, thor::game::P75_2_FUNC_060290C0);
        if (ld16(sub + 26u) == 0u && (ld16(thor::game::P75_2_ADDR_PAD_96A30) & 96u) != 0u) {
            st16(sub + 24u, 60u);
            c.r[5] = 0x00020000u; c.r[4] = obj;
            native_jsr(c, 0x06028F4Au, thor::game::P75_2_FUNC_0601980E);
        }
    }
    if (ld16(sub + 24u) != 0u) {
        const int16_t w24 = static_cast<int16_t>(ld16(sub + 24u) - 1u);
        st16(sub + 24u, static_cast<uint16_t>(w24));
        if (w24 == 0) {
            st16(sub + 26u, 40u);
        }
        const uint32_t damp = (w24 > 20) ? 0x0108u : 0x00F0u;
        for (uint32_t off : {64u, 68u}) {
            const uint32_t v = ld32(obj + off);
            if (v != 0u) {
                c.r[5] = damp; c.r[4] = v;
                native_jsr(c, 0x06028F7Eu, thor::game::P75_2_FUNC_06004076);
                st32(obj + off, c.r[0]);
            }
        }
        st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
        st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
        const uint16_t pad = ld16(thor::game::P75_2_ADDR_PAD_96A2E);
        if ((ld8(obj + 92u) & 1u) != 0u) {
            if ((pad & 1u) != 0u) { st32(obj + 60u, ld32(obj + 60u) + 0xFFFF0000u); }
            if ((pad & 2u) != 0u) { st32(obj + 60u, ld32(obj + 60u) + 0x00010000u); }
        } else {
            if ((pad & 4u) != 0u) { st32(obj + 56u, ld32(obj + 56u) + 0xFFFF0000u); }
            if ((pad & 8u) != 0u) { st32(obj + 56u, ld32(obj + 56u) + 0x00010000u); }
        }
    }
    st32(pl + 16u, ld32(obj + 16u));
    st32(pl + 20u, ld32(obj + 20u));
    st8(pl + 92u, ld8(obj + 92u));
    c.r[4] = pl;
    native_jsr(c, 0x06029068u, thor::game::P75_2_FUNC_0600DEDC);
    if ((ld32(pl + 72u) & 0x00800000u) != 0u) {
        st32(pl + 60u, ld32(pl + 60u) + 0x0100u);
    }
    if (ld32(obj + 56u) != 0u || ld32(obj + 60u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P75_2_FUNC_06029144);
    }
}

/// @brief Native override for `0x0607EF18`.
inline void p75_2_f_0607EF18(SH2Context& c) {
    const uint32_t g_ptr = thor::game::P75_2_ADDR_CD_STATE;
    const uint32_t sp = c.r[15] - 24u;
    c.r[15] = sp;
    st32(sp + 4u, c.r[5]);
    st32(g_ptr, c.r[4]);
    st32(thor::game::P75_2_ADDR_CD_FLAG, 0u);
    native_jsr(c, 0x0607EF3Eu, thor::game::P75_2_FUNC_06080684);
    const uint32_t g0 = ld32(g_ptr);
    const uint8_t b = (ld32(sp + 4u) != 0u) ? 1u : 0u;
    st8(g0 + 23u, b);
    st8(g0 + 47u, b);
    c.r[4] = sp + 12u;
    native_jsr(c, 0x0607EF6Au, thor::game::P75_2_FUNC_0607F664);
    const uint8_t st0 = ld8(sp + 12u) & 15u;
    auto exit_ret = [&](uint32_t rv) {
        c.r[0] = rv;
        c.r[15] = sp + 24u;
    };
    if (st0 == 6u) { exit_ret(0xFFFFFFF3u); return; }
    if (st0 == 7u) { exit_ret(0xFFFFFFF2u); return; }
    if (st0 == 9u) { exit_ret(0xFFFFFFF6u); return; }
    if (st0 == 10u) { exit_ret(0xFFFFFFF0u); return; }
    native_jsr(c, 0x0607EF9Cu, thor::game::P75_2_FUNC_06077F42);
    if ((c.r[0] & 32u) != 0u) { exit_ret(0xFFFFFFF3u); return; }
    native_jsr(c, 0x0607EFC0u, thor::game::P75_2_FUNC_06081328);
    c.r[7] = 15u; c.r[6] = 4u; c.r[5] = 0u; c.r[4] = 0u;
    native_jsr(c, 0x0607EFCCu, thor::game::P75_2_FUNC_0607CE1C);
    if (c.r[0] != 0u) { exit_ret(0xFFFFFFFEu); return; }
    for (uint32_t r9 = 0u; ; ++r9) {
        SH2_POLL(c);
        c.r[5] = 0x00FFu; c.r[4] = 0u;
        native_jsr(c, 0x0607EFE0u, thor::game::P75_2_FUNC_06080EF8);
        if (c.r[0] == 0u) {
            break;
        }
        if (c.r[0] != 0xFFFFFFFFu && r9 > 0x00030000u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    st32(ld32(g_ptr) + 60u, 0x00030000u);
    while (true) {
        SH2_POLL(c);
        c.r[4] = 64u;
        native_jsr(c, 0x0607F01Au, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] != 0u) {
            break;
        }
        const uint32_t g = ld32(g_ptr);
        const uint32_t t = ld32(g + 60u) - 1u;
        st32(g + 60u, t);
        if (t == 0u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    st32(ld32(g_ptr) + 60u, 0u);
    c.r[4] = 0x0000FFE7u;
    native_jsr(c, 0x0607F02Au, thor::game::P75_2_FUNC_06077F48);
    uint32_t r8 = 0u;
    for (uint32_t r9 = 0u; r8 == 0u; ) {
        SH2_POLL(c);
        c.r[4] = 0x0400u;
        native_jsr(c, 0x0607F038u, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] == 0u) {
            break;
        }
        c.r[4] = 0x0000FBFFu;
        native_jsr(c, 0x0607F048u, thor::game::P75_2_FUNC_06077F48);
        ++r9;
        if (r9 > 0x0258u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
        c.r[4] = sp + 12u;
        native_jsr(c, 0x0607F080u, thor::game::P75_2_FUNC_0607F664);
        const uint8_t st1 = ld8(sp + 12u) & 15u;
        if (st1 == 1u || st1 == 2u) {
            r8 = 1u;
        } else if (st1 == 9u) {
            exit_ret(0xFFFFFFF6u);
            return;
        } else if (st1 == 10u) {
            exit_ret(0xFFFFFFF0u);
            return;
        }
    }
    c.r[4] = sp;
    native_jsr(c, 0x0607F0B2u, thor::game::P75_2_FUNC_0607CF48);
    const uint32_t r9_sys = ld32(thor::game::P75_2_ADDR_SYS_CTX) + 0x0460u;
    c.r[4] = r9_sys;
    native_jsr(c, 0x0607F0C0u, thor::game::P75_2_FUNC_0607CD70);
    if (c.r[0] != 0u) { exit_ret(0xFFFFFFFEu); return; }
    c.r[5] = sp + 8u; c.r[4] = 0u;
    native_jsr(c, 0x0607F0D4u, thor::game::P75_2_FUNC_0607CDC8);
    c.r[5] = sp + 8u; c.r[4] = ld8(sp + 8u);
    native_jsr(c, 0x0607F0E4u, thor::game::P75_2_FUNC_0607CDC8);
    const uint32_t trk = static_cast<uint32_t>(ld8(sp + 8u)) - 1u;
    if ((ld32(r9_sys + (trk << 2)) & 0x40000000u) == 0u) {
        exit_ret(0xFFFFFFF1u);
        return;
    }
    c.r[5] = 0u; c.r[4] = 0x00FCu;
    native_jsr(c, 0x0607F106u, thor::game::P75_2_FUNC_0608184C);
    st32(ld32(g_ptr) + 60u, 0x00030000u);
    while (true) {
        SH2_POLL(c);
        c.r[4] = 64u;
        native_jsr(c, 0x0607F148u, thor::game::P75_2_FUNC_06080654);
        if (c.r[0] != 0u) {
            break;
        }
        const uint32_t g = ld32(g_ptr);
        const uint32_t t = ld32(g + 60u) - 1u;
        st32(g + 60u, t);
        if (t == 0u) {
            exit_ret(0xFFFFFFFEu);
            return;
        }
    }
    st32(ld32(g_ptr) + 60u, 0u);
    c.r[4] = ld32(g_ptr) + 64u;
    native_jsr(c, 0x0607F156u, thor::game::P75_2_FUNC_0607F664);
    exit_ret(0u);
}

/// @brief Native override for `0x0604BEE0`.
inline void p75_2_f_0604BEE0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_2_OFF_SUBSTRUCT_D4;
    uint32_t tgt = 0u;
    auto check_hit_box = [&](uint32_t ref, int16_t extra_z) -> bool {
        const int16_t oz = static_cast<int16_t>(ld16(obj + 24u));
        const int16_t rz = static_cast<int16_t>(ld16(ref + 24u));
        if (oz > rz + static_cast<int16_t>(ld16(ref + 36u))) {
            return false;
        }
        if (oz + static_cast<int16_t>(ld16(obj + 36u)) < rz + extra_z) {
            return false;
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x0604BF44u, thor::game::P75_2_FUNC_0606BEAC);
        return static_cast<int32_t>(c.r[0]) < 8;
    };
    if (ld16(sub + 8u) == 0u) {
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0604BEFCu, thor::game::P75_2_FUNC_0601A4C6);
        tgt = c.r[0];
        if ((ld8(tgt + 7u) & 16u) == 0u && check_hit_box(tgt, static_cast<int8_t>(ld8(tgt + 35u)))) {
            st16(sub + 8u, 1u);
            st16(obj + 128u, 60u);
            st16(thor::game::P75_2_ADDR_GOLD_SCORE, 0xFEC0u);
        }
    }
    if (ld16(sub + 8u) == 1u) {
        const int16_t w80 = static_cast<int16_t>(ld16(obj + 0x0080u) - 1u);
        st16(obj + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            st16(sub + 8u, 2u);
        } else {
            c.r[5] = 1u; c.r[4] = obj;
            native_jsr(c, 0x0604BF76u, thor::game::P75_2_FUNC_0601A4C6);
            tgt = c.r[0];
        }
    }
    if (ld16(sub + 8u) == 2u) {
        c.r[4] = obj;
        native_jsr(c, 0x0604BF9Eu, thor::game::P75_2_FUNC_0604A62A);
        tgt = c.r[0];
        if (check_hit_box(tgt, static_cast<int8_t>(ld8(tgt + 35u)))) {
            st16(sub + 8u, 3u);
            const uint16_t nhp = static_cast<uint16_t>(ld16(tgt + 114u) + 0x0140u);
            const uint16_t mhp = ld16(tgt + 116u);
            st16(tgt + 114u, (nhp > mhp) ? mhp : nhp);
        }
    }
    const int16_t w12 = static_cast<int16_t>(ld16(sub + 12u) - 1u);
    st16(sub + 12u, static_cast<uint16_t>(w12));
    if (w12 == 0 || ld16(sub + 8u) == 3u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P75_2_FUNC_0604C1E4);
        return;
    }
    if (w12 < 120) {
        const uint8_t b6 = ld8(obj + 6u) ^ 64u;
        st8(obj + 6u, b6);
        for (uint32_t o = 16u; o <= 28u; o += 4u) {
            const uint32_t ch = ld32(sub + o);
            if (ch != 0u) {
                st8(ch + 6u, b6);
            }
        }
    }
    const uint32_t ring = ld32(sub + 4u) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 118u))) * 6);
    st16(ring, ld16(obj + 16u));
    st16(ring + 2u, ld16(obj + 20u));
    st16(ring + 4u, ld16(obj + 24u));
    st16(obj + 118u, static_cast<uint16_t>(ld16(obj + 118u) + 1u));
    if (static_cast<int16_t>(ld16(obj + 118u)) > 44) {
        st16(obj + 118u, 0u);
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st32(sp, 0x0007FFFFu);
    c.r[7] = 0x00040000u; c.r[6] = ld32(sub); c.r[5] = tgt; c.r[4] = obj;
    native_jsr(c, 0x0604C0B2u, thor::game::P75_2_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    st32(sub, c.r[0]);
    const int16_t w10 = static_cast<int16_t>(ld16(sub + 10u) - 1u);
    st16(sub + 10u, static_cast<uint16_t>(w10));
    if (w10 == 0) {
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0604C0C8u, thor::game::P75_2_FUNC_06019420);
        st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 20u));
        st16(sub + 10u, 8u);
    }
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604C0DAu, thor::game::P75_2_FUNC_06077988);
    st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604C0F4u, thor::game::P75_2_FUNC_06077948);
    st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
    int16_t lim = static_cast<int16_t>(ld16(tgt + 24u)) + static_cast<int16_t>(ld16(tgt + 36u)) - 30;
    if (lim < static_cast<int16_t>(ld16(tgt + 24u))) {
        lim = static_cast<int16_t>(ld16(tgt + 24u));
    }
    const int16_t oz = static_cast<int16_t>(ld16(obj + 24u));
    if (oz > lim) {
        st32(obj + 52u, 0xFFFF0000u);
    } else if (oz < lim) {
        st32(obj + 52u, 0x00010000u);
    }
}

/// @brief Dispatch P75 Packet-2 native overrides.
inline bool handle_p75_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x0605A56Cu: p75_2_f_0605A56C(c); return true;
    case 0x06028EACu: p75_2_f_06028EAC(c); return true;
    case 0x0607EF18u: p75_2_f_0607EF18(c); return true;
    case 0x0604BEE0u: p75_2_f_0604BEE0(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
