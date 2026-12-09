/// @file standalone_0th2_p36_39_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p36_0th2_4.hpp"
#include "thor/game/p36_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s5(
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
        case 0x0603559Au: {
            // Compute angle/distance check; on hit call f_06019492, else step ext+10 counter.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            const int32_t arg6 = static_cast<int32_t>(static_cast<int16_t>(c.r[6]));

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 0x58u))));
            call(c, 0x060355B8u, 0x0600406Cu);

            c.r[5] = c.r[0];
            c.r[4] = actor;
            c.r[6] = static_cast<uint32_t>(arg6);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 8u))));
            call(c, 0x060355C8u, 0x0601BBE8u);

            if (c.r[0] != 0u) {
                m.st32(ext + 4u, c.r[0]);
                c.r[5] = c.r[0];
                c.r[6] = 66u;
                c.r[4] = actor;
                call(c, 0x060355D8u, 0x06019492u);
                c.r[0] = (c.r[0] != 0u) ? 3u : 2u;
                c.pc = c.pr;
                return true;
            }

            const int8_t cur = static_cast<int8_t>(m.ld8(ext + 10u));
            call(c, 0x060355ECu, 0x06009F44u);
            uint32_t ret = 0u;
            const int8_t next = thor::game::p36_4_step_counter_0603559A(cur, c.r[0], ret);
            m.st8(ext + 10u, static_cast<uint8_t>(next));
            c.r[0] = ret;
            c.pc = c.pr;
            return true;
        }
        case 0x060369DCu: {
            // Handle negative timer tail-call or run sub-checks and reload timer.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 21u;
                c.r[4] = actor;
                tail(c, 0x0600B1E6u);
                return true;
            }

            c.r[4] = actor;
            call(c, 0x060369FAu, 0x06036066u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06036A02u, 0x06036178u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_C;
                c.r[5] = 9u;
                c.r[4] = actor;
                call(c, 0x06036A16u, 0x0601BF98u);
                const int16_t timer = thor::game::p36_4_calc_timer_060369DC(
                    static_cast<uint8_t>(m.ld8(actor + 0x61u)));
                m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06037008u: {
            // Query actor state via f_06018BD4 and dispatch f_0601BF98 for states 3 or 4.
            const uint32_t actor = c.r[4];
            call(c, 0x06037012u, 0x06018BD4u);
            const uint32_t state = c.r[0];
            const uint32_t action = thor::game::p36_4_select_state_action_06037008(state);
            if (action != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_C;
                c.r[5] = action;
                c.r[4] = actor;
                call(c, (state == 4u) ? 0x0603703Cu : 0x0603704Eu, 0x0601BF98u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0600FEC2u: {
            // Decrement actor spawn/respawn timer at +0x80; when it hits 0, initialize from spawn ref.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
            m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer != 0) {
                c.r[0] = 0x80u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            m.st8(actor + 6u, m.ld8(actor + 6u) & 0xBFu);
            m.st16(actor + 0x8Au, 0u);
            m.st8(actor + 0x5Cu, m.ld8(thor::game::P36_5_ADDR_SPAWN_FACING));

            uint32_t ref = m.ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            m.st32(actor + 16u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + 24u))) << 16);
            ref = m.ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            m.st32(actor + 20u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + 26u))) << 16);
            ref = m.ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            m.st32(actor + 24u, m.ld32(ref + 28u));
            m.st16(actor + 42u, m.ld16(actor + 24u));

            c.r[4] = actor;
            call(c, 0x0600FF10u, 0x0600DEDCu);

            c.r[4] = actor;
            c.r[5] = 0x1Fu;
            c.r[6] = 0u;
            call(c, 0x0600FF1Au, 0x0600B204u);

            c.t = (actor == thor::game::P36_5_ADDR_PLAYER_ACTOR);
            if (c.t) {
                m.st8(thor::game::P36_5_ADDR_CAM_STATE_FLAG, 2u);
                m.st16(thor::game::P36_5_ADDR_CAM_SNAP_X, m.ld16(thor::game::P36_5_ADDR_CAM_X));
                m.st16(thor::game::P36_5_ADDR_CAM_SNAP_Y, m.ld16(thor::game::P36_5_ADDR_CAM_Y));
                c.r[0] = thor::game::P36_5_ADDR_CAM_Y;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060183D4u: {
            // Setup actor animation/variant slot from r5 (other actor) and r6 (base index).
            const uint32_t actor = c.r[4];
            const uint32_t other = c.r[5];
            const uint32_t base_val = c.r[6];

            m.st32(actor + 24u, 0u);
            m.st32(actor + 12u, 0u);

            bool use_flag_scan = true;
            if ((m.ld32(other + 0x48u) & thor::game::P36_5_FLAG_MASK_OTHER) == 0u) {
                c.r[4] = other;
                call(c, 0x060183FEu, 0x060182CAu);
                if ((c.r[0] & 1u) == 0u) {
                    use_flag_scan = false;
                }
            }

            if (use_flag_scan) {
                const uint16_t idx = thor::game::p36_5_anim_offset_from_flags_060183D4(
                    static_cast<uint16_t>(base_val), m.ld32(actor + 0x48u));
                m.st16(actor + 24u, idx);
            } else {
                c.r[4] = actor;
                call(c, 0x06018428u, 0x0600E1E4u);
                m.st16(actor + 24u, static_cast<uint16_t>(c.r[0] + base_val));
            }

            m.st16(actor + 12u, static_cast<uint16_t>(base_val));
            c.r[4] = actor;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            call(c, 0x0601843Eu, 0x0600E158u);
            m.st32(actor + 44u, c.r[0]);

            c.pc = c.pr;
            return true;
        }
        case 0x06025348u: {
            // Update actor movement/attack state based on distance to target in ext (+0xD4).
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            c.r[5] = 0u;
            call(c, 0x0602535Au, 0x0600E380u);

            bool reset_state = (c.r[0] == 1u);
            if (!reset_state) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 24u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 26u))));
                call(c, 0x06025372u, 0x0606BEACu);
                if (static_cast<int32_t>(c.r[0]) <= 4) {
                    reset_state = true;
                } else {
                    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
                    m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
                    if (timer == 0) {
                        reset_state = true;
                    } else {
                        m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
                        m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
                    }
                }
            }

            if (reset_state) {
                call(c, 0x0602538Cu, 0x06018460u);
                m.st16(actor + 0x7Eu, 1u);
                m.st16(actor + 0x4Cu, 0u);
                m.st16(actor + 0x80u, 60u);
                m.st16(ext + 30u, 120u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0602AB82u: {
            // Dispatch actor sub-state transitions based on 0x06018AFE return code.
            const uint32_t actor = c.r[4];
            c.r[5] = 0u;
            call(c, 0x0602AB8Eu, 0x0600E380u);

            c.r[4] = actor;
            call(c, 0x0602AB94u, 0x06018AFEu);

            switch (c.r[0]) {
                case 0u:
                    if (static_cast<int16_t>(m.ld16(actor + 0x52u)) == 4) {
                        m.st16(actor + 0x50u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 0x50u)) + 1));
                    }
                    break;
                case 2u:
                    m.st16(actor + 0x4Cu, 18u);
                    break;
                case 3u:
                    m.st16(actor + 0x7Eu, 22u);
                    break;
                case 5u:
                    c.r[4] = actor;
                    tail(c, 0x060294FCu);
                    return true;
                case 6u:
                    m.st32(actor + 0x40u, 0u);
                    m.st32(actor + 0x44u, 0u);
                    m.st16(actor + 0x7Eu, 7u);
                    m.st16(actor + 0x4Cu, 10u);
                    c.r[4] = actor;
                    tail(c, 0x06018AE0u);
                    return true;
                default:
                    break;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x060325C6u: {
            // Manage actor timer/collision setup and transition via 0x0601BF98 when active.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 9u;
                call(c, 0x060325E4u, 0x0600B1E6u);

                m.st8(actor + 7u, (m.ld8(actor + 7u) & 0xF7u) | 0x10u);
                c.r[4] = thor::game::P36_5_ADDR_VRAM_SCRATCH;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 6u))));
                call(c, 0x060325FCu, 0x06004076u);
                m.st32(actor + 48u, c.r[0]);
            } else if ((m.ld8(actor + 5u) & 1u) != 0u) {
                m.st8(actor + 7u, m.ld8(actor + 7u) & 0xEFu);
                m.st16(actor + 0x8Au, 0u);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060856EC;
                call(c, 0x0603261Cu, 0x0601BF98u);

                const uint8_t param = static_cast<uint8_t>(m.ld8(actor + 0x61u));
                m.st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(30, param, 4u));
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06032C28u: {
            // Tick actor timer: init on <0, trigger 0x06032CB0 on ==0 & state 12, or reset cooldown.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (timer < 0) {
                c.r[4] = actor;
                c.r[5] = 14u;
                tail(c, 0x0600B1E6u);
                return true;
            }
            if (timer == 0) {
                if (static_cast<int16_t>(m.ld16(actor + 0x52u)) == 12) {
                    c.r[4] = actor;
                    call(c, 0x06032C5Au, 0x06032CB0u);
                    m.st16(actor + 0x80u, 1u);
                }
            } else if ((m.ld8(actor + 5u) & 1u) != 0u) {
                const uint16_t next_timer = thor::game::p36_5_scaled_cooldown(60, m.ld8(actor + 0x61u), 3u);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060856EC;
                call(c, 0x06032CA2u, 0x0601BF98u);
                m.st16(actor + 0x80u, next_timer);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06033FB2u: {
            // Update actor state via 0x060332C8 and decrement ext/actor timers.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 6u;
                call(c, 0x06033FD0u, 0x0600B1E6u);
                m.st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(15, m.ld8(actor + 0x61u), 2u));
            } else {
                c.r[4] = actor;
                call(c, 0x06033FFCu, 0x060332C8u);
                if (c.r[0] == 0u) {
                    m.st16(ext + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(ext + 16u)) - 1));
                    if ((m.ld8(actor + 5u) & 2u) != 0u) {
                        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
                        m.st16(actor + 0x80u, static_cast<uint16_t>(t));
                        if (t <= 0) {
                            c.r[4] = actor;
                            c.r[5] = 9u;
                            c.r[6] = thor::game::P36_5_ADDR_TBL_06085754;
                            tail(c, 0x0601BF98u);
                            return true;
                        }
                        m.st16(actor + 0x50u, 2u);
                    }
                }
            }

            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
