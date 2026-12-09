/// @file standalone_0th2_p40_44_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p40_44_helpers_a.hpp"

#include "thor/game/p40_0th2_5.hpp"
#include "thor/game/p41_0th2_1.hpp"
#include "thor/game/p41_0th2_2.hpp"
#include "thor/game/p41_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s3(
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
        case 0x060583DAu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[1] = thor::game::P40_5_kAddrFlag_060917B6;
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 0u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P40_5_kAddrBuf_06085F40;
            c.r[3] = thor::game::P40_5_kCallee_0601BF98;
            c.r[5] = thor::game::P40_5_kParamR5_060583DA;
            poll();
            call(c, 0x060583ECu, c.r[3]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E0A8u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[1] = c.r[5];
            c.r[3] = thor::game::P40_5_kCallee_0606ECBC;
            c.r[0] = c.r[4];
            poll();
            call(c, 0x0606E0B2u, c.r[3]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06072D70u: {
            do {
                c.r[4] -= 1u;
                c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u;
                if (c.t != 0u) {
                    poll();
                }
            } while (c.t != 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607CC2Cu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_5_kCallee_06081930;
            poll();
            call(c, 0x0607CC34u, c.r[3]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607DE7Cu: {
            c.r[4] = 0u;
            poll();
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x060818AEu: {
            c.r[7] = 1u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= thor::game::P40_5_kStackScratch_060818AE;
            c.r[6] = c.r[15];
            poll();
            call(c, 0x060818B8u, thor::game::P40_5_kCallee_060818C0);
            c.r[15] += thor::game::P40_5_kStackScratch_060818AE;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C53Au: {
            // Scan 6-byte entries starting at r4 until int16(@r4) < 0, then append (r5, r6).
            for (;;) {
                const int16_t word0 = static_cast<int16_t>(m.ld16(c.r[4]));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(word0));
                c.t = !thor::game::p41_1_is_list_end_0601C53A(word0);
                if (!c.t) {
                    break;
                }
                poll();
                c.r[4] += thor::game::P41_1_ENTRY_STRIDE_6;
            }
            c.r[3] = 0u;
            m.st16(c.r[4], 0u);
            c.r[0] = c.r[5];
            m.st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = c.r[6];
            m.st16(c.r[4] + 4u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 0xFFFFFFFFu;
            m.st16(c.r[4] + 6u, static_cast<uint16_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x0606120Au: {
            // Push 0x220F on stack and invoke 0x0601CA3A(actor, *(sub+8), 40, int16(*(sub+36))).
            const uint32_t saved_r14 = c.r[14];
            c.r[0]  = thor::game::P41_1_SUB_6120A_W_OFF;
            c.r[2]  = 0x0601CA3Au;
            c.r[6]  = thor::game::P41_1_DRAW_PARAM_6120A_R6;
            c.r[14] = c.r[4] + thor::game::P41_1_ACTOR_SUB_OFFSET;
            c.r[3]  = thor::game::P41_1_DRAW_STACK_ARG_220F;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
            c.r[5] = m.ld32(c.r[14] + thor::game::P41_1_SUB_6120A_PTR_OFF);
            call(c, 0x06061222u, 0x0601CA3Au);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DC00u: {
            // Push 0x220F on stack and invoke 0x0601CA9E(actor, *(sub+16), 30, int16(*(sub+22))).
            const uint32_t saved_r14 = c.r[14];
            c.r[6]  = thor::game::P41_1_DRAW_PARAM_6DC00_R6;
            c.r[2]  = 0x0601CA9Eu;
            c.r[14] = c.r[4] + thor::game::P41_1_ACTOR_SUB_OFFSET;
            c.r[3]  = thor::game::P41_1_DRAW_STACK_ARG_220F;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P41_1_SUB_6DC00_W_OFF))));
            c.r[7] = c.r[0];
            c.r[5] = m.ld32(c.r[14] + thor::game::P41_1_SUB_6DC00_PTR_OFF);
            call(c, 0x0606DC18u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEFAu:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EEFA);
            return true;
        case 0x0606EF18u:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EF18);
            return true;
        case 0x0606EF36u:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EF36);
            return true;
        case 0x0606EF54u:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EF54);
            return true;
        case 0x0606EF72u:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EF72);
            return true;
        case 0x0606EF90u:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EF90);
            return true;
        case 0x0606EFAEu:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EFAE);
            return true;
        case 0x0606EFCCu:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EFCC);
            return true;
        case 0x0606EFEAu:
            p41_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P41_1_CB_SLOT_0606EFEA);
            return true;
        case 0x06048DE6u: {
            // Push stack arg 0x220F and call 0x0601CA3A(r4, r5=*(sub+24), r6=40, r7=400).
            c.r[6] = thor::game::P41_2_ARG_R6_40;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[3] = thor::game::p41_2_actor_sub_addr(c.r[4]);
            m.st32(c.r[15], c.r[3]);
            c.r[2] = thor::game::P41_2_STACK_ARG_220F;
            c.r[7] = thor::game::P41_2_ARG_R7_400;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[2]);
            c.r[5] = m.ld32(c.r[15] + 4u);
            c.r[3] = thor::game::P41_2_ADDR_0601CA3A;
            c.r[5] = m.ld32(c.r[5] + thor::game::P41_2_SUB_PTR24_OFFSET);
            call(c, 0x06048E00u, c.r[3]);
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606122Au: {
            // Push stack arg 0x220F and call 0x0601CA9E(r4, r5=*(sub+8), r6=40, r7=(s16)*(sub+36)).
            const uint32_t saved_r14 = c.r[14];
            c.r[0] = thor::game::P41_2_SUB_I16_36_OFFSET;
            c.r[2] = thor::game::P41_2_ADDR_0601CA9E;
            c.r[6] = thor::game::P41_2_ARG_R6_40;
            c.r[15] -= 4u;
            m.st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::p41_2_actor_sub_addr(c.r[4]);
            c.r[3] = thor::game::P41_2_STACK_ARG_220F;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = thor::game::p41_2_sign_extend_i16_0606122A(m.ld16(c.r[0] + c.r[14]));
            c.r[5] = m.ld32(c.r[14] + thor::game::P41_2_SUB_PTR08_OFFSET);
            call(c, 0x06061242u, c.r[2]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E566u: {
            // If r4 == 0: call 0x0606F518(0x504) and return -1; else call 0x0606FA08(r4) and return *(r0+4).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P41_2_ERR_CODE_0504;
                c.r[3] = thor::game::P41_2_ADDR_0606F518;
                call(c, 0x0606E574u, c.r[3]);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = thor::game::P41_2_NULL_RET_NEG1;
                c.pc = c.pr;
                return true;
            }
            c.r[3] = thor::game::P41_2_ADDR_0606FA08;
            call(c, 0x0606E580u, c.r[3]);
            c.r[4] = c.r[0];
            c.r[0] = m.ld32(c.r[4] + thor::game::P41_2_RESULT_FIELD_OFFSET);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606EF00u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF00);
            return true;

        case 0x0606EF1Eu:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF1E);
            return true;

        case 0x0606EF3Cu:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF3C);
            return true;

        case 0x0606EF5Au:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF5A);
            return true;

        case 0x0606EF78u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF78);
            return true;

        case 0x0606EF96u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EF96);
            return true;

        case 0x0606EFB4u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EFB4);
            return true;

        case 0x0606EFD2u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EFD2);
            return true;

        case 0x0606EFF0u:
            p41_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P41_2_SLOT_0606EFF0);
            return true;

        case 0x06048E44u: {
            // Dispatch 0x0601CA9E with r6=48, r7=400, r5=m.ld32(actor+0xEC), stack={0x220F, actor+0xD4}.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[6] = thor::game::P41_3_PARAM_R6_06048E44;
            c.r[3] = thor::game::p41_3_substruct_addr_06048E44(c.r[4]);
            c.r[15] -= 4u;
            c.r[2] = thor::game::P41_3_STACK_06048E44;
            c.r[7] = thor::game::P41_3_PARAM_R7_06048E44;
            m.st32(c.r[15], c.r[3]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[2]);
            c.r[5] = m.ld32(c.r[15] + 4u);
            c.r[3] = thor::game::P41_3_TARGET_06048E44;
            c.r[5] = m.ld32(c.r[5] + thor::game::P41_3_SUBFIELD_OFF_06048E44);
            poll();
            call(c, 0x06048E5Eu, thor::game::P41_3_TARGET_06048E44);
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606885Au: {
            // Set actor+0x5F=2, actor+7|=1, call 0x060180C8(actor), tail-jmp 0x06017010(actor, 14).
            c.r[3] = thor::game::P41_3_STATE_VAL_0606885A;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[0] = thor::game::P41_3_OFF_STATE_0606885A;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
            const uint8_t flags = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P41_3_OFF_FLAGS_0606885A));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                thor::game::p41_3_set_flag_bit0_0606885A(flags))));
            c.r[3] = thor::game::P41_3_SUB_0606885A;
            m.st8(c.r[14] + thor::game::P41_3_OFF_FLAGS_0606885A, static_cast<uint8_t>(c.r[0]));
            c.r[4] = c.r[14];
            poll();
            call(c, 0x06068872u, thor::game::P41_3_SUB_0606885A);
            c.r[5] = thor::game::P41_3_PARAM_R5_0606885A;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P41_3_TAIL_0606885A;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P41_3_TAIL_0606885A);
            return true;
        }
        case 0x0606EEE8u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EEE8);
            return true;
        }
        case 0x0606EF06u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF06);
            return true;
        }
        case 0x0606EF24u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF24);
            return true;
        }
        case 0x0606EF42u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF42);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
