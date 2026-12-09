#pragma once
/**
 * @file oth2_native_game_p33_3.hpp
 * @brief Direct-call native overrides for P33 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + overlay).
 * Covers: `0x002E36AA`, `0x002EB570`, `0x06005864`, `0x0600EA76`, `0x060126CC`,
 * `0x06017AD8`, `0x0601AA98`, `0x0601DA62`, `0x0601E258`, `0x0601E896`,
 * `0x0602036C`, `0x06022350`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p33_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P33 Packet-3 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions, routing
 * guest calls through `native_jsr` / `native_tail_jmp` and preserving `c.pr`,
 * `c.r[15]` stack balance, `c.r[0]`, and `c.t`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p33_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E36AAu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[7];
            c.r[2] = thor::game::P33_3_kSub060053E4;
            c.r[3] = 0u;
            c.r[7] = 8u;
            c.r[14] = c.r[6];
            c.r[13] = c.r[5];
            // Allocate 8-byte local frame + 4-byte stack arg for 0x060053E4.
            c.r[15] -= 8u;
            c.r[6] = c.r[7];
            st32(c.r[15], c.r[4]);
            c.r[5] = c.r[14];
            st8(c.r[15] + 4u, static_cast<uint8_t>(c.r[0]));
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[4] = c.r[13];
            native_jsr(c, 0x002E36CCu, c.r[2]);
            c.r[2] = thor::game::P33_3_kSub0600548C;
            c.r[3] = 0u;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = 8u;
            c.r[4] = ld32(c.r[15] + 8u);
            c.r[6] = c.r[14] + 1u;
            c.r[5] = c.r[13] + 1u;
            native_jsr(c, 0x002E36E0u, c.r[2]);
            c.r[3] = 0xFFu;
            c.r[0] = 0x10u;
            c.r[2] = thor::game::P33_3_kSub0600548C;
            c.r[6] = c.r[14];
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[15]))));
            c.r[4] = ld32(c.r[15] + 12u);
            c.r[5] = c.r[13];
            native_jsr(c, 0x002E36F2u, c.r[2]);
            c.r[15] += 20u;
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x002EB570u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[13] = c.r[4];
            c.r[14] = thor::game::P33_3_kActorOffsetD4 + c.r[13];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 8u))));
            c.r[3] = thor::game::P33_3_kSub06018250;
            c.r[4] = c.r[0];
            native_jsr(c, 0x002EB584u, c.r[3]);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pr = saved_pr;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = saved_pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 2u))));
            c.r[6] = c.r[0];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14]))));
            c.r[4] = c.r[13];
            native_jsr(c, 0x002EB592u, thor::game::P33_3_kSub002EB3E4);
            c.r[1] = thor::game::P33_3_kActorOffset4C + c.r[13];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 10u))) + 1);
            st16(c.r[1], static_cast<uint16_t>(c.r[0]));
            c.r[0] = thor::game::P33_3_kActorOffset7E;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[13]))) - 1);
            st16(c.r[0] + c.r[13], static_cast<uint16_t>(c.r[3]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 8u))));
            c.r[3] = thor::game::P33_3_kSub0601822C;
            c.r[4] = c.r[0];
            native_jsr(c, 0x002EB5ACu, c.r[3]);
            c.r[3] = thor::game::P33_3_kAddr06088B0F;
            c.r[6] = 0x20u;
            c.r[2] = 5u;
            c.r[5] = 0x72u;
            st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[4] = c.r[13];
            c.r[2] = thor::game::P33_3_kSub06013924;
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[2]);
            return true;
        }
        case 0x06005864u: {
            const uint32_t saved_pr = c.pr;
            c.r[1] = c.r[4] & 0xFFu;
            c.r[2] = thor::game::P33_3_kSub0606DD04;
            c.r[7] = thor::game::P33_3_kAddr06082DB6;
            c.r[5] = c.r[7];
            c.r[0] = 0xAu;
            native_jsr(c, 0x06005872u, c.r[2]);
            c.r[6] = c.r[0];
            c.r[1] = c.r[0] + 48u;
            st8(c.r[5], static_cast<uint8_t>(c.r[1]));
            c.r[2] = c.r[6];
            c.r[1] = thor::game::P33_3_kAddr06082DC2;
            c.r[5] += 1u;
            c.r[6] <<= 2;
            c.r[6] += c.r[2];
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1;
            c.r[4] -= c.r[6];
            c.r[4] += 48u;
            c.r[3] = 0u;
            st8(c.r[5], static_cast<uint8_t>(c.r[4]));
            c.r[5] += 1u;
            c.r[4] = 0xFFFFu;
            st8(c.r[5], static_cast<uint8_t>(c.r[3]));
            c.r[3] = thor::game::P33_3_kAddr06082DC3;
            c.r[6] = c.r[4];
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3]))));
            c.r[5] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.r[2]);
            c.r[4] = c.r[7];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[1]))));
            native_jsr(c, 0x060058A4u, thor::game::P33_3_kSub0600548C);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600EA76u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[0] = thor::game::P33_3_kActorOffset67;
            c.r[14] = c.r[6];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14]))));
            c.t = (c.r[0] == 0u);
            c.r[13] = c.r[4];
            if (c.t) {
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[13])));
                c.t = (static_cast<int32_t>(c.r[1]) >= 0);
                if (c.t) {
                    c.r[6] = 0x20u;
                    c.r[5] = c.r[13];
                    c.r[2] = thor::game::P33_3_kSub06013924;
                    c.r[4] = c.r[14];
                    c.pr = saved_pr;
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    native_tail_jmp(c, c.r[2]);
                    return true;
                }
            } else {
                c.r[3] = thor::game::P33_3_kAddr0609BA7E;
                c.r[1] = 2u;
                c.r[2] = thor::game::P33_3_kAddr0609BA80;
                c.r[0] = thor::game::P33_3_kActorOffset67;
                st16(c.r[3], static_cast<uint16_t>(c.r[13]));
                st32(c.r[2], c.r[5]);
                st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[1]));
                c.r[3] = thor::game::P33_3_kSub060138AC;
                c.r[4] = c.r[14];
                native_jsr(c, 0x0600EA9Cu, c.r[3]);
                c.r[2] = 1u;
                c.r[0] = thor::game::P33_3_kActorOffset67;
                st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
            }
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x060126CCu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P33_3_kSub06010260;
            c.r[14] = c.r[4];
            native_jsr(c, 0x060126D6u, c.r[3]);
            c.r[2] = thor::game::P33_3_kSub06010094;
            c.r[4] = c.r[14];
            native_jsr(c, 0x060126DCu, c.r[2]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x060126E6u, thor::game::P33_3_kSub06013040);
                c.t = (c.r[0] == 0u);
            }
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06017AD8u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_macl = c.macl;
            const int16_t v_a64 = static_cast<int16_t>(ld16(thor::game::P33_3_kAddr06096A64));
            const int16_t v_a56 = static_cast<int16_t>(ld16(thor::game::P33_3_kAddr06096A56));
            const int16_t v_a58 = static_cast<int16_t>(ld16(thor::game::P33_3_kAddr06096A58));
            int32_t base = 0;
            const uint16_t span = thor::game::p33_3_compute_span_06017AD8(v_a64, v_a56, v_a58, base);
            c.r[14] = static_cast<uint32_t>(base);
            c.r[5] = c.r[14] & 0xFFFFu;
            c.r[6] = 0x100u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(v_a58));
            c.r[2] = static_cast<uint32_t>(span);
            c.r[15] -= 4u;
            st16(c.r[15], span);
            c.r[3] = thor::game::P33_3_kSub06009F44;
            native_jsr(c, 0x06017B38u, c.r[3]);
            c.r[1] = 0xFFFFu;
            c.r[0] &= c.r[1];
            const uint16_t loaded_span = ld16(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = static_cast<uint32_t>(loaded_span);
            c.macl = c.r[0] * c.r[3];
            c.r[0] = thor::game::p33_3_scale_rng_06017AD8(
                static_cast<int32_t>(c.r[14]),
                loaded_span,
                static_cast<uint16_t>(c.r[0]));
            c.macl = saved_macl;
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601AA98u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[5];
            c.r[3] = thor::game::P33_3_kSub0606BEE8;
            c.r[13] = c.r[4];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[14] + thor::game::P33_3_kActorPosYOffset))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[14] + thor::game::P33_3_kActorPosXOffset))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[13] + thor::game::P33_3_kActorPosYOffset))));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[13] + thor::game::P33_3_kActorPosXOffset))));
            c.r[4] = c.r[0];
            native_jsr(c, 0x0601AAB6u, c.r[3]);
            c.r[6] = c.r[0];
            c.r[2] = thor::game::P33_3_kSub0606BEE8;
            const int16_t h14 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P33_3_kActorHeightOffset));
            const int32_t z14 = static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[14] + thor::game::P33_3_kActorPosZOffset)));
            const int16_t h13 = static_cast<int16_t>(ld16(c.r[13] + thor::game::P33_3_kActorHeightOffset));
            const int32_t z13 = static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[13] + thor::game::P33_3_kActorPosZOffset)));
            c.r[3] = 0u;
            c.r[7] = static_cast<uint32_t>(thor::game::p33_3_halve_toward_zero(h14) + z14);
            c.r[5] = static_cast<uint32_t>(thor::game::p33_3_halve_toward_zero(h13) + z13);
            c.t = static_cast<uint32_t>(static_cast<int32_t>(h13)) & 1u;
            c.r[0] = static_cast<uint32_t>(z13);
            c.r[4] = 0u;
            native_jsr(c, 0x0601AAE0u, c.r[2]);
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601DA62u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_3_kSub0600B70C;
                native_jsr(c, 0x0601DA7Cu, c.r[3]);
                c.r[2] = thor::game::P33_3_kSub0600C97E;
                native_jsr(c, 0x0601DA82u, c.r[2]);
                c.r[3] = 0u;
                c.r[2] = thor::game::P33_3_kAddr06096A46;
                st8(c.r[2], static_cast<uint8_t>(c.r[3]));
                c.pr = saved_pr;
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_3_kSub0600C380;
                c.pr = saved_pr;
                native_tail_jmp(c, c.r[1]);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601E258u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_3_kSub0600B70C;
                c.pr = saved_pr;
                native_tail_jmp(c, c.r[3]);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_3_kSub0600C380;
                native_jsr(c, 0x0601E2AAu, c.r[2]);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = saved_pr;
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 2u) {
                c.t = true;
                c.r[7] = 2u;
                c.r[3] = thor::game::P33_3_kSub0600C8AE;
                c.r[6] = 40u;
                c.r[5] = 58u;
                c.r[4] = 0u;
                c.pr = saved_pr;
                native_tail_jmp(c, c.r[3]);
                return true;
            }
            c.t = false;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601E896u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_3_kSub0600B70C;
                c.pr = saved_pr;
                native_tail_jmp(c, c.r[3]);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_3_kSub0600C380;
                native_jsr(c, 0x0601E8B6u, c.r[2]);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x208u;
                    c.r[4] = 3u;
                    c.r[3] = thor::game::P33_3_kSub0600C592;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 115u;
                    c.pr = saved_pr;
                    native_tail_jmp(c, c.r[3]);
                    return true;
                }
                c.pr = saved_pr;
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0602036Cu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[3] = 0u;
            c.r[7] = 0x00060000u;
            c.r[13] = c.r[4];
            c.r[14] = thor::game::P33_3_kActorOffsetD4 + c.r[13];
            c.r[5] = thor::game::P33_3_kAddrPlayerBase;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[6] = ld32(c.r[14]);
            c.r[2] = thor::game::P33_3_kSub0601A28C;
            c.r[4] = c.r[13];
            native_jsr(c, 0x06020388u, c.r[2]);
            c.r[3] = thor::game::P33_3_kSub06077988;
            c.r[15] += 4u;
            st32(c.r[14], c.r[0]);
            c.r[4] = c.r[0];
            native_jsr(c, 0x06020392u, c.r[3]);
            uint32_t t_bit = 0u;
            c.r[0] = thor::game::p33_3_trig_scale_0602036C(c.r[0], t_bit);
            c.t = t_bit;
            st32(c.r[13] + 56u, c.r[0]);
            c.r[2] = thor::game::P33_3_kSub06077948;
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x060203A8u, c.r[2]);
            c.r[0] = thor::game::p33_3_trig_scale_0602036C(c.r[0], t_bit);
            c.t = t_bit;
            st32(c.r[13] + 60u, c.r[0]);
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06022350u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[0] = thor::game::P33_3_kActorOffset52;
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            c.r[2] = 0xCu;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
            c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2]));
            if (!c.t) {
                c.r[7] = 0x20u;
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                    ld16(c.r[14] + thor::game::P33_3_kActorPosZOffset))));
                st16(c.r[15], static_cast<uint16_t>(c.r[0]));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
                c.r[6] = c.r[0] + 80u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06022372u, thor::game::P33_3_kSub06022384);
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u))));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = 0u;
                st16(c.r[14], static_cast<uint16_t>(c.r[3]));
            }
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
