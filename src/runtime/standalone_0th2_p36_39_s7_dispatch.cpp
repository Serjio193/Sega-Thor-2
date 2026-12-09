/// @file standalone_0th2_p36_39_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 7 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p37_0th2_1.hpp"
#include "thor/game/p37_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s7(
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
        case 0x060393E8u: {
            // Initialize anim 20/21 + reload timer on timer < 0, else tick f_06037C6E and decrement timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 20u;
                call(c, 0x0603942Au, 0x0600B1E6u);

                const uint8_t b97 = static_cast<uint8_t>(m.ld8(actor + 97u));
                const uint8_t flag2 = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
                m.st16(actor + 128u, thor::game::p37_1_calc_timer_reload(b97, flag2, 23));
                c.t = (flag2 == 0u);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06039450u, 0x06037C6Eu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t next_timer = static_cast<int16_t>(m.ld16(actor + 128u) - 1u);
            m.st16(actor + 128u, static_cast<uint16_t>(next_timer));
            if (next_timer <= 0) {
                c.r[4] = actor;
                c.r[5] = 15u;
                c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
                call(c, 0x0603946Cu, 0x0601BF98u);
            }

            const uint16_t w80 = static_cast<uint16_t>(m.ld16(actor + 80u));
            m.st16(actor + 80u, static_cast<uint16_t>(w80 + 1u));
            c.pc = c.pr;
            return true;
        }
        case 0x0603A066u: {
            // Set anim 50/51 and flags on timer < 0, else clear bit 0 of +7 and tail-call f_0601BF98.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 50u;
                call(c, 0x0603A09Au, 0x0600B1E6u);

                m.st8(actor + 6u, m.ld8(actor + 6u) & 0xBFu);
                m.st8(actor + 5u, m.ld8(actor + 5u) & 0xF7u);
                m.st8(actor + 7u, m.ld8(actor + 7u) | 0x11u);
                c.pc = c.pr;
                return true;
            }

            const int8_t f5 = static_cast<int8_t>(m.ld8(actor + 5u));
            if ((f5 & 1) == 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            m.st8(actor + 7u, m.ld8(actor + 7u) & 0xFEu);
            c.r[4] = actor;
            c.r[5] = 1u;
            c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
            tail(c, 0x0601BF98u);
            return true;
        }
        case 0x0603AC14u: {
            // Query f_06018BD4; if result == 4, trigger f_0601BF98 with table B and return 1.
            const uint32_t actor = c.r[4];
            call(c, 0x0603AC20u, 0x06018BD4u);

            if (c.r[0] == 4u) {
                c.r[4] = actor;
                c.r[5] = 7u;
                c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_B;
                call(c, 0x0603AC4Au, 0x0601BF98u);
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0603B84Eu: {
            // Turn actor angle toward target angle, update facing/velocity, and integrate position.
            const uint32_t actor = c.r[4];
            const int16_t turn_speed = static_cast<int16_t>(c.r[5]);
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;

            const int16_t cur_angle = static_cast<int16_t>(m.ld16(ext + 4u));
            const int16_t tgt_angle = static_cast<int16_t>(m.ld16(ext + 6u));

            if (cur_angle != tgt_angle) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(cur_angle));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(tgt_angle));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(turn_speed));
                call(c, 0x0603B876u, 0x0601B4C8u);
                m.st16(ext + 4u, static_cast<uint16_t>(c.r[0]));

                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 4u))));
                c.r[6] = m.ld32(ext);
                call(c, 0x0603B884u, 0x0601B6E2u);

                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 4u))));
                call(c, 0x0603B88Cu, 0x0601B394u);

                const int8_t new_dir = static_cast<int8_t>(c.r[0]);
                const int8_t old_dir = static_cast<int8_t>(m.ld8(ext + 12u));
                if (new_dir != old_dir) {
                    m.st8(ext + 12u, static_cast<uint8_t>(new_dir));
                    const uint16_t dir_w = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(ext + 12u))));
                    m.st16(actor + 76u, dir_w);
                    m.st16(actor + 78u, dir_w);
                    if (static_cast<int16_t>(m.ld16(actor + 80u)) > 60) {
                        m.st16(actor + 80u, 1u);
                    }
                }
            }

            m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
            m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
            c.pc = c.pr;
            return true;
        }
        case 0x0603C228u: {
            // Compute base + (actor[0x61] << 12) and call f_06004076, storing result at ext+16.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const uint32_t b97 = static_cast<uint32_t>(m.ld8(actor + 97u));

            c.r[4] = c.r[5] + (b97 << 12);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 8u))));
            call(c, 0x0603C250u, 0x06004076u);

            m.st32(ext + 16u, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060129D8u: {
            // Bounded ring-buffer scan (max 14 steps) for repeated cardinal input.
            const uint32_t ring_base = m.ld32(thor::game::P37_2_ADDR_INPUT_RING_PTR);
            const int16_t count = static_cast<int16_t>(m.ld16(thor::game::P37_2_ADDR_INPUT_RING_COUNT));
            int32_t head = static_cast<int16_t>(m.ld16(thor::game::P37_2_ADDR_INPUT_RING_HEAD));

            if (count == 0) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint32_t head_nibble =
                (m.ld32(ring_base + (static_cast<uint32_t>(head) << 2u)) >> 16u) & thor::game::P37_2_INPUT_DIR_MASK;
            if (head_nibble != 1u && head_nibble != 2u && head_nibble != 4u && head_nibble != 8u) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            int32_t remaining = (static_cast<int32_t>(count) >= thor::game::P37_2_INPUT_MAX_LOOKBACK)
                ? (thor::game::P37_2_INPUT_MAX_LOOKBACK - 1)
                : (static_cast<int32_t>(count) - 1);

            while (remaining > 0) {
                head = (head - 1) & static_cast<int32_t>(thor::game::P37_2_INPUT_RING_MASK);
                const uint32_t nibble =
                    (m.ld32(ring_base + (static_cast<uint32_t>(head) << 2u)) >> 16u) & thor::game::P37_2_INPUT_DIR_MASK;
                if (nibble == head_nibble) {
                    c.r[0] = head_nibble;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                --remaining;
            }

            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }

        case 0x06025FDAu: {
            // Actor distance check and phase/velocity update.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 26u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 24u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            call(c, 0x06025FFAu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) <= thor::game::P37_2_DIST_THRESHOLD_A) {
                m.st16(actor + 126u, 23u);
                m.st16(actor + 76u, 4u);
                c.r[6] = 32u;
                c.r[5] = 102u;
                c.r[4] = actor;
                tail(c, 0x06013924u);
                return true;
            }

            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
            m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                m.st16(sub + 36u, 0x0168u);
                call(c, 0x0602605Cu, 0x06018460u);
                c.r[4] = actor;
                tail(c, 0x06024546u);
                return true;
            }

            m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
            m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
            c.pc = c.pr;
            return true;
        }

        case 0x0602FED8u: {
            // Player-actor Y/distance overlap check and state trigger.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_2_ADDR_PLAYER_ACTOR;
            const int16_t y1 = static_cast<int16_t>(m.ld16(actor + 24u));
            const int16_t h1 = static_cast<int16_t>(m.ld16(actor + 36u));
            const int16_t y2 = static_cast<int16_t>(m.ld16(player + 24u));
            const int16_t h2 = static_cast<int16_t>(m.ld16(player + 36u));

            if (!thor::game::p37_2_y_ranges_overlap_0602FED8(y1, h1, y2, h2)) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            call(c, 0x0602FF1Cu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) >= thor::game::P37_2_DIST_THRESHOLD_B) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = player;
            c.r[4] = actor;
            call(c, 0x0602FF2Au, 0x0601B23Au);
            m.st8(actor + 92u, static_cast<uint8_t>(c.r[0]));

            if (static_cast<int16_t>(m.ld16(actor + 126u)) == 1) {
                m.st16(actor + 126u, 0u);
                m.st16(actor + 76u, 0u);
                m.st16(actor + 128u, 0x00B4u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x060378B2u: {
            // Actor timer-gated velocity damping or state transition.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 29u;
                c.r[4] = actor;
                call(c, 0x060378C8u, 0x06035F96u);
                m.st16(actor + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 88u)) >> 1));
                m.st16(actor + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 90u)) >> 1));
                m.st16(actor + 108u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 108u)) >> 2));
                c.pc = c.pr;
                return true;
            }

            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                c.r[5] = 1u;
                c.r[4] = actor;
                tail(c, 0x0601A7C0u);
                return true;
            }

            m.st32(actor + 52u, m.ld32(actor + 52u) + 0x6000u);
            c.pc = c.pr;
            return true;
        }

        case 0x060380F0u: {
            // Sub-actor angle interpolation, motion step, and sprite frame update.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;

            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 14u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 12u))));
            call(c, 0x06038110u, 0x0601B4C8u);

            const uint32_t angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            m.st16(sub + 12u, static_cast<uint16_t>(angle));

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
            c.r[6] = m.ld32(sub + 8u);
            c.r[5] = angle;
            c.r[4] = actor;
            call(c, 0x06038124u, 0x0601B6ECu);

            c.r[4] = angle;
            call(c, 0x0603812Au, 0x0601B18Cu);
            m.st8(actor + 92u, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }

        case 0x06038ACEu: {
            // Actor timer-gated AI state setup / animation dispatch.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                const uint32_t sub_flags = m.ld8(sub + 4u);
                c.r[5] = ((sub_flags & 1u) != 0u ? 1u : 0u) + 10u;
                c.r[4] = actor;
                call(c, 0x06038AFEu, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 8u));
                c.r[6] = 30u;
                c.r[5] = 94u;
                c.r[4] = actor;
                tail(c, 0x06013924u);
                return true;
            }

            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                c.r[6] = 0x0608585Cu;
                c.r[5] = 7u;
                c.r[4] = actor;
                call(c, 0x06038B3Cu, 0x0601BF98u);
                const int16_t next_timer = thor::game::p37_2_calc_wait_timer_06038ACE(
                    m.ld8(actor + 97u), m.ld8(sub + 4u));
                m.st16(actor + 0x80u, static_cast<uint16_t>(next_timer));
            }
            c.pc = c.pr;
            return true;
        }

        default: return false;
    }
}

} // namespace thor::runtime::detail
