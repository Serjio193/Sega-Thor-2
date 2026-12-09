#pragma once
/**
 * @file oth2_native_game_p34_4.hpp
 * @brief Direct-call native overrides for P34 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EBB28`, `0x0600B084`, `0x06016C54`, `0x0601BE20`, `0x0601E84E`,
 * `0x06021D54`, `0x06024D22`, `0x06026084`, `0x06026830`, `0x06028444`,
 * `0x06028E40`, `0x06029954`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p34_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P34 Packet-4 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and either
 * returns via `c.pc = c.pr` or tail-calls via `native_tail_jmp`. Returns `false`
 * on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p34_4_game_func(SH2Context& c, uint32_t addr) {
    using namespace thor::game;

    switch (addr) {
        case 0x002EBB28u: {
            // Actor state/timer gate with conditional drop/transition dispatch.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            const int32_t timer = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 0x80u)));
            c.t = (timer >= 0);
            if (!c.t) {
                c.r[5] = 0u;
                c.r[4] = obj;
                native_jsr(c, 0x002EBB46u, P34_4_FUNC_0600B1E6);
                c.r[4] = obj;
                native_tail_jmp(c, P34_4_FUNC_060180C8);
                return true;
            }
            c.r[4] = obj;
            native_jsr(c, 0x002EBB56u, P34_4_FUNC_002EBCAC);
            c.t = (static_cast<int32_t>(c.r[0]) > 0);
            if (c.t) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 4u))));
                native_jsr(c, 0x002EBB64u, P34_4_FUNC_0601822C);
            } else {
                c.r[4] = obj;
                native_jsr(c, 0x002EBB6Cu, P34_4_FUNC_002EBD12);
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[6] = 0x20u;
                c.r[5] = 0x4Du;
                c.r[4] = obj;
                native_jsr(c, 0x002EBB7Au, P34_4_FUNC_06013924);
            }
            c.r[5] = 2u;
            c.r[4] = obj;
            c.r[6] = P34_4_ADDR_DATA_002FDB44;
            native_tail_jmp(c, P34_4_FUNC_0601BF98);
            return true;
        }
        case 0x0600B084u: {
            // Bounded scan of 64 actor slots (stride 0x114) calling 0x0600B0E8 on active entries.
            static constexpr uint32_t kRetPcs[4] = {
                0x0600B098u, 0x0600B0A8u, 0x0600B0B8u, 0x0600B0C8u
            };
            uint32_t ptr = P34_4_ADDR_WRAM_06088D14;
            for (uint32_t i = 0u; i < P34_4_ACTOR_TABLE_COUNT; ++i) {
                if (static_cast<int16_t>(ld16(ptr)) > 0) {
                    c.r[4] = ptr;
                    native_jsr(c, kRetPcs[i & 3u], P34_4_FUNC_0600B0E8);
                }
                ptr += P34_4_ACTOR_STRIDE;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06016C54u: {
            // RNG-driven drop/outcome table lookup for keys >= 78.
            const int16_t key = static_cast<int16_t>(c.r[4]);
            if (static_cast<int32_t>(key) < P34_4_MIN_TABLE_KEY_06016C54) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            native_jsr(c, 0x06016C92u, P34_4_FUNC_06009F44);
            const P34_4_RollInfo info = p34_4_compute_roll_06016C54(key, c.r[0]);
            const int16_t scale_flag = static_cast<int16_t>(ld16(P34_4_ADDR_WRAM_060917B2));
            const int8_t raw_thresh = static_cast<int8_t>(ld8(info.table_addr));
            const int8_t drop_val = static_cast<int8_t>(ld8(info.table_addr + 1u));
            bool t_bit = false;
            c.r[0] = static_cast<uint32_t>(
                p34_4_eval_roll_06016C54(info.roll, scale_flag, raw_thresh, drop_val, t_bit));
            c.t = t_bit;
            c.pc = c.pr;
            return true;
        }
        case 0x0601BE20u: {
            // Compare parity of two 0x060182CA lookup results.
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            native_jsr(c, 0x0601BE30u, P34_4_FUNC_060182CA);
            const uint32_t b = c.r[0];
            if (b == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = arg0;
            native_jsr(c, 0x0601BE3Eu, P34_4_FUNC_060182CA);
            const uint32_t a = c.r[0];
            bool t_bit = false;
            c.r[0] = p34_4_parity_cmp_0601BE20(a, b, t_bit);
            c.t = t_bit;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E84Eu: {
            // Mode-based UI/effect dispatch (0 -> 0x0600B70C, 1 -> conditional 0x0600C592).
            const uint32_t mode = c.r[4];
            c.r[0] = mode;
            if (mode == 0u) {
                c.t = true;
                native_tail_jmp(c, P34_4_FUNC_0600B70C);
                return true;
            }
            if (mode == 1u) {
                native_jsr(c, 0x0601E86Eu, P34_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[7] = 0x228u;
                c.r[6] = 0xD0u;
                c.r[5] = 0xD0u + 112u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601E882u, P34_4_FUNC_0600C592);
                c.r[5] = 0x44u;
                c.r[4] = 4u;
                c.r[7] = 0x178u;
                c.r[6] = 0x200u;
                native_tail_jmp(c, P34_4_FUNC_0600C592);
                return true;
            }
            c.t = (mode == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06021D54u: {
            // Actor state-9 transition: snap position to player or delegate to 0x06021934.
            const uint32_t obj = c.r[4];
            c.t = ((static_cast<int8_t>(ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            c.t = (static_cast<int16_t>(ld16(obj + 76u)) == 9);
            if (!c.t) {
                c.r[4] = obj;
                native_jsr(c, 0x06021DA8u, P34_4_FUNC_06021934);
                st8(P34_4_ADDR_WRAM_060917BE, 0u);
                c.pc = c.pr;
                return true;
            }
            st16(obj + 76u, 10u);
            st32(obj + 16u, 0u);
            st32(obj + 20u, 0u);
            st16(obj + 16u, ld16(P34_4_ADDR_WRAM_06088D14 + 16u));
            st16(obj + 20u, ld16(P34_4_ADDR_WRAM_06088D14 + 20u));
            c.r[4] = obj;
            native_jsr(c, 0x06021D88u, P34_4_FUNC_0600DF24);
            c.r[6] = 0x20u;
            c.r[5] = P34_4_ADDR_WRAM_06088D14;
            c.r[4] = obj;
            native_jsr(c, 0x06021D92u, P34_4_FUNC_060183D4);
            c.r[6] = 0x20u;
            c.r[5] = 0x73u;
            c.r[4] = obj;
            native_tail_jmp(c, P34_4_FUNC_06013924);
            return true;
        }
        case 0x06024D22u: {
            // Distance-gated actor check against player at 0x06088D14.
            const uint32_t obj = c.r[4];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P34_4_ADDR_WRAM_06088D14 + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P34_4_ADDR_WRAM_06088D14 + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
            native_jsr(c, 0x06024D40u, P34_4_FUNC_0606BEAC);
            c.t = (static_cast<int32_t>(c.r[0]) > P34_4_DIST_THRESHOLD_06024D22);
            if (!c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            native_jsr(c, 0x06024D4Au, P34_4_FUNC_0602403A);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            st8(P34_4_ADDR_WRAM_060917BE, 1u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026084u: {
            // Actor state-16 sub-object flag update and tail-call to 0x06024546.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            if (static_cast<int16_t>(ld16(obj + 82u)) == 16 &&
                (static_cast<int8_t>(ld8(obj + 5u)) & 4) != 0) {
                st16(ld32(sub) + 104u, 1u);
            }
            c.t = ((static_cast<int8_t>(ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            st16(sub + 36u, 0xF0u);
            c.r[4] = sub;
            c.r[6] = 1u;
            native_jsr(c, 0x060260B4u, P34_4_FUNC_06018460);
            c.r[4] = obj;
            native_tail_jmp(c, P34_4_FUNC_06024546);
            return true;
        }
        case 0x06026830u: {
            // Set direction/mode byte at +92 and tail-call 0x060265CA when bit 0 of +5 is set.
            const uint32_t obj = c.r[4];
            c.t = ((static_cast<int8_t>(ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            native_jsr(c, 0x06026842u, P34_4_FUNC_06018460);
            st8(obj + 92u, 2u);
            c.r[4] = obj;
            native_tail_jmp(c, P34_4_FUNC_060265CA);
            return true;
        }
        case 0x06028444u: {
            // Initialize actor sub-struct (+0xD4) fields and call 0x0601A250.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            native_jsr(c, 0x06028454u, P34_4_FUNC_0601A250);
            st32(sub + 4u, c.r[0]);
            st16(obj + 126u, 3u);
            st16(obj + 76u, 0u);
            st16(sub + 8u, 0u);
            st16(sub + 12u, ld16(obj + 16u));
            st16(sub + 14u, ld16(obj + 20u));
            st16(sub + 16u, 30u);
            c.r[0] = 30u;
            c.pc = c.pr;
            return true;
        }
        case 0x06028E40u: {
            // Copy actor coordinates/facing to player struct 0x06088D14 and invoke 0x0600DEDC.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                st16(obj + 126u, 16u);
                st16(obj + 76u, 0u);
                st16(sub + 24u, 0u);
            }
            st32(P34_4_ADDR_WRAM_06088D14 + 16u, ld32(obj + 16u));
            st32(P34_4_ADDR_WRAM_06088D14 + 20u, ld32(obj + 20u));
            st8(P34_4_ADDR_WRAM_06088D14 + 92u, ld8(obj + 92u));
            c.r[4] = P34_4_ADDR_WRAM_06088D14;
            native_jsr(c, 0x06028E74u, P34_4_FUNC_0600DEDC);
            const uint32_t flags = ld32(P34_4_ADDR_WRAM_06088D14 + 72u);
            c.t = ((flags & P34_4_FLAG_BIT_06028E40) == 0u);
            if (!c.t) {
                st32(P34_4_ADDR_WRAM_06088D14 + 60u, ld32(P34_4_ADDR_WRAM_06088D14 + 60u) + 0x100u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06029954u: {
            // Three-stage validation chain before tail-calling 0x06029A18.
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            native_jsr(c, 0x06029964u, P34_4_FUNC_060193A6);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 80u;
            c.r[5] = arg1;
            c.r[6] = p34_4_scale_param_06029954(static_cast<uint8_t>(ld8(arg0 + 97u)));
            c.r[4] = arg0;
            native_jsr(c, 0x06029996u, P34_4_FUNC_060198D2);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg1;
            c.r[4] = arg0;
            native_jsr(c, 0x060299A4u, P34_4_FUNC_06029B98);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg1;
            c.r[4] = arg0;
            native_tail_jmp(c, P34_4_FUNC_06029A18);
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
