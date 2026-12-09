/// @file standalone_0th2_p29_31_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p29_0th2_5.hpp"
#include "thor/game/p30_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s3(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x06008508u: {
            const uint32_t tbl_base = thor::game::kAddrSeqPtrTable_06082DC4;
            const int16_t cur_id = static_cast<int16_t>(m.ld16(c.r[4]));
            const int16_t prev_id = static_cast<int16_t>(m.ld16(c.r[4] + 6u));
            if (cur_id != prev_id) {
                m.st16(c.r[4] + 6u, static_cast<uint16_t>(cur_id));
                const uint32_t seq = m.ld32(tbl_base + (static_cast<uint32_t>(static_cast<int32_t>(cur_id)) << 2));
                m.st8(c.r[4] + 11u, 0u);
                const int32_t idx = static_cast<int8_t>(m.ld8(c.r[4] + 11u));
                const uint16_t val = static_cast<uint16_t>(m.ld8(seq + static_cast<uint32_t>(idx)) & 0xFFu);
                m.st16(c.r[4] + 8u, val);
                const int32_t idx2 = static_cast<int8_t>(m.ld8(c.r[4] + 11u));
                m.st8(c.r[4] + 10u, m.ld8(seq + static_cast<uint32_t>(idx2) + 1u));
            } else {
                const int8_t timer = static_cast<int8_t>(static_cast<int8_t>(m.ld8(c.r[4] + 10u)) - 1);
                m.st8(c.r[4] + 10u, static_cast<uint8_t>(timer));
                if (timer == 0) {
                    const uint8_t next_idx = static_cast<uint8_t>(static_cast<int8_t>(m.ld8(c.r[4] + 11u)) + 2);
                    m.st8(c.r[4] + 11u, next_idx);
                    const uint32_t seq = m.ld32(tbl_base + (static_cast<uint32_t>(static_cast<int32_t>(cur_id)) << 2));
                    const int32_t idx = static_cast<int8_t>(m.ld8(c.r[4] + 11u));
                    uint16_t val = static_cast<uint16_t>(m.ld8(seq + static_cast<uint32_t>(idx)) & 0xFFu);
                    m.st16(c.r[4] + 8u, val);
                    if (val == thor::game::kSeqEndSentinel_00FF) {
                        m.st8(c.r[4] + 11u, 0u);
                        const int32_t idx0 = static_cast<int8_t>(m.ld8(c.r[4] + 11u));
                        val = static_cast<uint16_t>(m.ld8(seq + static_cast<uint32_t>(idx0)) & 0xFFu);
                        m.st16(c.r[4] + 8u, val);
                    }
                    const int32_t idx2 = static_cast<int8_t>(m.ld8(c.r[4] + 11u));
                    m.st8(c.r[4] + 10u, m.ld8(seq + static_cast<uint32_t>(idx2) + 1u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014748u: {
            const uint32_t base = thor::game::kAddrEntryAttrTable_06083328;
            const int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            const uint32_t entry = base + static_cast<uint32_t>(static_cast<int32_t>(thor::game::entry_attr_offset_24(id)));
            m.st8(c.r[4] + 5u, m.ld8(entry + 18u));
            m.st8(c.r[4] + 6u, m.ld8(entry + 19u));
            m.st8(c.r[4] + 7u, m.ld8(entry + 20u));
            m.st32(c.r[4] + 8u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601BFD4u: {
            if (static_cast<int16_t>(m.ld16(c.r[5])) <= 0 || c.r[5] == c.r[4]) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const thor::game::ActorAabb3D a{
                static_cast<int16_t>(m.ld16(c.r[4] + 16u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 20u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 31u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 32u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 33u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 34u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 35u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 36u)),
            };
            const thor::game::ActorAabb3D b{
                static_cast<int16_t>(m.ld16(c.r[5] + 16u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 20u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 24u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 31u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 32u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 33u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 34u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 35u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 36u)),
            };
            c.r[0] = thor::game::aabb3d_overlap(a, b) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026F36u: {
            int16_t id_00 = static_cast<int16_t>(m.ld16(c.r[4]));
            int16_t val_58 = static_cast<int16_t>(m.ld16(c.r[4] + 0x58u));
            int16_t val_5a = static_cast<int16_t>(m.ld16(c.r[4] + 0x5Au));
            int16_t step_80 = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            const bool expired = val_58 >= thor::game::kRingExpandLimit_512;
            thor::game::step_expanding_ring_or_expire(id_00, val_58, val_5a, step_80);
            if (expired) {
                m.st16(c.r[4], static_cast<uint16_t>(id_00));
            } else {
                m.st16(c.r[4] + 0x58u, static_cast<uint16_t>(val_58));
                m.st16(c.r[4] + 0x5Au, static_cast<uint16_t>(val_5a));
                m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(step_80));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060339DCu: {
            const uint32_t target = m.ld32(c.r[4] + 0xD4u);
            const bool active = (target != 0u) && (static_cast<int16_t>(m.ld16(target)) > 0);
            const int16_t self_z = active ? static_cast<int16_t>(m.ld16(c.r[4] + 24u)) : 0;
            const int16_t self_timer = static_cast<int16_t>(m.ld16(c.r[4] + 12u));
            const int16_t tgt_z = active ? static_cast<int16_t>(m.ld16(target + 24u)) : 0;
            const int16_t tgt_h = active ? static_cast<int16_t>(m.ld16(target + 36u)) : 0;
            c.r[0] = thor::game::check_z_below_target_mid(active, self_z, self_timer, tgt_z, tgt_h);
            c.pc = c.pr;
            return true;
        }
        case 0x06045150u: {
            uint8_t flags_07 = static_cast<uint8_t>(m.ld8(c.r[4] + 7u));
            const int16_t timer_12 = static_cast<int16_t>(m.ld16(c.r[4] + 12u));
            const uint32_t flags_bc = (timer_12 == 0) ? m.ld32(c.r[4] + 0xBCu) : 0u;
            int16_t anim_4c = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            int16_t val_6a = static_cast<int16_t>(m.ld16(c.r[4] + 0x6Au));
            int16_t state_7e = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            int16_t val_80 = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            int32_t vel_30 = static_cast<int32_t>(m.ld32(c.r[4] + 48u));
            int32_t pos_34 = static_cast<int32_t>(m.ld32(c.r[4] + 52u));
            thor::game::step_actor_lift_45150(
                flags_07, timer_12, flags_bc, anim_4c, val_6a, state_7e, val_80, vel_30, pos_34);
            m.st8(c.r[4] + 7u, flags_07);
            m.st32(c.r[4] + 48u, static_cast<uint32_t>(vel_30));
            if (timer_12 == 0) {
                if ((flags_bc & 0x80000000u) != 0u) {
                    m.st16(c.r[4] + 0x6Au, static_cast<uint16_t>(val_6a));
                } else {
                    m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(val_80));
                }
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
            }
            m.st32(c.r[4] + 52u, static_cast<uint32_t>(pos_34));
            c.pc = c.pr;
            return true;
        }
        case 0x0604C1E4u: {
            const uint32_t base = c.r[4] + 0xD4u;
            m.st16(m.ld32(base + 4u) - 2u, 0u);
            for (uint32_t off = 16u; off <= 28u; off += 4u) {
                const uint32_t ptr = m.ld32(base + off);
                if (ptr != 0u) m.st16(ptr, 0u);
            }
            m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06064D7Cu: {
            const uint32_t saved_vz = m.ld32(c.r[4] + 0xE4u);
            if (saved_vz == 0u) {
                m.st32(c.r[4] + 0xE4u, m.ld32(c.r[4] + 48u));
                m.st32(c.r[4] + 0x40u, 0u);
                m.st32(c.r[4] + 0x44u, 0u);
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu)) == 5) {
                m.st32(c.r[4] + 48u, m.ld32(c.r[4] + 48u) + thor::game::kBounceGravityStep_C000);
                m.st32(c.r[4] + 56u, m.ld32(c.r[4] + 56u) + m.ld32(c.r[4] + 0x40u));
                m.st32(c.r[4] + 60u, m.ld32(c.r[4] + 60u) + m.ld32(c.r[4] + 0x44u));
                c.pc = c.pr;
                return true;
            }
            const uint32_t flags = m.ld32(c.r[4] + 8u);
            if ((flags & 0x90u) != 0u) {
                const int32_t vx = static_cast<int32_t>(m.ld32(c.r[4] + 0x40u));
                m.st32(c.r[4] + 0x40u, 0u - static_cast<uint32_t>(vx >> 1));
            }
            if ((flags & 0x120u) != 0u) {
                const int32_t vy = static_cast<int32_t>(m.ld32(c.r[4] + 0x44u));
                m.st32(c.r[4] + 0x44u, 0u - static_cast<uint32_t>(vy >> 1));
            }
            if ((flags & 0x1u) != 0u) {
                const int32_t vz = static_cast<int32_t>(m.ld32(c.r[4] + 0xE4u));
                const uint32_t neg_half = 0u - static_cast<uint32_t>(vz >> 1);
                m.st32(c.r[4] + 0xE4u, neg_half);
                if (static_cast<int32_t>(neg_half) > thor::game::kBounceDampThreshold_20000) {
                    m.st32(c.r[4] + 48u, neg_half);
                    m.st32(c.r[4] + 0x40u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(c.r[4] + 0x40u)) >> 1));
                    m.st32(c.r[4] + 0x44u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(c.r[4] + 0x44u)) >> 1));
                }
            } else {
                m.st32(c.r[4] + 56u, m.ld32(c.r[4] + 56u) + m.ld32(c.r[4] + 0x40u));
                m.st32(c.r[4] + 60u, m.ld32(c.r[4] + 60u) + m.ld32(c.r[4] + 0x44u));
            }
            m.st32(c.r[4] + 0xE4u, m.ld32(c.r[4] + 48u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606F89Cu: {
            const uint32_t s = m.ld32(c.r[4]) + 52u;
            if (m.ld32(s + 80u) >= m.ld32(s + 92u) && static_cast<int32_t>(m.ld32(s + 4u)) >= 3) {
                m.st32(s + 80u, m.ld32(s + 80u) - m.ld32(s + 100u));
            }
            const int32_t rem = static_cast<int32_t>(m.ld32(s + 100u) + m.ld32(s + 76u) - m.ld32(s + 72u));
            m.st32(c.r[7], static_cast<uint32_t>(rem));
            if (rem <= 0) {
                m.st32(c.r[6], 0u);
                m.st32(c.r[5], 0u);
            } else {
                const uint32_t len = (m.ld32(s + 80u) >= m.ld32(s + 84u))
                    ? (m.ld32(s + 92u) - m.ld32(s + 80u))
                    : m.ld32(c.r[7]);
                m.st32(c.r[6], len);
                m.st32(c.r[5], m.ld32(s + 80u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607331Cu: {
            const uint32_t obj = m.ld32(c.r[4]);
            const uint32_t desc = m.ld32(obj + 0x13Cu);
            const bool full_rate = (m.ld8(desc + 38u) & 0xFFu) == 8u;
            const uint32_t s = obj + 52u;
            uint32_t accum_88 = m.ld32(s + 0x88u);
            uint32_t cursor_78 = m.ld32(s + 0x78u);
            const uint32_t limit_74 = m.ld32(s + 0x74u);
            const uint32_t window_70 = (cursor_78 + (c.r[5] & ~1u) >= limit_74) ? m.ld32(s + 0x70u) : 0u;
            thor::game::advance_stream_cursor_7331c(
                full_rate, c.r[5], window_70, limit_74, accum_88, cursor_78);
            m.st32(s + 0x88u, accum_88);
            m.st32(s + 0x78u, cursor_78);
            c.pc = c.pr;
            return true;
        }
        case 0x060051B8u: {
            // Advance cyclic palette-animation step and write 16-bit word to VDP2 CRAM.
            const uint32_t base = c.r[4];
            const int8_t cur_idx = static_cast<int8_t>(m.ld8(base));
            const int8_t max_idx = static_cast<int8_t>(m.ld8(base + 1u));
            const int32_t cram_idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(base + 2u)));
            const int8_t next_idx = thor::game::advance_cycle_index_060051B8(cur_idx, max_idx);
            const uint32_t next_i32 = static_cast<uint32_t>(static_cast<int32_t>(next_idx));

            const uint16_t cram_val = static_cast<uint16_t>(m.ld16(base + 4u + (next_i32 << 1u)));
            m.st16(thor::game::kAddrP30Vdp2CramBase + (static_cast<uint32_t>(cram_idx) << 1u),
                 cram_val);
            m.st8(base, static_cast<uint8_t>(next_idx));

            const uint32_t trail_off =
                4u + (static_cast<uint32_t>(static_cast<int32_t>(max_idx) + 1) << 1u) + next_i32;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(base + trail_off))));
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD92u: {
            const uint32_t base = c.r[4];
            int32_t state_val = static_cast<int32_t>(static_cast<int16_t>(m.ld16(base + 0x5Au))) - 8;
            const int32_t state_s16 = static_cast<int32_t>(static_cast<int16_t>(state_val));

            if (state_s16 < 2) {
                if (static_cast<int8_t>(m.ld8(thor::game::kAddrP30EventFlag17B6)) == 0 &&
                    static_cast<int16_t>(m.ld16(thor::game::kAddrP30State8F3C)) == 7 &&
                    static_cast<int8_t>(m.ld8(thor::game::kAddrP30EventFlag17BE)) == 0) {
                    m.st8(thor::game::kAddrP30EventFlag17C3, 1u);
                    const uint32_t hud1 = m.ld32(thor::game::kAddrP30HudCtxPtr);
                    m.st16(thor::game::kAddrP30EventX17C6, m.ld16(hud1 + 24u));
                    const uint32_t hud2 = m.ld32(thor::game::kAddrP30HudCtxPtr);
                    m.st16(thor::game::kAddrP30EventY17C8, m.ld16(hud2 + 26u));
                    const uint32_t hud3 = m.ld32(thor::game::kAddrP30HudCtxPtr);
                    m.st16(thor::game::kAddrP30EventZ17CA, static_cast<uint16_t>(m.ld32(hud3 + 28u) >> 16u));
                    m.st16(base + 0x8Au, 0u);
                    c.pc = c.pr;
                    return true;
                }

                state_val = 0x100;
                m.st8(base + 6u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(base + 6u)) | 0x40));
                m.st16(base + 0x7Eu, 30u);
                m.st16(base + 0x80u, 30u);

                if (base == thor::game::kAddrP30PlayerActor) {
                    const int32_t room_raw = static_cast<int32_t>(
                        static_cast<int16_t>(m.ld16(thor::game::kAddrP30WarpRoom6A4A)));
                    if (room_raw <= 3) {
                        const int32_t door_raw = static_cast<int32_t>(
                            static_cast<int16_t>(m.ld16(thor::game::kAddrP30WarpDoor6A4C)));
                        const uint32_t tbl_ptr = m.ld32(
                            thor::game::kAddrP30WarpTblPtr + (static_cast<uint32_t>(room_raw + 1) << 2u));
                        const uint32_t entry_ptr = tbl_ptr + (static_cast<uint32_t>(door_raw) << 2u);
                        if (m.ld32(entry_ptr) != 0u) {
                            m.st16(thor::game::kAddrP30WarpCode6A48,
                                 static_cast<uint16_t>(((room_raw + 1) << 4) + door_raw));
                            m.st16(thor::game::kAddrP30WarpPosX6A4E, m.ld16(base + 16u));
                            const uint32_t hud = m.ld32(thor::game::kAddrP30HudCtxPtr);
                            m.st16(thor::game::kAddrP30WarpPosY6A50, m.ld16(hud + 22u));
                            m.st8(thor::game::kAddrP30WarpFlag6A44, m.ld8(base + 92u));
                            m.st8(thor::game::kAddrP30Flag8B0D, 1u);
                            m.st8(thor::game::kAddrP30Flag8B0E, 1u);
                            if (static_cast<int8_t>(m.ld8(thor::game::kAddrP30EventFlag17B6)) != 0) {
                                m.st8(thor::game::kAddrP30EventFlag17B6, 2u);
                            }
                        }
                    }
                }
            }

            m.st16(base + 0x58u, static_cast<uint16_t>(state_val));
            m.st16(base + 0x5Au, static_cast<uint16_t>(state_val));
            m.st16(base + 0x3Cu, static_cast<uint16_t>(m.ld16(base + 0x3Cu) + 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x0601985Eu: {
            const uint32_t base = c.r[4];
            c.r[0] = thor::game::is_actor_offscreen_0601985E(
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30CamX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrP30CamY)),
                static_cast<int16_t>(m.ld16(base + 16u)),
                static_cast<int16_t>(m.ld16(base + 20u)),
                static_cast<int16_t>(m.ld16(base + 24u)),
                static_cast<int8_t>(m.ld8(base + 31u)),
                static_cast<int8_t>(m.ld8(base + 32u)),
                static_cast<int8_t>(m.ld8(base + 34u)),
                static_cast<int8_t>(m.ld8(base + 36u)));
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE8Au:
        case 0x0604AEAEu:
        case 0x0606F55Eu: {
            // No-op stub (`rts ; nop`).
            c.pc = c.pr;
            return true;
        }
        case 0x060607ACu: {
            // Preserves c.macl via stack in original SH-2; update actor velocity/position.
            const uint32_t base = c.r[4];
            if (static_cast<int16_t>(m.ld16(base + 0x4Cu)) == 14) {
                if ((static_cast<int8_t>(m.ld8(base + 5u)) & 1) != 0) {
                    m.st16(base + 0x4Cu, 15u);
                }
            } else if (m.ld32(base + 12u) == 0u || m.ld32(base + 0xC8u) != 0u) {
                m.st32(base + 48u, 0u);
                m.st32(base + 68u, 0u);
                m.st32(base + 64u, 0u);
                m.st16(base + 0x4Cu, 16u);
                m.st16(base + 0x7Eu, 7u);
                const int32_t scale = static_cast<int32_t>(m.ld8(base + 97u)) * 7;
                m.st16(base + 128u, static_cast<uint16_t>(60 - scale));
            }
            m.st32(base + 56u, m.ld32(base + 56u) + m.ld32(base + 64u));
            m.st32(base + 60u, m.ld32(base + 60u) + m.ld32(base + 68u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606DDB8u: {
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[1] = thor::game::kP30DivZeroErrCode;
                c.r[0] = 0u;
                m.st32(thor::game::kAddrP30DivZeroErr, thor::game::kP30DivZeroErrCode);
            } else {
                uint32_t t_out = 0u;
                const uint32_t q = thor::game::sh2_udiv32_0606DDB8(c.r[1], c.r[0], t_out);
                c.t = (t_out != 0u);
                c.r[1] = q;
                c.r[0] = q;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
