/// @file standalone_0th2_p40_44_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 1 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p40_0th2_1.hpp"
#include "thor/game/p40_0th2_2.hpp"
#include "thor/game/p40_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s1(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0600BD74u: {
            // Dispatch via 32-bit jump table at 0x060F8000 indexed by int16(0x06096A4C).
            c.r[1] = thor::game::P40_1_ADDR_SCENE_STATE;
            const int16_t idx = static_cast<int16_t>(m.ld16(c.r[1]));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(idx)) << 2;
            c.r[0] = thor::game::P40_1_ADDR_SCENE_JUMPTBL;
            const uint32_t entry_addr = thor::game::p40_1_jump_entry_addr_0600BD74(c.r[0], idx);
            c.r[3] = m.ld32(entry_addr);
            poll();
            // Dispatch as a genuine SH-2 jmp @r3 instead of a blocking tail_call loop so
            // multi-frame scene handlers (e.g. SET06 cutscene scripts) yield per run_frame().
            c.pc = (c.r[3] != 0u) ? c.r[3] : c.pr;
            return true;
        }
        case 0x06030BB8u: {
            // Call 0x0601B488(r5, r4) with swapped args, then tail-call 0x06030B58(orig_r4, r0, orig_r6).
            const uint32_t saved_r4 = c.r[4];
            const uint32_t saved_r5 = c.r[5];
            const uint32_t saved_r6 = c.r[6];
            c.r[4] = saved_r5;
            c.r[5] = saved_r4;
            c.r[3] = 0x0601B488u;
            call(c, 0x06030BCCu, 0x0601B488u);
            c.r[4] = saved_r4;
            c.r[5] = c.r[0];
            c.r[6] = saved_r6;
            tail(c, 0x06030B58u);
            return true;
        }
        case 0x0604B110u: {
            // Push int16(*(actor+0xD4+32)) on stack and invoke 0x0601CA9E(actor, *(sub+24), 8, 0x190).
            const uint32_t sub = c.r[4] + thor::game::P40_1_ACTOR_SUB_OFFSET;
            const uint32_t stack_arg = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P40_1_SUB_ARG_W32_OFF))));
            c.r[15] -= 4u;
            m.st32(c.r[15], stack_arg);
            c.r[5] = m.ld32(sub + thor::game::P40_1_SUB_ARG_PTR_OFF);
            c.r[6] = thor::game::P40_1_DRAW_PARAM_4B110_R6;
            c.r[7] = thor::game::P40_1_DRAW_PARAM_4B110_R7;
            c.r[3] = 0x0601CA9Eu;
            call(c, 0x0604B128u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060556BAu: {
            // Push 0x2007 on stack and invoke 0x0601CA9E(actor, *(sub+24), 80, int16(*(sub+28))).
            const uint32_t sub = c.r[4] + thor::game::P40_1_ACTOR_SUB_OFFSET;
            c.r[15] -= 4u;
            m.st32(c.r[15], thor::game::P40_1_DRAW_STACK_ARG_556BA);
            c.r[5] = m.ld32(sub + thor::game::P40_1_SUB_ARG_PTR_OFF);
            c.r[6] = thor::game::P40_1_DRAW_PARAM_556BA_R6;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P40_1_SUB_ARG_W28_OFF))));
            c.r[2] = 0x0601CA9Eu;
            call(c, 0x060556D2u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605ABB8u: {
            // Allocate slot via 0x06019344(1); if non-null, write -2 (0xFFFE) to *(uint16*)ptr and return ptr.
            c.r[4] = 1u;
            c.r[3] = 0x06019344u;
            call(c, 0x0605ABC0u, 0x06019344u);
            c.t = (c.r[0] == 0u);
            c.r[4] = c.r[0];
            if (!c.t) {
                m.st16(c.r[4], thor::game::P40_1_ALLOC_INIT_SENTINEL);
            }
            c.r[0] = c.r[4];
            c.pc = c.pr;
            return true;
        }
        case 0x0606E0BCu: {
            // Clear flag at 0x060B1C64, call 0x0606F574, and return r0 = 1.
            m.st32(thor::game::P40_1_ADDR_CLEAR_FLAG, 0u);
            c.r[3] = 0x0606F574u;
            call(c, 0x0606E0CAu, 0x0606F574u);
            c.r[0] = thor::game::p40_1_fixed_ok_result();
            c.pc = c.pr;
            return true;
        }
        case 0x06073BF0u: {
            // Poll VDP1 status register (0x25D00010) until bit 1 (0x0002) becomes non-zero.
            c.r[5] = thor::game::P40_1_ADDR_VDP1_STATUS;
            c.r[4] = thor::game::P40_1_VDP1_STATUS_BIT;
            for (;;) {
                const uint16_t st = static_cast<uint16_t>(m.ld16(c.r[5]));
                c.r[2] = static_cast<uint32_t>(st) & c.r[4];
                c.t = !thor::game::p40_1_is_status_ready_06073BF0(st);
                if (!c.t) {
                    break;
                }
                poll();
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607CEC8u: {
            // Allocate 8-byte stack struct, init via 0x06081898(sp), tag byte 5, call 0x060818AE(0, sp).
            c.r[15] -= 8u;
            c.r[4] = c.r[15];
            c.r[3] = 0x06081898u;
            call(c, 0x0607CED2u, 0x06081898u);
            m.st8(c.r[15], thor::game::P40_1_STACK_INIT_TAG);
            c.r[5] = c.r[15];
            c.r[4] = 0u;
            c.r[3] = 0x060818AEu;
            call(c, 0x0607CEE0u, 0x060818AEu);
            c.r[15] += 8u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607DEAAu: {
            // Set r4 = 1, poll interrupt/scheduler state, and return r0 = 1.
            c.r[4] = 1u;
            poll();
            c.r[0] = thor::game::p40_1_fixed_ok_result();
            c.pc = c.pr;
            return true;
        }
        case 0x06012116u: {
            // Set state byte +11 on *0x06094F48 to 2, invoke 0x0600E380(r4, 0), tail-jmp 0x060120B8.
            c.r[0] = thor::game::P40_2_STATE_BYTE_VAL;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[2] = thor::game::P40_2_WRAM_06094F48_PTR;
            m.st32(c.r[15], c.r[4]);
            c.r[3] = m.ld32(c.r[2]);
            m.st8(c.r[3] + 11u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = m.ld32(c.r[15]);
            c.r[3] = thor::game::P40_2_ADDR_0600E380;
            c.r[5] = 0u;
            call(c, 0x0601212Cu, c.r[3]);
            c.r[4] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P40_2_ADDR_060120B8);
            return true;
        }

        case 0x060337FAu: {
            // Save r4 across 0x06033778, then tail-jump to 0x0601BF98(r4, r5=2, r6=0x06085754).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            call(c, 0x06033804u, thor::game::P40_2_ADDR_06033778);
            c.r[6] = thor::game::P40_2_WRAM_06085754;
            c.r[5] = 2u;
            c.r[4] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = thor::game::P40_2_ADDR_0601BF98;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }

        case 0x0604C2EAu: {
            // Call 0x0600E380(actor, 0); if bit 0 of actor+5 is set, call 0x0604C328(actor) and clear *(u16*)actor.
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 4u;
            m.st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P40_2_ADDR_0600E380;
            c.r[5] = 0u;
            call(c, 0x0604C2F6u, c.r[3]);
            const int8_t f5 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P40_2_ACTOR_FLAGS5_OFFSET));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
            c.t = thor::game::p40_2_is_flags5_bit0_clear_0604C2EA(f5);
            if (!c.t) {
                c.r[4] = c.r[14];
                call(c, 0x0604C300u, thor::game::P40_2_ADDR_0604C328);
                c.r[2] = 0u;
                m.st16(c.r[14], static_cast<uint16_t>(c.r[2]));
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x06057AD0u: {
            // Call 0x0601C4E4(r4, r5=*(sub+4)) with stack slot, store r0 into *sub.
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 4u;
            m.st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::p40_2_actor_sub_addr(c.r[4]);
            c.r[15] -= 4u;
            c.r[3] = m.ld32(c.r[14] + 4u);
            m.st32(c.r[15], c.r[3]);
            c.r[5] = c.r[3];
            c.r[3] = thor::game::P40_2_ADDR_0601C4E4;
            call(c, 0x06057AE6u, c.r[3]);
            m.st32(c.r[14], c.r[0]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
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
            m.st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::p40_2_actor_sub_addr(c.r[4]);
            c.r[3] = thor::game::P40_2_STACK_ARG_2005;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = thor::game::p40_2_sign_extend_i16_0605DCAE(m.ld16(c.r[14] + 24u));
            c.r[7] = c.r[0];
            c.r[5] = m.ld32(c.r[14] + 28u);
            call(c, 0x0605DCC6u, c.r[2]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E598u: {
            // If r4 == 0: call 0x0606F518(0x504) and return 0; else tail-jump to 0x0606FA10(r4).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P40_2_ERR_CODE_0504;
                c.r[3] = thor::game::P40_2_ADDR_0606F518;
                call(c, 0x0606E5A6u, c.r[3]);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[3] = thor::game::P40_2_ADDR_0606FA10;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }

        case 0x06077F70u: {
            // Call 0x06077F5C(0xBE1) and clear 16-bit WRAM word 0x06088500.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[4] = thor::game::P40_2_ARG_0BE1;
            call(c, 0x06077F78u, thor::game::P40_2_ADDR_06077F5C);
            c.r[2] = 0u;
            c.r[3] = thor::game::P40_2_WRAM_06088500;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            m.st16(c.r[3], static_cast<uint16_t>(c.r[2]));
            c.pc = c.pr;
            return true;
        }

        case 0x0607D35Cu: {
            // Call 0x0607D288(r4, r5=stack_buf, r6=1), store r0 at *out_ptr, return (s8)stack_buf[0].
            const uint32_t saved_r8 = c.r[8];
            c.r[15] -= 4u;
            m.st32(c.r[15], saved_r8);
            c.r[6] = 1u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[8] = c.r[5];
            c.r[15] -= 8u;
            m.st32(c.r[15] + 4u, c.r[5]);
            c.r[5] = c.r[15];
            call(c, 0x0607D36Cu, thor::game::P40_2_ADDR_0607D288);
            m.st32(c.r[8], c.r[0]);
            c.r[0] = thor::game::p40_2_sign_extend_byte_0607D35C(m.ld8(c.r[15]));
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x06033838u: {
            // Call 0x06033778(r4), then tail-jump 0x0601BF98(r4, r5=0, r6=0x06085754).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            poll();
            call(c, 0x06033842u, thor::game::P40_3_SUB_06033838);
            c.r[5] = 0u;
            c.r[4] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = thor::game::P40_3_TAIL_06033838;
            c.r[6] = thor::game::P40_3_GLOBAL_06033838;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }
        case 0x06050B38u: {
            // Trigger 0x06050B56 and clear substruct+8 if int16(actor+0xDC) >= 24.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[3] = static_cast<uint32_t>(thor::game::P40_3_THRESHOLD_06050B38);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            const int16_t val = static_cast<int16_t>(m.ld16(c.r[14] + 8u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(val));
            c.t = thor::game::p40_3_should_trigger_06050B38(val);
            if (c.t) {
                poll();
                call(c, 0x06050B4Cu, thor::game::P40_3_SUB_06050B38);
                c.r[3] = 0u;
                m.st32(c.r[14] + 8u, c.r[3]);
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
