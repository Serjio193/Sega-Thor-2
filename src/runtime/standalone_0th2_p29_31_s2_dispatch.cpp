/// @file standalone_0th2_p29_31_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 2 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p29_0th2_3.hpp"
#include "thor/game/p29_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s2(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x060043C8u: {
            // Initialize three 32-byte-strided descriptor slots at 0x06097A70.
            uint32_t ptr = thor::game::kAddrP29InitBufBase;
            m.st32(thor::game::kAddrP29InitCursorPtr, ptr);
            m.st16(thor::game::kAddrP29InitSlotCount, 0u);

            ptr = m.ld32(thor::game::kAddrP29InitCursorPtr);
            m.st16(ptr, 9u);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 2u, 0u);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 20u, 0x015Fu);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 22u, 0x00FFu);
            m.st32(thor::game::kAddrP29InitCursorPtr, m.ld32(thor::game::kAddrP29InitCursorPtr) + 32u);
            m.st16(thor::game::kAddrP29InitSlotCount,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(thor::game::kAddrP29InitSlotCount)) + 1));

            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr), 10u);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 2u, 0u);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 12u, 0u);
            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr) + 14u, 0u);
            m.st32(thor::game::kAddrP29InitCursorPtr, m.ld32(thor::game::kAddrP29InitCursorPtr) + 32u);
            m.st16(thor::game::kAddrP29InitSlotCount,
                 static_cast<uint16_t>(static_cast<int16_t>(m.ld16(thor::game::kAddrP29InitSlotCount)) + 1));

            m.st16(m.ld32(thor::game::kAddrP29InitCursorPtr), 0x8000u);
            m.st32(thor::game::kAddrP29InitCursorPtr, m.ld32(thor::game::kAddrP29InitCursorPtr) + 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600E1F8u: {
            c.r[4] &= 0x000FFFFFu;
            c.r[0] = thor::game::compute_bit_window_offset(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x06019A6Cu: {
            const uint16_t raw = static_cast<uint16_t>(m.ld16(thor::game::kAddrP29InputState));
            const int8_t fb = static_cast<int8_t>(m.ld8(thor::game::kAddrP29InputFallback + 92u));
            c.r[0] = thor::game::map_input_nibble_to_dir(raw, fb);
            c.pc = c.pr;
            return true;
        }
        case 0x060250D8u: {
            const uint32_t base = c.r[4];
            if (m.ld32(base + 12u) == 0u) {
                if ((m.ld32(base + 0xBCu) & 0x80000000u) != 0u) {
                    m.st16(base + 0x7Eu, 7u);
                } else {
                    m.st16(base + 0x7Eu, 6u);
                    m.st16(base + 0x80u, 60u);
                }
            }
            if (static_cast<int16_t>(m.ld16(base + 0x4Cu)) == 11 &&
                (static_cast<int8_t>(m.ld8(base + 5u)) & 1) != 0) {
                m.st16(base + 0x4Cu, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060303B2u: {
            const uint32_t base = c.r[4];
            const uint32_t sub = base + thor::game::kP29ActorSubOffset;
            const int32_t timer = static_cast<int32_t>(static_cast<int16_t>(m.ld16(base + 0x58u)));
            if (timer > 16) {
                const int16_t gflags = static_cast<int16_t>(m.ld16(thor::game::kAddrP29GlobalFlags));
                const int32_t sub8 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
                m.st16(base + 0x7Cu, static_cast<uint16_t>((gflags & 2) != 0 ? (sub8 + 16) : sub8));
                m.st16(base + 0x58u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(base + 0x58u)) - 1));
                m.st16(base + 0x5Au, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(base + 0x5Au)) - 1));
            } else {
                m.st16(base + 0x7Cu, m.ld16(sub + 8u));
                m.st16(base + 0x7Eu, 2u);
                uint16_t code = 0u;
                if (thor::game::map_substate_to_action_060303B2(
                        static_cast<int16_t>(m.ld16(sub + 6u)), code)) {
                    m.st16(base + 0x4Cu, code);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060446ACu: {
            const uint32_t base = c.r[4];
            const int32_t dx = static_cast<int32_t>(m.ld32(base + 0x40u));
            const int32_t dy = static_cast<int32_t>(m.ld32(base + 0x44u));
            m.st8(base + 0x5Cu, thor::game::select_quadrant_060446AC(dx, dy));
            c.pc = c.pr;
            return true;
        }
        case 0x0604B1CEu: {
            const uint32_t base = c.r[4];
            const int16_t substate = static_cast<int16_t>(m.ld16(base + 0x76u));
            uint16_t code = 0u;
            if (thor::game::map_substate_0604B1CE(substate, code)) {
                m.st16(base + 0x4Cu, code);
                m.st16(base + 0x7Eu, 5u);
                m.st8(base + 5u, static_cast<uint8_t>(m.ld8(base + 5u) & 0xF7u));
                m.st8(base + 6u, static_cast<uint8_t>(m.ld8(base + 6u) & 0xBFu));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605CE58u: {
            const uint32_t base = c.r[4];
            const uint32_t sub = base + thor::game::kP29ActorSubOffset;
            if ((static_cast<int8_t>(m.ld8(base + 5u)) & 1) != 0) {
                const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(base + 0x80u)) - 1);
                m.st16(base + 0x80u, static_cast<uint16_t>(cnt));
                if (cnt >= 1) {
                    m.st16(base + 0x50u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(base + 0x50u)) + 1));
                    m.st16(base + 0x6Eu, 0x7FF0u);
                    if (static_cast<int16_t>(m.ld16(sub + 0x26u)) != 0) {
                        if ((static_cast<int16_t>(m.ld16(thor::game::kAddrP29GlobalFlags)) & 7) == 0) {
                            const int16_t s26 = static_cast<int16_t>(m.ld16(sub + 0x26u));
                            if (s26 < 11) {
                                m.st16(sub + 0x26u, static_cast<uint16_t>(s26 + 1));
                            }
                        }
                    }
                } else {
                    const int16_t s26 = static_cast<int16_t>(m.ld16(sub + 0x26u));
                    const int16_t s20 = static_cast<int16_t>(m.ld16(sub + 20u));
                    if (s26 == 0) {
                        m.st16(base + 0x4Cu, static_cast<uint16_t>(s20 + 20));
                        m.st16(base + 0x7Eu, 34u);
                    } else {
                        m.st16(base + 0x4Cu, static_cast<uint16_t>(s20 + 16));
                        m.st16(base + 0x7Eu, 12u);
                    }
                    const uint32_t b61 = static_cast<uint32_t>(m.ld8(base + 0x61u));
                    m.st16(base + 0x6Eu, static_cast<uint16_t>(b61 << 4u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606CABCu: {
            const uint32_t sub = c.r[4] + thor::game::kP29ActorSubOffset;
            int16_t phase = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 0x24u)) - 1);
            m.st16(sub + 0x24u, static_cast<uint16_t>(phase));
            if (phase < 0) {
                phase = 23;
                m.st16(sub + 0x24u, 23u);
            }
            m.st32(sub, thor::game::step_biased_angle_0606CABC(m.ld32(sub), phase));
            c.pc = c.pr;
            return true;
        }
        case 0x0607039Cu: {
            const uint32_t h0 = m.ld32(thor::game::kAddrP29SysHandle0);
            if (h0 == 0u) {
                c.r[0] = 2u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t obj = m.ld32(h0);
            const uint32_t fld = obj + 52u;
            const uint32_t cfg = m.ld32(obj + 0x13Cu);
            const uint32_t cur = m.ld32(fld + 0x48u);
            if (cur < 8u) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t req = m.ld32(cfg + 4u);
            m.st32(fld + 20u, req);
            if (req > m.ld32(fld + 0x64u)) {
                c.r[0] = 3u;
                c.pc = c.pr;
                return true;
            }
            if (cur < req) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            if (cur < (req + m.ld32(cfg + 0x44u))) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x060808A0u: {
            const uint32_t desc = c.r[4];
            const uint32_t slot_off = c.r[5] << 5u;
            const uint32_t flags = m.ld32(desc + 36u);
            if ((flags & 1u) == 1u) {
                m.st32(thor::game::kAddrP29Vdp2LineScroll + slot_off, m.ld32(desc));
            }
            if ((flags & 2u) == 2u) {
                m.st32(thor::game::kAddrP29Vdp2LineScroll + 4u + slot_off, m.ld32(desc + 4u));
            }
            m.st32(thor::game::kAddrP29Vdp2LineScroll + 8u + slot_off, m.ld32(desc + 8u));
            m.st32(thor::game::kAddrP29Vdp2LineScroll + 12u + slot_off,
                 m.ld32(desc + 12u) | m.ld32(desc + 16u));
            m.st32(thor::game::kAddrP29Vdp2LineScroll + 20u + slot_off,
                 thor::game::pack_vdp2_desc_word5(
                     m.ld32(desc + 20u), m.ld32(desc + 24u), m.ld32(desc + 28u), m.ld32(desc + 32u)));
            c.pc = c.pr;
            return true;
        }
        case 0x06008498u: {
            const uint32_t cmd = m.ld32(kAddrP29_4Vdp1CmdCursor);
            const int16_t idx = static_cast<int16_t>(c.r[4]);
            const uint8_t lut = static_cast<uint8_t>(
                m.ld8(kAddrP29_4SpriteLut + static_cast<uint32_t>(static_cast<int32_t>(idx))));
            m.st16(cmd + 0u, 0u);
            m.st16(cmd + 4u, 0x0880u);
            m.st16(cmd + 6u, static_cast<uint16_t>(0x7000u + lut));
            m.st16(cmd + 8u, compute_sprite_char_addr(idx));
            m.st16(cmd + 10u, 0x0318u);
            m.st16(cmd + 12u, static_cast<uint16_t>(c.r[5]));
            m.st16(cmd + 14u, static_cast<uint16_t>(c.r[6]));
            const int16_t cnt = static_cast<int16_t>(m.ld16(kAddrP29_4Vdp1CmdCount));
            if (cnt < kP29_4MaxCmdCountSmall) {
                m.st32(kAddrP29_4Vdp1CmdCursor, cmd + 32u);
                m.st16(kAddrP29_4Vdp1CmdCount, static_cast<uint16_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601B23Au: {
            c.r[0] = delta_to_dir4(
                static_cast<int32_t>(m.ld32(c.r[4] + 16u)),
                static_cast<int32_t>(m.ld32(c.r[4] + 20u)),
                static_cast<int32_t>(m.ld32(c.r[5] + 16u)),
                static_cast<int32_t>(m.ld32(c.r[5] + 20u)));
            c.pc = c.pr;
            return true;
        }
        case 0x06026856u: {
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 76u)) == 10 && (m.ld8(actor + 5u) & 1u) != 0u) {
                m.st16(actor + 76u, 11u);
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(m.ld16(actor + 76u)) == 11) {
                m.st16(actor + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 88u)) - 8));
                m.st16(actor + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 90u)) - 8));
                if (static_cast<int16_t>(m.ld16(actor + 88u)) < 8) {
                    m.st16(actor, 0u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06033194u: {
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + 0xD4u;
            const uint32_t cmd = m.ld32(kAddrP29_4Vdp1CmdCursor);
            const int16_t cam_x = static_cast<int16_t>(m.ld16(kAddrP29_4CamScrollX));
            const int16_t cam_y = static_cast<int16_t>(m.ld16(kAddrP29_4CamScrollY));
            m.st16(cmd + 0u, 6u);
            m.st16(cmd + 4u, 0x00C0u);
            m.st16(cmd + 6u, 0x350Fu);
            m.st16(cmd + 12u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 16u)) - cam_x));
            const int32_t avg_z = (static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 24u))) +
                                   static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 36u)))) >> 1;
            m.st16(cmd + 14u,
                 static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))) -
                                       avg_z - static_cast<int32_t>(cam_y)));
            m.st16(cmd + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 20u)) - cam_x));
            uint16_t y2 = 0u;
            if ((m.ld8(sub) & 1u) != 0u) {
                y2 = static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 22u)) - cam_y);
            }
            m.st16(cmd + 18u, y2);
            const int16_t cnt = static_cast<int16_t>(m.ld16(kAddrP29_4Vdp1CmdCount));
            if (cnt < kP29_4MaxCmdCountTrail) {
                m.st32(kAddrP29_4Vdp1CmdCursor, cmd + 32u);
                m.st16(kAddrP29_4Vdp1CmdCount, static_cast<uint16_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060450E0u: {
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
            m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer < 0) {
                m.st16(actor + 0x4Cu, 2u);
                m.st16(actor + 0x7Eu, 0u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) & 0xEFu));
                m.st16(actor + 0x8Au, 0u);
                m.st32(actor + 68u, static_cast<uint32_t>(
                    halve_vel_toward_zero(static_cast<int32_t>(m.ld32(actor + 68u)))));
                m.st32(actor + 64u, static_cast<uint32_t>(
                    halve_vel_toward_zero(static_cast<int32_t>(m.ld32(actor + 64u)))));
            }
            m.st32(actor + 60u, m.ld32(actor + 60u) + m.ld32(actor + 68u));
            m.st32(actor + 56u, m.ld32(actor + 56u) + m.ld32(actor + 64u));
            c.pc = c.pr;
            return true;
        }
        case 0x0604B25Cu: {
            const uint32_t actor = c.r[4];
            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                int16_t next_state = 0;
                if (map_actor_substate_to_state(static_cast<int16_t>(m.ld16(actor + 0x76u)), next_state)) {
                    m.st16(actor + 0x4Cu, static_cast<uint16_t>(next_state));
                    m.st16(actor + 0x7Eu, 6u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06062D64u: {
            const uint32_t actor = c.r[4];
            int16_t x = static_cast<int16_t>(m.ld16(actor + 16u));
            int16_t y = static_cast<int16_t>(m.ld16(actor + 20u));
            clamp_actor_to_camera_bounds(
                x, y, static_cast<int16_t>(c.r[5]),
                static_cast<int16_t>(m.ld16(kAddrP29_4CamMinX)),
                static_cast<int16_t>(m.ld16(kAddrP29_4CamMaxX)),
                static_cast<int16_t>(m.ld16(kAddrP29_4CamMinY)),
                static_cast<int16_t>(m.ld16(kAddrP29_4CamMaxY)));
            m.st16(actor + 16u, static_cast<uint16_t>(x));
            m.st16(actor + 20u, static_cast<uint16_t>(y));
            c.pc = c.pr;
            return true;
        }
        case 0x0606CB18u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int32_t angle = static_cast<int32_t>(m.ld32(sub));
            int16_t timer = static_cast<int16_t>(m.ld16(sub + 36u));
            step_oscillating_angle(angle, timer);
            m.st16(sub + 36u, static_cast<uint16_t>(timer));
            m.st32(sub, static_cast<uint32_t>(angle));
            c.pc = c.pr;
            return true;
        }
        case 0x06070454u: {
            const uint32_t actor = c.r[4];
            const uint32_t diff = c.r[5] - m.ld32(actor + 36u);
            if (m.ld32(actor + 0x100u) < diff) {
                m.st32(actor + 0x100u, diff);
                m.st32(actor + 0x104u, m.ld32(actor + 16u) - 1u);
            }
            m.st32(actor + 0xE4u, m.ld32(actor + 36u) + m.ld32(actor + 40u));
            m.st32(actor + 24u, m.ld32(actor + 28u));
            m.st32(actor + 8u, 1u);
            m.st32(actor + 32u, 0u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
