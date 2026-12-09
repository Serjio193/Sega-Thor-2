/// @file standalone_0th2_p29_31_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 1 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p29_th2low_0th2_1.hpp"
#include "thor/game/p29_th2low_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s1(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x06008CF0u: {
            const uint32_t ptr = m.ld32(thor::game::kAddrP29FontCmdPtr);
            m.st16(ptr, 0u);
            m.st16(ptr + 4u, 0x0880u);
            m.st16(ptr + 6u, 0x7000u);
            m.st16(ptr + 8u, thor::game::calc_font_cmd_srca_06008cf0(static_cast<int8_t>(c.r[4])));
            m.st16(ptr + 10u, 0x0110u);
            m.st16(ptr + 12u, static_cast<uint16_t>(c.r[5]));
            m.st16(ptr + 14u, static_cast<uint16_t>(c.r[6]));
            const int16_t count = static_cast<int16_t>(m.ld16(thor::game::kAddrP29FontCmdCount));
            if (static_cast<int32_t>(count) < 0x1FC) {
                m.st32(thor::game::kAddrP29FontCmdPtr, m.ld32(thor::game::kAddrP29FontCmdPtr) + 32u);
                m.st16(thor::game::kAddrP29FontCmdCount, static_cast<uint16_t>(count + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018BD4u:
            c.r[0] = thor::game::classify_entity_state_06018bd4(
                m.ld32(c.r[4] + 0xC8u),
                m.ld32(c.r[4] + 8u),
                static_cast<int32_t>(m.ld32(c.r[4] + 12u)),
                static_cast<int32_t>(m.ld32(c.r[4] + 44u)),
                m.ld32(c.r[4] + 0xBCu));
            c.pc = c.pr;
            return true;
        case 0x0601F72Au: {
            const int16_t base_y = static_cast<int16_t>(m.ld16(thor::game::kAddrP29PlayerBase + 24u));
            const int16_t off_y = static_cast<int16_t>(m.ld16(thor::game::kAddrP29PlayerBase + 36u));
            const int16_t target_y = thor::game::compute_target_y_0601f72a(base_y, off_y);
            const int16_t entity_y = static_cast<int16_t>(m.ld16(c.r[4] + 24u));
            uint32_t vy = 0u;
            if (thor::game::compute_vy_step_0601f72a(entity_y, target_y, vy)) {
                m.st32(c.r[4] + 52u, vy);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060290C0u: {
            const uint32_t dir = static_cast<uint32_t>(m.ld16(thor::game::kAddrP29PadDir)) & 0xFu;
            switch (dir) {
                case 1u:  m.st32(c.r[4] + 60u, 0xFFFE451Fu); m.st8(c.r[4] + 92u, 0u); break;
                case 2u:  m.st32(c.r[4] + 60u, 0x0001BAE1u); m.st8(c.r[4] + 92u, 2u); break;
                case 4u:  m.st32(c.r[4] + 56u, 0xFFFE0000u); m.st8(c.r[4] + 92u, 3u); break;
                case 5u:  m.st32(c.r[4] + 56u, 0xFFFE94E2u); m.st32(c.r[4] + 60u, 0xFFFEC5E7u); m.st8(c.r[4] + 92u, 3u); break;
                case 6u:  m.st32(c.r[4] + 56u, 0xFFFE94E2u); m.st32(c.r[4] + 60u, 0x00013A19u); m.st8(c.r[4] + 92u, 3u); break;
                case 8u:  m.st32(c.r[4] + 56u, 0x00020000u); m.st8(c.r[4] + 92u, 1u); break;
                case 9u:  m.st32(c.r[4] + 56u, 0x00016B1Eu); m.st32(c.r[4] + 60u, 0xFFFEC5E7u); m.st8(c.r[4] + 92u, 1u); break;
                case 10u: m.st32(c.r[4] + 56u, 0x00016B1Eu); m.st32(c.r[4] + 60u, 0x00013A19u); m.st8(c.r[4] + 92u, 1u); break;
                default: break;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06043F9Au: {
            const int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u))) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer));
            if (static_cast<int32_t>(timer) <= 0) {
                const int16_t flags = static_cast<int16_t>(m.ld16(c.r[4] + 0x8Au));
                if ((flags & 4) != 0) {
                    m.st16(c.r[4] + 76u, 9u);
                    m.st16(c.r[4] + 126u, 11u);
                    m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xF7u));
                } else {
                    m.st16(c.r[4] + 0x8Au, 0u);
                    m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xEFu));
                    m.st16(c.r[4] + 76u, 4u);
                    m.st16(c.r[4] + 126u, 9u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604569Eu:
            m.st8(c.r[4] + 92u, thor::game::vector_to_4dir_0604569e(
                static_cast<int32_t>(m.ld32(c.r[4] + 64u)),
                static_cast<int32_t>(m.ld32(c.r[4] + 68u))));
            c.pc = c.pr;
            return true;
        case 0x0604CE64u: {
            const int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u))) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                m.st16(c.r[4] + 126u, 1u);
                const int16_t st = static_cast<int16_t>(m.ld16(c.r[4] + 76u));
                if (st >= 64 && st <= 67) {
                    m.st16(c.r[4] + 76u, static_cast<uint16_t>(st - 12));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060654A4u:
            c.r[0] = thor::game::decode_hit_flag_060654a4(
                static_cast<uint8_t>(m.ld16(c.r[4] + 0x8Au) & 0xFFu),
                static_cast<int8_t>(m.ld8(c.r[4] + 95u)));
            c.pc = c.pr;
            return true;
        case 0x0606F914u: {
            const uint32_t ptr = m.ld32(c.r[4]) + 52u;
            m.st32(ptr + 0x48u, m.ld32(ptr + 0x48u) + c.r[5]);
            m.st32(ptr + 0x50u, m.ld32(ptr + 0x50u) + c.r[5]);
            if (m.ld32(ptr + 0x50u) >= m.ld32(ptr + 0x5Cu) &&
                static_cast<int32_t>(m.ld32(ptr + 4u)) >= 3) {
                m.st32(ptr + 0x50u, m.ld32(ptr + 0x50u) - m.ld32(ptr + 0x64u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06075AA4u:
            m.st8(thor::game::kAddrP29VdpCtrlFlag,
                static_cast<uint8_t>((m.ld8(thor::game::kAddrP29VdpCtrlFlag) & 0x7Fu) | 0x80u));
            m.st16(thor::game::kAddrP29VdpWordReg,
                thor::game::pack_vdp_word_06075aa4(m.ld16(thor::game::kAddrP29VdpWordReg), c.r[4], c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x0600B0E8u: {
            if ((static_cast<int8_t>(m.ld8(c.r[4] + 5u)) & 8) != 0) {
                c.pc = c.pr;
                return true;
            }
            uint32_t tbl = m.ld32(c.r[4] + 0xA8u);
            const int16_t cur_anim = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            const uint16_t anim_off = static_cast<uint16_t>(m.ld16(tbl + (static_cast<uint32_t>(static_cast<int32_t>(cur_anim)) << 1)));
            const int16_t prev_anim = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Eu));
            tbl += anim_off;

            auto load_frame = [&](uint32_t frame_ptr) noexcept {
                m.st16(c.r[4] + 0x54u, m.ld16(frame_ptr));
                const int16_t dur = static_cast<int16_t>(m.ld16(frame_ptr + 2u));
                m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(dur));
                if (dur < 0) {
                    m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(dur & 0x7FFF));
                    m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x02u));
                }
            };

            if (cur_anim != prev_anim) {
                m.st16(c.r[4] + 0x4Eu, static_cast<uint16_t>(cur_anim));
                m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xE8u));
                m.st16(c.r[4] + 0x52u, 0u);
                load_frame(tbl);
            } else {
                const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x50u)) - 1);
                m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(timer));
                if (timer <= 0) {
                    const uint8_t f5 = static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xEBu);
                    m.st8(c.r[4] + 5u, f5);
                    if ((f5 & 0x02u) == 0u) {
                        const int16_t next_off = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x52u)) + 4);
                        m.st16(c.r[4] + 0x52u, static_cast<uint16_t>(next_off));
                        const int16_t read_off = static_cast<int16_t>(m.ld16(c.r[4] + 0x52u));
                        load_frame(tbl + static_cast<uint32_t>(static_cast<int32_t>(read_off)));
                    } else {
                        m.st8(c.r[4] + 5u, static_cast<uint8_t>(f5 & 0xFCu));
                        m.st16(c.r[4] + 0x52u, 0u);
                        load_frame(tbl);
                    }
                }
            }

            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x50u)) == 1) {
                m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x04u));
                if ((m.ld8(c.r[4] + 5u) & 0x02u) != 0u) {
                    m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x01u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018D5Eu: {
            const bool overlap = thor::game::check_z_interval_overlap(
                static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 35u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 36u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 24u)),
                static_cast<int8_t>(m.ld8(c.r[5] + 35u)),
                static_cast<int16_t>(m.ld16(c.r[5] + 36u)));
            c.r[0] = overlap ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06021856u: {
            const uint32_t player = 0x06088D14u;
            uint32_t vel_z = 0u;
            if (thor::game::compute_seek_player_top_z_vel(
                    static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                    static_cast<int16_t>(m.ld16(player + 24u)),
                    static_cast<int16_t>(m.ld16(player + 36u)),
                    vel_z)) {
                m.st32(c.r[4] + 52u, vel_z);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602F0ACu: {
            const uint8_t f5 = static_cast<uint8_t>(m.ld8(c.r[4] + 5u));
            if ((f5 & 0x01u) != 0u && static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu)) == 14 && (f5 & 0x08u) == 0u) {
                m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) | 0x40u));
                m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x08u));
                m.st16(c.r[4] + 0x80u, 0xB4u);
            }
            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu)) == 14 && (m.ld8(c.r[4] + 5u) & 0x08u) != 0u) {
                const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) - 1);
                m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
                if (ttl == 0) {
                    m.st16(c.r[4] + 0x4Cu, 16u);
                    m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xF7u));
                    m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) & 0xBFu));
                    c.pc = c.pr;
                    return true;
                }
            }
            if ((m.ld8(c.r[4] + 5u) & 0x01u) != 0u && static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu)) == 16) {
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xAAu));
                m.st16(c.r[4] + 0x7Eu, 13u);
                m.st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06044400u: {
            uint32_t vel_z = m.ld32(c.r[4] + 48u);
            uint32_t pos_z = m.ld32(c.r[4] + 52u);
            vel_z -= 0x800u;
            m.st32(c.r[4] + 48u, vel_z);
            if (static_cast<int32_t>(vel_z) > static_cast<int32_t>(0xFFFF5000u)) {
                vel_z = 0xFFFF5000u;
                m.st32(c.r[4] + 48u, vel_z);
            }
            if (static_cast<int16_t>(m.ld16(c.r[4] + 12u)) == 0) {
                if ((m.ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                    m.st16(c.r[4] + 0x6Au, 0u);
                    m.st16(c.r[4] + 0x7Eu, 7u);
                    m.st16(c.r[4] + 0x4Cu, 2u);
                } else {
                    m.st16(c.r[4] + 0x7Eu, 5u);
                    m.st16(c.r[4] + 0x4Cu, 3u);
                    m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xF7u));
                    m.st16(c.r[4] + 0x80u, 100u);
                }
            }
            m.st32(c.r[4] + 52u, pos_z + m.ld32(c.r[4] + 48u));
            c.pc = c.pr;
            return true;
        }
        case 0x0604918Cu: {
            const uint32_t ext = c.r[4] + 0xD4u;
            m.st8(c.r[4] + 0x62u, 0u);
            m.st8(c.r[5] + 0x65u, m.ld8(ext + 1u));
            uint32_t vx = 0u;
            uint32_t vy = 0u;
            if (thor::game::facing4_to_xy_vel(static_cast<int16_t>(m.ld16(ext)), vx, vy)) {
                m.st32(c.r[5] + 64u, vx);
                m.st32(c.r[5] + 68u, vy);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605B6EEu: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) {
                m.st16(c.r[4] + 0x7Eu, 17u);
                m.st16(c.r[4] + 0x80u, 2u);
                m.st16(c.r[4] + 2u, 0x20u);
            }
            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x58u)) > 0 &&
                static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) < 50) {
                m.st16(c.r[4] + 0x58u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x58u)) - 5));
                m.st16(c.r[4] + 0x5Au, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x5Au)) + 3));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606CA3Au: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const uint32_t target = m.ld32(ext + 8u);
            const int32_t lhs = static_cast<int16_t>(m.ld16(target + 0x72u));
            int32_t rhs = static_cast<int16_t>(m.ld16(target + 0x74u));
            if (rhs < 0) {
                rhs += 3;
            }
            rhs >>= 2;
            if (lhs < rhs) {
                m.st16(c.r[4] + 0x4Cu, 19u);
            }
            if (static_cast<int16_t>(m.ld16(target + 0x7Eu)) == 11) {
                m.st16(c.r[4] + 0x7Eu, 1u);
                m.st16(c.r[4] + 0x80u, 60u);
                m.st8(ext + 0x2Bu, 2u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F9A8u: {
            const uint32_t base = m.ld32(c.r[4]) + 52u;
            uint32_t total = m.ld32(base + 0x4Cu);
            uint32_t accum = m.ld32(base + 0x54u);
            thor::game::step_wrapped_counter(
                c.r[5], total, accum, m.ld32(base + 0x5Cu), m.ld32(base + 0x64u));
            m.st32(base + 0x4Cu, total);
            m.st32(base + 0x54u, accum);
            c.pc = c.pr;
            return true;
        }
        case 0x0607B31Au: {
            m.st8(0x060885DCu, 1u);
            m.st8(0x060885DDu, 0u);
            m.st8(0x060885DEu, 0u);
            m.st8(0x060885DFu, 0u);
            m.st8(0x060885E0u, 0u);
            m.st8(0x060885E1u, 0u);
            m.st8(0x06088594u, 0u);
            m.st32(0x06088570u, 0u);
            m.st32(0x060885C4u, 0u);
            m.st32(0x060885C8u, 0u);
            m.st32(0x060885D0u, 0u);
            m.st8(0x06088562u, 0u);
            const uint32_t ptr_addr = 0x060885B4u;
            m.st8(m.ld32(ptr_addr), 0xF0u);
            m.st8(m.ld32(ptr_addr) + 1u, 0u);
            m.st8(m.ld32(ptr_addr) + 2u, 0xF0u);
            m.st8(m.ld32(ptr_addr) + 3u, 0u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
