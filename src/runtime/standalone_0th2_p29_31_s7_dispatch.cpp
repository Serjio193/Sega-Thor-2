/// @file standalone_0th2_p29_31_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 7 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p31_0th2_2.hpp"
#include "thor/game/p31_0th2_3.hpp"
#include "thor/game/p31_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s7(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x0603BECEu: {
            const int16_t gauge = static_cast<int16_t>(
                m.ld16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80));
            if (static_cast<int32_t>(gauge) < 0) {
                m.st8(c.r[4] + thor::game::P31_2_OFF_FLAGS_7,
                    static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_7) | 1u));
                m.st8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5,
                    static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) | 8u));
                m.st16(c.r[4] + thor::game::P31_2_OFF_TIMER_72, 0u);
                m.st16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80, 40u);
                c.pc = c.pr;
                return true;
            }
            c.r[6] = 1u;
            c.r[5] = 2u;
            tail(c, thor::game::P31_2_FN_3BECE_TARGET);
            return true;
        }
        case 0x0606AB84u: {
            const int16_t gauge = static_cast<int16_t>(
                m.ld16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80));
            if (static_cast<int32_t>(gauge) < 0) {
                c.r[5] = 1u;
                tail(c, thor::game::P31_2_FN_6AB84_NEG);
                return true;
            }
            if ((m.ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                c.r[6] = thor::game::P31_2_ADDR_SHARED_6AB84_R6;
                c.r[5] = 2u;
                tail(c, thor::game::P31_2_FN_6AB84_ACTIVE);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601F5C8u: {
            const uint32_t sub = c.r[4] + thor::game::P31_3_kActorSubOffset;
            const uint32_t p = thor::game::P31_3_kAddrPlayerBase;
            const int8_t dir = static_cast<int8_t>(m.ld8(p + 0x5Cu));
            int16_t out_x = 0;
            int16_t out_y = 0;
            if (thor::game::p31_3_clamp_offset_0601F5C8(
                    dir,
                    static_cast<int16_t>(m.ld16(p + 16u)),
                    static_cast<int16_t>(m.ld16(p + 20u)),
                    static_cast<int16_t>(m.ld16(c.r[4] + 38u)),
                    static_cast<int16_t>(m.ld16(c.r[4] + 40u)),
                    static_cast<int16_t>(m.ld16(thor::game::P31_3_kAddrBoundsMinX)),
                    static_cast<int16_t>(m.ld16(thor::game::P31_3_kAddrBoundsMaxX)),
                    static_cast<int16_t>(m.ld16(thor::game::P31_3_kAddrBoundsMinY)),
                    static_cast<int16_t>(m.ld16(thor::game::P31_3_kAddrBoundsMaxY)),
                    out_x,
                    out_y)) {
                m.st16(sub + 4u, static_cast<uint16_t>(out_x));
                m.st16(sub + 6u, static_cast<uint16_t>(out_y));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06011524u: {
            const int32_t state = static_cast<int16_t>(m.ld16(c.r[4] + 82u));
            if (state <= 32) {
                m.st32(c.r[4] + 56u, m.ld32(c.r[4] + 56u) + m.ld32(c.r[4] + 64u));
                m.st32(c.r[4] + 60u, m.ld32(c.r[4] + 60u) + m.ld32(c.r[4] + 68u));
            }
            const int32_t state2 = static_cast<int16_t>(m.ld16(c.r[4] + 82u));
            if (state2 == 24) {
                const int8_t flags = static_cast<int8_t>(m.ld8(c.r[4] + 5u));
                if ((static_cast<uint32_t>(flags) & 0x4u) != 0u) {
                    const uint32_t saved_pr = c.pr;
                    c.r[6] = 0x20u;
                    c.r[5] = 0x1u;
                    tail(c, thor::game::P31_3_kSub06013924);
                    c.pc = saved_pr;
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E770u: {
            const uint32_t target = thor::game::p31_3_select_0601E770_target(c.r[4]);
            if (target != 0u) {
                const uint32_t saved_pr = c.pr;
                tail(c, target);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EC7Au: {
            const uint32_t target = thor::game::p31_3_select_0601EC7A_target(c.r[4]);
            if (target != 0u) {
                const uint32_t saved_pr = c.pr;
                if (c.r[4] == 1u) {
                    c.r[5] = 0x43u;
                    c.r[7] = 0x130u;
                    c.r[6] = 0x200u;
                    c.r[4] = 0x3u;
                }
                tail(c, target);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06023BDEu: {
            const int32_t flag = static_cast<int8_t>(m.ld8(thor::game::P31_3_kAddrFlag06088B08));
            if (flag == 0) {
                const uint32_t saved_pr = c.pr;
                m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xF7u));
                m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) & 0xBFu));
                tail(c, thor::game::P31_3_kSub06022B56);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602B30Cu: {
            const uint32_t f5 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 5u)));
            if ((f5 & 0x1u) != 0u) {
                const uint32_t saved_pr = c.pr;
                m.st16(c.r[4] + 0x7Eu, 9u);
                m.st16(c.r[4] + 0x4Cu, 7u);
                m.st16(c.r[4] + 0x4Cu + 52u, 0x64u);
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) | 0x1u));
                tail(c, thor::game::P31_3_kSub0602A884);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602F084u: {
            const uint32_t sub = c.r[4] + thor::game::P31_3_kActorSubOffset;
            const int32_t val = static_cast<int16_t>(m.ld16(sub + 26u));
            if (val != 0) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = 0x25u;
                tail(c, thor::game::P31_3_kSub0602D192);
                c.pc = saved_pr;
                return true;
            }
            const uint32_t f5 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 5u)));
            if ((f5 & 0x1u) != 0u) {
                const uint8_t cur = static_cast<uint8_t>(m.ld8(c.r[4] + 0x5Cu));
                m.st8(c.r[4] + 0x5Cu, thor::game::p31_3_step_ring2_0602F084(cur));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603BEFCu: {
            const int32_t v = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            if (v < 0) {
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            const uint32_t saved_pr = c.pr;
            c.r[5] = 0x1u;
            tail(c, thor::game::P31_3_kSub06018CC0);
            c.pc = saved_pr;
            return true;
        }
        case 0x0606F518u: {
            m.st32(thor::game::P31_3_kAddrCbArgSaved, c.r[4]);
            const uint32_t cb = m.ld32(thor::game::P31_3_kAddrCbFuncPtr);
            if (cb != 0u) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = c.r[4];
                c.r[4] = m.ld32(thor::game::P31_3_kAddrCbContext);
                tail(c, cb);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060775A6u: {
            // VDP2 display mode / sync state machine (preserves r10, r12, r13, r14, r15).
            const uint16_t mode = static_cast<uint16_t>(m.ld16(thor::game::P31_4_ADDR_WRAM_06086B20));
            if (mode == 2u) {
                if (m.ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                    m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 2u);
                }
            } else if (mode == 3u) {
                if (m.ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                    const uint16_t tvmd = static_cast<uint16_t>(
                        m.ld16(thor::game::P31_4_ADDR_WRAM_06086F48) | 0x8u);
                    m.st16(thor::game::P31_4_ADDR_VDP2_TVMD, tvmd);
                    const uint16_t exten = static_cast<uint16_t>(
                        m.ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x3u);
                    m.st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                    m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 3u);
                }
            } else if (mode == 0u) {
                m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 4u);
            } else {
                const int32_t r2 = static_cast<int32_t>(
                    m.ld32(thor::game::P31_4_ADDR_WRAM_06086B2C));
                const int32_t r3 = static_cast<int32_t>(
                    m.ld32(thor::game::P31_4_ADDR_WRAM_06086B28));
                if (m.ld32(thor::game::P31_4_ADDR_WRAM_06086B24) == 1u && (r3 - 1) <= r2) {
                    const uint16_t exten = static_cast<uint16_t>(
                        m.ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x2u);
                    m.st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                }
                if (r3 <= r2) {
                    if (m.ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                        m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 1u);
                    }
                    m.st32(thor::game::P31_4_ADDR_WRAM_06086B2C, 0u);
                }
            }

            if (m.ld16(thor::game::P31_4_ADDR_WRAM_06086F4C) != 0u) {
                const uint16_t status = static_cast<uint16_t>(m.ld16(thor::game::P31_4_ADDR_VDP2_25F80004));
                const uint16_t exten = thor::game::p31_4_compute_exten_interlace(
                    m.ld16(thor::game::P31_4_ADDR_WRAM_06086F4A), status);
                m.st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 0u);
                m.st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
            } else {
                const uint32_t pending = m.ld32(thor::game::P31_4_ADDR_WRAM_060884FC);
                if (pending != 0u) {
                    if (pending == 2u &&
                        m.ld32(thor::game::P31_4_ADDR_WRAM_06086AC0) != 0u &&
                        (m.ld16(thor::game::P31_4_ADDR_VDP2_25D00010) & 0x2u) == 0u) {
                        m.st32(thor::game::P31_4_ADDR_WRAM_06086B34, 1u);
                        m.st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
                    } else {
                        if (pending == 3u) {
                            m.st16(thor::game::P31_4_ADDR_VDP2_TVMD,
                                 m.ld16(thor::game::P31_4_ADDR_WRAM_06086F48));
                        } else if (pending == 1u || pending == 2u) {
                            const uint16_t exten = static_cast<uint16_t>(
                                m.ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x3u);
                            m.st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                        }
                        m.st32(thor::game::P31_4_ADDR_WRAM_060884FC, 0u);
                        m.st32(thor::game::P31_4_ADDR_WRAM_06086B34, 0u);
                        m.st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
                    }
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06012654u: {
            const int8_t flags = static_cast<int8_t>(m.ld8(c.r[4] + 5u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flags));
            if ((c.r[0] & 0x1u) != 0u) {
                c.r[6] = 0x7u;
                c.r[5] = 0x7u;
                c.r[3] = thor::game::P31_4_FUNC_0600B204;
                tail(c, thor::game::P31_4_FUNC_0600B204);
                return true;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E82Cu: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_4_FUNC_0600B70C;
                tail(c, thor::game::P31_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P31_4_FUNC_0600C380;
                tail(c, thor::game::P31_4_FUNC_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EFB6u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_4_FUNC_0600B70C;
                tail(c, thor::game::P31_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[5] = 0xAu;
                c.r[2] = thor::game::P31_4_FUNC_0600C592;
                c.r[7] = 0x1C0u;
                c.r[6] = 0xB8u;
                c.r[4] = 0x3u;
                tail(c, thor::game::P31_4_FUNC_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06025F8Eu: {
            const uint32_t base = c.r[4];
            const int16_t timer = thor::game::p31_4_tick_down_i16(
                static_cast<int16_t>(m.ld16(base + 0x80u)));
            m.st16(base + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                m.st16(base + 0x7Eu, 2u);
                m.st16(base + 0x4Cu, 1u);
                c.r[6] = 0x22u;
                c.r[5] = 0x45u;
                c.r[3] = thor::game::P31_4_FUNC_06013924;
                tail(c, thor::game::P31_4_FUNC_06013924);
                return true;
            }
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602C442u: {
            const uint32_t base = c.r[4];
            const int16_t timer = thor::game::p31_4_tick_down_i16(
                static_cast<int16_t>(m.ld16(base + 0x80u)));
            m.st16(base + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                c.r[5] = 0x1u;
                c.r[2] = thor::game::P31_4_FUNC_0601A7C0;
                tail(c, thor::game::P31_4_FUNC_0601A7C0);
                return true;
            }
            const uint8_t flags = thor::game::p31_4_toggle_flag_bit6_0602C442(m.ld8(base + 6u));
            m.st8(base + 6u, flags);
            c.pc = c.pr;
            return true;
        }
        case 0x06032F3Cu: {
            const uint32_t base = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(base + 0x80u));
            if (thor::game::p31_4_should_dispatch_timer_06032F3C(timer)) {
                c.r[5] = 0x0u;
                c.r[2] = thor::game::P31_4_FUNC_06018CC0;
                tail(c, thor::game::P31_4_FUNC_06018CC0);
                return true;
            }
            m.st8(base + 0x90u, 0u);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
