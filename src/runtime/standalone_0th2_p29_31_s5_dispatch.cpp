/// @file standalone_0th2_p29_31_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p30_0th2_3.hpp"
#include "thor/game/p30_0th2_4.hpp"
#include "thor/game/p30_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s5(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x06073284u: {
            const uint32_t out_ptr_14 = m.ld32(c.r[15]);
            const uint32_t obj = m.ld32(c.r[4]);
            const uint32_t sub = m.ld32(obj + 0x013Cu);
            const uint32_t base = obj + 52u;
            const uint32_t r12 = (m.ld32(base + 0x80u) << 12u) + m.ld32(base + 0x90u);
            const uint8_t kind = static_cast<uint8_t>(m.ld8(sub + 38u));
            uint32_t diff = m.ld32(base + 0x88u) - r12;
            if (kind != 8u) {
                diff <<= 1u;
            }
            const uint32_t val = m.ld32(base + 0x70u) - diff;
            m.st32(out_ptr_14, val);
            if (val == 0u) {
                m.st32(c.r[7], 0u);
                m.st32(c.r[5], 0u);
                m.st32(c.r[6], 0u);
            } else {
                const uint32_t v78 = m.ld32(base + 0x78u);
                const uint32_t v74 = m.ld32(base + 0x74u);
                const uint32_t out7 = ((v78 + val) > v74) ? (v74 - v78) : val;
                m.st32(c.r[7], out7);
                m.st32(c.r[5], v78);
                const uint32_t v70 = m.ld32(base + 0x70u);
                m.st32(c.r[6], (v70 & ~1u) + v78);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060779CCu: {
            const uint32_t adj = (0u - c.r[4]) + thor::game::kP30QuarterTurnFixed;
            const uint32_t idx = ((adj >> 16u) & 0xFFFFu) << 2u;
            const uint16_t frac = static_cast<uint16_t>(adj & 0xFFFFu);
            const uint16_t delta_u16 = static_cast<uint16_t>(m.ld16(thor::game::kAddrP30InterpTable + idx));
            const uint16_t base_u16 = static_cast<uint16_t>(m.ld16(thor::game::kAddrP30InterpTable + 2u + idx));
            c.r[0] = thor::game::interpolate_table_060779CC(delta_u16, base_u16, frac);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D8E2u: {
            m.st32(c.r[4] + 44u, c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x0607DF24u: {
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06008DF6u: {
            // Packed byte at *r5: high nibble = index (0..15), low nibble = timer (0..15).
            const uint8_t packed = static_cast<uint8_t>(m.ld8(c.r[5]));
            uint8_t idx = static_cast<uint8_t>(packed >> 4);
            uint8_t timer = static_cast<uint8_t>(packed & 0x0Fu);
            uint32_t wrapped = 0u;

            bool advance = (timer == 0u);
            if (!advance) {
                timer = static_cast<uint8_t>(timer - 1u);
                advance = (timer == 0u);
            }
            if (advance) {
                idx = static_cast<uint8_t>((idx + 1u) & 0x0Fu);
                const uint32_t entry_addr = c.r[4] + (static_cast<uint32_t>(idx) << 1);
                if (static_cast<uint8_t>(m.ld8(entry_addr)) == 0xFFu) {
                    idx = 0u;
                    timer = static_cast<uint8_t>(m.ld8(c.r[4] + 1u));
                    wrapped = 1u;
                } else {
                    timer = static_cast<uint8_t>(m.ld8(entry_addr + 1u));
                }
            }

            m.st8(c.r[5], static_cast<uint8_t>((idx << 4) + (timer & 0x0Fu)));
            const uint8_t out_val = static_cast<uint8_t>(
                m.ld8(c.r[4] + (static_cast<uint32_t>(idx) << 1)));
            m.st16(c.r[6], static_cast<uint16_t>(out_val));
            c.r[0] = wrapped;
            c.pc = c.pr;
            return true;
        }
        case 0x0601443Au: {
            const int8_t mode = static_cast<int8_t>(c.r[4]);
            if (mode >= 1 && mode <= 4) {
                const int16_t dx = static_cast<int16_t>(m.ld16(kAddrP30_4PlayerBase + 0x74u));
                const int16_t dy = static_cast<int16_t>(m.ld16(kAddrP30_4PlayerBase + 0x78u));
                if (mode == 1) {
                    m.st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetA)) + dx));
                    m.st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetB)) + dy));
                } else if (mode == 2) {
                    const int32_t hdx = halve_i32_toward_zero(dx);
                    const int32_t hdy = halve_i32_toward_zero(dy);
                    m.st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetA)) + hdx));
                    m.st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetB)) + hdy));
                } else if (mode == 3) {
                    m.st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetA)) + dx));
                } else {
                    m.st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(kAddrP30_4ModeTargetB)) + dy));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018DB4u: {
            const int8_t dir = static_cast<int8_t>(m.ld8(c.r[4] + 92u));
            int32_t min_x = static_cast<int32_t>(c.r[14]);
            int32_t max_x = static_cast<int32_t>(c.r[12]);
            int32_t min_y = static_cast<int32_t>(c.r[1]);
            int32_t max_y = static_cast<int32_t>(c.r[4]);
            if (dir >= 0 && dir <= 3) {
                const int32_t ax = static_cast<int16_t>(m.ld16(c.r[4] + 16u));
                const int32_t ay = static_cast<int16_t>(m.ld16(c.r[4] + 20u));
                const int32_t r6 = static_cast<int32_t>(c.r[6]);
                const int32_t r7 = static_cast<int32_t>(c.r[7]);
                if (dir == 0) {
                    min_x = ax - r6; max_x = ax + r6; min_y = ay - r7; max_y = ay;
                } else if (dir == 1) {
                    min_x = ax; max_x = ax + r7; min_y = ay - r6; max_y = ay + r6;
                } else if (dir == 2) {
                    min_x = ax - r6; max_x = ax + r6; min_y = ay; max_y = ay + r7;
                } else {
                    min_x = ax - r7; max_x = ax; min_y = ay - r6; max_y = ay + r6;
                }
            }
            const int16_t bx = static_cast<int16_t>(m.ld16(c.r[5] + 16u));
            const int16_t by = static_cast<int16_t>(m.ld16(c.r[5] + 20u));
            const int16_t b_min_x = static_cast<int16_t>(bx + static_cast<int8_t>(m.ld8(c.r[5] + 31u)));
            const int16_t b_max_x = static_cast<int16_t>(bx + static_cast<int8_t>(m.ld8(c.r[5] + 32u)));
            const int16_t b_min_y = static_cast<int16_t>(by + static_cast<int8_t>(m.ld8(c.r[5] + 33u)));
            const int16_t b_max_y = static_cast<int16_t>(by + static_cast<int8_t>(m.ld8(c.r[5] + 34u)));

            c.r[0] = boxes_overlap_i16(
                static_cast<int16_t>(min_x), static_cast<int16_t>(max_x),
                static_cast<int16_t>(min_y), static_cast<int16_t>(max_y),
                b_min_x, b_max_x, b_min_y, b_max_y) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C74Eu: {
            for (uint32_t off = 0u; off <= 4u; off += 2u) {
                const uint16_t a = static_cast<uint16_t>(m.ld16(c.r[4] + off));
                const uint16_t b = static_cast<uint16_t>(m.ld16(c.r[5] + off));
                m.st16(c.r[4] + off, b);
                m.st16(c.r[5] + off, a);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06030598u: {
            c.pc = c.pr;
            return true;
        }
        case 0x06058ACAu: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int32_t val = static_cast<int32_t>(m.ld32(sub + 12u));
            uint8_t flags = static_cast<uint8_t>(m.ld8(sub + 16u));
            const uint8_t orig_flags = flags;
            step_oscillating_offset(val, flags);
            if (flags != orig_flags) {
                m.st8(sub + 16u, flags);
            }
            m.st32(sub + 12u, static_cast<uint32_t>(val));
            const uint32_t acc = m.ld32(c.r[4] + 52u) + static_cast<uint32_t>(val);
            m.st32(c.r[4] + 52u, acc);
            c.pc = c.pr;
            return true;
        }
        case 0x06064848u: {
            if (static_cast<int8_t>(m.ld8(c.r[4] + 98u)) == 1) {
                const int8_t mask = static_cast<int8_t>(m.ld8(c.r[4] + 102u));
                if (mask != 0) {
                    int16_t field = static_cast<int16_t>(m.ld16(c.r[4] + 104u));
                    step_decay_field_i16(field, mask);
                    m.st16(c.r[4] + 104u, static_cast<uint16_t>(field));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606E032u: {
            // Tail epilogue entry: 7x `shll r0` followed by `rts ; mov.l @r15+,r2`.
            c.t = (c.r[0] >> 25) & 1u;
            c.r[0] <<= 7;
            c.r[2] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060738DCu: {
            const int32_t disp = static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(kAddrP30_4ShiftLut + c.r[1])));
            const uint32_t target = kAddrP30_4ShiftBase + static_cast<uint32_t>(disp);
            uint32_t val = c.r[0];
            uint32_t t_flag = c.t;
            if (!eval_shift_table_op(val, target, t_flag)) {
                return false;
            }
            c.r[0] = val;
            c.t = t_flag;
            // All 32 return paths pop r2 from the stack in the `rts` delay slot.
            c.r[2] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060779D2u: {
            const uint32_t idx = (c.r[4] >> 16) & 0xFFFFu;
            const uint32_t entry = kAddrP30_4InterpTable + (idx << 2);
            const uint16_t coeff = static_cast<uint16_t>(m.ld16(entry));
            const uint16_t base = static_cast<uint16_t>(m.ld16(entry + 2u));
            const uint16_t frac = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
            c.r[0] = eval_mulu_table_entry(coeff, base, frac);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D938u: {
            const uint32_t old_val = m.ld32(c.r[4] + 20u);
            m.st32(c.r[4] + 20u, c.r[5]);
            c.r[0] = old_val;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E11Cu: {
            c.r[0] = eval_mul_sub_u32(
                m.ld32(c.r[4] + 4u), m.ld32(c.r[4] + 44u), m.ld32(c.r[4] + 8u));
            c.pc = c.pr;
            return true;
        }
        case 0x06009708u: {
            const int32_t frame_idx = static_cast<int16_t>(c.r[4]);
            const int32_t max_frames = static_cast<int16_t>(m.ld16(thor::game::kAddrSpriteFrameCount_202C1ED0));
            if (frame_idx > max_frames) {
                c.r[2] = thor::game::kAddrSpriteFrameCount_202C1ED0;
                c.r[3] = static_cast<uint32_t>(max_frames);
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t off = m.ld16(thor::game::kAddrSpriteFrameOffsets_202C1ED2 + static_cast<uint32_t>(frame_idx << 1)) & 0xFFFFu;
            const uint32_t entry = thor::game::kAddrSpriteFrameData_002C1ED6 + off;

            const int16_t w0 = static_cast<int16_t>(m.ld16(entry));
            const int8_t b2 = static_cast<int8_t>(m.ld8(entry + 2u));
            const uint8_t b3 = static_cast<uint8_t>(m.ld8(entry + 3u));
            const int16_t w4 = static_cast<int16_t>(m.ld16(entry + 4u));
            const int16_t w6 = static_cast<int16_t>(m.ld16(entry + 6u));

            const uint8_t local_8 = static_cast<uint8_t>(b2 & 0xC0);
            uint32_t r13_val = static_cast<uint32_t>(static_cast<int32_t>(b2) & 0x3F) & 0xFFu;
            uint32_t r14_val = static_cast<uint32_t>(0x0F & static_cast<int32_t>(w4)) << 4;
            const int8_t flip_flag = static_cast<int8_t>(w6 & 2);
            r14_val += (flip_flag == 0) ? 0x2200u : 0x3200u;

            const uint32_t cmd_ptr_addr = thor::game::kAddrVdp1CmdPtr_0609650C;
            const uint32_t cmd = m.ld32(cmd_ptr_addr);
            const uint32_t cmd_ctrl = (static_cast<uint32_t>(local_8) >> 2) + 1u;
            m.st16(cmd, cmd_ctrl);

            const int32_t mode = static_cast<int8_t>(c.r[5]);
            m.st16(cmd + 4u, (mode == 0) ? 0x0080u : 0x0180u);
            m.st16(m.ld32(cmd_ptr_addr) + 6u, r14_val);
            m.st16(m.ld32(cmd_ptr_addr) + 8u, static_cast<uint32_t>(static_cast<int32_t>(w0) + 0x1080));
            m.st16(m.ld32(cmd_ptr_addr) + 10u, (r13_val << 8) + static_cast<uint32_t>(b3));
            m.st16(m.ld32(cmd_ptr_addr) + 12u, c.r[6]);
            m.st16(m.ld32(cmd_ptr_addr) + 14u, c.r[7]);
            m.st16(m.ld32(cmd_ptr_addr) + 20u, m.ld16(c.r[15] + 2u));
            m.st16(m.ld32(cmd_ptr_addr) + 22u, m.ld16(c.r[15] + 6u));

            const uint32_t cnt_addr = thor::game::kAddrVdp1CmdCount_0609651C;
            const int32_t cnt = static_cast<int16_t>(m.ld16(cnt_addr));
            if (cnt < thor::game::kVdp1MaxCmdCount_1CC) {
                m.st32(cmd_ptr_addr, m.ld32(cmd_ptr_addr) + 32u);
                m.st16(cnt_addr, static_cast<uint32_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018E7Cu: {
            const int32_t reach = static_cast<int16_t>(m.ld16(c.r[15] + 2u));
            const int8_t dir = static_cast<int8_t>(m.ld8(c.r[4] + 92u));
            thor::game::DirectionalHitbox2D box{};
            if (dir >= 0 && dir <= 3) {
                const int16_t ax = static_cast<int16_t>(m.ld16(c.r[4] + 16u));
                const int16_t ay = static_cast<int16_t>(m.ld16(c.r[4] + 20u));
                box = thor::game::make_directional_hitbox_2d(
                    dir, ax, ay, reach, static_cast<int32_t>(c.r[6]), static_cast<int32_t>(c.r[7]));
            } else {
                box = {
                    static_cast<int16_t>(c.r[14]),
                    static_cast<int16_t>(c.r[12]),
                    static_cast<int16_t>(c.r[13]),
                    static_cast<int16_t>(c.r[4]),
                };
            }
            const thor::game::TargetBox2D tgt{
                static_cast<int16_t>(m.ld16(c.r[5] + 16u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 20u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 31u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 32u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 33u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 34u)),
            };
            c.r[0] = thor::game::hitbox2d_overlap(box, tgt) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE86u: {
            c.pc = c.pr;
            return true;
        }
        case 0x0604438Cu: {
            int16_t timer_80 = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            const uint8_t val_61 = static_cast<uint8_t>(m.ld8(c.r[4] + 0x61u));
            int16_t anim_4c = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            int16_t state_7e = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            int16_t val_8a = static_cast<int16_t>(m.ld16(c.r[4] + 0x8Au));
            int16_t val_e6 = static_cast<int16_t>(m.ld16(c.r[4] + 0xE6u));
            int32_t vel_40 = static_cast<int32_t>(m.ld32(c.r[4] + 0x40u));
            int32_t vel_44 = static_cast<int32_t>(m.ld32(c.r[4] + 0x44u));
            int32_t pos_38 = static_cast<int32_t>(m.ld32(c.r[4] + 0x38u));
            int32_t pos_3c = static_cast<int32_t>(m.ld32(c.r[4] + 0x3Cu));

            const bool expired = (static_cast<int16_t>(timer_80 - 1) < 0);
            thor::game::step_timer_and_integrate_pos(
                timer_80, val_61, anim_4c, state_7e, val_8a, val_e6, vel_40, vel_44, pos_38, pos_3c);

            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer_80));
            if (expired) {
                m.st16(c.r[4] + 0x8Au, static_cast<uint16_t>(val_8a));
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
                m.st32(c.r[4] + 0x44u, static_cast<uint32_t>(vel_44));
                m.st32(c.r[4] + 0x40u, static_cast<uint32_t>(vel_40));
                m.st16(c.r[4] + 0xE6u, static_cast<uint16_t>(val_e6));
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
            }
            m.st32(c.r[4] + 0x3Cu, static_cast<uint32_t>(pos_3c));
            m.st32(c.r[4] + 0x38u, static_cast<uint32_t>(pos_38));
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
