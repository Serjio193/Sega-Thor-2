#pragma once
/**
 * @file oth2_native_game_p30_3.hpp
 * @brief Direct-call native overrides for P30 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008398`, `0x06014046`, `0x06017C8E`, `0x0601C100`, `0x06030064`,
 * `0x06053AB8`, `0x06063D7A`, `0x0606E008`, `0x06073284`, `0x060779CC`,
 * `0x0607D8E2`, `0x0607DF24`.
 */

#include <cstdint>

#include "sh2.h"
#include "thor/game/p30_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P30 Packet-3 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and sets
 * `c.pc = c.pr` before returning `true`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p30_3_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06008398u: {
            // Copy 10-word table onto stack frame, populate 32-byte command slot, advance if < 0x1FC.
            const uint32_t frame = c.r[15] - 20u;
            for (uint32_t off = 0u; off < 20u; off += 2u) {
                st16(frame + off, ld16(thor::game::kAddrP30Table060820AE + off));
            }
            st16(ld32(thor::game::kAddrP30CmdCursorPtr), 0u);
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 4u, 0x0880u);
            const int32_t idx = static_cast<int32_t>(static_cast<int8_t>(c.r[4])) << 1;
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 6u, 0x7000u);
            const int16_t tbl_val = static_cast<int16_t>(
                ld16(static_cast<uint32_t>(static_cast<int32_t>(frame) + idx)));
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 8u,
                 static_cast<uint16_t>(static_cast<int32_t>(tbl_val) + 0x4600));
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 10u, 0x0108u);
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 12u, static_cast<uint16_t>(c.r[5]));
            st16(ld32(thor::game::kAddrP30CmdCursorPtr) + 14u, static_cast<uint16_t>(c.r[6]));

            const int32_t count = static_cast<int16_t>(ld16(thor::game::kAddrP30CmdSlotCount));
            c.t = (count >= thor::game::kP30CmdSlotLimit) ? 1u : 0u;
            if (count < thor::game::kP30CmdSlotLimit) {
                st32(thor::game::kAddrP30CmdCursorPtr,
                     ld32(thor::game::kAddrP30CmdCursorPtr) + 32u);
                st16(thor::game::kAddrP30CmdSlotCount,
                     static_cast<uint16_t>(
                         static_cast<int16_t>(ld16(thor::game::kAddrP30CmdSlotCount)) + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014046u: {
            c.pc = c.pr;
            return true;
        }
        case 0x06017C8Eu: {
            const uint32_t base = c.r[4];
            c.r[0] = thor::game::is_actor_outside_bounds_06017C8E(
                static_cast<int16_t>(ld16(base + 16u)),
                static_cast<int16_t>(ld16(base + 20u)),
                static_cast<int16_t>(ld16(base + 38u)),
                static_cast<int16_t>(ld16(base + 40u)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30BoundsMinX)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30BoundsMaxX)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30BoundsMinY)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30BoundsMaxY)));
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
                const int32_t dx = static_cast<int32_t>(static_cast<int16_t>(ld16(p + 20u))) -
                                   static_cast<int32_t>(static_cast<int16_t>(ld16(a + 20u)));
                const int32_t dz = static_cast<int32_t>(static_cast<int16_t>(ld16(p + 24u))) -
                                   static_cast<int32_t>(static_cast<int16_t>(ld16(a + 24u)));
                const int32_t dz_half = (dz + (dz < 0 ? 1 : 0)) >> 1;
                target = dx - dz_half;
            }
            const int16_t cur = static_cast<int16_t>(ld16(thor::game::kAddrP30CamOffsetX));
            if (static_cast<int32_t>(cur) != target) {
                const int32_t thresh = static_cast<int32_t>(static_cast<int16_t>(c.r[7]));
                const int16_t next = thor::game::step_camera_offset_0601C100(
                    cur, target, step_hi, step_lo, thresh);
                st16(thor::game::kAddrP30CamOffsetX, static_cast<uint16_t>(next));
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
                static_cast<int16_t>(ld16(p + 20u)),
                static_cast<int16_t>(ld16(p + 24u)),
                static_cast<int16_t>(ld16(p + 36u)),
                static_cast<int16_t>(ld16(a + 20u)),
                static_cast<int16_t>(ld16(a + 24u)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30CamTargetX)));
            st16(thor::game::kAddrP30CamOffsetX, static_cast<uint16_t>(res));
            c.pc = c.pr;
            return true;
        }
        case 0x06063D7Au: {
            const uint32_t base = c.r[4];
            int32_t idx = static_cast<int32_t>(c.r[5]) +
                          static_cast<int32_t>(static_cast<int16_t>(ld16(base + 118u)));
            if (static_cast<int32_t>(static_cast<int16_t>(idx)) >= thor::game::kP30RingBufferLen) {
                idx -= thor::game::kP30RingBufferLen;
            }
            const int32_t idx16 = static_cast<int32_t>(static_cast<int16_t>(idx));
            const uint32_t tbl_base = ld32(base + thor::game::kP30ActorSubOffset + 16u);
            const uint32_t entry = tbl_base + static_cast<uint32_t>(idx16 * 6);
            const bool match =
                (static_cast<int16_t>(ld16(entry + 0u)) == static_cast<int16_t>(ld16(base + 16u))) &&
                (static_cast<int16_t>(ld16(entry + 2u)) == static_cast<int16_t>(ld16(base + 20u))) &&
                (static_cast<int16_t>(ld16(entry + 4u)) == static_cast<int16_t>(ld16(base + 24u)));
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
                static_cast<int8_t>(ld8(thor::game::kAddrP30ShiftJumpTbl + c.r[1])));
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
        case 0x06073284u: {
            const uint32_t out_ptr_14 = ld32(c.r[15]);
            const uint32_t obj = ld32(c.r[4]);
            const uint32_t sub = ld32(obj + 0x013Cu);
            const uint32_t base = obj + 52u;
            const uint32_t r12 = (ld32(base + 0x80u) << 12u) + ld32(base + 0x90u);
            const uint8_t kind = ld8(sub + 38u);
            uint32_t diff = ld32(base + 0x88u) - r12;
            if (kind != 8u) {
                diff <<= 1u;
            }
            const uint32_t val = ld32(base + 0x70u) - diff;
            st32(out_ptr_14, val);
            if (val == 0u) {
                st32(c.r[7], 0u);
                st32(c.r[5], 0u);
                st32(c.r[6], 0u);
            } else {
                const uint32_t v78 = ld32(base + 0x78u);
                const uint32_t v74 = ld32(base + 0x74u);
                const uint32_t out7 = ((v78 + val) > v74) ? (v74 - v78) : val;
                st32(c.r[7], out7);
                st32(c.r[5], v78);
                const uint32_t v70 = ld32(base + 0x70u);
                st32(c.r[6], (v70 & ~1u) + v78);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060779CCu: {
            const uint32_t adj = (0u - c.r[4]) + thor::game::kP30QuarterTurnFixed;
            const uint32_t idx = ((adj >> 16u) & 0xFFFFu) << 2u;
            const uint16_t frac = static_cast<uint16_t>(adj & 0xFFFFu);
            const uint16_t delta_u16 = ld16(thor::game::kAddrP30InterpTable + idx);
            const uint16_t base_u16 = ld16(thor::game::kAddrP30InterpTable + 2u + idx);
            c.r[0] = thor::game::interpolate_table_060779CC(delta_u16, base_u16, frac);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D8E2u: {
            st32(c.r[4] + 44u, c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x0607DF24u: {
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
