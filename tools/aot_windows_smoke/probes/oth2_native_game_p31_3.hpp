#pragma once
/**
 * @file oth2_native_game_p31_3.hpp
 * @brief Direct-call native overrides for P31 Packet-3 game functions (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601F5C8`, `0x06011524`, `0x06014372`, `0x0601E770`, `0x0601EC7A`,
 * `0x06023BDE`, `0x0602B30C`, `0x0602F084`, `0x0603BEFC`, `0x0606F518`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p31_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P31 Packet-3 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions, routing
 * tail calls through `native_tail_jmp` and preserving `c.pr` / `c.r[15]` balance.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p31_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601F5C8u: {
            const uint32_t sub = c.r[4] + thor::game::P31_3_kActorSubOffset;
            const uint32_t p = thor::game::P31_3_kAddrPlayerBase;
            const int8_t dir = static_cast<int8_t>(ld8(p + 0x5Cu));
            int16_t out_x = 0;
            int16_t out_y = 0;
            if (thor::game::p31_3_clamp_offset_0601F5C8(
                    dir,
                    static_cast<int16_t>(ld16(p + 16u)),
                    static_cast<int16_t>(ld16(p + 20u)),
                    static_cast<int16_t>(ld16(c.r[4] + 38u)),
                    static_cast<int16_t>(ld16(c.r[4] + 40u)),
                    static_cast<int16_t>(ld16(thor::game::P31_3_kAddrBoundsMinX)),
                    static_cast<int16_t>(ld16(thor::game::P31_3_kAddrBoundsMaxX)),
                    static_cast<int16_t>(ld16(thor::game::P31_3_kAddrBoundsMinY)),
                    static_cast<int16_t>(ld16(thor::game::P31_3_kAddrBoundsMaxY)),
                    out_x,
                    out_y)) {
                st16(sub + 4u, static_cast<uint16_t>(out_x));
                st16(sub + 6u, static_cast<uint16_t>(out_y));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06011524u: {
            const int32_t state = static_cast<int16_t>(ld16(c.r[4] + 82u));
            if (state <= 32) {
                st32(c.r[4] + 56u, ld32(c.r[4] + 56u) + ld32(c.r[4] + 64u));
                st32(c.r[4] + 60u, ld32(c.r[4] + 60u) + ld32(c.r[4] + 68u));
            }
            const int32_t state2 = static_cast<int16_t>(ld16(c.r[4] + 82u));
            if (state2 == 24) {
                const int8_t flags = static_cast<int8_t>(ld8(c.r[4] + 5u));
                if ((static_cast<uint32_t>(flags) & 0x4u) != 0u) {
                    const uint32_t saved_pr = c.pr;
                    c.r[6] = 0x20u;
                    c.r[5] = 0x1u;
                    native_tail_jmp(c, thor::game::P31_3_kSub06013924);
                    c.pc = saved_pr;
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014372u: {
            c.r[4] = thor::game::P31_3_kAddrCounter060886FF;
            const int32_t val = static_cast<int8_t>(ld8(c.r[4]));
            if (val < thor::game::P31_3_kCounterLimit7) {
                const uint32_t saved_pr = c.pr;
                const uint32_t next = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4]))) + 1u;
                st8(c.r[4], static_cast<uint8_t>(next));
                native_tail_jmp(c, thor::game::P31_3_kSub0600F7D6);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E770u: {
            const uint32_t target = thor::game::p31_3_select_0601E770_target(c.r[4]);
            if (target != 0u) {
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, target);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EC7Au: {
            const uint32_t target = thor::game::p31_3_select_0601EC7A_target(c.r[4]);
            if (target != 0u) {
                const uint32_t saved_pr = c.pr;
                if (c.r[4] == 1u) {
                    c.r[5] = 0x43u;
                    c.r[7] = 0x130u;
                    c.r[6] = 0x200u;
                    c.r[4] = 0x3u;
                }
                native_tail_jmp(c, target);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06023BDEu: {
            const int32_t flag = static_cast<int8_t>(ld8(thor::game::P31_3_kAddrFlag06088B08));
            if (flag == 0) {
                const uint32_t saved_pr = c.pr;
                st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xF7u));
                st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) & 0xBFu));
                native_tail_jmp(c, thor::game::P31_3_kSub06022B56);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602B30Cu: {
            const uint32_t f5 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + 5u)));
            if ((f5 & 0x1u) != 0u) {
                const uint32_t saved_pr = c.pr;
                st16(c.r[4] + 0x7Eu, 9u);
                st16(c.r[4] + 0x4Cu, 7u);
                st16(c.r[4] + 0x4Cu + 52u, 0x64u);
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) | 0x1u));
                native_tail_jmp(c, thor::game::P31_3_kSub0602A884);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602F084u: {
            const uint32_t sub = c.r[4] + thor::game::P31_3_kActorSubOffset;
            const int32_t val = static_cast<int16_t>(ld16(sub + 26u));
            if (val != 0) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = 0x25u;
                native_tail_jmp(c, thor::game::P31_3_kSub0602D192);
                c.pc = saved_pr;
                return true;
            }
            const uint32_t f5 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + 5u)));
            if ((f5 & 0x1u) != 0u) {
                const uint8_t cur = ld8(c.r[4] + 0x5Cu);
                st8(c.r[4] + 0x5Cu, thor::game::p31_3_step_ring2_0602F084(cur));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603BEFCu: {
            const int32_t v = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            if (v < 0) {
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            const uint32_t saved_pr = c.pr;
            c.r[5] = 0x1u;
            native_tail_jmp(c, thor::game::P31_3_kSub06018CC0);
            c.pc = saved_pr;
            return true;
        }
        case 0x0606F518u: {
            st32(thor::game::P31_3_kAddrCbArgSaved, c.r[4]);
            const uint32_t cb = ld32(thor::game::P31_3_kAddrCbFuncPtr);
            if (cb != 0u) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = c.r[4];
                c.r[4] = ld32(thor::game::P31_3_kAddrCbContext);
                native_tail_jmp(c, cb);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
