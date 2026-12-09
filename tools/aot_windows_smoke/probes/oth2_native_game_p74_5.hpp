#pragma once
/**
 * @file oth2_native_game_p74_5.hpp
 * @brief Direct-call native overrides for P74 Packet-5 game functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607FCA0`, `0x06060814`, `0x0602E4A0`, `0x0601F770`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p74_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607FCA0`.
inline void p74_5_f_0607FCA0(SH2Context& c) {
    const uint32_t out_cnt = c.r[4];
    const uint32_t g_ptr = thor::game::P74_5_ADDR_CD_STATE;
    int32_t i = 0;
    while (true) {
        SH2_POLL(c);
        const uint32_t g = ld32(g_ptr);
        if (i >= static_cast<int32_t>(ld32(g + 84u))) {
            break;
        }
        const uint32_t entry = g + 92u + static_cast<uint32_t>(i << 4);
        const uint32_t st = ld32(g + 88u);
        if (st == 1u) {
            c.r[5] = ld8(entry + 1u); c.r[4] = ld8(entry);
            native_jsr(c, 0x0607FCE8u, thor::game::P74_5_FUNC_060816F6);
            if (c.r[0] != 0u) {
                break;
            }
            native_jsr(c, 0x0607FCF6u, thor::game::P74_5_FUNC_060806FE);
            st32(out_cnt, ld32(out_cnt) + 1u);
            st32(ld32(g_ptr) + 88u, 2u);
        }
        const uint32_t st2 = ld32(ld32(g_ptr) + 88u);
        if (st2 == 2u) {
            const uint32_t e2 = ld32(g_ptr) + 92u + static_cast<uint32_t>(i << 4);
            c.r[5] = e2 + 2u; c.r[4] = ld8(e2);
            native_jsr(c, 0x0607FD26u, thor::game::P74_5_FUNC_06081614);
            if (c.r[0] != 0u) {
                break;
            }
            native_jsr(c, 0x0607FD34u, thor::game::P74_5_FUNC_060806FE);
            st32(out_cnt, ld32(out_cnt) + 1u);
            const uint32_t g2 = ld32(g_ptr);
            const uint32_t e2b = g2 + 92u + static_cast<uint32_t>(i << 4);
            st32(g2 + 88u, (ld32(e2b + 12u) != 0u) ? 3u : 1u);
        }
        const uint32_t st3 = ld32(ld32(g_ptr) + 88u);
        if (st3 == 3u) {
            const uint32_t e3 = ld32(g_ptr) + 92u + static_cast<uint32_t>(i << 4);
            c.r[6] = ld32(e3 + 12u); c.r[5] = ld32(e3 + 8u); c.r[4] = ld8(e3);
            native_jsr(c, 0x0607FD90u, thor::game::P74_5_FUNC_06081554);
            if (c.r[0] != 0u) {
                break;
            }
            native_jsr(c, 0x0607FD9Eu, thor::game::P74_5_FUNC_060806FE);
            st32(out_cnt, ld32(out_cnt) + 1u);
            st32(ld32(g_ptr) + 88u, 1u);
        }
        ++i;
    }
    const uint32_t g = ld32(g_ptr);
    if (i >= static_cast<int32_t>(ld32(g + 84u))) {
        st32(g + 84u, 0u);
    } else {
        int32_t dst = 0;
        while (i < static_cast<int32_t>(ld32(ld32(g_ptr) + 84u))) {
            SH2_POLL(c);
            const uint32_t base = ld32(g_ptr) + 92u;
            c.r[6] = 16u;
            c.r[5] = base + static_cast<uint32_t>(i << 4);
            c.r[4] = base + static_cast<uint32_t>(dst << 4);
            native_jsr(c, 0x0607FDE6u, thor::game::P74_5_FUNC_0606DF28);
            ++i;
            ++dst;
        }
        st32(ld32(g_ptr) + 84u, static_cast<uint32_t>(dst));
    }
    c.r[4] = 64u;
    native_jsr(c, 0x0607FDFEu, thor::game::P74_5_FUNC_06080654);
    if (c.r[0] != 0u && ld32(ld32(g_ptr) + 84u) == 0u) {
        st32(ld32(g_ptr) + 88u, 0u);
    }
    c.r[0] = ld32(ld32(g_ptr) + 84u);
}

/// @brief Native override for `0x06060814`.
inline void p74_5_f_06060814(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 >= 0) {
        return;
    }
    st16(obj + thor::game::P74_5_OFF_OBJ_WORD8A, 0u);
    if (static_cast<int16_t>(ld16(obj + 114u)) > 0) {
        st16(obj + 76u, 17u);
        st16(obj + 126u, 8u);
        return;
    }
    st16(obj + 76u, 38u);
    st16(obj + 126u, 2u);
    st16(obj + 128u, 0u);
    st8(obj + 92u, 0u);
    uint32_t slot = thor::game::P74_5_ADDR_OBJ_TABLE;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        SH2_POLL(c);
        const uint32_t ssub = slot + thor::game::P74_5_OFF_SUBSTRUCT_D4;
        if (ld16(slot) == 53u && (ld16(slot + 126u) == 38u || ld16(ssub + 24u) == 4u)) {
            c.r[4] = slot;
            native_jsr(c, 0x060608AAu, thor::game::P74_5_FUNC_0601A994);
            st16(slot + 126u, 3u);
            st32(slot + 48u, 0x00020000u);
            st16(slot + 128u, 60u);
            st16(ssub + 32u, 1u);
        }
    }
}

/// @brief Native override for `0x0602E4A0`.
inline void p74_5_f_0602E4A0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_5_OFF_SUBSTRUCT_D4;
    const uint32_t ref = ld32(sub + 12u);
    c.r[4] = obj;
    native_jsr(c, 0x0602E4B2u, thor::game::P74_5_FUNC_0602DA16);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602E4C0u, thor::game::P74_5_FUNC_0602D426);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(obj + 76u) == 11u && ld16(obj + 82u) == 24u && (ld8(obj + 5u) & 4u) != 0u) {
        if (ld16(ref) == 11u && ld16(ref + 126u) == 0u
            && ld16(sub + 16u) == ld16(ref + 16u)
            && ld16(sub + 18u) == ld16(ref + 20u)
            && ld16(sub + 20u) == ld16(ref + 24u)) {
            st32(ref + 64u, 0u);
            st32(ref + 68u, 0u);
            st32(ref + 48u, 0x00100000u);
        }
        c.r[4] = obj;
        native_jsr(c, 0x0602E51Eu, thor::game::P74_5_FUNC_0601A250);
        st32(sub + 4u, c.r[0]);
        st16(obj + 126u, 19u);
        st16(obj + 76u, 2u);
        st16(obj + 128u, 120u);
        return;
    }
    if (ld16(obj + 76u) == 2u) {
        const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 != 0 && ld16(ref) == 11u && ld16(ref + 126u) == 0u
            && ld16(sub + 16u) == ld16(ref + 16u)
            && ld16(sub + 18u) == ld16(ref + 20u)) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
            native_jsr(c, 0x0602E596u, thor::game::P74_5_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 4) {
                st16(obj + 76u, 0u);
                st16(obj + 128u, 0x00B4u);
            }
            const uint32_t sp = c.r[15] - 4u;
            c.r[15] = sp;
            st32(sp, 0u);
            c.r[7] = 0x00080000u; c.r[6] = ld32(sub + 4u); c.r[5] = ref; c.r[4] = obj;
            native_jsr(c, 0x0602E5B4u, thor::game::P74_5_FUNC_0601A28C);
            c.r[15] = sp + 4u;
            st32(sub + 4u, c.r[0]);
            c.r[4] = c.r[0];
            native_jsr(c, 0x0602E5BEu, thor::game::P74_5_FUNC_06077988);
            st32(obj + 56u, ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
            c.r[4] = ld32(sub + 4u);
            native_jsr(c, 0x0602E5DCu, thor::game::P74_5_FUNC_06077948);
            st32(obj + 60u, ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
        } else {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P74_5_FUNC_0602D990);
            return;
        }
    }
    if (ld16(obj + 76u) == 0u) {
        if (ld16(ref) == 11u && ld16(ref + 126u) == 0u) {
            const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_5_OFF_OBJ_WORD80) - 1u);
            st16(obj + thor::game::P74_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
            if (w80 == 0) {
                if (ld16(sub + 22u) != 0u) {
                    c.r[4] = obj;
                    native_tail_jmp(c, thor::game::P74_5_FUNC_0602D990);
                } else {
                    st16(obj + 126u, 13u);
                    st16(obj + 76u, 1u);
                }
            }
        } else {
            st16(obj + 126u, 13u);
            st16(obj + 76u, 1u);
        }
    }
}

/// @brief Native override for `0x0601F770`.
inline void p74_5_f_0601F770(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_5_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P74_5_ADDR_PLAYER;
    if (ld8(thor::game::P74_5_ADDR_COMPANION_BUSY) == 1u || ld16(sub + 16u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int16_t>(ld16(pl + 114u)) < (static_cast<int16_t>(ld16(pl + 116u)) >> 1)
        && ld16(sub + 32u) == 0u) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0601F7BAu, thor::game::P74_5_FUNC_0601936A);
        st32(sub + 20u, c.r[0]);
        if (c.r[0] != 0u) {
            st8(thor::game::P74_5_ADDR_COMPANION_BUSY, 1u);
            c.r[4] = 0x00A0u;
            native_jsr(c, 0x0601F7CCu, thor::game::P74_5_FUNC_060186F0);
            st16(obj + 126u, 8u);
            st16(obj + 76u, 2u);
            st16(sub + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(obj + 92u)))));
            st8(obj + 92u, 0u);
            st16(sub + 16u, 92u);
            st16(sub + 32u, 1u);
            c.r[0] = 1u;
            return;
        }
    }
    const auto box = thor::game::p74_5_dir_search_box(
        static_cast<int16_t>(ld16(obj + 16u)),
        static_cast<int16_t>(ld16(obj + 20u)),
        static_cast<int8_t>(ld8(obj + 92u)));
    uint32_t slot = thor::game::P74_5_ADDR_OBJ_TABLE;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(slot)) <= 0
            || (ld16(slot + 2u) & 4u) == 0u
            || (ld8(slot + 7u) & 16u) != 0u
            || ld16(slot + 106u) != 0u) {
            continue;
        }
        c.r[5] = slot; c.r[4] = obj;
        native_jsr(c, 0x0601F8A6u, thor::game::P74_5_FUNC_06018D5E);
        if (c.r[0] == 0u) {
            continue;
        }
        const int16_t sx = static_cast<int16_t>(ld16(slot + 16u));
        const int16_t sy = static_cast<int16_t>(ld16(slot + 20u));
        if (box.x0 < sx + static_cast<int8_t>(ld8(slot + 32u))
            && box.x1 > sx + static_cast<int8_t>(ld8(slot + 31u))
            && box.y0 < sy + static_cast<int8_t>(ld8(slot + 34u))
            && box.y1 > sy + static_cast<int8_t>(ld8(slot + 33u))) {
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x0601F8F4u, thor::game::P74_5_FUNC_0601936A);
            st32(sub + 20u, c.r[0]);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                return;
            }
            st8(thor::game::P74_5_ADDR_COMPANION_BUSY, 1u);
            st16(obj + 126u, 11u);
            st16(obj + 76u, 4u);
            st16(sub + 16u, 120u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P74 Packet-5 native overrides.
inline bool handle_p74_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    // case 0x0607FCA0u: p74_5_f_0607FCA0(c); return true;
    case 0x06060814u: p74_5_f_06060814(c); return true;
    case 0x0602E4A0u: p74_5_f_0602E4A0(c); return true;
    case 0x0601F770u: p74_5_f_0601F770(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
