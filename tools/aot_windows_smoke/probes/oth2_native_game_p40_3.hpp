#pragma once
/**
 * @file oth2_native_game_p40_3.hpp
 * @brief Direct-call native overrides for P40 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002EA416`, `0x0601404A`, `0x060140E0`, `0x060141A8`, `0x06033838`,
 * `0x06050B38`, `0x06058074`, `0x0605DCCE`, `0x0606EED0`, `0x06078498`,
 * `0x0607D378`, `0x060806FE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p40_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0601404A`, `0x060140E0`, and `0x060141A8`.
 *
 * Clamps signed byte at `flag_addr` up to `min_val`, updates `0x06088D14` via
 * `0x0600F73E`, and tail-jumps `0x0600F73E` for `0x06088E28` with balanced `r15`/`pr`.
 */
inline void p40_3_update_flag_and_objs(
    SH2Context& c,
    int8_t min_val,
    uint32_t flag_addr,
    uint32_t jsr_ret_pc) {
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(min_val));
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[5] = flag_addr;
    int8_t cur = static_cast<int8_t>(ld8(flag_addr));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
    c.t = thor::game::p40_3_raise_signed_byte_min(cur, min_val);
    if (!c.t) {
        st8(flag_addr, static_cast<uint8_t>(cur));
    }
    c.r[4] = thor::game::P40_3_OBJ_A_0601404A;
    c.r[3] = thor::game::P40_3_UPDATE_0601404A;
    SH2_POLL(c);
    native_jsr(c, jsr_ret_pc, thor::game::P40_3_UPDATE_0601404A);
    c.r[4] = thor::game::P40_3_OBJ_B_0601404A;
    c.r[2] = thor::game::P40_3_UPDATE_0601404A;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, thor::game::P40_3_UPDATE_0601404A);
}

