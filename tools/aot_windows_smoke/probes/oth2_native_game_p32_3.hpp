#pragma once
/**
 * @file oth2_native_game_p32_3.hpp
 * @brief Direct-call native overrides for P32 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + overlay).
 * Covers: `0x002E502C`, `0x002EB13A`, `0x060055FC`, `0x0600A3DE`, `0x0600C5A8`,
 * `0x06012E48`, `0x060144E2`, `0x06017DB0`, `0x0601AA14`, `0x0601C67A`,
 * `0x0601ECFA`, `0x0601EEF8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p32_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P32 Packet-3 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions, routing
 * guest calls through `native_jsr` / `native_tail_jmp` and preserving `c.pr`,
 * `c.r[15]` stack balance, `c.r[0]`, and `c.t`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p32_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E502Cu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = thor::game::P32_3_kSub06075824;
            c.r[5] = 0u;
            c.r[4] = 0x3Bu;
            native_jsr(c, 0x002E5038u, c.r[14]);
            c.r[5] = 2u;
            c.r[4] = 4u;
            native_jsr(c, 0x002E503Eu, c.r[14]);
            c.r[4] = 0xFF00u;
            c.r[5] = 4u;
            native_jsr(c, 0x002E5044u, c.r[14]);
            c.r[2] = thor::game::P32_3_kAddr06086F8E;
            c.r[1] = 1u;
            c.r[0] = thor::game::P32_3_kAddr06086B00;
            c.r[3] = 0u;
            st16(c.r[2], static_cast<uint16_t>(c.r[3]));
            st16(c.r[0], static_cast<uint16_t>(c.r[1]));
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x002EB13Au: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            native_jsr(c, 0x002EB142u, thor::game::P32_3_kSub002EB050);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = 1u;
                c.r[0] = thor::game::P32_3_kActorFieldOffset80;
                st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[1]));
            } else {
                c.r[0] = thor::game::P32_3_kActorFieldOffset80;
                const int16_t dec = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])) - 1);
                st16(c.r[0] + c.r[14], static_cast<uint16_t>(dec));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(dec));
                c.t = (c.r[3] == 0u);
                if (c.t) {
                    c.r[4] = thor::game::P32_3_kAddr060886F0;
                    c.r[0] = thor::game::P32_3_kActorFieldOffset76;
                    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
                    c.r[0] += 10u;
                    st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
                    const int16_t val = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4])) + 16);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(val));
                    st16(c.r[4], static_cast<uint16_t>(val));
                }
            }
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x060055FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = 0x20u;
            c.r[5] = 0xFFFFu;
            c.r[0] = 0u;
            c.r[2] = thor::game::P32_3_kAddr06082DC3;
            c.r[6] = c.r[5];
            c.r[1] = thor::game::P32_3_kAddr06082DC2;
            c.r[4] = thor::game::P32_3_kAddr06082DB6;
            st8(c.r[4], static_cast<uint8_t>(c.r[3]));
            st8(c.r[4] + 1u, static_cast<uint8_t>(c.r[0]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[2]))));
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[1]))));
            native_jsr(c, 0x06005618u, thor::game::P32_3_kSub0600548C);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600A3DEu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 8u;
            c.r[6] = c.r[15];
            c.r[5] = c.r[15] + 4u;
            c.r[4] = ld32(thor::game::P32_3_kAddr0609BA9C);
            native_jsr(c, 0x0600A3F0u, thor::game::P32_3_kSub06078AB0);
            c.r[0] = ld32(c.r[15]);
            c.r[15] += 8u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600C5A8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t arg = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(thor::game::P32_3_kAddrPlayerBase + thor::game::P32_3_kPlayerFieldOffset94))));
            c.r[15] -= 4u;
            st32(c.r[15], arg);
            native_jsr(c, 0x0600C5B6u, thor::game::P32_3_kSub0600C5BE);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x06012E48u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            const int8_t mode = static_cast<int8_t>(ld8(thor::game::P32_3_kAddr06088B05));
            const uint8_t flag = thor::game::p32_3_select_06012E48_flag(mode);
            if (flag == 0u) {
                c.t = false;
                c.r[6] = 0u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P32_3_kSub0600E384);
                c.pc = saved_pr;
                return true;
            }
            st8(c.r[14] + thor::game::P32_3_kActorFlagOffset60, flag);
            c.r[6] = 0u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06012E70u, thor::game::P32_3_kSub0600E384);
            st8(c.r[14] + thor::game::P32_3_kActorFlagOffset60, 0u);
            c.r[4] = c.r[0];
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x060144E2u: {
            const uint32_t saved_pr = c.pr;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(thor::game::P32_3_kAddr06088702))));
            native_jsr(c, 0x060144EAu, thor::game::P32_3_kSub0601443A);
            st8(thor::game::P32_3_kAddr06088702, 4u);
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x06017DB0u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            c.r[13] = 0u;
            for (;;) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x06017DBEu, thor::game::P32_3_kSub06017D54);
                if (c.r[0] == 0u) {
                    c.r[13] += 1u;
                }
                const int32_t tag = static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14])));
                c.r[2] = static_cast<uint32_t>(tag);
                c.r[14] += thor::game::P32_3_kRecordStride28;
                c.t = (tag > 0);
                if (!c.t) {
                    break;
                }
            }
            c.r[0] = c.r[13];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601AA14u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t a = c.r[4];
            const uint32_t b = c.r[5];
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(a + thor::game::P32_3_kActorPosXOffset))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(a + thor::game::P32_3_kActorPosYOffset))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(b + thor::game::P32_3_kActorPosXOffset))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(b + thor::game::P32_3_kActorPosYOffset))));
            native_jsr(c, 0x0601AA38u, thor::game::P32_3_kSub0606BEE8);
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601C67Au: {
            uint32_t count = 0u;
            for (;;) {
                const int32_t val = static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4])));
                c.r[2] = static_cast<uint32_t>(val);
                c.t = (val >= 0);
                if (!c.t) {
                    break;
                }
                c.r[4] += thor::game::P32_3_kRecordStride6;
                ++count;
            }
            c.r[5] = count;
            c.r[0] = count;
            c.pc = c.pr;
            return true;
        }
        case 0x0601ECFAu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t state = c.r[4];
            c.r[0] = state;
            const uint32_t target = thor::game::p32_3_select_0601ECFA_target(state);
            if (target == thor::game::P32_3_kSub0600B70C) {
                c.t = true;
                c.pr = saved_pr;
                native_tail_jmp(c, target);
                c.pc = saved_pr;
                return true;
            }
            if (target == thor::game::P32_3_kSub0600C592) {
                c.r[7] = 0x178u;
                c.r[5] = 0x10u;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601ED20u, target);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            } else {
                c.t = (state == 2u);
            }
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601EEF8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t state = c.r[4];
            c.r[0] = state;
            const uint32_t target = thor::game::p32_3_select_0601ECFA_target(state);
            if (target == thor::game::P32_3_kSub0600B70C) {
                c.t = true;
                c.pr = saved_pr;
                native_tail_jmp(c, target);
                c.pc = saved_pr;
                return true;
            }
            if (target == thor::game::P32_3_kSub0600C592) {
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x237u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601EF1Eu, target);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            } else {
                c.t = (state == 2u);
            }
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
