#pragma once
/**
 * @file oth2_native_game_p40_2.hpp
 * @brief Direct-call native overrides for P40 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E500C`, `0x06012116`, `0x060140C2`, `0x06014158`, `0x060337FA`,
 * `0x0604C2EA`, `0x06057AD0`, `0x0605DCAE`, `0x0606E598`, `0x06077F70`,
 * `0x0607D35C`, `0x0607EBD8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p40_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x060140C2` and `0x06014158` clamp-and-dispatch pairs.
 *
 * Clamps the signed byte at `wram_addr` up to `min_val`, invokes `0x0600F73E`
 * for `0x06088D14`, and tail-jumps to `0x0600F73E` for `0x06088E28`.
 */
inline void p40_2_clamp_and_dispatch_pair(
    SH2Context& c,
    uint32_t wram_addr,
    int8_t min_val,
    uint32_t ret_pc) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(min_val));
    c.r[5] = wram_addr;
    const int8_t cur = static_cast<int8_t>(ld8(c.r[5]));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
    const auto clamped = thor::game::p40_2_clamp_min_i8(cur, min_val);
    c.t = clamped.already_ge;
    if (!c.t) {
        st8(c.r[5], static_cast<uint8_t>(clamped.value));
    }
    c.r[4] = thor::game::P40_2_WRAM_06088D14;
    c.r[3] = thor::game::P40_2_ADDR_0600F73E;
    native_jsr(c, ret_pc, c.r[3]);
    c.r[4] = thor::game::P40_2_WRAM_06088E28;
    c.r[2] = thor::game::P40_2_ADDR_0600F73E;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Dispatch P40 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects, `c.t`, `c.r[15]` stack balance
 * (including stack-passed args in `0x0605DCAE` and `0x0607D35C`), and callee-saved
 * registers (`r8`, `r14`, `pr`). Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p40_2_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607EBD8 stays on SaturnKit fallback (diverged on route11).
    switch (addr) {
        case 0x002E500Cu: {
            // Sequential init/hook chain ending in tail-jump to 0x060049B8.
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_2_ADDR_06004AF0;
            native_jsr(c, 0x002E5014u, c.r[3]);
            c.r[2] = thor::game::P40_2_ADDR_06004760;
            native_jsr(c, 0x002E501Au, c.r[2]);
            c.r[3] = thor::game::P40_2_ADDR_060046DC;
            native_jsr(c, 0x002E5020u, c.r[3]);
            c.r[2] = thor::game::P40_2_ADDR_06004AF0;
            native_jsr(c, 0x002E5026u, c.r[2]);
            c.r[3] = thor::game::P40_2_ADDR_060049B8;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }

        case 0x06012116u: {
            // Set state byte +11 on *0x06094F48 to 2, invoke 0x0600E380(r4, 0), tail-jmp 0x060120B8.
            c.r[0] = thor::game::P40_2_STATE_BYTE_VAL;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[2] = thor::game::P40_2_WRAM_06094F48_PTR;
            st32(c.r[15], c.r[4]);
            c.r[3] = ld32(c.r[2]);
            st8(c.r[3] + 11u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = ld32(c.r[15]);
            c.r[3] = thor::game::P40_2_ADDR_0600E380;
            c.r[5] = 0u;
            native_jsr(c, 0x0601212Cu, c.r[3]);
            c.r[4] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P40_2_ADDR_060120B8);
            return true;
        }

        case 0x060140C2u: {
            // Clamp signed byte at 0x06088704 to >= 3, then dispatch 0x06088D14 & 0x06088E28.
            p40_2_clamp_and_dispatch_pair(
                c, thor::game::P40_2_WRAM_06088704, thor::game::P40_2_CLAMP_MIN_3, 0x060140D8u);
            return true;
        }

        case 0x06014158u: {
            // Clamp signed byte at 0x06088706 to >= 2, then dispatch 0x06088D14 & 0x06088E28.
            p40_2_clamp_and_dispatch_pair(
                c, thor::game::P40_2_WRAM_06088706, thor::game::P40_2_CLAMP_MIN_2, 0x0601416Eu);
            return true;
        }

        case 0x060337FAu: {
            // Save r4 across 0x06033778, then tail-jump to 0x0601BF98(r4, r5=2, r6=0x06085754).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            native_jsr(c, 0x06033804u, thor::game::P40_2_ADDR_06033778);
            c.r[6] = thor::game::P40_2_WRAM_06085754;
            c.r[5] = 2u;
            c.r[4] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = thor::game::P40_2_ADDR_0601BF98;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }

        case 0x0604C2EAu: {
            // Call 0x0600E380(actor, 0); if bit 0 of actor+5 is set, call 0x0604C328(actor) and clear *(u16*)actor.
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 4u;
            st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P40_2_ADDR_0600E380;
            c.r[5] = 0u;
            native_jsr(c, 0x0604C2F6u, c.r[3]);
            const int8_t f5 = static_cast<int8_t>(ld8(c.r[14] + thor::game::P40_2_ACTOR_FLAGS5_OFFSET));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
            c.t = thor::game::p40_2_is_flags5_bit0_clear_0604C2EA(f5);
            if (!c.t) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x0604C300u, thor::game::P40_2_ADDR_0604C328);
                c.r[2] = 0u;
                st16(c.r[14], static_cast<uint16_t>(c.r[2]));
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x06057AD0u: {
            // Call 0x0601C4E4(r4, r5=*(sub+4)) with stack slot, store r0 into *sub.
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 4u;
            st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::p40_2_actor_sub_addr(c.r[4]);
            c.r[15] -= 4u;
            c.r[3] = ld32(c.r[14] + 4u);
            st32(c.r[15], c.r[3]);
            c.r[5] = c.r[3];
            c.r[3] = thor::game::P40_2_ADDR_0601C4E4;
            native_jsr(c, 0x06057AE6u, c.r[3]);
            st32(c.r[14], c.r[0]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0605DCAEu: {
            // Push stack arg 0x2005 and call 0x0601CA3A(r4, r5=*(sub+28), r6=2, r7=(s16)*(sub+24)).
            const uint32_t saved_r14 = c.r[14];
            c.r[6] = 2u;
            c.r[2] = thor::game::P40_2_ADDR_0601CA3A;
            c.r[15] -= 4u;
            st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::p40_2_actor_sub_addr(c.r[4]);
            c.r[3] = thor::game::P40_2_STACK_ARG_2005;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = thor::game::p40_2_sign_extend_i16_0605DCAE(ld16(c.r[14] + 24u));
            c.r[7] = c.r[0];
            c.r[5] = ld32(c.r[14] + 28u);
            native_jsr(c, 0x0605DCC6u, c.r[2]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E598u: {
            // If r4 == 0: call 0x0606F518(0x504) and return 0; else tail-jump to 0x0606FA10(r4).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P40_2_ERR_CODE_0504;
                c.r[3] = thor::game::P40_2_ADDR_0606F518;
                native_jsr(c, 0x0606E5A6u, c.r[3]);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[3] = thor::game::P40_2_ADDR_0606FA10;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }

        case 0x06077F70u: {
            // Call 0x06077F5C(0xBE1) and clear 16-bit WRAM word 0x06088500.
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[4] = thor::game::P40_2_ARG_0BE1;
            native_jsr(c, 0x06077F78u, thor::game::P40_2_ADDR_06077F5C);
            c.r[2] = 0u;
            c.r[3] = thor::game::P40_2_WRAM_06088500;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            st16(c.r[3], static_cast<uint16_t>(c.r[2]));
            c.pc = c.pr;
            return true;
        }

        case 0x0607D35Cu: {
            // Call 0x0607D288(r4, r5=stack_buf, r6=1), store r0 at *out_ptr, return (s8)stack_buf[0].
            const uint32_t saved_r8 = c.r[8];
            c.r[15] -= 4u;
            st32(c.r[15], saved_r8);
            c.r[6] = 1u;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[8] = c.r[5];
            c.r[15] -= 8u;
            st32(c.r[15] + 4u, c.r[5]);
            c.r[5] = c.r[15];
            native_jsr(c, 0x0607D36Cu, thor::game::P40_2_ADDR_0607D288);
            st32(c.r[8], c.r[0]);
            c.r[0] = thor::game::p40_2_sign_extend_byte_0607D35C(ld8(c.r[15]));
            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        default:
            return false;
    }
}

} // namespace thor::probe
