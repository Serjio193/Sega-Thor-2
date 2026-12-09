/// @file standalone_0th2_p36_39_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 9 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p37_0th2_3.hpp"
#include "thor/game/p37_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s9(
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
        case 0x0603A1E8u: {
            // Initialize flags on negative timer or clear bit 4 / set ext bit 0 and tail-jump.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 54u;
                call(c, 0x0603A202u, 0x0600B1E6u);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x10u) & 0xDFu));
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xEFu));
            m.st8(ext + 4u, static_cast<uint8_t>(m.ld8(ext + 4u) | 1u));
            c.r[4] = actor;
            tail(c, 0x06038290u);
            return true;
        }
        case 0x0603AD78u: {
            // Manage ext flags on negative timer or dispatch f_0603AC14 / f_0603AED8.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(ext + 4u))) + 32);
                call(c, 0x0603AD98u, 0x0600B1E6u);
                m.st32(ext, m.ld32(ext) & 0xFFFFFDFEu);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x0603ADA6u, 0x0603AC14u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((m.ld32(ext) & 0x2000u) == 0u &&
                static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_STATE_52)) == 20) {
                c.r[4] = actor;
                c.r[5] = m.ld32(ext + 8u);
                call(c, 0x0603ADC0u, 0x0603AED8u);
                m.st32(ext + 8u, 0u);
                m.st32(ext, m.ld32(ext) | 0x2000u);
            } else if ((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) != 0u) {
                m.st32(ext, (m.ld32(ext) & 0xFFFFDFFFu) | 0x203u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603BDFCu: {
            // Handle negative timer init, bit-31 ext_bc action 6, or countdown to action 5.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 17u;
                call(c, 0x0603BE12u, 0x0600B1E6u);
                m.st8(actor + thor::game::P37_3_OFF_BYTE_5F, 0u);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xFEu) | 0x10u));
                m.st16(actor + thor::game::P37_3_OFF_TIMER_80, 100u);
                c.pc = c.pr;
                return true;
            }

            if (m.ld32(actor + 12u) == 0u &&
                static_cast<int32_t>(m.ld32(actor + thor::game::P37_3_OFF_EXT_BC)) < 0) {
                c.r[4] = actor;
                c.r[5] = 6u;
                c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_C;
                tail(c, 0x0601BF98u);
                return true;
            }

            int16_t next_timer = 0;
            const bool expired = thor::game::p37_3_step_timer_0603BDFC(
                static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)), next_timer);
            m.st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (expired) {
                c.r[4] = actor;
                c.r[5] = 5u;
                c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_C;
                tail(c, 0x0601BF98u);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0603C2A6u: {
            // Reset actor ext state on negative timer or step countdown and set ext bits.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_STATE_4C)) != 0) {
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    call(c, 0x0603C2CAu, 0x0600B1E6u);
                }
                m.st32(ext, m.ld32(ext) & 0xFFFBFFFEu);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 9u));
                m.st32(actor + 48u, 0u);
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_STATE_52)) == 0 &&
                (m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 4u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 36u;
                c.r[6] = 32u;
                call(c, 0x0603C2F6u, 0x06013924u);
            }

            int16_t next_timer = 0;
            const bool expired = thor::game::p37_3_step_timer_0603BDFC(
                static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)), next_timer);
            m.st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (expired) {
                m.st32(ext, m.ld32(ext) | 3u);
            }

            c.t = !expired;
            c.pc = c.pr;
            return true;
        }
        case 0x06008D60u: {
            // Process 8 sound queue slots at 0x06091746 (stride 12 bytes).
            static constexpr uint32_t kRetPcs[4] = {
                0x06008D82u, 0x06008D9Eu, 0x06008DBAu, 0x06008DD6u
            };
            for (uint32_t i = 0u; i < thor::game::P37_4_SOUND_QUEUE_COUNT; ++i) {
                const uint32_t entry = thor::game::P37_4_ADDR_SOUND_QUEUE +
                                       i * thor::game::P37_4_SOUND_QUEUE_STRIDE;
                const int16_t flag = static_cast<int16_t>(m.ld16(entry));
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flag));
                if (flag != 0) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry + 6u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry + 4u))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry + 2u))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry + 8u))));
                    call(c, kRetPcs[i & 3u], 0x0600953Au);
                }
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06017BD4u: {
            // Check whether world (r4, r5) lies within camera bounds; return 0 inside, 1 outside.
            const uint16_t x = static_cast<uint16_t>(c.r[4]);
            const uint16_t y = static_cast<uint16_t>(c.r[5]);
            const int16_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P37_4_ADDR_CAM_X));
            if (!thor::game::p37_4_in_cam_x_06017BD4(x, cam_x)) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            const int16_t min_x = static_cast<int16_t>(
                static_cast<uint16_t>(static_cast<uint32_t>(cam_x) + 0xFFC0u));
            const int16_t max_x = static_cast<int16_t>(
                static_cast<uint16_t>(static_cast<uint32_t>(min_x) + 0x1C0u));
            (void)max_x;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(x)));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(y)));
            c.r[6] = 0u;
            call(c, 0x06017C18u, 0x0601BE92u);

            const int16_t elev = static_cast<int16_t>(c.r[0]);
            const int16_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P37_4_ADDR_CAM_Y));
            if (!thor::game::p37_4_in_cam_y_06017BD4(y, elev, cam_y)) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06028DBAu: {
            // Decrement actor+0x80 timer; on 0 reset actor, else transfer player grab state.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_4_ADDR_PLAYER_ACTOR;
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
            m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                c.r[4] = player;
                call(c, 0x06028E20u, 0x06018460u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x1u));
                m.st16(actor + 0x7Eu, 1u);
                m.st16(actor + 0x4Cu, 0u);
                m.st16(actor + 0x80u, 0x1Eu);
            } else if (m.ld32(player + 0xC8u) == actor &&
                       static_cast<int16_t>(m.ld16(player + 0x7Eu)) == 0) {
                m.st8(thor::game::P37_4_ADDR_PLAYER_LOCK, 1u);
                m.st16(player + 0x7Eu, 0u);
                m.st16(player + 0x4Cu, 7u);
                m.st32(player + 56u, 0u);
                m.st32(player + 60u, 0u);
                m.st32(player + 16u, m.ld32(actor + 16u));
                m.st32(player + 20u, m.ld32(actor + 20u));
                m.st8(player + 0x5Cu, m.ld8(actor + 0x5Cu));
                m.st8(player + 7u, static_cast<uint8_t>(m.ld8(player + 7u) | 0x50u));
                m.st16(actor + 0x4Cu, 3u);
                m.st16(actor + 0x7Eu, 0xFu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603126Cu: {
            // Spawn/initialize sub-object if ext+12 target has HP > 0.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            const uint32_t target = m.ld32(ext + 12u);
            if (static_cast<int16_t>(m.ld16(target)) <= 0) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            const uint32_t vram_off = thor::game::p37_4_calc_vram_offset_0603126C(
                static_cast<uint8_t>(m.ld8(actor + 0x61u)));
            c.r[4] = target;
            c.r[5] = actor;
            call(c, 0x060312A6u, 0x0601B488u);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = vram_off;
            call(c, 0x060312AEu, 0x06030B58u);

            c.r[4] = actor;
            c.r[5] = thor::game::p37_4_select_anim_mode_0603126C(
                static_cast<int8_t>(m.ld8(ext)));
            c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_A;
            call(c, 0x060312D6u, 0x0601BF98u);

            m.st16(actor + 0x80u, 0x50u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06037A0Au: {
            // Update actor velocity/position or tail-call 0x0601A7C0 when flag bit 0 is set.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x10u));
                m.st32(actor + 48u, 0x000E0000u);
                m.st32(actor + 64u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(actor + 64u)) >> 2));
                m.st32(actor + 68u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(actor + 68u)) >> 2));
                m.st16(actor + 0x8Au, 0u);
                m.st8(actor + 0x5Cu, static_cast<uint8_t>(m.ld8(actor + 0x65u) ^ 0x2u));
                c.pc = c.pr;
                return true;
            }
            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                m.st16(actor + 0x72u, 0u);
                c.r[5] = 1u;
                tail(c, 0x0601A7C0u);
                return true;
            }
            m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
            m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
            m.st32(actor + 52u, m.ld32(actor + 52u) + 0x8A00u);
            c.pc = c.pr;
            return true;
        }
        case 0x060387B4u: {
            // Test whether actor_b (r5) opposes actor_a (r4) and is active; returns 0 on match, 1 else.
            const uint32_t actor_a = c.r[4];
            const uint32_t actor_b = c.r[5];
            const uint32_t ext_a = actor_a + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if ((m.ld8(ext_a + 4u) & 1u) != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor_b;
            c.r[5] = actor_a;
            call(c, 0x060387D2u, 0x0601B23Au);
            const bool ok = thor::game::p37_4_match_facing_060387B4(
                static_cast<int8_t>(c.r[0]),
                static_cast<int8_t>(m.ld8(actor_b + 0x5Cu)),
                static_cast<int8_t>(m.ld8(actor_a + 0x5Cu)),
                static_cast<int8_t>(m.ld8(actor_b + 0xDFu)));
            c.r[0] = ok ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06038BD8u: {
            // Trigger SFX + tail-call 0x06013924 on negative timer, else set anim and timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = thor::game::p37_4_select_sfx_06038BD8(m.ld8(ext + 4u));
                c.r[4] = actor;
                call(c, 0x06038C0Cu, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) & 0xF7u));
                c.r[4] = actor;
                c.r[5] = 0x31u;
                c.r[6] = 0x1Eu;
                tail(c, 0x06013924u);
                return true;
            }
            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_B;
                call(c, 0x06038C34u, 0x0601BF98u);
                m.st16(actor + 0x80u, thor::game::p37_4_calc_timer_06038BD8(m.ld8(actor + 0x61u)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06039EBEu: {
            // Trigger SFX and spawn projectile on negative timer, else tail-call 0x0601A7C0.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = thor::game::p37_4_select_sfx_06039EBE(m.ld8(ext + 4u));
                c.r[4] = actor;
                call(c, 0x06039F1Au, 0x0600B1E6u);
                m.st32(actor + 48u, 0u);
                m.st16(actor + 0x8Au, 0u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x11u));
                const uint32_t dir = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int8_t>(m.ld8(actor + 0x65u) ^ 0x2u)));
                m.st8(actor + 0x5Cu, static_cast<uint8_t>(dir));
                c.r[4] = dir;
                call(c, 0x06039F3Au, 0x0601B1BAu);
                m.st16(ext + 12u, static_cast<uint16_t>(c.r[0]));
            } else if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 1u;
                tail(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
