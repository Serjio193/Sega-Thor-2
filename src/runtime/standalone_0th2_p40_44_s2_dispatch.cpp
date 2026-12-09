/// @file standalone_0th2_p40_44_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 2 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p40_0th2_3.hpp"
#include "thor/game/p40_0th2_4.hpp"
#include "thor/game/p40_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s2(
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
        case 0x06058074u: {
            // Dispatch 0x0601CA3A with r6=10, r7=int16(sub+12), r5=m.ld32(sub+8), stack=0x220F.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[6] = thor::game::P40_3_PARAM_R6_06058074;
            c.r[2] = thor::game::P40_3_TARGET_06058074;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            c.r[3] = thor::game::P40_3_STACK_06058074;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 12u))));
            c.r[7] = c.r[0];
            c.r[5] = m.ld32(c.r[14] + 8u);
            poll();
            call(c, 0x0605808Cu, thor::game::P40_3_TARGET_06058074);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605DCCEu: {
            // Dispatch 0x0601CA9E with r6=3, r7=int16(sub+24), r5=m.ld32(sub+28), stack=0x2005.
            c.r[6] = thor::game::P40_3_PARAM_R6_0605DCCE;
            c.r[2] = thor::game::P40_3_TARGET_0605DCCE;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P40_3_OFF_SUBSTRUCT_D4;
            c.r[3] = thor::game::P40_3_STACK_0605DCCE;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u))));
            c.r[7] = c.r[0];
            c.r[5] = m.ld32(c.r[14] + 28u);
            poll();
            call(c, 0x0605DCE6u, thor::game::P40_3_TARGET_0605DCCE);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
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
                    m.st8(c.r[0], static_cast<uint8_t>(c.r[5]));
                    c.t = (c.r[7] >= c.r[6]);
                    c.r[0] += 1u;
                    if (!c.t) {
                        poll();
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
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.t = !thor::game::p40_3_has_object_06078498(c.r[14]);
            if (!c.t) {
                c.r[4] = c.r[14];
                poll();
                call(c, 0x060784A6u, thor::game::P40_3_SUB1_06078498);
                c.r[3] = thor::game::P40_3_SUB2_06078498;
                c.r[4] = c.r[14];
                poll();
                call(c, 0x060784ACu, thor::game::P40_3_SUB2_06078498);
            }
            c.r[4] = 0u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P40_3_TAIL_06078498);
            return true;
        }
        case 0x0607D378u: {
            // Query 0x0607D288(r4, sp, 2), write r0 to *r5, return int16(@sp) in r0 (r8 preserved).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[8]);
            c.r[6] = thor::game::P40_3_MODE_0607D378;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[8] = c.r[5];
            c.r[15] -= 8u;
            m.st32(c.r[15] + 4u, c.r[5]);
            c.r[5] = c.r[15];
            poll();
            call(c, 0x0607D388u, thor::game::P40_3_SUB_0607D378);
            m.st32(c.r[8], c.r[0]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060806FEu: {
            // Query 0x0607CC2C(sp) and store result byte @sp into (*0x06088648 + 0x40).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            c.r[3] = thor::game::P40_3_SUB_060806FE;
            c.r[4] = c.r[15];
            poll();
            call(c, 0x06080708u, thor::game::P40_3_SUB_060806FE);
            c.r[2] = m.ld32(thor::game::P40_3_STATE_PTR_060806FE);
            c.r[3] = c.r[15];
            c.r[0] = thor::game::P40_3_STATE_OFF_060806FE;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3]))));
            c.r[15] += 12u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            m.st8(c.r[0] + c.r[2], static_cast<uint8_t>(c.r[1]));
            c.pc = c.pr;
            return true;
        }
        case 0x06004F3Cu: {
            // Spin-wait until byte @0x06096524 == 0, write 16-bit r4/0 to 0x06093202/0x06093200, set flag = 1.
            while (static_cast<int8_t>(m.ld8(thor::game::P40_4_ADDR_BUSY_FLAG_06096524)) != 0) {
                poll();
            }
            m.st16(thor::game::P40_4_ADDR_PARAM_HI_06093202, static_cast<uint16_t>(c.r[4]));
            m.st16(thor::game::P40_4_ADDR_PARAM_LO_06093200, 0u);
            m.st8(thor::game::P40_4_ADDR_BUSY_FLAG_06096524, 1u);
            c.r[0] = 1u;
            c.r[1] = thor::game::P40_4_ADDR_PARAM_LO_06093200;
            c.r[2] = thor::game::P40_4_ADDR_PARAM_HI_06093202;
            c.r[3] = thor::game::P40_4_ADDR_BUSY_FLAG_06096524;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x060152CAu: {
            // Descending pair-write loop from 0x200 down to 1 into @0x06096504.
            int32_t cur = static_cast<int32_t>(thor::game::P40_4_COUNTDOWN_START);
            int32_t first = 0;
            int32_t second = 0;
            while (thor::game::p40_4_countdown_step_060152CA(cur, first, second)) {
                m.st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(first));
                m.st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(second));
                poll();
            }
            m.st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(first));
            m.st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(second));
            c.r[2] = thor::game::P40_4_ADDR_COUNTER_06096504;
            c.r[3] = thor::game::P40_4_ADDR_COUNTER_06096504;
            c.r[4] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060426BCu: {
            // Step actor extension angle @(ext+6) toward @(ext+16) by @(ext+18) via 0x0601B4C8 (r14 preserved).
            const uint32_t ext = thor::game::p40_4_actor_ext_addr(c.r[4], 0u);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 18u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 16u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 6u))));
            c.r[3] = 0x0601B4C8u;
            call(c, 0x060426D4u, 0x0601B4C8u);
            m.st16(ext + 6u, static_cast<uint16_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x06053DF4u: {
            // Propagate actor+0x62 signed byte across linked list starting at *(actor+0xE8), next at *(node+0xDC).
            const int8_t val62 = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P40_4_ACTOR_PROP62_OFFSET));
            uint32_t node = m.ld32(c.r[4] + thor::game::P40_4_ACTOR_LINK_HEAD_OFFSET);
            uint32_t last_ext = 0u;
            for (;;) {
                m.st8(node + thor::game::P40_4_ACTOR_PROP62_OFFSET, static_cast<uint8_t>(val62));
                last_ext = thor::game::p40_4_actor_ext_addr(node, 0u);
                node = m.ld32(node + thor::game::P40_4_ACTOR_LINK_NEXT_OFFSET);
                if (node == 0u) {
                    break;
                }
                poll();
            }
            c.r[0] = thor::game::P40_4_ACTOR_PROP62_OFFSET;
            c.r[4] = last_ext;
            c.r[5] = 0u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(val62));
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06058094u: {
            // Call 0x0601CA9E with r5=*(ext+8), r6=10, r7=s16@(ext+12), and stack arg 0x220F (r14 preserved).
            const uint32_t ext = thor::game::p40_4_actor_ext_addr(c.r[4], 0u);
            c.r[6] = thor::game::P40_4_ARG_CONST_10;
            c.r[2] = 0x0601CA9Eu;
            c.r[15] -= 4u;
            m.st32(c.r[15], thor::game::P40_4_ARG_TAG_0X220F);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 12u))));
            c.r[5] = m.ld32(ext + 8u);
            call(c, 0x060580ACu, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606137Au: {
            // Dispatch actor r4 to 0x060613B8 if (s16@(r4+2) & 0x20) != 0, else 0x0606145C (r14 preserved).
            const int16_t flags = static_cast<int16_t>(m.ld16(c.r[4] + 2u));
            if (thor::game::p40_4_has_flag_0606137A(flags)) {
                c.t = false;
                call(c, 0x0606138Au, 0x060613B8u);
            } else {
                c.t = true;
                call(c, 0x06061394u, 0x0606145Cu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06070404u: {
            // If r4 != 0, call 0x0606FB8C; then call 0x0606FA18(*0x060B1CF0) and clear *0x060B1CF0 = 0.
            c.t = (c.r[4] == 0u);
            if (!c.t) {
                call(c, 0x0607040Eu, 0x0606FB8Cu);
            }
            c.r[4] = m.ld32(thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0);
            call(c, 0x06070414u, 0x0606FA18u);
            c.r[2] = 0u;
            c.r[3] = thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0;
            m.st32(thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06078E04u: {
            // Copy 12 words from (*0x06088504 + 0xB8) to r4 via 0x0606DF28.
            c.r[1] = c.r[4];
            c.r[2] = m.ld32(thor::game::P40_4_ADDR_PTR_06088504) + thor::game::P40_4_OBJ_COPY_OFFSET;
            c.r[3] = 0x0606DF28u;
            c.r[0] = thor::game::P40_4_COPY_WORDS_12;
            call(c, 0x06078E16u, 0x0606DF28u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D420u: {
            // Call 0x0607D288(r4, sp, 4) with [sp+4]=r5, store r0 to *r5, return *sp in r0 (r8 preserved).
            const uint32_t out_ptr = c.r[5];
            c.r[6] = 4u;
            c.r[15] -= 8u;
            m.st32(c.r[15] + 4u, out_ptr);
            c.r[5] = c.r[15];
            call(c, 0x0607D430u, 0x0607D288u);
            m.st32(out_ptr, c.r[0]);
            c.r[0] = m.ld32(c.r[15]);
            c.r[15] += 8u;
            c.pc = c.pr;
            return true;
        }
        case 0x060059C8u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[1] = thor::game::P40_5_kAddrByte_06082DC3;
            c.r[2] = thor::game::P40_5_kAddrByte_06082DC2;
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            poll();
            call(c, 0x060059D6u, thor::game::P40_5_kCallee_0600548C);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06030B98u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            c.r[3] = thor::game::P40_5_kCallee_0601B488;
            m.st32(c.r[15], c.r[4]);
            m.st32(c.r[15] + 4u, c.r[5]);
            m.st32(c.r[15] + 8u, c.r[6]);
            c.r[5] = m.ld32(c.r[15] + 4u);
            c.r[4] = m.ld32(c.r[15]);
            poll();
            call(c, 0x06030BACu, c.r[3]);
            c.r[4] = m.ld32(c.r[15]);
            c.r[5] = c.r[0];
            c.r[6] = m.ld32(c.r[15] + 8u);
            c.r[15] += 12u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P40_5_kTail_06030B58);
            return true;
        }
        case 0x0604B0AAu: {
            c.r[0] = thor::game::P40_5_kExtArgOffset_20;
            c.r[7] = thor::game::P40_5_kParamR7_0604B0AA;
            c.r[6] = thor::game::P40_5_kParamR6_0604B0AA;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::P40_5_kActorExtOffset_D4 + c.r[4];
            c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[3] = thor::game::P40_5_kCallee_0601CA3A;
            c.r[5] = m.ld32(c.r[14] + thor::game::P40_5_kExtArgOffset_18);
            poll();
            call(c, 0x0604B0C2u, c.r[3]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605489Au: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_5_kCallee_06009F44;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            poll();
            call(c, 0x060548A6u, c.r[3]);
            c.r[5] = thor::game::p40_5_select_anim_0605489a(c.r[0]);
            c.r[0] &= 1u;
            c.r[6] = thor::game::P40_5_kParamR6_0605489A;
            c.r[3] = thor::game::P40_5_kTail_06013924;
            c.r[4] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
