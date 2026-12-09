/// @file standalone_0th2_p32_35_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 16 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p35_0th2_4.hpp"
#include "thor/game/p35_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s16(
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
        case 0x06030B14u: {
            // Find active actor slot (type > 0) whose owner @(0xC8) matches r4; returns slot or 0.
            const uint32_t target = c.r[4];
            uint32_t slot = thor::game::P35_4_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_4_ACTOR_SCAN_48; ++i) {
                if (static_cast<int16_t>(m.ld16(slot)) > 0 && m.ld32(slot + 0xC8u) == target) {
                    c.r[0] = slot;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                slot += thor::game::P35_4_ACTOR_STRIDE;
            }
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A2EEu: {
            const int8_t gate = static_cast<int8_t>(m.ld8(thor::game::P35_5_ADDR_GATE_BYTE_06088B03));
            if (gate == 0) {
                c.r[0] = 1u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = m.ld32(thor::game::P35_5_ADDR_CTX_PTR_0609BA9Cu);
            call(c, 0x0600A340u, thor::game::P35_5_FN_06078B42);
            const uint32_t res = c.r[0];
            c.r[4] = res;
            if (res == 0u) {
                m.st8(thor::game::P35_5_ADDR_GATE_BYTE_06088B03, 0u);
                c.r[4] = m.ld32(thor::game::P35_5_ADDR_CTX_PTR_0609BA9Cu);
                call(c, 0x0600A354u, thor::game::P35_5_FN_06078498);
                c.r[0] = 1u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            if (res == 1u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            if (res == 2u) {
                c.r[4] = 2u;
                const int8_t tail_flag =
                    static_cast<int8_t>(m.ld8(thor::game::P35_5_ADDR_TAIL_FLAG_06088AF5));
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(tail_flag));
                c.t = (tail_flag == 0);
                const uint32_t target = (tail_flag == 0)
                    ? m.ld32(thor::game::P35_5_ADDR_FALLBACK_VEC_0600026C)
                    : thor::game::P35_5_FN_002E227C;
                tail(c, target);
                return true;
            }
            if (res == 3u) {
                c.r[4] = 12u;
                c.t = true;
                tail(c, thor::game::P35_5_FN_0600A428);
                return true;
            }
            c.r[0] = res;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06012D90u: {
            const uint32_t obj = c.r[4];
            const int16_t saved_24 = static_cast<int16_t>(m.ld16(obj + 0x24u));
            m.st16(obj + 0x24u, 0x50u);
            c.r[4] = obj;
            call(c, 0x06012DA6u, thor::game::P35_5_FN_0600DCBC);
            const uint32_t masked0 = thor::game::p35_5_mask_20bit(c.r[0], m.ld32(obj + 0x48u));
            if (masked0 != 0u) {
                m.st16(obj + 0x24u, 0x20u);
                c.r[4] = obj;
                call(c, 0x06012DC0u, thor::game::P35_5_FN_0600DCBC);
                const uint32_t masked1 = thor::game::p35_5_mask_20bit(c.r[0], m.ld32(obj + 0x48u));
                if (masked1 == 0u) {
                    c.r[6] = 7u;
                    c.r[5] = 7u;
                    c.r[4] = obj;
                    call(c, 0x06012DD8u, thor::game::P35_5_FN_0600B204);
                    m.st16(obj + 0x24u, static_cast<uint16_t>(saved_24));
                    c.pc = c.pr;
                    return true;
                }
            }
            m.st16(obj + 0x24u, static_cast<uint16_t>(saved_24));
            c.r[6] = 0u;
            c.r[5] = 0u;
            c.r[4] = obj;
            tail(c, thor::game::P35_5_FN_0600B204);
            return true;
        }
        case 0x060173CCu: {
            const uint32_t src_base = c.r[4];
            call(c, 0x060173DCu, thor::game::P35_5_FN_06016CFA);
            for (uint32_t i = 0u; i < thor::game::P35_5_REC_COPY_COUNT_20; ++i) {
                const uint32_t off = i * thor::game::P35_5_REC_COPY_STRIDE_20;
                const uint32_t src = src_base + off;
                const uint32_t dst = thor::game::P35_5_ADDR_REC_BUF_06095FE8 + off;
                for (uint32_t w = 0u; w < 32u; w += 4u) {
                    m.st32(dst + w, m.ld32(src + w));
                }
                m.st8(dst, m.ld8(dst) & 0x7Fu);
                if ((m.ld8(src) & 0x80u) != 0u) {
                    c.r[0] = 0u;
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 1u;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601ED88u: {
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                tail(c, thor::game::P35_5_FN_0600B70C);
                return true;
            }
            if (mode == 1u) {
                c.r[7] = 0x178u;
                c.r[6] = 0x200u;
                c.r[5] = 0x30u;
                c.r[4] = 3u;
                call(c, 0x0601EDB2u, thor::game::P35_5_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pc = c.pr;
                return true;
            }
            if (mode == 2u) {
                uint32_t entry = thor::game::P35_5_ADDR_OBJ_TABLE_06089278;
                for (uint32_t i = 0u; i < thor::game::P35_5_OBJ_TABLE_COUNT_2B; ++i) {
                    const int16_t type_w = static_cast<int16_t>(m.ld16(entry));
                    const int8_t flag_b = static_cast<int8_t>(m.ld8(entry + 0x1Eu));
                    const int16_t nz_w = static_cast<int16_t>(m.ld16(entry + 0x72u));
                    if (thor::game::p35_5_matches_slot_type52(type_w, flag_b, nz_w)) {
                        m.st32(thor::game::P35_5_ADDR_MATCH_PTR_06088AF8, entry);
                        m.st16(thor::game::P35_5_ADDR_MATCH_STATE_06088AFC, 0x64u);
                        c.pc = c.pr;
                        return true;
                    }
                    entry += thor::game::P35_5_OBJ_STRIDE_114;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602A720u: {
            const uint32_t obj = c.r[4];
            call(c, 0x0602A72Au, thor::game::P35_5_FN_06018998);
            const uint32_t state = c.r[0];
            if (state == 0u) {
                c.r[4] = obj;
                call(c, 0x0602A740u, thor::game::P35_5_FN_06018BD4);
                if (c.r[0] == 3u) {
                    m.st16(obj + 0x8Au, 0u);
                    m.st16(obj + 0x7Eu, 7u);
                    m.st16(obj + 0x4Cu, 10u);
                    c.r[4] = obj;
                    tail(c, thor::game::P35_5_FN_06018AE0);
                    return true;
                }
            } else if (state == 1u) {
                m.st16(obj + 0x8Au, 0u);
                c.r[4] = obj;
                tail(c, thor::game::P35_5_FN_060294FC);
                return true;
            } else if (state == 2u) {
                m.st16(obj + 0x7Eu, 22u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602B678u: {
            const uint32_t obj = c.r[4];
            call(c, 0x0602B682u, thor::game::P35_5_FN_06018BD4);
            const uint32_t state = c.r[0];
            if (state == 2u) {
                m.st16(obj + 0x7Eu, 7u);
                m.st16(obj + 0x4Cu, 10u);
                c.r[0] = 1u;
                c.t = true;
            } else if (state == 3u) {
                m.st32(obj + 0x40u, 0u);
                m.st32(obj + 0x44u, 0u);
                m.st16(obj + 0x7Eu, 8u);
                m.st16(obj + 0x4Cu, 7u);
                c.r[4] = obj;
                call(c, 0x0602B6E0u, thor::game::P35_5_FN_06018AE0);
                c.r[0] = 1u;
            } else if (state == 4u) {
                m.st16(obj + 0x7Eu, 9u);
                c.r[0] = 1u;
                c.t = true;
            } else {
                c.r[0] = 0u;
                c.t = false;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602BE44u: {
            const uint32_t obj = c.r[4];
            m.st16(obj + 0x7Eu, 12u);
            m.st16(obj + 0x4Cu, 9u);
            m.st8(obj + 0x5Cu, m.ld8(obj + 0x5Cu) ^ 2u);
            c.r[5] = 0x00060000u;
            c.r[4] = obj;
            call(c, 0x0602BE68u, thor::game::P35_5_FN_0601980E);
            m.st8(obj + 0x5Cu, m.ld8(obj + 0x5Cu) ^ 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602D78Cu: {
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            call(c, 0x0602D79Cu, thor::game::P35_5_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 0x40u;
            c.r[6] = 0x80u;
            c.r[5] = arg1;
            c.r[4] = arg0;
            call(c, 0x0602D7B8u, thor::game::P35_5_FN_060198D2);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg1;
            c.r[4] = arg0;
            tail(c, thor::game::P35_5_FN_0602D840);
            return true;
        }
        case 0x0602E124u: {
            const uint32_t obj = c.r[4];
            c.r[5] = 1u;
            call(c, 0x0602E130u, thor::game::P35_5_FN_0600E380);
            c.r[4] = obj;
            call(c, 0x0602E136u, thor::game::P35_5_FN_060189E2);
            if (c.r[0] == 2u) {
                m.st16(obj + 0x7Eu, 9u);
                m.st16(obj + 0x80u, 0xB4u);
            } else if (c.r[0] == 3u) {
                m.st16(obj + 0x7Eu, 7u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602EE98u: {
            const uint32_t obj = c.r[4];
            uint32_t ref_entry = thor::game::P35_5_ADDR_REF_TABLE_06088D14;
            for (uint32_t i = 0u; i < thor::game::P35_5_REF_TABLE_COUNT_2; ++i) {
                if (static_cast<int16_t>(m.ld16(ref_entry)) == 1) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_entry + 20u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ref_entry + 16u))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
                    call(c, 0x0602EEC4u, thor::game::P35_5_FN_0606BEAC);
                    if (thor::game::p35_5_is_within_range_60(static_cast<int32_t>(c.r[0]))) {
                        m.st16(obj + 0x7Eu, 0x1Bu);
                        m.st8(obj + 6u, m.ld8(obj + 6u) & 0xBFu);
                        m.st8(obj + 5u, m.ld8(obj + 5u) & 0xF7u);
                    }
                }
                ref_entry += thor::game::P35_5_OBJ_STRIDE_114;
            }
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06030160u: {
            const uint32_t target = c.r[4];
            uint32_t entry = thor::game::P35_5_ADDR_SCAN_TABLE_06089050;
            for (uint32_t i = 0u; i < thor::game::P35_5_SCAN_TABLE_COUNT_2D; ++i) {
                const int16_t type_w = static_cast<int16_t>(m.ld16(entry));
                const uint32_t id = m.ld32(entry + 0xC8u);
                if (thor::game::p35_5_matches_slot_type12(type_w, id, target)) {
                    c.r[0] = 1u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                entry += thor::game::P35_5_OBJ_STRIDE_114;
            }
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06030DDAu: {
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            call(c, 0x06030DEAu, thor::game::P35_5_FN_060182CA);
            const uint32_t res1 = c.r[0];
            if (res1 == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = arg0;
            call(c, 0x06030DF8u, thor::game::P35_5_FN_060182CA);
            const uint32_t res0 = c.r[0];
            c.r[0] = thor::game::p35_5_match_pair_flags(res0, res1) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
