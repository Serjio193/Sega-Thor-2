#pragma once
/**
 * @file oth2_native_game_p74_2.hpp
 * @brief Direct-call native overrides for P74 Packet-2 game functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06073C3C`, `0x0604C3E4`, `0x060316AC`, `0x0602DC08`, `0x0605C1AC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p74_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06073C3C`.
inline void p74_2_f_06073C3C(SH2Context& c) {
    const uint8_t p4 = static_cast<uint8_t>(c.r[4] & 0xFFu);
    const uint8_t p5 = static_cast<uint8_t>(c.r[5] & 0xFFu);
    const uint8_t p6 = static_cast<uint8_t>(c.r[6] & 0xFFu);
    const uint32_t sys_flag = ld32(thor::game::P74_2_ADDR_SYS_FLAG);
    uint16_t mode = ld16(thor::game::P74_2_ADDR_VDP2_MODE) & 0xFFCFu;
    st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    if (p5 == 0u) {
        st16(thor::game::P74_2_ADDR_RES_H, 0x00E0u);
    } else if (p5 == 1u) {
        st16(thor::game::P74_2_ADDR_RES_H, 0x00F0u);
        mode |= 16u;
        st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    } else if (p5 == 2u) {
        st16(thor::game::P74_2_ADDR_RES_H, 0x0100u);
        mode |= 32u;
        st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    }
    mode &= 0xFF3Fu;
    st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    if (p4 == 2u) {
        mode |= 128u;
        st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    } else if (p4 == 3u) {
        st16(thor::game::P74_2_ADDR_RES_H, static_cast<uint16_t>(ld16(thor::game::P74_2_ADDR_RES_H) << 1));
        mode |= 192u;
        st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    }
    mode &= 0xFFF0u;
    st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    static constexpr uint16_t kWidths[8] = {0x0140u, 0x0160u, 0x0280u, 0x02C0u, 0x0140u, 0x0160u, 0x0280u, 0x02C0u};
    if (p6 < 8u) {
        const uint32_t want = p6 & 1u;
        if ((want == 0u && sys_flag != 0u) || (want == 1u && sys_flag != 1u)) {
            c.r[4] = want;
            native_jsr(c, 0x06073CCCu, ld32(thor::game::P74_2_ADDR_SYS_CB));
        }
        st16(thor::game::P74_2_ADDR_RES_W, kWidths[p6]);
        if (p6 >= 4u) {
            st16(thor::game::P74_2_ADDR_RES_H, 0x01E0u);
        }
        if (p6 != 0u) {
            st16(thor::game::P74_2_ADDR_VDP2_MODE, mode | p6);
        }
    }
    if (ld16(thor::game::P74_2_ADDR_RES_FLAG) == 0u) {
        st16(thor::game::P74_2_ADDR_RES_FLAG, 1u);
    }
}

/// @brief Native override for `0x0604C3E4`.
inline void p74_2_f_0604C3E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_2_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 24u;
    st32(sp + 20u, c.r[14]);
    st32(sp + 16u, c.r[13]);
    c.r[15] = sp;
    st8(obj + 7u, ld8(obj + 7u) & 0xEFu);
    st8(obj + 98u, 0u);
    c.r[5] = 7u; c.r[4] = obj;
    native_jsr(c, 0x0604C408u, thor::game::P74_2_FUNC_0600E380);
    bool do_die = (ld16(obj + 104u) != 0u);
    if (!do_die) {
        const int16_t w12 = static_cast<int16_t>(ld16(sub + 12u) - 1u);
        st16(sub + 12u, static_cast<uint16_t>(w12));
        do_die = (w12 == 0);
    }
    if (do_die) {
        c.r[4] = obj;
        native_jsr(c, 0x0604C420u, thor::game::P74_2_FUNC_0604C328);
        c.r[15] = sp + 24u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_2_FUNC_0604C1E4);
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 12u)) < 120) {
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
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
    native_jsr(c, 0x0604C4B6u, thor::game::P74_2_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) < 40) {
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0604C4C4u, thor::game::P74_2_FUNC_0601A4C6);
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0604C4DCu, thor::game::P74_2_FUNC_0604A62A);
    }
    const uint32_t tgt = c.r[0];
    c.r[15] = sp - 4u;
    st32(sp - 4u, 0x0007FFFFu);
    c.r[7] = 0x00008000u; c.r[6] = ld32(sub); c.r[5] = tgt; c.r[4] = obj;
    native_jsr(c, 0x0604C4EEu, thor::game::P74_2_FUNC_0601A28C);
    c.r[15] = sp;
    st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, 0x0604C4F8u, thor::game::P74_2_FUNC_06019420);
    st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 36u));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604C506u, thor::game::P74_2_FUNC_06077988);
    st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 5) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604C51Cu, thor::game::P74_2_FUNC_06077948);
    st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 27) >> 4));
    if (ld16(sub + 8u) == 0u) {
        if (static_cast<int16_t>(ld16(obj + 24u)) > static_cast<int16_t>(ld16(tgt + 24u)) + 8) {
            st32(obj + 52u, 0xFFFF0000u);
        } else {
            st16(sub + 8u, 1u);
        }
    } else {
        const int16_t lim = static_cast<int16_t>(ld16(tgt + 24u)) + static_cast<int16_t>(ld16(tgt + 36u)) - 8;
        if (static_cast<int16_t>(ld16(obj + 24u)) < lim) {
            st32(obj + 52u, 0x00010000u);
        } else {
            st16(sub + 8u, 0u);
        }
    }
    c.r[15] = sp + 24u;
}

/// @brief Native override for `0x060316AC`.
inline void p74_2_f_060316AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_2_OFF_SUBSTRUCT_D4;
    const uint32_t saved12 = ld32(sub + 12u);
    uint32_t best = 0u;
    int32_t best_d = 0x7FFFFFFF;
    if (ld8(0x06088B05u) == 2u) {
        c.r[4] = obj;
        native_jsr(c, 0x060316D6u, thor::game::P74_2_FUNC_0601BCE4);
        best = c.r[0];
        c.r[5] = best; c.r[4] = obj;
        native_jsr(c, 0x060316DEu, thor::game::P74_2_FUNC_0601AA62);
        best_d = static_cast<int16_t>(c.r[0]);
    } else {
        uint32_t slot = thor::game::P74_2_ADDR_OBJ_TABLE;
        for (int32_t rem = 48; rem > 0; --rem, slot += 0x0114u) {
            SH2_POLL(c);
            if (ld16(slot) == 12u) {
                c.r[5] = slot; c.r[4] = obj;
                native_jsr(c, 0x060316F6u, thor::game::P74_2_FUNC_0601AA62);
                const int32_t d = static_cast<int16_t>(c.r[0]);
                if (d < best_d) {
                    best_d = d;
                    best = slot;
                }
            }
        }
    }
    if (best != 0u && best_d <= 0x0140) {
        st32(sub + 12u, best);
        bool try_a = false;
        bool try_b = false;
        if (best_d > 0x00AA) {
            native_jsr(c, 0x06031778u, thor::game::P74_2_FUNC_06009F44);
            if ((c.r[0] & 1u) != 0u) {
                native_jsr(c, 0x06031780u, thor::game::P74_2_FUNC_06009F44);
                try_a = (c.r[0] & 1u) != 0u;
                try_b = !try_a;
            }
        } else if (best_d > 80) {
            native_jsr(c, 0x060317B4u, thor::game::P74_2_FUNC_06009F44);
            if ((c.r[0] & 3u) != 0u) {
                native_jsr(c, 0x060317BCu, thor::game::P74_2_FUNC_06009F44);
                try_a = (c.r[0] & 1u) != 0u;
                try_b = !try_a;
            }
        } else {
            native_jsr(c, 0x060317C8u, thor::game::P74_2_FUNC_06009F44);
            try_a = (c.r[0] & 3u) != 0u;
            try_b = !try_a;
        }
        if (try_a) {
            c.r[4] = obj;
            native_jsr(c, 0x060317D0u, thor::game::P74_2_FUNC_0603126C);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        } else if (try_b) {
            c.r[4] = obj;
            native_jsr(c, 0x060317DCu, thor::game::P74_2_FUNC_060311EC);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        }
    }
    const uint32_t g = thor::game::P74_2_ADDR_GUARD_8F3C;
    if (ld16(g) == 6u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(g + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(g + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x06031800u, thor::game::P74_2_FUNC_0606BEE8);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(g + 24u))));
        c.r[6] = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u))));
        c.r[4] = 0u;
        native_jsr(c, 0x06031810u, thor::game::P74_2_FUNC_0606BEE8);
        const int32_t d = static_cast<int32_t>(c.r[0]);
        bool go = false;
        if (d <= 0x017C) {
            if (d > 0x00D2) {
                native_jsr(c, 0x06031824u, thor::game::P74_2_FUNC_06009F44);
                go = (c.r[0] & 8u) != 0u;
            }
            if (!go && d > 120) {
                native_jsr(c, 0x06031834u, thor::game::P74_2_FUNC_06009F44);
                go = (c.r[0] & 6u) != 0u;
            } else if (!go) {
                go = true;
            }
        }
        if (go) {
            st32(sub + 12u, g);
            c.r[4] = obj;
            native_jsr(c, 0x06031844u, thor::game::P74_2_FUNC_0603126C);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
        }
    }
    st32(sub + 12u, saved12);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602DC08`.
inline void p74_2_f_0602DC08(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_2_OFF_SUBSTRUCT_D4;
    const uint32_t ref = ld32(sub + 8u);
    for (uint32_t fn : {thor::game::P74_2_FUNC_0602DA16, thor::game::P74_2_FUNC_0602D426,
                        thor::game::P74_2_FUNC_0602D1A4, thor::game::P74_2_FUNC_0602D2EC}) {
        c.r[4] = obj;
        native_jsr(c, 0x0602DC16u, fn);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[4] = ref;
    native_jsr(c, 0x0602DC4Au, thor::game::P74_2_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_2_FUNC_0602D0CC);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602DC60u, thor::game::P74_2_FUNC_060182CA);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = ref; c.r[4] = obj;
    native_jsr(c, 0x0602DC68u, thor::game::P74_2_FUNC_0602D840);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_2_FUNC_0602D990);
        return;
    }
    const uint32_t range = (static_cast<uint32_t>(ld8(obj + 97u)) << 4) + 0x0080u;
    c.r[7] = 64u; c.r[6] = range; c.r[5] = ref; c.r[4] = obj;
    native_jsr(c, 0x0602DC86u, thor::game::P74_2_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[7] = 64u; c.r[6] = range; c.r[5] = ref; c.r[4] = obj;
        native_jsr(c, 0x0602DD44u, thor::game::P74_2_FUNC_0601998C);
        if (c.r[0] == 0u) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P74_2_FUNC_0602D990);
            return;
        }
    } else {
        c.r[6] = 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + 92u)))); c.r[4] = obj;
        native_jsr(c, 0x0602DC96u, thor::game::P74_2_FUNC_06018F90);
        if (c.r[0] == 1u) {
            c.r[5] = ref; c.r[4] = obj;
            native_jsr(c, 0x0602DCA0u, thor::game::P74_2_FUNC_0602D8D4);
            c.r[4] = ld32(0x060917CCu);
            native_jsr(c, 0x0602DCA8u, thor::game::P74_2_FUNC_060192C0);
            const int32_t dz = static_cast<int16_t>(c.r[0]);
            const int32_t oz = static_cast<int16_t>(ld16(obj + 24u));
            if (dz > oz + 16) {
                if (dz > oz + 64) {
                    if (ld32(0x060917D8u) != 0u) {
                        c.r[4] = obj;
                        native_tail_jmp(c, thor::game::P74_2_FUNC_0602D990);
                        return;
                    }
                } else if (ld16(sub + 22u) != 0u) {
                    c.r[5] = 21u; c.r[4] = obj;
                    native_jsr(c, 0x0602DCDCu, thor::game::P74_2_FUNC_0602D192);
                } else {
                    st16(obj + 126u, 22u);
                    st16(obj + 76u, 3u);
                    return;
                }
            } else if ((ld32(0x060917D0u) & 0x80000000u) != 0u) {
                st16(obj + 126u, 13u);
                st16(obj + 76u, 1u);
                return;
            }
        }
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st32(sp, 0u);
    c.r[7] = 0x00060000u; c.r[6] = ld32(sub + 4u); c.r[5] = ref; c.r[4] = obj;
    native_jsr(c, 0x0602DD68u, thor::game::P74_2_FUNC_0601A28C);
    c.r[15] = sp + 4u;
    st32(sub + 4u, c.r[0]);
    if (ld16(sub + 2u) == 0u) {
        st16(sub + 2u, 8u);
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x0602DD7Cu, thor::game::P74_2_FUNC_060193CC);
        st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(sub + 2u, static_cast<uint16_t>(ld16(sub + 2u) - 1u));
    }
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x0602DD90u, thor::game::P74_2_FUNC_06077988);
    st32(obj + 56u, ld32(obj + 56u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 24) >> 4));
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x0602DDAEu, thor::game::P74_2_FUNC_06077948);
    st32(obj + 60u, ld32(obj + 60u) + static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 20) >> 4));
}

/// @brief Native override for `0x0605C1AC`.
inline void p74_2_f_0605C1AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_2_OFF_SUBSTRUCT_D4;
    const uint32_t ch = ld32(sub + 4u);
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0605C1C6u, thor::game::P74_2_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    bool use_alt = (ld16(tgt + 126u) == 11u);
    if (!use_alt) {
        const int32_t w42 = static_cast<int16_t>(ld16(sub + 42u));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ch + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ch + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x0605C1E8u, thor::game::P74_2_FUNC_0606BEAC);
        use_alt = (w42 <= static_cast<int32_t>(c.r[0]));
    }
    if (!use_alt) {
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        native_jsr(c, 0x0605C200u, thor::game::P74_2_FUNC_0606BEAC);
        st16(obj + 118u, (static_cast<int32_t>(c.r[0]) < 25) ? 1u : 0u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 44u))) << 1);
        c.r[4] = obj;
        native_jsr(c, 0x0605C220u, thor::game::P74_2_FUNC_0605D9A6);
    } else {
        c.r[5] = ch; c.r[4] = obj;
        native_jsr(c, 0x0605C2BEu, thor::game::P74_2_FUNC_0601C4E4);
        st32(sub, c.r[0]);
    }
    const int32_t spd = thor::game::p74_2_scale_w44(static_cast<int16_t>(ld16(sub + 44u)));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605C252u, thor::game::P74_2_FUNC_06077988);
    st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 0x00C8u;
    native_jsr(c, 0x0605C298u, thor::game::P74_2_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605C340u, thor::game::P74_2_FUNC_06077948);
    st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
    native_jsr(c, 0x0605C36Cu, thor::game::P74_2_FUNC_06009F44);
    st16(obj + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 80u)) + static_cast<int32_t>(c.r[0] & 3u) - 2));
}

/// @brief Dispatch P74 Packet-2 native overrides.
inline bool handle_p74_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06073C3Cu: p74_2_f_06073C3C(c); return true;
    case 0x0604C3E4u: p74_2_f_0604C3E4(c); return true;
    case 0x060316ACu: p74_2_f_060316AC(c); return true;
    case 0x0602DC08u: p74_2_f_0602DC08(c); return true;
    case 0x0605C1ACu: p74_2_f_0605C1AC(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
