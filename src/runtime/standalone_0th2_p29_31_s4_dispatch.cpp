/// @file standalone_0th2_p29_31_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p30_0th2_1.hpp"
#include "thor/game/p30_0th2_2.hpp"
#include "thor/game/p30_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s4(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x06073A64u: {
            const uint32_t mode = c.r[4] & 0xFFFFu;
            const uint32_t res_arg = c.r[5] & 0xFFFFu;
            const uint32_t interlace = c.r[6] & 0xFFFFu;

            const uint16_t tvmd = static_cast<uint16_t>(mode & 7u);
            m.st16(thor::game::kAddrP30DispTvmd86F48, tvmd);
            m.st16(thor::game::kAddrP30Vdp2Tvmd, tvmd);

            const uint32_t res_idx = (static_cast<int32_t>(res_arg) > 7) ? 0u : res_arg;
            const uint32_t entry_ptr = thor::game::kAddrP30DispResTable + (res_idx << 2u);
            m.st32(thor::game::kAddrP30DispWidth86F40,
                 static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry_ptr)))));
            uint32_t h = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry_ptr + 2u))));
            if (interlace == 1u) {
                h <<= 1u;
            }
            m.st32(thor::game::kAddrP30DispHeight86F44, h);

            m.st16(thor::game::kAddrP30DispFlag86AD2, (mode == 1u || mode == 3u) ? 1u : 0u);
            m.st16(thor::game::kAddrP30DispInter86F4C, (interlace != 0u) ? 8u : 0u);
            m.st16(thor::game::kAddrP30DispPad86F4E, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06077F5Cu: {
            // Write 16-bit value in r4 to CD-ROM HIRQ register (0x25890008).
            m.st16(thor::game::kAddrP30CdHirq, static_cast<uint16_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        }
        case 0x0607DC94u: {
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06007854u:
            c.r[0] = thor::game::check_screen_cull_06007854(
                static_cast<int8_t>(m.ld8(c.r[4] + 6u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 16u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 20u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 42u)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30_2_CamX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30_2_CamY)),
                static_cast<int16_t>(m.ld16(c.r[4] + 0x82u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 0x84u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 0x86u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 0x88u)));
            c.pc = c.pr;
            return true;
        case 0x0601290Eu: {
            uint32_t vx = 0u;
            uint32_t vy = 0u;
            uint8_t facing = 0u;
            const bool write_facing = thor::game::dir_to_velocity_0601290e(
                c.r[4], vx, vy, facing);
            m.st32(c.r[5], vx);
            m.st32(c.r[6], vy);
            if (write_facing) {
                m.st8(c.r[7], facing);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06019BD6u: {
            const int16_t anim_idx = static_cast<int16_t>(m.ld16(c.r[5]));
            int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 2u))) - 1);
            int16_t step_off = static_cast<int16_t>(m.ld16(c.r[5] + 4u));
            int16_t frame_val = static_cast<int16_t>(m.ld16(c.r[5] + 6u));
            const uint32_t table_base = m.ld32(c.r[4] + 0xA8u);
            const uint32_t anim_off = static_cast<uint16_t>(
                m.ld16(table_base + (static_cast<uint32_t>(static_cast<int32_t>(anim_idx)) << 1)));
            const uint32_t anim_base = table_base + anim_off;
            if (static_cast<int32_t>(timer) <= 0) {
                const int16_t next_check = static_cast<int16_t>(
                    m.ld16(anim_base + static_cast<uint32_t>(static_cast<int32_t>(step_off)) + 2u));
                step_off = (static_cast<int32_t>(next_check) >= 0)
                    ? static_cast<int16_t>(step_off + 4)
                    : int16_t{0};
                const uint32_t entry_addr =
                    anim_base + static_cast<uint32_t>(static_cast<int32_t>(step_off));
                frame_val = static_cast<int16_t>(m.ld16(entry_addr));
                timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(entry_addr + 2u)) & 0x7FFF);
            }
            m.st16(c.r[5] + 2u, static_cast<uint16_t>(timer));
            m.st16(c.r[5] + 4u, static_cast<uint16_t>(step_off));
            m.st16(c.r[5] + 6u, static_cast<uint16_t>(frame_val));
            c.pc = c.pr;
            return true;
        }
        case 0x06030012u:
            c.pc = c.pr;
            return true;
        case 0x06053350u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int16_t out = 0;
            if (thor::game::step_toward_target_06053350(
                    static_cast<int16_t>(m.ld16(sub + 16u)),
                    static_cast<int32_t>(c.r[5]),
                    static_cast<int16_t>(m.ld16(sub + 40u)),
                    static_cast<int32_t>(c.r[6]),
                    out)) {
                m.st16(sub + 16u, static_cast<uint16_t>(out));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060609C4u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(m.ld16(c.r[4] + 82u)) == 16 &&
                (m.ld8(c.r[4] + 5u) & 4u) != 0u) {
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xEFu));
            }
            if ((m.ld8(c.r[4] + 5u) & 1u) == 0u) {
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(m.ld16(sub + 24u)) == 6) {
                const int32_t lhs = static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 88u)));
                const int32_t rhs = static_cast<int32_t>(
                    static_cast<uint32_t>(m.ld8(c.r[4] + 97u)) * 22u + 0x200u);
                if (lhs < rhs) {
                    m.st16(c.r[4] + 76u, 0u);
                    m.st16(c.r[4] + 126u, 36u);
                    m.st8(c.r[4] + 93u, 48u);
                    m.st16(c.r[4] + 110u, 0x7FF0u);
                    m.st16(sub + 40u, 50u);
                    c.pc = c.pr;
                    return true;
                }
            }
            const int16_t timer = static_cast<int16_t>(m.ld16(sub + 18u));
            if (timer != 0) {
                m.st16(c.r[4] + 76u, 31u);
                m.st16(c.r[4] + 126u, 11u);
                m.st16(c.r[4] + 110u, 0x7FF0u);
                const uint16_t delay = static_cast<uint16_t>(static_cast<int32_t>(timer) * 18 + 40);
                m.st16(sub + 40u, delay);
                m.st32(c.r[4] + 48u, 0x00080000u);
            } else {
                m.st16(c.r[4] + 76u, 2u);
                m.st16(c.r[4] + 126u, 12u);
                m.st16(sub + 14u, 0u);
                m.st16(sub + 28u, 2u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606DE60u: {
            bool div_zero = false;
            const int32_t rem = thor::game::signed_mod_0606de60(
                static_cast<int32_t>(c.r[1]),
                static_cast<int32_t>(c.r[0]),
                div_zero);
            if (div_zero) {
                m.st32(thor::game::kAddrP30_2_DivZeroErr, thor::game::kValP30DivZeroCode);
            }
            c.r[0] = static_cast<uint32_t>(rem);
            c.pc = c.pr;
            return true;
        }
        case 0x060719C4u: {
            bool div_zero = false;
            const uint32_t rem = thor::game::unsigned_mod_060719c4(
                c.r[1], c.r[0], div_zero);
            if (div_zero) {
                m.st32(thor::game::kAddrP30_2_DivZeroErr, thor::game::kValP30DivZeroCode);
            }
            c.r[0] = rem;
            c.pc = c.pr;
            return true;
        }
        case 0x0607744Cu: {
            const uint32_t arg = c.r[4] & 0xFFFFu;
            const uint16_t tvmd_base = static_cast<uint16_t>(m.ld16(thor::game::kAddrP30Vdp2TvmdCache));
            if (arg == 0xFFFFu) {
                m.st16(thor::game::kAddrP30VdpModeState, 2u);
                m.st32(thor::game::kAddrP30VdpFieldFlag, 0u);
                m.st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                m.st32(thor::game::kAddrP30VdpModeArg, arg);
            } else if (arg == 0xFFFEu) {
                m.st16(thor::game::kAddrP30VdpModeState, 3u);
                m.st32(thor::game::kAddrP30VdpFieldFlag, 0u);
                m.st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                m.st32(thor::game::kAddrP30VdpModeArg, arg);
            } else {
                m.st32(thor::game::kAddrP30VdpFieldFlag, ((arg & 0x8000u) != 0u) ? 0u : 1u);
                const uint32_t masked = arg & 0x7FFFu;
                const uint16_t state = (masked == 0u || masked == 1u) ? 0u : 1u;
                m.st16(thor::game::kAddrP30VdpModeState, state);
                m.st32(thor::game::kAddrP30VdpModeArg, masked);
                if (m.ld16(thor::game::kAddrP30VdpModeState) == 0u) {
                    m.st16(thor::game::kAddrP30Vdp2TvmdMmio, tvmd_base);
                } else {
                    m.st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607B474u: {
            const uint32_t off = thor::game::calc_record_offset_0607b474(
                m.ld8(thor::game::kAddrP30RecIndex),
                m.ld32(thor::game::kAddrP30RecStride));
            c.macl = off;
            const uint32_t base = m.ld32(thor::game::kAddrP30RecBase);
            m.st8(base + off + 1u, static_cast<uint8_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        }
        case 0x0607DED8u:
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        case 0x06008398u: {
            // Copy 10-word table onto stack frame, populate 32-byte command slot, advance if < 0x1FC.
            const uint32_t frame = c.r[15] - 20u;
            for (uint32_t off = 0u; off < 20u; off += 2u) {
                m.st16(frame + off, m.ld16(thor::game::kAddrP30Table060820AE + off));
            }
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr), 0u);
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 4u, 0x0880u);
            const int32_t idx = static_cast<int32_t>(static_cast<int8_t>(c.r[4])) << 1;
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 6u, 0x7000u);
            const int16_t tbl_val = static_cast<int16_t>(
                m.ld16(static_cast<uint32_t>(static_cast<int32_t>(frame) + idx)));
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 8u,
                 static_cast<uint16_t>(static_cast<int32_t>(tbl_val) + 0x4600));
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 10u, 0x0108u);
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 12u, static_cast<uint16_t>(c.r[5]));
            m.st16(m.ld32(thor::game::kAddrP30CmdCursorPtr) + 14u, static_cast<uint16_t>(c.r[6]));

            const int32_t count = static_cast<int16_t>(m.ld16(thor::game::kAddrP30CmdSlotCount));
            c.t = (count >= thor::game::kP30CmdSlotLimit) ? 1u : 0u;
            if (count < thor::game::kP30CmdSlotLimit) {
                m.st32(thor::game::kAddrP30CmdCursorPtr,
                     m.ld32(thor::game::kAddrP30CmdCursorPtr) + 32u);
                m.st16(thor::game::kAddrP30CmdSlotCount,
                     static_cast<uint16_t>(
                         static_cast<int16_t>(m.ld16(thor::game::kAddrP30CmdSlotCount)) + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06017C8Eu: {
            const uint32_t base = c.r[4];
            c.r[0] = thor::game::is_actor_outside_bounds_06017C8E(
                static_cast<int16_t>(m.ld16(base + 16u)),
                static_cast<int16_t>(m.ld16(base + 20u)),
                static_cast<int16_t>(m.ld16(base + 38u)),
                static_cast<int16_t>(m.ld16(base + 40u)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30BoundsMinX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30BoundsMaxX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30BoundsMinY)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30BoundsMaxY)));
            c.pc = c.pr;
            return true;
        }
        case 0x0601C100u: {
            if (c.r[5] == 0u) {
                c.pc = c.pr;
                return true;
            }
            const int32_t step_hi = static_cast<int32_t>((c.r[6] & 0xFFFFu) >> 8u);
            const int32_t step_lo = static_cast<int32_t>(static_cast<int16_t>(c.r[6] & 0xFFu));
            int32_t target = 0;
            if (static_cast<int32_t>(c.r[5]) > 0) {
                const uint32_t p = thor::game::kAddrP30PlayerBase;
                const uint32_t a = c.r[4];
                const int32_t dx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(p + 20u))) -
                                   static_cast<int32_t>(static_cast<int16_t>(m.ld16(a + 20u)));
                const int32_t dz = static_cast<int32_t>(static_cast<int16_t>(m.ld16(p + 24u))) -
                                   static_cast<int32_t>(static_cast<int16_t>(m.ld16(a + 24u)));
                const int32_t dz_half = (dz + (dz < 0 ? 1 : 0)) >> 1;
                target = dx - dz_half;
            }
            const int16_t cur = static_cast<int16_t>(m.ld16(thor::game::kAddrP30CamOffsetX));
            if (static_cast<int32_t>(cur) != target) {
                const int32_t thresh = static_cast<int32_t>(static_cast<int16_t>(c.r[7]));
                const int16_t next = thor::game::step_camera_offset_0601C100(
                    cur, target, step_hi, step_lo, thresh);
                m.st16(thor::game::kAddrP30CamOffsetX, static_cast<uint16_t>(next));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06030064u: {
            c.pc = c.pr;
            return true;
        }
        case 0x06053AB8u: {
            const uint32_t p = thor::game::kAddrP30PlayerBase;
            const uint32_t a = c.r[4];
            const int16_t res = thor::game::compute_camera_clamped_x_06053AB8(
                static_cast<int16_t>(m.ld16(p + 20u)),
                static_cast<int16_t>(m.ld16(p + 24u)),
                static_cast<int16_t>(m.ld16(p + 36u)),
                static_cast<int16_t>(m.ld16(a + 20u)),
                static_cast<int16_t>(m.ld16(a + 24u)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30CamTargetX)));
            m.st16(thor::game::kAddrP30CamOffsetX, static_cast<uint16_t>(res));
            c.pc = c.pr;
            return true;
        }
        case 0x06063D7Au: {
            const uint32_t base = c.r[4];
            int32_t idx = static_cast<int32_t>(c.r[5]) +
                          static_cast<int32_t>(static_cast<int16_t>(m.ld16(base + 118u)));
            if (static_cast<int32_t>(static_cast<int16_t>(idx)) >= thor::game::kP30RingBufferLen) {
                idx -= thor::game::kP30RingBufferLen;
            }
            const int32_t idx16 = static_cast<int32_t>(static_cast<int16_t>(idx));
            const uint32_t tbl_base = m.ld32(base + thor::game::kP30ActorSubOffset + 16u);
            const uint32_t entry = tbl_base + static_cast<uint32_t>(idx16 * 6);
            const bool match =
                (static_cast<int16_t>(m.ld16(entry + 0u)) == static_cast<int16_t>(m.ld16(base + 16u))) &&
                (static_cast<int16_t>(m.ld16(entry + 2u)) == static_cast<int16_t>(m.ld16(base + 20u))) &&
                (static_cast<int16_t>(m.ld16(entry + 4u)) == static_cast<int16_t>(m.ld16(base + 24u)));
            c.r[0] = match ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E008u: {
            const int32_t idx = static_cast<int32_t>(c.r[1]);
            if (idx < 0) {
                c.t = 0u;
                c.pc = c.pr;
                return true;
            }
            if (idx >= 32) {
                c.t = 1u;
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const int32_t off = static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(thor::game::kAddrP30ShiftJumpTbl + c.r[1])));
            const uint32_t target = thor::game::kAddrP30ShiftCaseBase + static_cast<uint32_t>(off);
            uint32_t r0 = c.r[0];
            uint32_t t_flag = c.t;
            if (!thor::game::apply_bit_shift_target_0606E008(target, r0, t_flag)) {
                return false;
            }
            c.r[1] = target;
            c.r[0] = r0;
            c.t = t_flag;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
