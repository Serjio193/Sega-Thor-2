/// @file standalone_0th2_p32_35_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_3.hpp"
#include "thor/game/p33_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s6(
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
        case 0x06017AD8u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_macl = c.macl;
            const int16_t v_a64 = static_cast<int16_t>(m.ld16(thor::game::P33_3_kAddr06096A64));
            const int16_t v_a56 = static_cast<int16_t>(m.ld16(thor::game::P33_3_kAddr06096A56));
            const int16_t v_a58 = static_cast<int16_t>(m.ld16(thor::game::P33_3_kAddr06096A58));
            int32_t base = 0;
            const uint16_t span = thor::game::p33_3_compute_span_06017AD8(v_a64, v_a56, v_a58, base);
            c.r[14] = static_cast<uint32_t>(base);
            c.r[5] = c.r[14] & 0xFFFFu;
            c.r[6] = 0x100u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(v_a58));
            c.r[2] = static_cast<uint32_t>(span);
            c.r[15] -= 4u;
            m.st16(c.r[15], span);
            c.r[3] = thor::game::P33_3_kSub06009F44;
            call(c, 0x06017B38u, c.r[3]);
            c.r[1] = 0xFFFFu;
            c.r[0] &= c.r[1];
            const uint16_t loaded_span = static_cast<uint16_t>(m.ld16(c.r[15]));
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
                m.ld16(c.r[14] + thor::game::P33_3_kActorPosYOffset))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[14] + thor::game::P33_3_kActorPosXOffset))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[13] + thor::game::P33_3_kActorPosYOffset))));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[13] + thor::game::P33_3_kActorPosXOffset))));
            c.r[4] = c.r[0];
            call(c, 0x0601AAB6u, c.r[3]);
            c.r[6] = c.r[0];
            c.r[2] = thor::game::P33_3_kSub0606BEE8;
            const int16_t h14 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P33_3_kActorHeightOffset));
            const int32_t z14 = static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[14] + thor::game::P33_3_kActorPosZOffset)));
            const int16_t h13 = static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P33_3_kActorHeightOffset));
            const int32_t z13 = static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[13] + thor::game::P33_3_kActorPosZOffset)));
            c.r[3] = 0u;
            c.r[7] = static_cast<uint32_t>(thor::game::p33_3_halve_toward_zero(h14) + z14);
            c.r[5] = static_cast<uint32_t>(thor::game::p33_3_halve_toward_zero(h13) + z13);
            c.t = static_cast<uint32_t>(static_cast<int32_t>(h13)) & 1u;
            c.r[0] = static_cast<uint32_t>(z13);
            c.r[4] = 0u;
            call(c, 0x0601AAE0u, c.r[2]);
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
                call(c, 0x0601DA7Cu, c.r[3]);
                c.r[2] = thor::game::P33_3_kSub0600C97E;
                call(c, 0x0601DA82u, c.r[2]);
                c.r[3] = 0u;
                c.r[2] = thor::game::P33_3_kAddr06096A46;
                m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
                c.pr = saved_pr;
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_3_kSub0600C380;
                c.pr = saved_pr;
                tail(c, c.r[1]);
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
                tail(c, c.r[3]);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_3_kSub0600C380;
                call(c, 0x0601E2AAu, c.r[2]);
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
                tail(c, c.r[3]);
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
                tail(c, c.r[3]);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_3_kSub0600C380;
                call(c, 0x0601E8B6u, c.r[2]);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x208u;
                    c.r[4] = 3u;
                    c.r[3] = thor::game::P33_3_kSub0600C592;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 115u;
                    c.pr = saved_pr;
                    tail(c, c.r[3]);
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
            m.st32(c.r[15], c.r[3]);
            c.r[6] = m.ld32(c.r[14]);
            c.r[2] = thor::game::P33_3_kSub0601A28C;
            c.r[4] = c.r[13];
            call(c, 0x06020388u, c.r[2]);
            c.r[3] = thor::game::P33_3_kSub06077988;
            c.r[15] += 4u;
            m.st32(c.r[14], c.r[0]);
            c.r[4] = c.r[0];
            call(c, 0x06020392u, c.r[3]);
            uint32_t t_bit = 0u;
            c.r[0] = thor::game::p33_3_trig_scale_0602036C(c.r[0], t_bit);
            c.t = static_cast<bool>(t_bit);
            m.st32(c.r[13] + 56u, c.r[0]);
            c.r[2] = thor::game::P33_3_kSub06077948;
            c.r[4] = m.ld32(c.r[14]);
            call(c, 0x060203A8u, c.r[2]);
            c.r[0] = thor::game::p33_3_trig_scale_0602036C(c.r[0], t_bit);
            c.t = static_cast<bool>(t_bit);
            m.st32(c.r[13] + 60u, c.r[0]);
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
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
            c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2]));
            if (!c.t) {
                c.r[7] = 0x20u;
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                    m.ld16(c.r[14] + thor::game::P33_3_kActorPosZOffset))));
                m.st16(c.r[15], static_cast<uint16_t>(c.r[0]));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
                c.r[6] = c.r[0] + 80u;
                c.r[4] = c.r[14];
                call(c, 0x06022372u, thor::game::P33_3_kSub06022384);
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = 0u;
                m.st16(c.r[14], static_cast<uint16_t>(c.r[3]));
            }
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06008C06u: {
            // Measure null-terminated string pixel width (skipping leading spaces) and center in 64px.
            uint32_t str_ptr = c.r[4];
            uint32_t width_acc = 0u;
            while (static_cast<int8_t>(m.ld8(str_ptr)) == 0x20) {
                str_ptr += 1u;
                poll();
            }
            while (true) {
                const int8_t ch = static_cast<int8_t>(m.ld8(str_ptr));
                str_ptr += 1u;
                if (ch == 0) {
                    break;
                }
                if (ch == 0x20) {
                    width_acc += 8u;
                } else {
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ch));
                    c.r[5] = 0u;
                    c.r[6] = 0u;
                    call(c, 0x06008C54u, thor::game::P33_4_FUNC_060070F4);
                    width_acc += static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                }
                poll();
            }
            const int32_t diff = 64 - static_cast<int32_t>(static_cast<int16_t>(width_acc));
            const int32_t biased = diff + ((diff < 0) ? 1 : 0);
            c.t = (biased & 1) != 0;
            c.r[0] = static_cast<uint32_t>(thor::game::p33_4_center_offset_06008C06(
                static_cast<int16_t>(width_acc)));
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD10u: {
            // Timer/flag reset and conditional dispatch to 0x0600B204.
            m.st16(m.ld32(thor::game::P33_4_ADDR_WRAM_06094F48) + 16u, 0x03E8u);
            if ((static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06088B0A)) & 0x3) == 0) {
                if (static_cast<int8_t>(m.ld8(thor::game::P33_4_ADDR_WRAM_06088702)) != 0) {
                    m.st8(thor::game::P33_4_ADDR_WRAM_06088702, 0u);
                } else {
                    m.st8(thor::game::P33_4_ADDR_WRAM_06088702,
                        m.ld8(thor::game::P33_4_ADDR_WRAM_06094F4E));
                }
            }
            if (static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_060886EE)) == 0) {
                m.st8(thor::game::P33_4_ADDR_WRAM_06088702, 0u);
                m.st16(m.ld32(thor::game::P33_4_ADDR_WRAM_06094F48) + 16u, 60u);
                const int32_t idx = static_cast<int32_t>(
                    static_cast<int8_t>(m.ld8(thor::game::P33_4_ADDR_WRAM_060886F3)));
                const uint32_t table_addr = thor::game::P33_4_ADDR_WRAM_06083030 +
                                            static_cast<uint32_t>(idx << 1);
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(table_addr))));
                c.r[5] = 12u;
                tail(c, thor::game::P33_4_FUNC_0600B204);
                return true;
            }
            c.t = false;
            c.r[0] = thor::game::P33_4_ADDR_WRAM_060886EE;
            c.pc = c.pr;
            return true;
        }
        case 0x06012E92u: {
            // Compute 2D velocity components via 0x0601290E and fixed-point scale 0x06004076.
            const uint32_t obj = c.r[4];
            c.r[15] -= 12u;
            c.r[7] = c.r[15] + 8u;
            c.r[6] = c.r[15] + 4u;
            c.r[5] = c.r[15];
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06094F3C))));
            call(c, 0x06012EAAu, thor::game::P33_4_FUNC_0601290E);

            c.r[4] = m.ld32(c.r[15]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 90u))));
            call(c, 0x06012EB6u, thor::game::P33_4_FUNC_06004076);
            m.st32(obj + 56u, m.ld32(obj + 56u) + c.r[0]);

            c.r[4] = m.ld32(c.r[15] + 4u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 90u))));
            call(c, 0x06012EC8u, thor::game::P33_4_FUNC_06004076);
            m.st32(obj + 60u, m.ld32(obj + 60u) + c.r[0]);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601870Au: {
            // Countdown timer tick-down and periodic dispatch to 0x06014CA2.
            const uint32_t base = thor::game::P33_4_ADDR_WRAM_06088D14;
            if (static_cast<int16_t>(m.ld16(base + 118u)) == 0) {
                m.st8(thor::game::P33_4_ADDR_WRAM_060917BF, 1u);
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            const int16_t local_timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 118u)) - 1);
            m.st16(c.r[4] + 118u, static_cast<uint16_t>(local_timer));
            if (local_timer == 0) {
                const int16_t global_dec = static_cast<int16_t>(static_cast<int16_t>(m.ld16(base + 118u)) - 1);
                m.st16(base + 118u, static_cast<uint16_t>(global_dec));
                m.st16(c.r[4] + 118u, c.r[5]);
            }
            const int16_t global_timer = static_cast<int16_t>(m.ld16(base + 118u));
            const int16_t frame_cnt = static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06088B0A));
            if (!thor::game::p33_4_should_trigger_0601870A(global_timer, frame_cnt)) {
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 0x40u;
            c.r[6] = 0x7Fu;
            c.r[5] = 0x1Eu;
            c.r[4] = 0x2Du;
            tail(c, thor::game::P33_4_FUNC_06014CA2);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
