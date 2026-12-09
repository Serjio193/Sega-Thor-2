/// @file standalone_0th2_p100_119_s29_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 29.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06055760`.
/// @details Entry expects `r4` (entity pointer). Handles `ld8(r4 + 30) == 1` initialization;
///          otherwise updates timer/camera tracking and dispatches on `0x06018754(r4)` via one
///          of four 17-entry `braf` jump tables selected by `int16(ld16(r4 + 0x00D4 + 14))`.
inline void native_06055760(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + P107_5_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        m.st16(r14 + 76u, 7u);
        m.st16(r14 + 126u, 4u);
        m.st16(r14 + 110u, 0u);
        m.st8(r14 + 92u, 0u);
        m.st16(r14 + 108u, p107_5_scaled_base_0100(m.ld8(r14 + 97u)));
        m.st8(r14 + 94u, static_cast<uint8_t>(m.ld8(r14 + 94u) | 32u));
        m.st8(r14 + 95u, 6u);
        m.st8(r14 + 93u, 52u);
        m.st16(r12 + 14u, 1u);
        m.st32(r12 + 4u, r14);
        m.st16(r12 + 20u, 0u);
        m.st16(r12 + 28u, 1u);
        m.st16(r12 + 26u, 0u);
        m.st16(r12 + 32u, 1u);
        m.st16(r14 + 120u, 0u);
        m.st8(r14 + 30u, 0u);
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x0190u);
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = 1u;
        c.r[7] = 1u;
        call(c, 0x060557F2u, P107_5_FUNC_0601CC22);
        c.r[15] += 4u;
        c.r[4] = r14;
        c.r[5] = 35u;
        c.r[6] = 32u;
        call(c, 0x060557FCu, P107_5_FUNC_06013924);
        m.st8(r14 + 30u, 2u);
        m.st16(r14 + 138u, 32u);
        m.st16(r12 + 18u, 40u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(m.ld16(r12 + 18u)) > 0 && static_cast<int16_t>(m.ld16(r12 + 14u)) < 3) {
        const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 18u))) - 1);
        m.st16(r12 + 18u, static_cast<uint16_t>(t));
        if (t == 1) {
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 239u));
            m.st16(r12 + 18u, 0u);
        }
    }

    if (m.ld32(r12 + 4u) == r14) {
        if (static_cast<int16_t>(m.ld16(r12 + 28u)) != 0) {
            const int32_t dy = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P107_5_GVAR_06088D14 + 20u))) -
                               static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
            c.r[0] = 4u;
            c.r[1] = static_cast<uint32_t>(dy);
            call(c, 0x06055858u, P107_5_FUNC_0606DD04);
            const int16_t scaled = static_cast<int16_t>(static_cast<int32_t>(c.r[0]) * 3);
            m.st16(P107_5_GVAR_06096A5C, static_cast<uint16_t>(p107_5_clamp_70(scaled)));
        } else {
            m.st16(P107_5_GVAR_06096A5C, 0u);
        }
    }

    const uint16_t saved_114 = m.ld16(r14 + 114u);
    c.r[4] = r14;
    call(c, 0x0605589Eu, P107_5_FUNC_06018754);
    const uint32_t code = c.r[0];

    const int16_t mode = static_cast<int16_t>(m.ld16(r12 + 14u));
    if (mode == 0) {
        if (static_cast<int16_t>(m.ld16(r12 + 30u)) != 0) {
            m.st16(r12 + 30u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 30u)) - 1));
        }
        const uint32_t target = p107_5_braf_target_a(code);
        if (target == 0x06055912u) {
            restore_regs();
            return;
        }
        if (target == 0x06055916u) {
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
            m.st16(r14 + 106u, 0u);
        } else if (target == 0x06055924u) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 0x008Au, 0u);
        } else if (target == 0x06055934u) {
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r12 + 30u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 30u)) + 90));
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r14 + 126u, 2u);
            m.st16(r14 + 76u, 1u);
            if (static_cast<int16_t>(m.ld16(r12 + 20u)) < 0x0100) {
                m.st16(r12 + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 20u)) + 2));
            }
            if (m.ld16(r12 + 30u) > 0x0168u) {
                c.r[4] = r14;
                c.r[5] = 134u;
                c.r[6] = 32u;
                call(c, 0x06055970u, P107_5_FUNC_06013924);
                m.st32(r14 + 48u, P107_5_VEL_STEP_INIT);
                m.st16(r12 + 18u, 90u);
                m.st16(r12 + 30u, 0u);
            } else {
                c.r[4] = r14;
                c.r[5] = 121u;
                c.r[6] = 32u;
                call(c, 0x06055986u, P107_5_FUNC_06013924);
                m.st32(r14 + 48u, 0u);
                m.st16(r12 + 18u, 8u);
            }
        } else if (target == 0x0605598Eu) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 5u);
            m.st8(r14 + 7u, static_cast<uint8_t>((m.ld8(r14 + 7u) & 247u) | 16u));
            m.st16(r14 + 0x0080u, 0x0168u);
            c.r[4] = code;
            c.r[5] = 0x0168u;
            call(c, 0x060559B8u, P107_5_FUNC_06014C64);
        }
        c.r[4] = r14;
        restore_regs();
        native_06055DA0_dispatch(c, m, call, tail, poll, r14);
        return;
    }

    if (mode == 1) {
        const uint32_t target = p107_5_braf_target_b(code);
        if (target == 0x06055A1Au) {
            restore_regs();
            return;
        }
        if (target == 0x06055A1Eu) {
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
            m.st16(r14 + 106u, 0u);
        } else if (target == 0x06055A2Cu) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 138u, 0u);
            c.r[4] = r14;
            c.r[5] = 2u;
            call(c, 0x06055A42u, P107_5_FUNC_06057D00);
        } else if (target == 0x06055A46u || target == 0x06055A9Eu) {
            if (target == 0x06055A46u) {
                if (static_cast<int16_t>(m.ld16(r14 + 0x008Au)) == 16) {
                    c.r[4] = r14;
                    c.r[5] = 2u;
                    call(c, 0x06055A56u, P107_5_FUNC_06057D00);
                    c.r[4] = r14;
                    c.r[5] = 3u;
                    c.r[6] = 2u;
                    call(c, 0x06055A60u, P107_5_FUNC_06057E40);
                    m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 4));
                    m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 4));
                    c.r[4] = r14;
                    c.r[5] = 30u;
                    c.r[6] = 32u;
                    call(c, 0x06055A78u, P107_5_FUNC_06013924);
                } else {
                    c.r[4] = r14;
                    c.r[5] = 1u;
                    call(c, 0x06055A84u, P107_5_FUNC_06057D00);
                    c.r[4] = r14;
                    c.r[5] = 2u;
                    c.r[6] = 1u;
                    call(c, 0x06055A8Eu, P107_5_FUNC_06057E40);
                    m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 2));
                    m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 2));
                }
            }
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 114u, saved_114);
            if (static_cast<int16_t>(m.ld16(r14 + 138u)) == 16) {
                c.r[4] = r14;
                c.r[5] = 2u;
                call(c, 0x06055ABEu, P107_5_FUNC_06057D00);
                c.r[4] = r14;
                c.r[5] = 6u;
                c.r[6] = 2u;
                call(c, 0x06055AC8u, P107_5_FUNC_06057E40);
                m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 8));
                m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 8));
                c.r[4] = r14;
                c.r[5] = 30u;
                c.r[6] = 32u;
                call(c, 0x06055AE0u, P107_5_FUNC_06013924);
            } else {
                c.r[4] = r14;
                c.r[5] = 1u;
                call(c, 0x06055AECu, P107_5_FUNC_06057D00);
                c.r[4] = r14;
                c.r[5] = 3u;
                c.r[6] = 1u;
                call(c, 0x06055AF6u, P107_5_FUNC_06057E40);
                const int32_t d = 3 - (static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 32u))) << 1);
                m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))) - d));
                m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))) - d));
            }
            m.st16(r12 + 18u, 4u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r14 + 0x008Au, 0u);
        }
        c.r[4] = r14;
        restore_regs();
        native_06056984_dispatch(c, m, call, tail, poll, r14);
        return;
    }

    if (mode == 2) {
        const uint32_t target = p107_5_braf_target_c(code);
        if (target == 0x06055B8Au) {
            restore_regs();
            return;
        }
        if (target == 0x06055B8Eu) {
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
            m.st16(r14 + 106u, 0u);
        } else if (target == 0x06055B9Cu) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 138u, 0u);
            c.r[4] = r14;
            c.r[5] = 2u;
            call(c, 0x06055BB2u, P107_5_FUNC_06057D00);
        } else if (target == 0x06055BB6u) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 114u, saved_114);
            const uint32_t hit_ptr = m.ld32(r14 + 192u);
            if (static_cast<int16_t>(m.ld16(hit_ptr)) == 13 && static_cast<int16_t>(m.ld16(r14 + 12u)) > 60) {
                const int32_t tz = static_cast<int32_t>(static_cast<int16_t>(m.ld16(hit_ptr + 16u)));
                const int32_t sz = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
                if (tz + 5 > sz && tz - 5 < sz) {
                    c.r[4] = r14;
                    c.r[5] = 6u;
                    call(c, 0x06055BF8u, P107_5_FUNC_06057D00);
                    c.r[4] = r14;
                    c.r[5] = 15u;
                    c.r[6] = 8u;
                    call(c, 0x06055C02u, P107_5_FUNC_06057E40);
                    m.st16(r14 + 88u, 0x0100u);
                    m.st16(r14 + 90u, 0x0100u);
                    c.r[4] = r14;
                    c.r[5] = 35u;
                    c.r[6] = 32u;
                    call(c, 0x06055C12u, P107_5_FUNC_06013924);
                }
            }
            if (static_cast<int16_t>(m.ld16(r14 + 0x008Au)) == 16) {
                c.r[4] = r14;
                c.r[5] = 2u;
                call(c, 0x06055C22u, P107_5_FUNC_06057D00);
                c.r[4] = r14;
                c.r[5] = 6u;
                c.r[6] = 2u;
                call(c, 0x06055C2Cu, P107_5_FUNC_06057E40);
                m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 11));
                m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 11));
                c.r[4] = r14;
                c.r[5] = 30u;
                c.r[6] = 32u;
                call(c, 0x06055C44u, P107_5_FUNC_06013924);
            } else {
                c.r[4] = r14;
                c.r[5] = 1u;
                call(c, 0x06055C50u, P107_5_FUNC_06057D00);
                c.r[4] = r14;
                c.r[5] = 4u;
                c.r[6] = 1u;
                call(c, 0x06055C5Au, P107_5_FUNC_06057E40);
                m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 5));
                m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 5));
            }
            m.st16(r12 + 18u, 10u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r14 + 0x008Au, 0u);
        }
        c.r[4] = r14;
        restore_regs();
        tail(c, P107_5_FUNC_06056D34);
        return;
    }

    if (mode == 3) {
        const uint32_t target = p107_5_braf_target_d(code);
        if (target == 0x06055CDAu) {
            restore_regs();
            return;
        }
        if (target == 0x06055CDEu) {
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 247u));
            m.st16(r14 + 106u, 0u);
        } else if (target == 0x06055CEEu) {
            m.st16(r12 + 18u, 10u);
            m.st16(r14 + 0x008Au, 0u);
        } else if (target == 0x06055CF8u) {
            m.st16(r14 + 0x008Au, 0u);
            m.st16(r14 + 126u, 7u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 247u));
            m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
            m.st16(r14 + 128u, 30u);
            m.st16(r14 + 2u, 32u);
            m.st16(r14 + 120u, 0u);
            c.r[4] = 11u;
            call(c, 0x06055D24u, P107_5_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 5) {
                call(c, 0x06055D30u, P107_5_FUNC_06009F44);
                const int32_t rnd = static_cast<int32_t>(c.r[0] & 31u);
                if (rnd > 30) {
                    m.st16(r14 + 120u, 43u);
                } else if (rnd > 29) {
                    m.st16(r14 + 120u, 44u);
                } else if (rnd > 26) {
                    m.st16(r14 + 120u, 47u);
                } else if (rnd > 24) {
                    m.st16(r14 + 120u, 54u);
                }
            }
        }
        c.r[4] = r14;
        restore_regs();
        tail(c, P107_5_FUNC_06057798);
        return;
    }

    restore_regs();
}

} // namespace

bool dispatch_0th2_p100_119_s29(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06055760u: native_06055760(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
