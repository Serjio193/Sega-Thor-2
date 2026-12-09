/// @file standalone_0th2_p100_119_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 5.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p101_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06011D80`.
inline void native_06011D80(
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
    const uint32_t r14 = c.r[4];

    call(c, 0x06011D90u, P101_2_FUNC_06010260);
    c.r[4] = r14;
    call(c, 0x06011D96u, P101_2_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }

    if (p101_2_check_threshold(
            m.ld32(r14 + 8u),
            static_cast<int16_t>(m.ld16(r14 + 24u)),
            static_cast<int16_t>(m.ld16(r14 + 42u)),
            static_cast<int16_t>(m.ld16(r14 + 12u)))) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = 26u;
        call(c, 0x06011DC6u, P101_2_FUNC_0600B204);
        c.r[4] = r14;
        tail(c, P101_2_FUNC_06012ED6);
        return;
    }

    if ((m.ld32(r14 + 8u) & P101_2_FLAG_01B0) != 0u) {
        c.r[4] = r14;
        tail(c, P101_2_FUNC_06012D90);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x06011E2Cu, P101_2_FUNC_06012E20);
    const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    const int32_t dir_mask = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P101_2_ADDR_06094F3C))) & 15;

    if ((r5 & dir_mask) == 0) {
        const uint32_t ptr_48 = m.ld32(P101_2_ADDR_06094F48);
        if (static_cast<int16_t>(m.ld16(ptr_48 + 18u)) >= 12 &&
            (m.ld32(r14 + 8u) & P101_2_FLAG_0180) == 0u) {
            c.r[4] = r14;
            c.r[5] = 14u;
            c.r[6] = 11u;
            call(c, 0x06011E6Cu, P101_2_FUNC_0600B204);
            c.r[4] = r14;
            native_060120B8(c, m, call, tail, poll);
            return;
        }
        c.r[4] = r14;
        tail(c, P101_2_FUNC_06012D90);
        return;
    }

    if ((r5 & 3) != 0) {
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        if ((dir_mask & 4) != 0) {
            c.r[4] = P101_2_STEP_00015555;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
            call(c, 0x06011E9Au, P101_2_FUNC_06004076);
            m.st32(r14 + 56u, m.ld32(r14 + 56u) - c.r[0]);
        } else if ((dir_mask & 8) != 0) {
            c.r[4] = P101_2_STEP_00015555;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
            call(c, 0x06011EB0u, P101_2_FUNC_06004076);
            m.st32(r14 + 56u, m.ld32(r14 + 56u) + c.r[0]);
        }
    } else {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        if ((dir_mask & 1) != 0) {
            c.r[4] = P101_2_STEP_00012740;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
            call(c, 0x06011ED0u, P101_2_FUNC_06004076);
            m.st32(r14 + 60u, m.ld32(r14 + 60u) - c.r[0]);
        } else if ((dir_mask & 2) != 0) {
            c.r[4] = P101_2_STEP_00012740;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
            call(c, 0x06011EE6u, P101_2_FUNC_06004076);
            m.st32(r14 + 60u, m.ld32(r14 + 60u) + c.r[0]);
        }
    }

    const uint32_t ptr_48 = m.ld32(P101_2_ADDR_06094F48);
    m.st16(ptr_48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(ptr_48 + 18u)) + 1));

    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 20) {
            c.r[4] = r14;
            c.r[5] = p101_2_select_anim_id(m.ld32(r14 + 0xBCu), m.ld32(r14 + 12u), 0x00B1u, 0x00D2u);
            c.r[6] = 32u;
            call(c, 0x06011F4Cu, P101_2_FUNC_06013924);
        }
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 44) {
            c.r[4] = r14;
            c.r[5] = p101_2_select_anim_id(m.ld32(r14 + 0xBCu), m.ld32(r14 + 12u), 0x00B2u, 0x00D3u);
            c.r[6] = 32u;
            call(c, 0x06011F72u, P101_2_FUNC_06013924);
        }
    }

    const int32_t pad = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P101_2_ADDR_06094F3E)));
    if ((pad & 16) != 0) {
        const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(m.ld8(P101_2_ADDR_060886F3)));
        if (mode == 0) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x06011F8Eu, P101_2_FUNC_06012B24);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                tail(c, P101_2_FUNC_06010A4E);
                return;
            }
            if (static_cast<int8_t>(m.ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                call(c, 0x06011FB4u, P101_2_FUNC_0600B204);
            } else {
                c.r[4] = r14;
                c.r[5] = 38u;
                c.r[6] = 50u;
                call(c, 0x06011FC0u, P101_2_FUNC_0600B204);
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = 32u;
                call(c, 0x06011FC8u, P101_2_FUNC_06013924);
            }
            return;
        }
        if (mode == 1) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x06011FD8u, P101_2_FUNC_06012C00);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                tail(c, P101_2_FUNC_06010AF8);
                return;
            }
            if (static_cast<int8_t>(m.ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                call(c, 0x06012006u, P101_2_FUNC_0600B204);
            } else {
                c.r[4] = r14;
                c.r[5] = 48u;
                c.r[6] = 66u;
                call(c, 0x06012006u, P101_2_FUNC_0600B204);
            }
            return;
        }
        if (mode == 3) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x06012016u, P101_2_FUNC_06012B24);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                tail(c, P101_2_FUNC_06010B14);
                return;
            }
            if (static_cast<int8_t>(m.ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                call(c, 0x0601205Cu, P101_2_FUNC_0600B204);
            }
            return;
        }
        if (static_cast<int8_t>(m.ld8(r14 + 29u)) != 0) {
            c.r[4] = r14;
            c.r[5] = 19u;
            c.r[6] = 24u;
            call(c, 0x06012070u, P101_2_FUNC_0600B204);
        }
        return;
    }

    if ((pad & 0x0200) != 0) {
        if (static_cast<int8_t>(m.ld8(P101_2_ADDR_060886F4)) != 0) {
            c.r[4] = r14;
            c.r[5] = 24u;
            c.r[6] = 34u;
            call(c, 0x0601208Au, P101_2_FUNC_0600B204);
            const uint32_t p48 = m.ld32(P101_2_ADDR_06094F48);
            m.st16(p48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(p48 + 18u)) + 60));
        }
    } else if ((pad & 32) != 0) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = 12u;
        call(c, 0x060120A4u, P101_2_FUNC_0600B204);
        const uint32_t p48 = m.ld32(P101_2_ADDR_06094F48);
        m.st16(p48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(p48 + 18u)) + 60));
    }
}

} // namespace

bool dispatch_0th2_p100_119_s5(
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
        case 0x06011D80u: native_06011D80(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
