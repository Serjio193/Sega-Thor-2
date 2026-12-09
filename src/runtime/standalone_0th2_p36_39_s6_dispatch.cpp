/// @file standalone_0th2_p36_39_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p36_0th2_5.hpp"
#include "thor/game/p37_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s6(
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
        case 0x0603481Eu: {
            // Advance actor angle/interpolation step and update facing byte at +0x5C.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 12u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 14u))));
            c.r[6] = thor::game::p36_5_half_plus_one_0603481E(m.ld8(actor + 0x61u));
            call(c, 0x06034842u, 0x0601B4C8u);

            const uint32_t cur_angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            m.st16(ext + 12u, static_cast<uint16_t>(cur_angle));

            const uint32_t target_angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 14u))));
            const uint32_t base_speed = m.ld32(ext + 4u);
            c.r[4] = actor;
            c.r[5] = cur_angle;
            c.r[6] = (cur_angle == target_angle)
                ? base_speed
                : thor::game::p36_5_scale_three_quarters_0603481E(base_speed);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 20u))));
            call(c, 0x0603486Au, 0x0601B6ECu);

            c.r[4] = cur_angle;
            call(c, 0x06034870u, 0x0601B18Cu);

            m.st8(actor + 0x5Cu, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x060351BEu: {
            // Step bytecode/command script at ext+24; returns 1 if active, 0 if null.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            uint32_t script_ptr = m.ld32(ext + 24u);
            if (script_ptr == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(ext + 22u)) - 1);
            m.st16(ext + 22u, static_cast<uint16_t>(timer));
            if (timer <= 0) {
                const int8_t cmd = static_cast<int8_t>(m.ld8(script_ptr));
                script_ptr += 1u;
                if (cmd < 0) {
                    m.st8(actor + 0x65u, m.ld8(actor + 0x5Cu) ^ 2u);
                    c.r[4] = actor;
                    c.r[5] = 7u;
                    c.r[6] = thor::game::P36_5_ADDR_TBL_060857BC;
                    call(c, 0x060351F8u, 0x0601BF98u);
                } else {
                    c.r[4] = actor;
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(cmd) + 143);
                    c.r[6] = 30u;
                    call(c, 0x0603520Au, 0x06013924u);
                    const uint16_t dur = static_cast<uint16_t>(m.ld8(script_ptr));
                    script_ptr += 1u;
                    m.st16(ext + 22u, dur);
                    m.st32(ext + 24u, script_ptr);
                }
            }

            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06035D5Cu: {
            // Initialize actor attack/retreat sub-state and facing direction.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            call(c, 0x06035D6Cu, 0x0600B1E6u);

            const uint8_t flipped_dir = static_cast<uint8_t>(m.ld8(actor + 0x65u)) ^ 2u;
            m.st8(actor + 0x5Cu, flipped_dir);

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flipped_dir)));
            call(c, 0x06035D80u, 0x0601B1BAu);
            m.st16(ext + 8u, static_cast<uint16_t>(c.r[0]));

            m.st16(actor + 0x8Au, 0u);
            m.st32(actor + 48u, 0u);
            m.st16(ext + 22u, 0u);
            m.st8(ext + 15u, 1u);
            m.st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(14, m.ld8(actor + 0x61u), 2u));

            c.pc = c.pr;
            return true;
        }
        case 0x06036EF4u: {
            // Handle negative-timer setup (0x06035F96) or dispatch into L_06036042 tail path.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 0x20u;
                call(c, 0x06036F08u, 0x06035F96u);
                m.st16(actor + 0x58u, static_cast<uint16_t>(m.ld16(actor + 0x58u) << 1));
                m.st16(actor + 0x5Au, static_cast<uint16_t>(m.ld16(actor + 0x5Au) << 1));
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                m.st16(actor + 0x72u, m.ld16(actor + 0x74u));
                c.r[4] = actor;
                c.r[5] = 0u;
                tail(c, 0x0601A7C0u);
                return true;
            }

            m.st32(actor + 52u, m.ld32(actor + 52u) + 0x6000u);
            c.r[4] = actor;
            c.r[5] = 2u;
            c.r[6] = thor::game::P36_5_ADDR_CB_06035FFC;
            tail(c, 0x0600E384u);
            return true;
        }
        case 0x06037610u: {
            // Tick actor state via 0x06036B00 / 0x06037008 and transition on active flag.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 29u;
                tail(c, 0x0600B1E6u);
                return true;
            }

            c.r[4] = actor;
            call(c, 0x0603762Eu, 0x06036B00u);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06037636u, 0x06037008u);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 23u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060857BC;
                call(c, 0x0603764Au, 0x0601BF98u);
                m.st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(35, m.ld8(actor + 0x61u), 5u));
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0600C8AEu: {
            // Trigger 3D-attenuated SFX if global sound gate bits 0..4 are clear.
            const int8_t sfx_off = static_cast<int8_t>(c.r[4]);
            const int16_t pos_x = static_cast<int16_t>(c.r[5]);
            const int16_t pos_y = static_cast<int16_t>(c.r[6]);
            const int16_t pos_z = static_cast<int16_t>(c.r[7]);

            const int16_t gate = static_cast<int16_t>(m.ld16(thor::game::P37_1_ADDR_SOUND_GATE));
            if ((gate & 0x1Fu) != 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(gate));
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t player = thor::game::P37_1_ADDR_PLAYER_ACTOR;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(pos_x) << 3);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(pos_y) << 3);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 20u))));
            call(c, 0x0600C8E8u, 0x0606BEE8u);

            const uint32_t vol = thor::game::p37_1_calc_sfx_vol_0600C8AE(static_cast<int32_t>(c.r[0]));
            const uint32_t z_arg = static_cast<uint32_t>(static_cast<int32_t>(pos_z) << 4);

            c.r[15] -= 4u;
            m.st32(c.r[15], z_arg);
            c.r[4] = 0xCDu + static_cast<uint32_t>(static_cast<int32_t>(sfx_off));
            c.r[5] = vol;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(pos_x) << 3);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(pos_y) << 3);
            call(c, 0x0600C920u, 0x060139D0u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x0601BE92u: {
            // Leaf tilemap height lookup at 8x8 tile grid (0x0609BAA0).
            const int16_t x = static_cast<int16_t>(c.r[4]);
            const int16_t y = static_cast<int16_t>(c.r[5]);
            const uint32_t mode = c.r[6];
            const uint32_t cell_addr = thor::game::p37_1_tile_addr_0601BE92(x, y);
            const uint32_t raw_cell = m.ld32(cell_addr);
            c.r[0] = thor::game::p37_1_tile_height_0601BE92(raw_cell, mode);
            c.t = (raw_cell & thor::game::P37_1_TILE_MASK) >= thor::game::P37_1_TILE_HIGH_BIT;
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE4Cu: {
            // Check 3D proximity to player and transition actor state 1 -> 0 with cooldown 180.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_1_ADDR_PLAYER_ACTOR;

            const int16_t a_z = static_cast<int16_t>(m.ld16(actor + 24u));
            const int16_t a_h = static_cast<int16_t>(m.ld16(actor + 36u));
            const int16_t p_z = static_cast<int16_t>(m.ld16(player + 24u));
            const int16_t p_h = static_cast<int16_t>(m.ld16(player + 36u));
            if (!thor::game::p37_1_z_overlap_0602FE4C(a_z, a_h, p_z, p_h)) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 20u))));
            call(c, 0x0602FF1Cu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) >= 40) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = player;
            call(c, 0x0602FF2Au, 0x0601B23Au);
            m.st8(actor + 92u, static_cast<uint8_t>(c.r[0]));

            if (static_cast<int16_t>(m.ld16(actor + 126u)) != 1) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            m.st16(actor + 126u, 0u);
            m.st16(actor + 76u, 0u);
            m.st16(actor + 128u, 0x00B4u);
            c.r[0] = 1u;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06037706u: {
            // Update actor timer < 0 init or run state/action step.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 128u));

            if (timer < 0) {
                c.r[4] = actor;
                c.r[5] = 35u;
                call(c, 0x06037726u, 0x0600B1E6u);

                m.st8(actor + 7u, m.ld8(actor + 7u) & 0xEEu);
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(actor + 92u))));
                call(c, 0x06037738u, 0x0601B1BAu);
                m.st16(ext + 8u, static_cast<uint16_t>(c.r[0]));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06037740u, 0x06036D0Cu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x0603774Au, 0x060353E2u);
            c.t = (c.r[0] == 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06038008u: {
            // Compute trajectory via f_0600406C + f_0601BBE8 and store non-zero handle at ext+0.
            const uint32_t actor = c.r[4];
            const int16_t arg5 = static_cast<int16_t>(c.r[5]);
            const int16_t arg6 = static_cast<int16_t>(c.r[6]);
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg5));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 88u))));
            call(c, 0x06038028u, 0x0600406Cu);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg6));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 12u))));
            call(c, 0x06038036u, 0x0601BBE8u);

            if (c.r[0] != 0u) {
                m.st32(ext, c.r[0]);
                c.r[0] = 1u;
                c.t = false;
            } else {
                c.r[0] = 0u;
                c.t = true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06038A4Eu: {
            // Initialize anim 6/7 + tail-call f_06013924 on timer < 0, else spawn effect & reload timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 6u;
                call(c, 0x06038A7Eu, 0x0600B1E6u);

                m.st8(actor + 7u, m.ld8(actor + 7u) | 0x08u);
                c.r[4] = actor;
                c.r[5] = 94u;
                c.r[6] = 30u;
                tail(c, 0x06013924u);
                return true;
            }

            const int8_t f5 = static_cast<int8_t>(m.ld8(actor + 5u));
            if ((f5 & 1) == 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = 7u;
            c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
            call(c, 0x06038AA6u, 0x0601BF98u);

            const uint8_t b97 = static_cast<uint8_t>(m.ld8(actor + 97u));
            const uint8_t flag = static_cast<uint8_t>(m.ld8(ext + 4u)) & 1u;
            m.st16(actor + 128u, thor::game::p37_1_calc_timer_reload(b97, flag, 42));
            c.t = (flag == 0u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
