/// @file standalone_0th2_p32_35_low2_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 2 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_2.hpp"
#include "thor/game/p33_0th2_3.hpp"
#include "thor/game/p33_0th2_4.hpp"
#include "thor/game/p33_0th2_5.hpp"
#include "thor/game/p34_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_low2(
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
        case 0x002E3668u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[5] = thor::game::P33_2_ADDR_2E3668_COUNTER;
            c.r[2] = thor::game::P33_2_ADDR_2E3668_INPUT_MASK;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[2]))));
            const bool inactive = ((c.r[3] & c.r[4]) == 0u);
            const int16_t cur = inactive
                ? int16_t{0}
                : static_cast<int16_t>(m.ld16(c.r[5]));
            const int16_t next = thor::game::p33_2_step_repeat_i16(cur, !inactive);
            if (!inactive) {
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(next));
            } else {
                c.r[0] = 0u;
            }
            m.st16(c.r[5], static_cast<uint16_t>(next));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[5]))));
            c.t = (c.r[0] == 1u);
            c.r[4] = c.r[0];
            bool ok = c.t;
            if (!ok) {
                c.r[3] = 13u;
                c.t = (static_cast<int32_t>(c.r[4]) >= 13);
                if (c.t) {
                    c.r[1] = c.r[4] - 13u;
                    c.r[2] = thor::game::P33_2_FN_2E3668_SFX;
                    c.r[0] = 5u;
                    call(c, 0x002E3698u, thor::game::P33_2_FN_2E3668_SFX);
                    c.t = (c.r[0] == 0u);
                    ok = c.t;
                }
            }
            c.r[0] = ok ? 1u : 0u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB3E4u: {
            // Bounded 5-word grid tile copy in 0x0609BAA0.
            c.r[7] = thor::game::P33_2_ADDR_2EB3E4_GRID_BASE;
            const int32_t sx = static_cast<int32_t>(static_cast<int16_t>(c.r[5]));
            const int32_t sy = static_cast<int32_t>(static_cast<int16_t>(c.r[6]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P33_2_OFF_ENT_X_10))));
            uint32_t src = c.r[7] + (static_cast<uint32_t>(sy) << 9) + (static_cast<uint32_t>(sx) << 2);
            const uint32_t dx_off = (c.r[0] >> 3) << 2;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P33_2_OFF_ENT_Y_14))));
            c.r[0] = (c.r[0] >> 3) << 9;
            uint32_t dst = c.r[7] + dx_off + c.r[0];
            uint32_t last = 0u;
            for (uint32_t i = 0u; i < thor::game::P33_2_GRID_COPY_WORDS; ++i) {
                last = m.ld32(src);
                src += 4u;
                m.st32(dst, last);
                dst += 4u;
            }
            c.r[2] = last;
            c.r[4] = 0u;
            c.r[5] = src;
            c.r[6] = dst;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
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
            m.st32(c.r[15], c.r[4]);
            c.r[5] = c.r[14];
            m.st8(c.r[15] + 4u, static_cast<uint8_t>(c.r[0]));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[4] = c.r[13];
            call(c, 0x002E36CCu, c.r[2]);
            c.r[2] = thor::game::P33_3_kSub0600548C;
            c.r[3] = 0u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = 8u;
            c.r[4] = m.ld32(c.r[15] + 8u);
            c.r[6] = c.r[14] + 1u;
            c.r[5] = c.r[13] + 1u;
            call(c, 0x002E36E0u, c.r[2]);
            c.r[3] = 0xFFu;
            c.r[0] = 0x10u;
            c.r[2] = thor::game::P33_3_kSub0600548C;
            c.r[6] = c.r[14];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[15]))));
            c.r[4] = m.ld32(c.r[15] + 12u);
            c.r[5] = c.r[13];
            call(c, 0x002E36F2u, c.r[2]);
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
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 8u))));
            c.r[3] = thor::game::P33_3_kSub06018250;
            c.r[4] = c.r[0];
            call(c, 0x002EB584u, c.r[3]);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pr = saved_pr;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = saved_pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 2u))));
            c.r[6] = c.r[0];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14]))));
            c.r[4] = c.r[13];
            call(c, 0x002EB592u, thor::game::P33_3_kSub002EB3E4);
            c.r[1] = thor::game::P33_3_kActorOffset4C + c.r[13];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 10u))) + 1);
            m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
            c.r[0] = thor::game::P33_3_kActorOffset7E;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[13]))) - 1);
            m.st16(c.r[0] + c.r[13], static_cast<uint16_t>(c.r[3]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 8u))));
            c.r[3] = thor::game::P33_3_kSub0601822C;
            c.r[4] = c.r[0];
            call(c, 0x002EB5ACu, c.r[3]);
            c.r[3] = thor::game::P33_3_kAddr06088B0F;
            c.r[6] = 0x20u;
            c.r[2] = 5u;
            c.r[5] = 0x72u;
            m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[4] = c.r[13];
            c.r[2] = thor::game::P33_3_kSub06013924;
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, c.r[2]);
            return true;
        }
        case 0x002E5554u: {
            // Bounded element-wise transform loop: calls 0x0606C12E(src[i], arg2) -> dst[i].
            uint32_t src_ptr = c.r[4];
            uint32_t dst_ptr = c.r[5];
            int32_t count = static_cast<int32_t>(c.r[6]);
            const int16_t arg2 = static_cast<int16_t>(c.r[7]);
            c.r[0] = c.r[7];
            c.t = (count > 0);
            while (count > 0) {
                const uint32_t write_addr = dst_ptr;
                dst_ptr += 2u;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(src_ptr))));
                src_ptr += 2u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg2));
                call(c, 0x002E5588u, thor::game::P33_4_FUNC_0606C12E);
                m.st16(write_addr, c.r[0]);
                count -= 1;
                c.t = (count > 0);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x002EB5CAu: {
            // Actor sub-state check & transition to 0x06013924.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + 0xD4u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u))));
            call(c, 0x002EB5DEu, thor::game::P33_4_FUNC_06018250);
            if (c.r[0] == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 4u))));
            c.r[4] = obj;
            call(c, 0x002EB5EEu, thor::game::P33_4_FUNC_002EB3E4);
            m.st16(obj + 76u, 6u);
            const uint32_t next_val = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 126u)) + 1);
            m.st16(obj + 126u, next_val);
            c.r[4] = obj;
            call(c, 0x002EB600u, thor::game::P33_4_FUNC_002EB42A);
            m.st8(thor::game::P33_4_ADDR_WRAM_06088B0F, 5u);
            c.r[6] = 0x20u;
            c.r[5] = 0x72u;
            c.r[4] = obj;
            tail(c, thor::game::P33_4_FUNC_06013924);
            return true;
        }
        case 0x002E76F8u: {
            // Pack 3-byte ID from r4 + trailing 0 into a 16-byte stack buffer,
            // push 1, sign-extend 16-bit r5/r6/r7, and call 0x002E73FC.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 16u;
            c.r[14] = c.r[15] + 12u;
            m.st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[5]));
            m.st16(c.r[15] + 8u, static_cast<uint16_t>(c.r[6]));
            m.st16(c.r[15], static_cast<uint16_t>(c.r[7]));
            m.st8(c.r[14], static_cast<uint8_t>(c.r[4] >> 24));
            m.st8(c.r[14] + 1u, static_cast<uint8_t>(c.r[4] >> 16));
            m.st8(c.r[14] + 2u, static_cast<uint8_t>(c.r[4] >> 8));
            m.st8(c.r[14] + 3u, 0u);
            c.r[15] -= 4u;
            m.st32(c.r[15], 1u);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 12u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u)));
            c.r[4] = c.r[14];
            call(c, 0x002E7738u, thor::game::P33_5_kTarget_002E73FC);
            c.r[15] += 20u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB61Eu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[13] = c.r[14] + thor::game::P33_5_kSubStructOffset_D4;
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 8u)));
            call(c, 0x002EB632u, thor::game::P33_5_kTarget_06018250);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[13] = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[14] = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13])));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 2u)));
            c.r[4] = c.r[14];
            call(c, 0x002EB640u, thor::game::P33_5_kTarget_002EB3E4);
            const uint16_t next_val =
                static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[13] + 10u)) + 2);
            m.st16(c.r[14] + 0x4Cu, next_val);
            const uint16_t dec_val =
                static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[14] + 0x7Eu)) - 1);
            m.st16(c.r[14] + 0x7Eu, dec_val);
            m.st8(thor::game::P33_5_kAddrStateByte_06088B0F, 5u);
            c.r[0] = 0x7Eu;
            c.r[1] = thor::game::P33_5_kAddrStateByte_06088B0F;
            c.r[2] = 5u;
            c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(dec_val));
            c.r[4] = c.r[14];
            c.r[5] = 0x72u;
            c.r[6] = 0x20u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P33_5_kTarget_06013924);
            return true;
        }
        case 0x002EA15Cu: {
            // SMPC peripheral handshake sequence with 12-byte stack buffer.
            c.r[15] -= 12u;

            while ((m.ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) == 1u) {
                poll();
            }
            m.st8(thor::game::P34_1_ADDR_SMPC_SF, 1u);
            m.st8(thor::game::P34_1_ADDR_SMPC_COMREG, 0x1Au);
            while ((m.ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) != 0u) {
                poll();
            }

            c.r[6] = c.r[15];
            c.r[5] = thor::game::P34_1_ADDR_SMPC_BUF_B;
            c.r[4] = thor::game::P34_1_ADDR_SMPC_BUF_A;
            c.r[2] = thor::game::P34_1_ADDR_SMPC_CB_PTR;
            c.r[3] = m.ld32(thor::game::P34_1_ADDR_SMPC_CB_PTR);
            call(c, 0x002EA190u, c.r[3]);

            while ((m.ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) == 1u) {
                poll();
            }
            m.st8(thor::game::P34_1_ADDR_SMPC_SF, 1u);
            m.st8(thor::game::P34_1_ADDR_SMPC_COMREG, 0x19u);
            while (true) {
                const uint32_t sf = m.ld8(thor::game::P34_1_ADDR_SMPC_SF) & 0xFFu;
                c.r[0] = sf;
                c.t = (sf & 1u) == 0u;
                if (c.t) {
                    break;
                }
                poll();
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
