#pragma once
/**
 * @file oth2_native_game_p72_4.hpp
 * @brief Direct-call native overrides for P72 Packet-4 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06028596`, `0x0606EA64`, `0x0604DD9A`, `0x060175A8`, `0x06040B90`,
 * `0x06032DA0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p72_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06028596`.
inline void p72_4_f_06028596(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x060285A0u, thor::game::P72_4_FUNC_06028282);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(obj + thor::game::P72_4_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P72_4_OFF_OBJ_STATE76, 0u);
        st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, 60u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060285DCu, thor::game::P72_4_FUNC_06029144);
    const int32_t cur_timer = static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80));
    if (cur_timer > 40) {
        const uint32_t vx = ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32);
        if (vx != 0u) {
            c.r[4] = vx;
            c.r[5] = 0x0110u;
            native_jsr(c, 0x060285F8u, thor::game::P72_4_FUNC_06004076);
            st32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32, c.r[0]);
        }
        const uint32_t vy = ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32);
        if (vy != 0u) {
            c.r[4] = vy;
            c.r[5] = 0x0110u;
            native_jsr(c, 0x06028612u, thor::game::P72_4_FUNC_06004076);
            st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32, c.r[0]);
        }
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 20) {
        const uint32_t vx = ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32);
        if (vx != 0u) {
            c.r[4] = vx;
            c.r[5] = 0x00F0u;
            native_jsr(c, 0x0602862Eu, thor::game::P72_4_FUNC_06004076);
            st32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32, c.r[0]);
        }
        const uint32_t vy = ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32);
        if (vy != 0u) {
            c.r[4] = vy;
            c.r[5] = 0x00F0u;
            native_jsr(c, 0x06028648u, thor::game::P72_4_FUNC_06004076);
            st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32, c.r[0]);
        }
    }
    st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P72_4_FUNC_06028670);
}

/// @brief Native override for `0x0606EA64`.
inline void p72_4_f_0606EA64(SH2Context& c) {
    const uint32_t ctx = c.r[4];
    const uint32_t sp = c.r[15] - 20u;
    c.r[15] = sp;
    const uint32_t hdr = ld32(ctx);
    if (static_cast<int32_t>(ld32(hdr + 0x154u)) < static_cast<int32_t>(ld32(hdr + 0x158u))) {
        if (ld32(hdr + 0x14Cu) == 0u) {
            c.r[7] = sp + 16u;
            c.r[6] = sp;
            c.r[5] = sp + 8u;
            c.r[4] = ctx;
            native_jsr(c, 0x0606EAB2u, thor::game::P72_4_FUNC_0606F89C);
            const int32_t avail = static_cast<int32_t>(ld32(sp));
            if (avail >= 0x800) {
                const uint32_t rem = ld32(ld32(ctx) + 0x148u) << 11;
                const uint32_t req = (avail >= static_cast<int32_t>(rem)) ? rem : static_cast<uint32_t>(avail);
                c.r[0] = 0x800u;
                c.r[1] = req;
                c.r[4] = req;
                native_jsr(c, 0x0606EAE4u, thor::game::P72_4_FUNC_0606DD04);
                const uint32_t blocks = c.r[0];
                c.r[5] = blocks;
                c.r[6] = ld32(sp + 8u);
                const uint32_t byte_len = blocks << 11;
                c.r[7] = byte_len;
                c.r[4] = ld32(ld32(ctx) + 0x144u);
                native_jsr(c, 0x0606EAFCu, thor::game::P72_4_FUNC_060788D4);
                if (static_cast<int32_t>(c.r[0]) < 0) {
                    c.r[4] = 0x0901u;
                    native_jsr(c, 0x0606EB08u, thor::game::P72_4_FUNC_0606F518);
                } else {
                    st32(ld32(ctx) + 0x150u, byte_len);
                    st32(ld32(ctx) + 0x14Cu, 1u);
                }
            }
        } else {
            c.r[4] = ld32(ld32(ctx) + 0x144u);
            native_jsr(c, 0x0606EB2Au, thor::game::P72_4_FUNC_06078B42);
            const int32_t st = static_cast<int32_t>(c.r[0]);
            if (st < 0) {
                c.r[4] = 0x0901u;
                native_jsr(c, 0x0606EB36u, thor::game::P72_4_FUNC_0606F518);
            } else {
                c.r[6] = sp + 4u;
                c.r[5] = sp + 12u;
                c.r[4] = ld32(ld32(ctx) + 0x144u);
                native_jsr(c, 0x0606EB6Eu, thor::game::P72_4_FUNC_06078AB0);
                if (static_cast<int32_t>(ld32(sp + 4u)) >= static_cast<int32_t>(ld32(ld32(ctx) + 0x150u))
                    || st == 0) {
                    c.r[5] = ld32(ld32(ctx) + 0x150u);
                    c.r[4] = ctx;
                    native_jsr(c, 0x0606EB8Au, thor::game::P72_4_FUNC_0606F914);
                    st32(ld32(ctx) + 0x14Cu, 0u);
                }
            }
        }
    }
    c.r[15] = sp + 20u;
}

/// @brief Native override for `0x0604DD9A`.
inline void p72_4_f_0604DD9A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    st32(sp + 4u, obj + thor::game::P72_4_OFF_SUBSTRUCT_D4);
    c.r[4] = 89u;
    native_jsr(c, 0x0604DDB4u, thor::game::P72_4_FUNC_060171D4);
    const int32_t cnt = static_cast<int32_t>(c.r[0]);
    if (cnt >= 6) {
        c.r[0] = 2u;
        c.r[15] = sp + 8u;
        return;
    }
    st32(sp, (cnt == 5) ? 1u : 0u);
    native_jsr(c, 0x0604DDD4u, thor::game::P72_4_FUNC_0601715E);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 8u;
        return;
    }
    c.r[4] = spawn;
    c.r[5] = 89u;
    native_jsr(c, 0x0604DDE6u, thor::game::P72_4_FUNC_060146A0);
    c.r[4] = 89u;
    c.r[5] = spawn;
    native_jsr(c, 0x0604DDF0u, thor::game::P72_4_FUNC_060166A2);
    if (c.r[0] != 0u) {
        st16(spawn, 0u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 8u;
        return;
    }
    st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE30, 2u);
    st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE4, 0u);
    st16(spawn + thor::game::P72_4_OFF_OBJ_WORD72, 0x00C0u);
    st16(spawn + thor::game::P72_4_OFF_OBJ_WORD74, 0x00C0u);
    st16(spawn + thor::game::P72_4_OFF_OBJ_WORD6E, 0u);
    st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE61, 0u);
    c.r[4] = spawn;
    c.r[5] = 7u;
    native_jsr(c, 0x0604DE48u, thor::game::P72_4_FUNC_06016B70);
    c.r[4] = spawn;
    c.r[5] = 0x0096u;
    native_jsr(c, 0x0604DE50u, thor::game::P72_4_FUNC_06017010);
    const int16_t scale16 = static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD58));
    if (scale16 != 0x0100) {
        const uint32_t scale32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        st16(spawn + thor::game::P72_4_OFF_OBJ_WORD58, static_cast<uint16_t>(scale16));
        st16(spawn + thor::game::P72_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale16));
        const uint32_t offs[] = {
            thor::game::P72_4_OFF_OBJ_SCALE_X,
            thor::game::P72_4_OFF_OBJ_SCALE_Y,
            thor::game::P72_4_OFF_OBJ_WORD70,
        };
        const uint32_t pcs[] = { 0x0604DE6Cu, 0x0604DE7Au, 0x0604DE88u };
        for (uint32_t i = 0u; i < 3u; ++i) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(spawn + offs[i]))));
            c.r[5] = scale32;
            native_jsr(c, pcs[i], thor::game::P72_4_FUNC_0600406C);
            st16(spawn + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    st32(spawn + thor::game::P72_4_OFF_OBJ_X16, ld32(obj + thor::game::P72_4_OFF_OBJ_X16));
    st32(spawn + thor::game::P72_4_OFF_OBJ_Y16, ld32(obj + thor::game::P72_4_OFF_OBJ_Y16));
    st32(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16, ld32(obj + thor::game::P72_4_OFF_OBJ_Z_POS16));
    st16(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16,
        static_cast<uint16_t>(ld16(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16) + ld16(obj + thor::game::P72_4_OFF_OBJ_Z_LIM16)));
    c.r[4] = spawn;
    native_jsr(c, 0x0604DEA8u, thor::game::P72_4_FUNC_06009F44);
    st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 7u));
    c.r[4] = spawn;
    native_jsr(c, 0x0604DEB6u, thor::game::P72_4_FUNC_060138AC);
    const uint32_t sub = ld32(sp + 4u);
    st8(sub + 28u, static_cast<uint8_t>(ld8(sub + 28u) + 1u));
    c.r[0] = ld32(sp);
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x060175A8`.
inline void p72_4_f_060175A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    st16(sp, static_cast<uint16_t>(c.r[5]));
    c.r[4] = obj;
    native_jsr(c, 0x060175C2u, thor::game::P72_4_FUNC_06009F44);
    uint32_t side = c.r[0] & 3u;
    uint32_t px = 0u;
    uint32_t py = 0u;
    uint32_t tries = 0u;
    while (tries <= 1u) {
        SH2_POLL(c);
        bool spawned = false;
        if (side == 0u) {
            const int32_t sy = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A64));
            const int32_t lim = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A56))
                + static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_Y)) + 64;
            if (sy >= lim) {
                c.r[4] = tries;
                native_jsr(c, 0x060175FEu, thor::game::P72_4_FUNC_06017A84);
                px = c.r[0];
                py = static_cast<uint32_t>(sy + static_cast<int32_t>(static_cast<int16_t>(0xFFC0u)));
                spawned = true;
            }
        } else if (side == 1u) {
            const int32_t sx = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A60));
            const int32_t lim = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A54))
                - static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_X))
                + static_cast<int16_t>(0xFE80u);
            if (sx > lim) {
                c.r[4] = tries;
                native_jsr(c, 0x06017620u, thor::game::P72_4_FUNC_06017AD8);
                py = c.r[0];
                px = static_cast<uint32_t>(sx + 0x0180);
                spawned = true;
            }
        } else if (side == 2u) {
            const int32_t sy = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A64));
            const int32_t lim = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A58))
                - static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_Y))
                + static_cast<int16_t>(0xFE60u);
            if (sy > lim) {
                c.r[4] = tries;
                native_jsr(c, 0x06017668u, thor::game::P72_4_FUNC_06017A84);
                px = c.r[0];
                py = static_cast<uint32_t>(sy + 0x01A0);
                spawned = true;
            }
        } else {
            const int32_t sx = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A60));
            const int32_t lim = static_cast<int16_t>(ld16(thor::game::P72_4_ADDR_06096A52))
                + static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_X)) + 64;
            if (sx >= lim) {
                c.r[4] = tries;
                native_jsr(c, 0x0601768Au, thor::game::P72_4_FUNC_06017AD8);
                py = c.r[0];
                px = static_cast<uint32_t>(sx + static_cast<int32_t>(static_cast<int16_t>(0xFFC0u)));
                spawned = true;
            }
        }
        if (spawned) {
            tries = 16u;
            break;
        }
        ++tries;
        side ^= 2u;
    }
    if (tries == 2u) {
        c.r[0] = 1u;
        c.r[15] = sp + 4u;
        return;
    }
    st16(obj + thor::game::P72_4_OFF_OBJ_X16, static_cast<uint16_t>(px));
    st16(obj + thor::game::P72_4_OFF_OBJ_Y16, static_cast<uint16_t>(py));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp))));
    c.r[4] = obj;
    native_jsr(c, 0x060176B4u, thor::game::P72_4_FUNC_06017B52);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.r[15] = sp + 4u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060176C0u, thor::game::P72_4_FUNC_06017C8E);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
    c.r[15] = sp + 4u;
}

/// @brief Native override for `0x06040B90`.
inline void p72_4_f_06040B90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = obj;
        c.r[5] = 0u;
        native_jsr(c, 0x06040BAEu, thor::game::P72_4_FUNC_0600B1E6);
        st8(obj + thor::game::P72_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE7) & 0xEFu);
        st32(sub + 20u, 0x7A00u);
        c.r[4] = obj;
        native_jsr(c, 0x06040BBCu, thor::game::P72_4_FUNC_06009F44);
        st16(sub + 24u, (c.r[0] & 1u) != 0u ? 20u : static_cast<uint16_t>(-20));
        st16(sub + 28u, 0u);
        st16(sub + 30u, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06040BD4u, thor::game::P72_4_FUNC_0604051C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06040BDCu, thor::game::P72_4_FUNC_06040940);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06040BE4u, thor::game::P72_4_FUNC_060405D8);
    c.r[4] = obj;
    native_jsr(c, 0x06040BEAu, thor::game::P72_4_FUNC_06040AF4);
    if (c.r[0] != 0u) {
        const int16_t w28 = static_cast<int16_t>(ld16(sub + 28u) + 1u);
        st16(sub + 28u, static_cast<uint16_t>(w28));
        if (w28 >= 0x0104) {
            st16(sub + 28u, 0u);
            if (ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61) >= 2u) {
                c.r[5] = ld32(sub + 8u);
                c.r[4] = obj;
                native_jsr(c, 0x06040C12u, thor::game::P72_4_FUNC_060409F8);
                if (c.r[0] != 0u) {
                    st16(sub + 30u, 0u);
                    return;
                }
            }
            st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
                static_cast<uint16_t>(14 - static_cast<int32_t>(ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
            c.r[4] = obj;
            native_jsr(c, 0x06040C2Eu, thor::game::P72_4_FUNC_06040B22);
        }
    } else {
        st16(sub + 28u, 0u);
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(14 - static_cast<int32_t>(ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
        c.r[4] = obj;
        native_jsr(c, 0x06040C68u, thor::game::P72_4_FUNC_060406A0);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x06040C70u, thor::game::P72_4_FUNC_06040892);
    st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    c.r[6] = thor::game::P72_4_FUNC_060404C6;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06040C8Eu, thor::game::P72_4_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[6] = thor::game::P72_4_ADDR_06085A3C;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06040C9Cu, thor::game::P72_4_FUNC_0601BF98);
        st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(thor::game::p72_4_step_timer_from_byte61(
                ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
    }
}

/// @brief Native override for `0x06032DA0`.
inline void p72_4_f_06032DA0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = obj;
        c.r[5] = 15u;
        native_jsr(c, 0x06032DC4u, thor::game::P72_4_FUNC_0600B1E6);
        st32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8, 0u);
        st32(obj + thor::game::P72_4_OFF_OBJ_FLAGS8, 0u);
        st8(obj + thor::game::P72_4_OFF_OBJ_BYTE7, (ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE7) | 1u) & 0xF7u);
        const uint32_t spd = 0x0002C000u + (static_cast<uint32_t>(ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61)) << 12);
        st32(sub + 8u, spd);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[6] = spd;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 4u))));
        c.r[4] = obj;
        native_jsr(c, 0x06032DFAu, thor::game::P72_4_FUNC_0601B6EC);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[4] = 0x00049C00u;
        native_jsr(c, 0x06032E04u, thor::game::P72_4_FUNC_06004076);
        st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Z, c.r[0]);
        return;
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    c.r[4] = ld32(sub + 12u);
    native_jsr(c, 0x06032E12u, thor::game::P72_4_FUNC_060193A6);
    if (c.r[0] != 0u) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06032E1Eu, thor::game::P72_4_FUNC_0600E380);
        if (static_cast<int32_t>(c.r[0]) > 0) {
            c.r[6] = thor::game::P72_4_ADDR_060856EC;
            c.r[5] = 18u;
            c.r[4] = obj;
            native_jsr(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
            c.r[15] = sp + 4u;
            return;
        }
    }
    if (ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD12) == 0u
        || ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8) != 0u) {
        const uint32_t st = (ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8) == 0u
            && (ld32(obj + thor::game::P72_4_OFF_OBJ_FLAGS_BC) & 0x80000000u) != 0u) ? 19u : 18u;
        st32(sp, st);
        c.r[6] = thor::game::P72_4_ADDR_060856EC;
        c.r[5] = st;
        c.r[4] = obj;
        native_jsr(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
        c.r[15] = sp + 4u;
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 0x00F7u;
    c.r[4] = obj;
    native_jsr(c, 0x06032E92u, thor::game::P72_4_FUNC_0601BA12);
    uint32_t hit = c.r[0];
    const uint32_t ref_obj = ld32(sub + 16u);
    if (hit == ref_obj && ld16(ref_obj) == 79u) {
        c.r[6] = 1u;
        c.r[5] = 0x00F7u;
        c.r[4] = obj;
        native_jsr(c, 0x06032EAAu, thor::game::P72_4_FUNC_0601BA3C);
        hit = c.r[0];
    }
    bool stop = (ld32(obj + thor::game::P72_4_OFF_OBJ_FLAGS8) & 0x1F80u) != 0u;
    if (!stop) {
        c.r[4] = obj;
        native_jsr(c, 0x06032EBAu, thor::game::P72_4_FUNC_0601985E);
        stop = (c.r[0] != 0u) || (hit != 0u);
    }
    if (stop) {
        c.r[6] = thor::game::P72_4_ADDR_060856EC;
        c.r[5] = 18u;
        c.r[4] = obj;
        native_jsr(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
    } else {
        st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    }
    c.r[15] = sp + 4u;
}

/// @brief Dispatch P72 Packet-4 native overrides.
inline bool handle_p72_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06028596u: p72_4_f_06028596(c); return true;
    case 0x0606EA64u: p72_4_f_0606EA64(c); return true;
    case 0x0604DD9Au: p72_4_f_0604DD9A(c); return true;
    case 0x060175A8u: p72_4_f_060175A8(c); return true;
    case 0x06040B90u: p72_4_f_06040B90(c); return true;
    case 0x06032DA0u: p72_4_f_06032DA0(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
