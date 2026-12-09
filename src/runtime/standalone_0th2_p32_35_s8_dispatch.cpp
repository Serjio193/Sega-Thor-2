/// @file standalone_0th2_p32_35_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 8 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_5.hpp"
#include "thor/game/p34_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s8(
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
        case 0x0602188Eu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[13] = thor::game::P33_5_kAddrTargetStruct_06088D14;
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 20u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 16u)));
            call(c, 0x060218ACu, thor::game::P33_5_kTarget_0606BEAC);
            const uint32_t tier = thor::game::p33_5_classify_distance(static_cast<int16_t>(c.r[0]));
            if (tier == 2u) {
                c.r[4] = c.r[14];
                call(c, 0x060218BAu, thor::game::P33_5_kTarget_06021948);
                c.r[0] = 1u;
            } else if (tier == 1u) {
                c.r[4] = c.r[14];
                call(c, 0x060218C8u, thor::game::P33_5_kTarget_060218FE);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06022682u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::P33_5_kAddrStateStruct_06088F3C;
            c.r[5] = 2u;
            call(c, 0x0602268Eu, thor::game::P33_5_kTarget_0601A338);
            if (c.r[0] != 0u) {
                const int16_t state = static_cast<int16_t>(m.ld16(c.r[14]));
                c.t = (state == 6);
                if (c.t) {
                    m.st16(c.r[14] + thor::game::P33_5_kSubStructOffset_D4 + 28u, 0u);
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060094D8u: {
            // Prepare screen-space sprite coordinates and draw actor sprite.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;

            const uint32_t flag_7e = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(actor + 0x7Eu))));
            if (flag_7e != 0u) {
                c.r[0] = flag_7e;
                c.t = false;
                c.r[15] += 12u;
                c.pc = c.pr;
                return true;
            }

            const uint32_t ptr_0c = m.ld32(actor + 12u);
            if (ptr_0c != 0u) {
                c.r[1] = ptr_0c;
                c.t = false;
                c.r[15] += 12u;
                c.pc = c.pr;
                return true;
            }

            const int16_t obj_x = static_cast<int16_t>(m.ld16(actor + 16u));
            const int16_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_CAM_X));
            m.st16(c.r[15] + 4u, thor::game::p34_1_calc_screen_x_060094D8(obj_x, cam_x));

            const int16_t obj_y = static_cast<int16_t>(m.ld16(actor + 20u));
            const int16_t obj_z_h = static_cast<int16_t>(m.ld16(actor + 24u));
            const int16_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_CAM_Y));
            m.st16(c.r[15] + 8u, thor::game::p34_1_calc_screen_y_060094D8(obj_y, obj_z_h, cam_y));

            const int32_t spr_slot = static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 0x54u)));
            const int32_t spr_idx = static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(thor::game::P34_1_ADDR_SPR_IDX_TBL + static_cast<uint32_t>(spr_slot))));
            c.r[4] = m.ld32(thor::game::P34_1_ADDR_SPR_PTR_TBL + (static_cast<uint32_t>(spr_idx) << 2u));
            c.r[5] = actor + 0xD4u + 16u;
            c.r[6] = c.r[15];
            call(c, 0x06009522u, 0x06008DF6u);

            c.r[7] = 0x100u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 8u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
            call(c, 0x06009532u, 0x0600953Au);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x060114C0u: {
            // Actor update step with conditional tail-call or HUD state write.
            const uint32_t actor = c.r[4];
            call(c, 0x060114CAu, 0x06010094u);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }

            const int8_t flags = static_cast<int8_t>(m.ld8(actor + 5u));
            c.t = (flags & 1) == 0;
            if (!c.t) {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
                c.r[4] = actor;
                tail(c, 0x0600B204u);
                return true;
            }

            c.r[4] = actor;
            call(c, 0x060114E8u, 0x06011524u);
            c.r[5] = 0x5u;
            c.r[4] = actor;
            call(c, 0x060114F0u, 0x0600E380u);

            const uint32_t hud_ctx = m.ld32(thor::game::P34_1_ADDR_HUD_CTX_PTR);
            m.st8(hud_ctx + 11u, 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x060182CAu: {
            // Classify actor height against bitmask-selected threshold.
            const uint32_t actor = c.r[4];
            const uint32_t flags_48 = m.ld32(actor + 0x48u);
            if ((flags_48 & thor::game::P34_1_HEIGHT_FLAG_MASK) == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            uint32_t probe = thor::game::P34_1_HEIGHT_SCAN_INIT;
            while ((probe & flags_48) == 0u) {
                probe = static_cast<uint32_t>(static_cast<int32_t>(probe) >> 1);
                poll();
            }

            const int16_t height_18 = static_cast<int16_t>(m.ld16(actor + 24u));
            const uint32_t flags_bc = m.ld32(actor + 0xBCu);
            c.r[0] = thor::game::p34_1_classify_height_state_060182CA(flags_48, height_18, flags_bc);
            c.pc = c.pr;
            return true;
        }
        case 0x0601DFDAu: {
            // Mode-dispatched sequence (`0` tail-jumps, `1` runs 3-step setup).
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                tail(c, 0x0600B70Cu);
                return true;
            }
            if (mode == 1u) {
                call(c, 0x0601DFFAu, 0x0600C380u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }

                c.r[7] = 0x228u;
                c.r[6] = 0xD0u;
                c.r[5] = 0x110u;
                c.r[4] = 0x3u;
                call(c, 0x0601E00Eu, 0x0600C592u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }

                c.r[7] = 0x140u;
                c.r[6] = 0xD0u;
                c.r[5] = 0x120u;
                c.r[4] = 0x4u;
                call(c, 0x0601E022u, 0x0600C592u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601ED2Au: {
            // Mode-dispatched sequence (`0`/`1` tail-jump, `2` scans 43 actor slots).
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                tail(c, 0x0600B70Cu);
                return true;
            }
            if (mode == 1u) {
                c.r[7] = 0x178u;
                c.r[5] = 0x20u;
                c.r[4] = 0x3u;
                c.r[6] = 0x200u;
                tail(c, 0x0600C592u);
                return true;
            }
            if (mode == 2u) {
                uint32_t slot = thor::game::P34_1_ADDR_ACTOR_POOL;
                for (uint32_t i = 0u; i < thor::game::P34_1_ACTOR_POOL_COUNT; ++i) {
                    if (static_cast<int16_t>(m.ld16(slot)) == 0x35 &&
                        static_cast<int8_t>(m.ld8(slot + 30u)) == 0 &&
                        static_cast<int16_t>(m.ld16(slot + 114u)) != 0) {
                        m.st32(thor::game::P34_1_ADDR_TARGET_SLOT_PTR, slot);
                        m.st16(thor::game::P34_1_ADDR_TARGET_TIMER, 0x64u);
                        c.pc = c.pr;
                        return true;
                    }
                    slot += thor::game::P34_1_ACTOR_STRIDE;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060238E0u: {
            // Copy player 16-bit position to actor 16.16 fixed-point position and trigger state.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            m.st16(actor + 0x7Eu, 0xDu);
            m.st16(actor + 0x4Cu, 0x4u);
            m.st32(actor + 16u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 16u))));
            m.st32(actor + 20u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 20u))));
            m.st32(actor + 24u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 24u))));

            c.r[4] = actor;
            call(c, 0x06023912u, 0x0600DEDCu);

            c.r[6] = 0x20u;
            c.r[5] = 0x73u;
            c.r[4] = actor;
            tail(c, 0x06013924u);
            return true;
        }
        case 0x06024DF8u: {
            // Check actor timer/state and tail-jump to `f_06024546` when active.
            const uint32_t actor = c.r[4];
            call(c, 0x06024E00u, 0x06024D22u);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            tail(c, 0x06024546u);
            return true;
        }
        case 0x060262B8u: {
            // Clear `state_8F3C + 0xFC` when `f_0601A338` succeeds and state == 8.
            c.r[5] = 0x4u;
            call(c, 0x060262C4u, 0x0601A338u);
            c.t = (c.r[0] == 0u);
            if (!c.t && static_cast<int16_t>(m.ld16(thor::game::P34_1_ADDR_STATE_8F3C)) == 8) {
                m.st16(thor::game::P34_1_ADDR_STATE_8F3C + 0xD4u + 0x28u, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06026ADAu: {
            // Initialize actor AI timer from RNG and tail-jump to `f_060265CA`.
            const uint32_t actor = c.r[4];
            const uint32_t ai_blk = actor + 0xD4u;
            c.r[5] = 0x0u;
            call(c, 0x06026AECu, 0x0600E380u);

            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint8_t dir = static_cast<uint8_t>(static_cast<int16_t>(m.ld16(ai_blk + 12u)));
            m.st8(actor + 0x5Cu, dir);
            call(c, 0x06026AFEu, 0x06009F44u);

            const uint16_t delay = thor::game::p34_1_calc_delay_06026ADA(c.r[0]);
            c.r[0] = delay;
            m.st16(ai_blk + 14u, delay);
            c.r[4] = actor;
            tail(c, 0x060265CAu);
            return true;
        }
        case 0x060284E8u: {
            // Reset actor state fields when bit 0 of `@(5, r4)` is set.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            call(c, 0x060284FAu, 0x06018460u);
            c.r[4] = actor;
            m.st16(actor + 0x7Eu, 1u);
            m.st16(actor + 0x4Cu, 0u);
            m.st16(actor + 0x80u, 0x1Eu);
            m.st8(actor + 0x5Cu, 2u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
