/// @file standalone_0th2_p32_35_low3_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 3 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p34_0th2_2.hpp"
#include "thor/game/p34_0th2_3.hpp"
#include "thor/game/p34_0th2_4.hpp"
#include "thor/game/p34_0th2_5.hpp"
#include "thor/game/p35_0th2_1.hpp"
#include "thor/game/p35_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_low3(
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
        case 0x002EAB5Cu: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[3] = c.r[4] & 0xFFu;
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[2] = 3u;
            c.r[14] = P34_2_ADDR_2EAB5C_STR_BUF;
            c.r[15] -= 36u;
            c.r[5] = c.r[14] + 10u;
            c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[2]));
            if (!c.t) {
                c.r[3] = P34_2_ADDR_2EAB5C_VTABLE_PTR;
                c.r[7] = c.r[15];
                c.r[4] += 48u;
                c.r[6] = 1u;
                m.st8(c.r[5], static_cast<uint8_t>(c.r[4]));
                c.r[5] = c.r[14];
                c.r[0] = m.ld32(m.ld32(c.r[3]) + 28u);
                c.r[4] = 0u;
                call(c, 0x002EAB84u, c.r[0]);
            } else {
                c.r[3] = P34_2_ADDR_2EAB5C_FLAG;
                c.r[0] = sx8(m.ld8(c.r[3]));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[0] = 0u;
                } else {
                    c.r[1] = P34_2_ADDR_2EAB5C_VTABLE_PTR;
                    c.r[7] = c.r[15];
                    c.r[4] += 45u;
                    c.r[6] = 1u;
                    m.st8(c.r[5], static_cast<uint8_t>(c.r[4]));
                    c.r[5] = c.r[14];
                    c.r[0] = m.ld32(m.ld32(c.r[1]) + 28u);
                    c.r[4] = c.r[6];
                    call(c, 0x002EABA8u, c.r[0]);
                }
            }
            c.r[15] += 36u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB8E6u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);
            const int16_t counter = static_cast<int16_t>(m.ld16(obj + thor::game::P34_3_OFF_COUNTER_80));
            c.t = (counter >= 0);
            if (!c.t) {
                c.r[4] = obj;
                c.r[5] = 0u;
                call(c, 0x002EB902u, thor::game::P34_3_FN_0600B1E6);
                const uint32_t flags7 = static_cast<uint32_t>(
                    static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_FLAGS_07)));
                m.st8(obj + thor::game::P34_3_OFF_FLAGS_07, flags7 & 0xFEu);
                m.st8(obj + thor::game::P34_3_OFF_TAG_5E, 0x6Fu);
                c.r[0] = thor::game::P34_3_OFF_TAG_5E;
                c.r[3] = thor::game::P34_3_FN_060180C8;
                c.r[4] = obj;
                c.pr = saved_pr;
                tail(c, thor::game::P34_3_FN_060180C8);
                return true;
            }

            c.r[4] = obj;
            call(c, 0x002EB91Eu, thor::game::P34_3_FN_002EB9F0);
            if (static_cast<int32_t>(c.r[0]) <= 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(m.ld16(subrec + 4u))));
                call(c, 0x002EB92Au, thor::game::P34_3_FN_06018250);
                if (c.r[0] == 0u) {
                    c.t = true;
                    c.pc = saved_pr;
                    return true;
                }
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(subrec + 4u))));
            call(c, 0x002EB936u, thor::game::P34_3_FN_060181E4);
            c.r[2] = thor::game::P34_3_FN_0601BF98;
            c.r[4] = obj;
            c.r[5] = 1u;
            c.r[6] = thor::game::P34_3_ADDR_DATA_PTR_002FDB3C;
            c.pr = saved_pr;
            tail(c, thor::game::P34_3_FN_0601BF98);
            return true;
        }
        case 0x002EBB28u: {
            // Actor state/timer gate with conditional drop/transition dispatch.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            const int32_t timer = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 0x80u)));
            c.t = (timer >= 0);
            if (!c.t) {
                c.r[5] = 0u;
                c.r[4] = obj;
                call(c, 0x002EBB46u, P34_4_FUNC_0600B1E6);
                c.r[4] = obj;
                tail(c, P34_4_FUNC_060180C8);
                return true;
            }
            c.r[4] = obj;
            call(c, 0x002EBB56u, P34_4_FUNC_002EBCAC);
            c.t = (static_cast<int32_t>(c.r[0]) > 0);
            if (c.t) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 4u))));
                call(c, 0x002EBB64u, P34_4_FUNC_0601822C);
            } else {
                c.r[4] = obj;
                call(c, 0x002EBB6Cu, P34_4_FUNC_002EBD12);
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[6] = 0x20u;
                c.r[5] = 0x4Du;
                c.r[4] = obj;
                call(c, 0x002EBB7Au, P34_4_FUNC_06013924);
            }
            c.r[5] = 2u;
            c.r[4] = obj;
            c.r[6] = P34_4_ADDR_DATA_002FDB44;
            tail(c, P34_4_FUNC_0601BF98);
            return true;
        }
        case 0x002EBB92u: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P34_5_SUBREC_OFFSET_D4;
            const int16_t timer = static_cast<int16_t>(
                m.ld16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80));
            if (timer < 0) {
                c.r[5] = 1u;
                c.r[4] = obj;
                call(c, 0x002EBBB0u, thor::game::P34_5_FN_0600B1E6);
                c.r[4] = obj;
                tail(c, thor::game::P34_5_FN_060180C8);
                return true;
            }
            c.r[4] = obj;
            call(c, 0x002EBBE8u, thor::game::P34_5_FN_002EBCAC);
            if (static_cast<int32_t>(c.r[0]) > 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(m.ld16(subrec + 4u))));
                call(c, 0x002EBBF6u, thor::game::P34_5_FN_0601822C);
            } else {
                c.r[4] = obj;
                call(c, 0x002EBBFEu, thor::game::P34_5_FN_002EBD12);
                if (c.r[0] == 0u) {
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                c.r[6] = 0x20u;
                c.r[5] = 0x4Du;
                c.r[4] = obj;
                call(c, 0x002EBC0Cu, thor::game::P34_5_FN_06013924);
            }
            c.r[6] = thor::game::P34_5_ADDR_PAYLOAD_002FDB44;
            c.r[5] = 3u;
            c.r[4] = obj;
            tail(c, thor::game::P34_5_FN_0601BF98);
            return true;
        }
        case 0x002E32F4u: {
            // Read menu selection slot and invoke UI/HUD draw routines.
            const int8_t sel = static_cast<int8_t>(m.ld8(thor::game::P35_1_ADDR_MENU_SEL));
            uint32_t slot_val = c.r[14];
            if (const uint32_t slot_addr = thor::game::p35_1_menu_slot_addr_002E32F4(sel)) {
                slot_val = thor::game::p35_1_menu_slot_value_002E32F4(
                    sel, static_cast<int8_t>(m.ld8(slot_addr)));
            }

            c.r[4] = 148u;
            c.r[5] = 103u;
            c.r[6] = 8u;
            c.r[7] = 26u;
            call(c, 0x002E333Au, 0x06004ECAu);

            c.r[4] = 152u;
            c.r[5] = 104u;
            c.r[6] = slot_val;
            call(c, 0x002E3346u, 0x060052F6u);

            c.r[15] -= 4u;
            m.st32(c.r[15], 3u);
            c.r[4] = 151u;
            c.r[5] = 103u;
            c.r[6] = 26u;
            c.r[7] = 26u;
            call(c, 0x002E3358u, 0x060053E4u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x002E73FCu: {
            // Layout null-terminated glyph string into sprite entries; reads 16-bit arg at caller_sp+2.
            const uint32_t saved_r11 = c.r[11];
            const uint32_t saved_r12 = c.r[12];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];

            c.r[13] = c.r[5];
            c.r[11] = thor::game::P35_2_TEXT_SPACE_CHAR;
            // Match SH-2 stack frame: 5 saved regs (20 bytes) + 12-byte local = 32 bytes.
            c.r[15] -= 32u;
            m.st32(c.r[15] + 8u, c.r[4]);
            m.st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[6]));
            m.st8(c.r[15], static_cast<uint8_t>(c.r[7]));

            while (true) {
                uint32_t str_ptr = m.ld32(c.r[15] + 8u);
                m.st32(c.r[15] + 8u, str_ptr + 1u);
                const uint32_t ch_signed = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(str_ptr))));
                const uint32_t ch_u8 = ch_signed & 0xFFu;
                c.r[12] = ch_signed;
                c.r[4] = ch_u8;
                if (static_cast<int32_t>(ch_u8) > static_cast<int32_t>(thor::game::P35_2_TEXT_SPACE_CHAR)) {
                    call(c, 0x002E7428u, 0x002E7740u);
                    c.r[14] = c.r[0];
                    if (c.r[0] == 0u) {
                        break;
                    }
                    c.r[5] = c.r[12];
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 2u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[15]))));
                    call(c, 0x002E7438u, 0x002E776Cu);
                    const uint16_t caller_arg = static_cast<uint16_t>(m.ld16(c.r[15] + 34u));
                    m.st16(c.r[14], caller_arg);
                    m.st16(c.r[14] + 4u, static_cast<uint16_t>(c.r[13]));
                    m.st16(c.r[14] + 6u, m.ld16(c.r[15] + 4u));
                    c.r[13] += 8u;
                } else {
                    if (ch_u8 == thor::game::P35_2_TEXT_SPACE_CHAR) {
                        c.r[13] += 8u;
                    }
                    if (ch_u8 == 0u) {
                        break;
                    }
                }
                poll();
            }

            c.r[0] = 0u;
            c.t = true;
            c.r[15] += 32u;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
