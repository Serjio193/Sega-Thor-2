/// @file standalone_0th2_p32_35_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 13 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p35_0th2_1.hpp"
#include "thor/game/p35_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s13(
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
        case 0x0602A884u: {
            // Pick one of 4 action IDs (20..23) from f_06009F44 and apply via f_06013924.
            const uint32_t actor = c.r[4];
            call(c, 0x0602A892u, 0x06009F44u);
            c.r[4] = actor;
            c.r[5] = thor::game::p35_1_select_action_0602A884(c.r[0]);
            c.r[6] = 32u;
            call(c, 0x0602A8C2u, 0x06013924u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602B6FEu: {
            // Check sub-object state/flags at actor+0xC8 and trigger state 6 transition.
            const uint32_t actor = c.r[4];
            const uint32_t sub = m.ld32(actor + 0xC8u);
            if (sub == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            bool trigger = false;
            if (static_cast<int16_t>(m.ld16(sub)) == 1) {
                c.r[4] = sub;
                call(c, 0x0602B722u, 0x060193A6u);
                if (c.r[0] != 0u) {
                    trigger = true;
                }
            }
            if (!trigger) {
                const uint32_t sub2 = m.ld32(actor + 0xC8u);
                if ((static_cast<int16_t>(m.ld16(sub2 + 2u)) & 4) == 0) {
                    c.r[0] = 0u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
            }

            c.r[4] = actor;
            c.r[5] = thor::game::P35_1_COLLISION_MASK;
            call(c, 0x0602B738u, 0x0601980Eu);
            m.st16(actor + 126u, 6u);
            m.st16(actor + 76u, 6u);
            c.r[4] = actor;
            call(c, 0x0602B748u, 0x06018AE0u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602C6DAu: {
            // Update actor movement/timers after f_0602B678 returns 0.
            const uint32_t actor = c.r[4];
            call(c, 0x0602C6E4u, 0x0602B678u);
            if (c.r[0] == 0u) {
                if (static_cast<int16_t>(m.ld16(actor + 82u)) == 8) {
                    m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
                    m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
                }
                if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                    m.st16(actor + 126u, 16u);
                    m.st16(actor + 76u, 0u);
                    m.st16(actor + 128u, 120u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602D7DAu: {
            // Validate actor via f_060193A6 and f_0601998C, then tail-call f_0602D840.
            const uint32_t arg4 = c.r[4];
            const uint32_t actor = c.r[5];
            c.r[4] = actor;
            call(c, 0x0602D7EAu, 0x060193A6u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = arg4;
            c.r[5] = actor;
            c.r[6] = 48u;
            c.r[7] = 64u;
            call(c, 0x0602D804u, 0x0601998Cu);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = arg4;
            c.r[5] = actor;
            tail(c, 0x0602D840u);
            return true;
        }
        case 0x0602E240u: {
            // If actor+5 bit 0 is set, spawn effect via f_06016BAE and tail-call f_0601A7C0.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 24u))));
            c.r[7] = 52u;
            call(c, 0x0602E25Eu, 0x06016BAEu);

            c.r[4] = actor;
            c.r[5] = 0u;
            tail(c, 0x0601A7C0u);
            return true;
        }
        case 0x0602FFE8u: {
            // If actor+5 bit 0 is set, reset state fields and set randomized timer at actor+0x80.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                m.st16(actor + 126u, 0u);
                m.st16(actor + 76u, 0u);
                c.r[4] = 0u;
                call(c, 0x06030002u, 0x06009F44u);
                const uint16_t timer = thor::game::p35_1_calc_timer_0602FFE8(c.r[0]);
                m.st16(actor + 0x80u, timer);
                c.r[0] = timer;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060301C0u: {
            // If actor+5 bit 0 is set, invoke f_06005CB6 with @(8, actor+0xD4) and set state 6.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(m.ld16(actor + 0xD4u + 8u))));
                call(c, 0x060301DEu, 0x06005CB6u);
                m.st16(actor + 126u, 6u);
                m.st16(actor + 76u, 6u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600C6E8u: return false;
        case 0x06015332u: return false;
        /*
            // Populate two menu entry lists from null-terminated int16 arrays and initialize menu display.
            uint32_t idx_a = 0u;
            while (true) {
                const uint16_t val = static_cast<uint16_t>(m.ld16(c.r[4]));
                const uint32_t dst = thor::game::P35_2_ADDR_MENU_LIST_A + (idx_a << 2u);
                m.st16(dst, val);
                m.st8(dst + 2u, 0u);
                m.st8(dst + 3u, 0u);
                const int16_t next_val = static_cast<int16_t>(m.ld16(c.r[4]));
                c.r[4] += 2u;
                ++idx_a;
                if (next_val == 0) {
                    break;
                }
                poll();
            }

            uint32_t idx_b = 0u;
            while (true) {
                const uint16_t val = static_cast<uint16_t>(m.ld16(c.r[5]));
                const uint32_t dst = thor::game::P35_2_ADDR_MENU_LIST_B + (idx_b << 2u);
                m.st16(dst, val);
                m.st8(dst + 2u, 0u);
                m.st8(dst + 3u, 0u);
                const int16_t next_val = static_cast<int16_t>(m.ld16(c.r[5]));
                c.r[5] += 2u;
                ++idx_b;
                if (next_val == 0) {
                    break;
                }
                poll();
            }

            call(c, 0x06015380u, 0x060153C8u);
            call(c, 0x06015384u, 0x06015440u);

            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[7] = 7u;
                c.r[4] = thor::game::P35_2_ADDR_MENU_DRAW_CTX;
                c.r[6] = 100u;
                c.r[5] = 80u;
                c.r[3] = 0x0600548Cu;
                c.r[15] -= 4u;
                m.st32(c.r[15], 0u);
                call(c, 0x06015398u, 0x0600548Cu);
                c.r[15] += 4u;
            }

            c.pc = c.pr;
            return true;
        }
        */
        case 0x0601C902u: {
            return false;
        }
        case 0x06021DB6u: {
            // Update actor state via 0x0600E380 and transition to state 1/90 on bit-0 completion.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            m.st32(c.r[15], sub_ctx);

            c.r[5] = 1u;
            c.r[4] = actor;
            c.r[3] = 0x0600E380u;
            call(c, 0x06021DCCu, 0x0600E380u);

            if (static_cast<int16_t>(m.ld16(actor + 82u)) == 8 && (m.ld8(actor + 5u) & 0x04u) != 0u) {
                c.r[6] = 0x20u;
                c.r[5] = 0x33u;
                c.r[4] = actor;
                c.r[3] = 0x06013924u;
                call(c, 0x06021DE4u, 0x06013924u);
            }

            if ((m.ld8(actor + 5u) & 0x01u) != 0u) {
                const uint32_t ctx = m.ld32(c.r[15]);
                const uint8_t param = static_cast<uint8_t>(m.ld16(ctx + 6u) & 0xFFu);
                m.st8(actor + 92u, param);
                c.r[3] = 0x06018460u;
                call(c, 0x06021DF8u, 0x06018460u);
                c.r[4] = actor;
                c.r[15] += 12u;
                // Tail jump to L_06021934.
                m.st16(actor + 0x7Eu, 0u);
                m.st16(actor + 0x4Cu, 1u);
                m.st16(actor + 0x80u, 0x5Au);
                c.pc = c.pr;
                return true;
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602ADE8u: {
            // Run actor AI step 0x0602A1E4, apply velocity if state==8, tail-call 0x060294FC on bit 0.
            const uint32_t actor = c.r[4];
            call(c, 0x0602ADF0u, 0x0602A1E4u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(m.ld16(actor + 82u)) == 8) {
                m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
                m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
            }

            if ((m.ld8(actor + 5u) & 0x01u) != 0u) {
                c.r[4] = actor;
                c.r[3] = 0x060294FCu;
                tail(c, 0x060294FCu);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B804u: {
            // Scan 2 candidate slots with 0x0602B866 then 0x0602B8C0; bind first match and call 0x0602B61E.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ptr_addr = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;

            uint32_t cand = thor::game::P35_2_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_2_ACTOR_SCAN_2; ++i, cand += thor::game::P35_2_ACTOR_STRIDE) {
                c.r[5] = cand;
                c.r[4] = actor;
                call(c, 0x0602B81Eu, 0x0602B866u);
                if (c.r[0] != 0u) {
                    m.st32(sub_ptr_addr, cand);
                    c.r[4] = actor;
                    call(c, 0x0602B828u, 0x0602B61Eu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }

            cand = thor::game::P35_2_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_2_ACTOR_SCAN_2; ++i, cand += thor::game::P35_2_ACTOR_STRIDE) {
                c.r[5] = cand;
                c.r[4] = actor;
                call(c, 0x0602B840u, 0x0602B8C0u);
                if (c.r[0] != 0u) {
                    m.st32(sub_ptr_addr, cand);
                    c.r[4] = actor;
                    call(c, 0x0602B84Au, 0x0602B61Eu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }

            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602D0CCu: {
            // Dispatch random/state-based actor timer setup via 0x06009F44.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            m.st32(c.r[15], sub_ctx);

            c.r[2] = 0x06009F44u;
            call(c, 0x0602D0E0u, 0x06009F44u);

            const uint32_t ctx = m.ld32(c.r[15]);
            const uint32_t rng_val = c.r[0];
            c.r[4] = rng_val;
            const int16_t flag_22 = static_cast<int16_t>(m.ld16(ctx + 22u));
            if (flag_22 != 0 || rng_val >= thor::game::P35_2_VRAM_THRESHOLD) {
                m.st16(actor + 0x7Eu, 0u);
                m.st16(actor + 0x4Cu, 0u);
                m.st16(actor + 0x80u, static_cast<uint16_t>((rng_val & 3u) + 1u));
            } else {
                m.st16(actor + 0x7Eu, 20u);
                m.st16(actor + 0x4Cu, 30u);
                m.st16(actor + 0x80u, 0x1C20u);
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
