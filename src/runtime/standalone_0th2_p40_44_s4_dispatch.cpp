/// @file standalone_0th2_p40_44_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p40_44_helpers_a.hpp"

#include "thor/game/p41_0th2_3.hpp"
#include "thor/game/p41_0th2_4.hpp"
#include "thor/game/p41_0th2_5.hpp"
#include "thor/game/p42_0th2_1.hpp"
#include "thor/game/p42_0th2_2.hpp"
#include "thor/game/p42_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s4(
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
        case 0x0606EF60u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF60);
            return true;
        }
        case 0x0606EF7Eu: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF7E);
            return true;
        }
        case 0x0606EF9Cu: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EF9C);
            return true;
        }
        case 0x0606EFBAu: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EFBA);
            return true;
        }
        case 0x0606EFD8u: {
            p41_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_3_SLOT_0606EFD8);
            return true;
        }
        case 0x06075618u: {
            // Copy (r6 >> 1) 16-bit words from r5 (src) to r4 (dst).
            c.r[6] = thor::game::p41_3_word_copy_count_06075618(c.r[6]);
            c.r[7] = 0u;
            c.r[3] = 0u;
            c.t = (c.r[3] >= c.r[6]);
            if (!c.t) {
                do {
                    c.r[7] += 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5]))));
                    m.st16(c.r[4], static_cast<uint16_t>(c.r[3]));
                    c.r[4] += 2u;
                    c.t = (c.r[7] >= c.r[6]);
                    c.r[5] += 2u;
                    if (!c.t) {
                        poll();
                    }
                } while (!c.t);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06058C60u: {
            // Call 0x0601B488(*(actor+0xD4), actor), store s16 result to ext+24, clear ext+26 = 0 (r14 preserved).
            const uint32_t actor = c.r[4];
            const uint32_t ext = thor::game::p41_4_actor_ext_addr(actor, 0u);
            c.r[15] -= 4u;
            m.st32(c.r[15], actor);
            c.r[2] = 0x0601B488u;
            c.r[3] = thor::game::P41_4_ACTOR_EXT_OFFSET;
            c.r[5] = actor;
            c.r[4] = m.ld32(ext);
            call(c, 0x06058C76u, 0x0601B488u);
            m.st16(ext + thor::game::P41_4_EXT_ANGLE_RESULT_OFFSET, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 0u;
            m.st16(ext + thor::game::P41_4_EXT_ZERO_FLAG_OFFSET, 0u);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606B056u: {
            // Update actor+0x5C direction by s8@(actor+0xD4+5) mod 4, then call 0x0601980E(actor, 0x00010000).
            const uint32_t actor = c.r[4];
            const int8_t delta = static_cast<int8_t>(
                m.ld8(thor::game::p41_4_actor_ext_addr(actor, thor::game::P41_4_EXT_DIR_DELTA_OFFSET)));
            const int8_t cur_dir = static_cast<int8_t>(m.ld8(actor + thor::game::P41_4_ACTOR_DIR_OFFSET));
            const uint8_t new_dir = thor::game::p41_4_advance_dir4(cur_dir, delta);
            c.r[0] = new_dir;
            c.r[1] = actor + thor::game::P41_4_ACTOR_DIR_OFFSET;
            c.r[3] = 0x0601980Eu;
            c.r[5] = thor::game::P41_4_FIXED_ONE_SPEED;
            m.st8(c.r[1], new_dir);
            call(c, 0x0606B074u, 0x0601980Eu);
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEEEu: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EEEE); return true; }
        case 0x0606EF0Cu: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EF0C); return true; }
        case 0x0606EF2Au: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EF2A); return true; }
        case 0x0606EF48u: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EF48); return true; }
        case 0x0606EF66u: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EF66); return true; }
        case 0x0606EF84u: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EF84); return true; }
        case 0x0606EFA2u: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EFA2); return true; }
        case 0x0606EFC0u: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EFC0); return true; }
        case 0x0606EFDEu: { p41_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P41_4_SLOT_0606EFDE); return true; }
        case 0x0607CBCCu: {
            // Hardware DIVU 32/32 signed division (r1 / r0 -> r0, r1) with IRQ mask around MMIO.
            const uint32_t saved_r3 = c.r[3];
            const uint32_t saved_sr = sh2_get_sr(c);
            sh2_set_sr(c, thor::game::P41_4_SH2_SR_MASK_IRQ & thor::game::P41_4_SH2_SR_VALID_MASK);
            poll();
            m.st32(thor::game::P41_4_SH2_DIVU_DVSR, c.r[0]);
            m.st32(thor::game::P41_4_SH2_DIVU_DVDNT, c.r[1]);
            c.r[0] = m.ld32(thor::game::P41_4_SH2_DIVU_DVDNTL);
            sh2_set_sr(c, saved_sr & thor::game::P41_4_SH2_SR_VALID_MASK);
            poll();
            c.r[3] = saved_r3;
            c.r[1] = c.r[0];
            c.pc = c.pr;
            return true;
        }
        case 0x060596BCu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[0] = thor::game::P41_5_kOffsetState_060596BC;
            const int16_t state = static_cast<int16_t>(m.ld16(c.r[0] + c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P41_5_kMinState_060596BC));
            c.t = thor::game::p41_5_check_state_ge_2(state) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = 0u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P41_5_kAddrBuf_06085F40;
            c.r[1] = thor::game::P41_5_kCallee_0601BF98;
            c.r[5] = thor::game::P41_5_kParamR5_060596BC;
            poll();
            call(c, 0x060596D0u, c.r[1]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DBAAu: {
            c.r[6] = thor::game::P41_5_kParamR6_0606DBAA;
            c.r[2] = thor::game::P41_5_kCallee_0601CA3A;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::P41_5_kActorExtOffset_D4 + c.r[4];
            c.r[3] = thor::game::P41_5_kStackArg_220F;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P41_5_kExtArgOffset_22)));
            c.r[7] = c.r[0];
            c.r[5] = m.ld32(c.r[14] + thor::game::P41_5_kExtArgOffset_16);
            poll();
            call(c, 0x0606DBC2u, c.r[2]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEF4u:
        case 0x0606EF12u:
        case 0x0606EF30u:
        case 0x0606EF4Eu:
        case 0x0606EF6Cu:
        case 0x0606EF8Au:
        case 0x0606EFA8u:
        case 0x0606EFC6u:
        case 0x0606EFE4u: {
            const uint32_t slot = static_cast<uint32_t>(thor::game::p41_5_callback_slot_index(addr));
            c.r[0] = slot << 2u;
            c.r[1] = thor::game::P41_5_kCallbackTable_06086B40;
            c.r[2] = m.ld32(c.r[0] + c.r[1]);
            c.t = (c.r[2] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                poll();
                call(c, thor::game::P41_5_kCallbackRetPC_0606F4FA, c.r[2]);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.mach = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.macl = m.ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06080874u: {
            c.r[6] = 0u;
            c.r[3] = thor::game::P41_5_kPhysAddrMask_1FFFFFFF;
            c.r[4] &= c.r[3];
            c.r[2] = thor::game::P41_5_kCacheThroughBit_40000000;
            c.r[4] |= c.r[2];
            c.r[5] += c.r[4];
            c.r[3] = thor::game::P41_5_kLineAlignMask_FFFFFFF0;
            c.r[4] &= c.r[3];
            do {
                m.st32(c.r[4], c.r[6]);
                c.r[4] += thor::game::P41_5_kLineStride_16;
                c.t = (c.r[4] >= c.r[5]) ? 1u : 0u;
                if (c.t == 0u) {
                    poll();
                }
            } while (c.t == 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0606EFF6u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606EFF6);
            return true;
        case 0x0606F014u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F014);
            return true;
        case 0x0606F032u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F032);
            return true;
        case 0x0606F050u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F050);
            return true;
        case 0x0606F06Eu:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F06E);
            return true;
        case 0x0606F08Cu:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F08C);
            return true;
        case 0x0606F0AAu:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F0AA);
            return true;
        case 0x0606F0C8u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F0C8);
            return true;
        case 0x0606F0E6u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F0E6);
            return true;
        case 0x0606F104u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F104);
            return true;
        case 0x0606F122u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F122);
            return true;
        case 0x0606F140u:
            p42_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P42_1_CB_SLOT_0606F140);
            return true;
        case 0x0606EFFCu:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606EFFC);
            return true;

        case 0x0606F01Au:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F01A);
            return true;

        case 0x0606F038u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F038);
            return true;

        case 0x0606F056u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F056);
            return true;

        case 0x0606F074u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F074);
            return true;

        case 0x0606F092u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F092);
            return true;

        case 0x0606F0B0u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F0B0);
            return true;

        case 0x0606F0CEu:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F0CE);
            return true;

        case 0x0606F0ECu:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F0EC);
            return true;

        case 0x0606F10Au:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F10A);
            return true;

        case 0x0606F128u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F128);
            return true;

        case 0x0606F146u:
            p42_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P42_2_SLOT_0606F146);
            return true;

        case 0x0606F002u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F002);
            return true;
        case 0x0606F020u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F020);
            return true;
        case 0x0606F03Eu:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F03E);
            return true;
        case 0x0606F05Cu:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F05C);
            return true;
        case 0x0606F07Au:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F07A);
            return true;
        case 0x0606F098u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F098);
            return true;
        case 0x0606F0B6u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F0B6);
            return true;
        case 0x0606F0D4u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F0D4);
            return true;
        case 0x0606F0F2u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F0F2);
            return true;
        case 0x0606F110u:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F110);
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