/**
 * @brief Dispatch P40 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance and callee-saved registers (`r8`, `r14`), polls on loop backward edges,
 * and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p40_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EA416u: {
            // Call 0x002EA15C and tail-jump to 0x002EA440 with balanced pr/stack.
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            SH2_POLL(c);
            native_jsr(c, 0x002EA41Cu, thor::game::P40_3_SUB_002EA416);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P40_3_TAIL_002EA416);
            return true;
        }
        case 0x0601404Au: {
            p40_3_update_flag_and_objs(
                c,
                thor::game::P40_3_MIN_VAL_0601404A,
                thor::game::P40_3_FLAG_ADDR_0601404A,
                0x06014060u);
            return true;
        }
        case 0x060140E0u: {
            p40_3_update_flag_and_objs(
                c,
                thor::game::P40_3_MIN_VAL_060140E0,
                thor::game::P40_3_FLAG_ADDR_060140E0,
                0x060140F6u);
            return true;
        }
        case 0x060141A8u: {
            p40_3_update_flag_and_objs(
                c,
                thor::game::P40_3_MIN_VAL_060141A8,
                thor::game::P40_3_FLAG_ADDR_060141A8,
                0x060141BEu);
            return true;
        }
        case 0x06033838u: {
            // Call 0x06033778(r4), then tail-jump 0x0601BF98(r4, r5=0, r6=0x06085754).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            SH2_POLL(c);
            native_jsr(c, 0x06033842u, thor::game::P40_3_SUB_06033838);
            c.r[5] = 0u;
            c.r[4] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = thor::game::P40_3_TAIL_06033838;
            c.r[6] = thor::game::P40_3_GLOBAL_06033838;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x06050B38u: {
            // Trigger 0x06050B56 and clear substruct+8 if int16(actor+0xDC) >= 24.
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[3] = static_cast<uint32_t>(thor::game::P40_3_THRESHOLD_06050B38);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            const int16_t val = static_cast<int16_t>(ld16(c.r[14] + 8u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(val));
            c.t = thor::game::p40_3_should_trigger_06050B38(val);
            if (c.t) {
                SH2_POLL(c);
                native_jsr(c, 0x06050B4Cu, thor::game::P40_3_SUB_06050B38);
                c.r[3] = 0u;
                st32(c.r[14] + 8u, c.r[3]);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06058074u: {
            // Dispatch 0x0601CA3A with r6=10, r7=int16(sub+12), r5=ld32(sub+8), stack=0x220F.
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[6] = thor::game::P40_3_PARAM_R6_06058074;
            c.r[2] = thor::game::P40_3_TARGET_06058074;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            c.r[3] = thor::game::P40_3_STACK_06058074;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 12u))));
            c.r[7] = c.r[0];
            c.r[5] = ld32(c.r[14] + 8u);
            SH2_POLL(c);
            native_jsr(c, 0x0605808Cu, thor::game::P40_3_TARGET_06058074);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605DCCEu: {
            // Dispatch 0x0601CA9E with r6=3, r7=int16(sub+24), r5=ld32(sub+28), stack=0x2005.
            c.r[6] = thor::game::P40_3_PARAM_R6_0605DCCE;
            c.r[2] = thor::game::P40_3_TARGET_0605DCCE;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            c.r[3] = thor::game::P40_3_STACK_0605DCCE;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 24u))));
            c.r[7] = c.r[0];
            c.r[5] = ld32(c.r[14] + 28u);
            SH2_POLL(c);
            native_jsr(c, 0x0605DCE6u, thor::game::P40_3_TARGET_0605DCCE);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EED0u: {
            // Guest memset(dst=r4, val=r5, count=r6); returns dst in r0.
            c.r[7] = 0u;
            c.r[3] = 0u;
            c.t = (c.r[3] >= c.r[6]);
            c.r[0] = c.r[4];
            if (!c.t) {
                do {
                    c.r[7] += 1u;
                    st8(c.r[0], static_cast<uint8_t>(c.r[5]));
                    c.t = (c.r[7] >= c.r[6]);
                    c.r[0] += 1u;
                    if (!c.t) {
                        SH2_POLL(c);
                    }
                } while (!c.t);
            }
            c.r[0] = c.r[4];
            c.pc = c.pr;
            return true;
        }
        case 0x06078498u: {
            // If r4 != 0, invoke 0x06079002(r4) and 0x0607961A(r4); then tail-jump 0x0607907E(0).
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.t = !thor::game::p40_3_has_object_06078498(c.r[14]);
            if (!c.t) {
                c.r[4] = c.r[14];
                SH2_POLL(c);
                native_jsr(c, 0x060784A6u, thor::game::P40_3_SUB1_06078498);
                c.r[3] = thor::game::P40_3_SUB2_06078498;
                c.r[4] = c.r[14];
                SH2_POLL(c);
                native_jsr(c, 0x060784ACu, thor::game::P40_3_SUB2_06078498);
            }
            c.r[4] = 0u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P40_3_TAIL_06078498);
            return true;
        }
        case 0x0607D378u: {
            // Query 0x0607D288(r4, sp, 2), write r0 to *r5, return int16(@sp) in r0 (r8 preserved).
            c.r[15] -= 4u;
            st32(c.r[15], c.r[8]);
            c.r[6] = thor::game::P40_3_MODE_0607D378;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[8] = c.r[5];
            c.r[15] -= 8u;
            st32(c.r[15] + 4u, c.r[5]);
            c.r[5] = c.r[15];
            SH2_POLL(c);
            native_jsr(c, 0x0607D388u, thor::game::P40_3_SUB_0607D378);
            st32(c.r[8], c.r[0]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060806FEu: {
            // Query 0x0607CC2C(sp) and store result byte @sp into (*0x06088648 + 0x40).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            c.r[3] = thor::game::P40_3_SUB_060806FE;
            c.r[4] = c.r[15];
            SH2_POLL(c);
            native_jsr(c, 0x06080708u, thor::game::P40_3_SUB_060806FE);
            c.r[2] = ld32(thor::game::P40_3_STATE_PTR_060806FE);
            c.r[3] = c.r[15];
            c.r[0] = thor::game::P40_3_STATE_OFF_060806FE;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3]))));
            c.r[15] += 12u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            st8(c.r[0] + c.r[2], static_cast<uint8_t>(c.r[1]));
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
