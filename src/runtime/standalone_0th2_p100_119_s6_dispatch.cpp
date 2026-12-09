/// @file standalone_0th2_p100_119_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 6.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p101_0th2_3.hpp"
#include "thor/game/p101_0th2_4.hpp"
#include "thor/game/p102_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060226D0` (501 insns).
inline void native_060226D0(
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
    const uint32_t r10 = r14 + 0x00D4u;

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        m.st8(r14 + 30u, 0u);
        m.st8(P101_3_ADDR_060917BF, 0u);
        call(c, 0x06022704u, P101_3_FUNC_0601844C);
        m.st8(P101_3_ADDR_060917BE, 1u);
        m.st8(P101_3_ADDR_060917C1, 0u);
        m.st8(P101_3_ADDR_060917C3, 0u);
        m.st16(r14 + 76u, 4u);
        m.st16(r14 + 126u, 0u);
        const uint8_t v97 = m.ld8(P101_3_ADDR_060886FE);
        m.st8(r14 + 97u, v97);
        m.st16(r14 + 108u, p101_3_scale_37(v97));
        m.st16(r14 + 118u, 16u);
        m.st16(r10 + 20u, 0u);
        m.st32(r10 + 0u, m.ld32(r14 + 0x0098u));
        m.st32(r10 + 4u, m.ld32(r14 + 0x009Cu));
        m.st16(r14 + 88u, m.ld16(P101_3_ADDR_06088D14 + 88u));
        m.st16(r14 + 90u, m.ld16(P101_3_ADDR_06088D14 + 90u));
        if (static_cast<int8_t>(m.ld8(P101_3_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            tail(c, P101_3_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(m.ld8(P101_3_ADDR_06088B00)) != 0) {
        m.st8(P101_3_ADDR_06088B00, 0u);
        m.st8(P101_3_ADDR_060917BE, 0u);
        c.r[4] = P101_3_ADDR_06088B00;
        call(c, 0x0602278Cu, P101_3_FUNC_0601844C);
        m.st16(r10 + 20u, 0u);
        c.r[4] = r14;
        call(c, 0x06022794u, P101_3_FUNC_06022B56);
        m.st8(P101_3_ADDR_060917C2, 0u);
        m.st8(P101_3_ADDR_060917C3, 0u);
        m.st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 98u)) != 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 80u)) + 1));
        m.st8(r14 + 98u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r14 + 98u)) - 1));
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        p101_3_tail_dispatch(c, m, call, tail, poll, r14);
        return;
    }

    const uint8_t v97 = m.ld8(P101_3_ADDR_060886FE);
    m.st8(r14 + 97u, v97);
    if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0 && v97 >= 4u) {
        c.r[4] = 0x008Eu;
        call(c, 0x06022818u, P101_3_FUNC_0601813A);
        if (c.r[0] == 0u) {
            c.r[4] = 0x00CAu;
            call(c, 0x06022824u, P101_3_FUNC_06005CB6);
        }
    }

    c.r[4] = r14;
    c.r[5] = 4u;
    call(c, 0x0602282Cu, P101_3_FUNC_0601870A);

    if (static_cast<int8_t>(m.ld8(r14 + 102u)) != 0 && static_cast<int16_t>(m.ld16(r14 + 104u)) != 0) {
        p101_3_handle_hit(c, m, call, tail, poll, r14, r10);
    }

    if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917C3)) != 0 &&
        static_cast<int16_t>(m.ld16(r14 + 126u)) != 14) {
        p101_3_handle_060917C3(c, m, call, tail, poll, r14);
    }

    call(c, 0x0602293Cu, P101_3_FUNC_0601847C);
    switch (c.r[0]) {
    case 1u:
        if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x00A0u;
            call(c, 0x0602298Cu, P101_3_FUNC_060186F0);
            m.st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            call(c, 0x06022992u, P101_3_FUNC_06022D30);
            m.st32(r14 + 60u, 0xFFFFFF00u);
            m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(r10 + 18u)));
            m.st32(r14 + 176u, P101_3_FUNC_060233B0);
            c.r[4] = r14;
            c.r[5] = 5u;
            c.r[6] = 0u;
            call(c, 0x060229ACu, P101_3_FUNC_0600B204);
            c.r[4] = 0x00030000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
            call(c, 0x060229B6u, P101_3_FUNC_06004076);
            c.r[4] = r14;
            c.r[5] = c.r[0];
            call(c, 0x060229BEu, P101_3_FUNC_0601980E);
            m.st16(r14 + 128u, 30u);
            m.st32(r10 + 8u, 0u);
            c.r[4] = r14;
            c.r[5] = P101_3_ADDR_06089164;
            call(c, 0x060229D2u, P101_3_FUNC_06019386);
            c.r[4] = P101_3_ADDR_06089164;
            c.r[5] = P101_3_FUNC_0602EDFA_MASK;
            c.r[6] = 0u;
            call(c, 0x060229DCu, P101_3_FUNC_06019A34);
            m.st8(P101_3_ADDR_06089164 + 30u, 2u);
            m.st16(P101_3_ADDR_06089164 + 76u, 0u);
            c.r[4] = r14;
            c.r[5] = 66u;
            c.r[6] = 32u;
            tail(c, P101_3_FUNC_06013924);
            return;
        }
        break;
    case 2u:
        if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x00A0u;
            call(c, 0x06022A12u, P101_3_FUNC_060186F0);
            m.st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            call(c, 0x06022A18u, P101_3_FUNC_06022D30);
            c.r[4] = r14;
            c.r[5] = 4u;
            c.r[6] = 7u;
            call(c, 0x06022A20u, P101_3_FUNC_0600B204);
            m.st8(r14 + 92u, 0u);
            c.r[4] = r14;
            c.r[5] = 107u;
            c.r[6] = 32u;
            call(c, 0x06022A2Eu, P101_3_FUNC_06013924);
        }
        break;
    case 4u:
        if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x0280u;
            call(c, 0x06022A40u, P101_3_FUNC_060186F0);
            m.st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            call(c, 0x06022A46u, P101_3_FUNC_06022D30);
            c.r[4] = r14;
            c.r[5] = 9u;
            c.r[6] = 15u;
            call(c, 0x06022A4Eu, P101_3_FUNC_0600B204);
            m.st8(r14 + 92u, 0u);
            m.st16(r14 + 128u, p101_3_scale_120(m.ld8(r14 + 97u)));
            m.st8(P101_3_ADDR_060917C2, 1u);
            c.r[4] = r14;
            c.r[5] = 67u;
            c.r[6] = 32u;
            call(c, 0x06022A74u, P101_3_FUNC_06013924);
        }
        break;
    case 5u:
        call(c, 0x0602295Eu, P101_3_FUNC_06019A6C);
        m.st16(r10 + 18u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
        break;
    case 6u:
        if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0 &&
            m.ld8(r14 + 97u) > 3u &&
            static_cast<int16_t>(m.ld16(r10 + 20u)) == 0) {
            c.r[4] = 0x00F0u;
            call(c, 0x06022ACEu, P101_3_FUNC_06019344);
            m.st32(r10 + 12u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = 0x0320u;
                call(c, 0x06022ADCu, P101_3_FUNC_060186F0);
                m.st8(P101_3_ADDR_060917BE, 1u);
                c.r[4] = r14;
                call(c, 0x06022AE2u, P101_3_FUNC_06022D30);
                c.r[4] = r14;
                c.r[5] = 7u;
                c.r[6] = 14u;
                call(c, 0x06022AEAu, P101_3_FUNC_0600B204);
                m.st8(r14 + 92u, 0u);
                m.st16(r14 + 90u, 0x0100u);
                m.st16(r14 + 88u, 0x0100u);
                return;
            }
        }
        break;
    default:
        break;
    }

    if (static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BF)) == 1 &&
        static_cast<int8_t>(m.ld8(P101_3_ADDR_060917BE)) == 0) {
        m.st8(P101_3_ADDR_060917BE, 1u);
        m.st8(P101_3_ADDR_06088B02, 0u);
        c.r[4] = r14;
        call(c, 0x06022B14u, P101_3_FUNC_06022D30);
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = 9u;
        call(c, 0x06022B1Cu, P101_3_FUNC_0600B204);
        m.st8(r14 + 92u, 0u);
    }

    p101_3_tail_dispatch(c, m, call, tail, poll, r14);
}

/// @brief Native override for `0x06057798` (state-machine dispatcher on `s16(r4 + 126)`).
inline void native_06057798(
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
    const uint32_t r4 = c.r[4];
    const int16_t state = static_cast<int16_t>(m.ld16(r4 + 126u));

    switch (state) {
    case 0:
        p101_4_case0(c, m, call, tail, poll, r4);
        return;
    case 1:
        c.r[5] = 0u;
        c.r[6] = 0u;
        call(c, 0x060577EAu, P101_4_FUNC_0601A854);
        return;
    case 2:
        p101_4_case2(c, m, call, tail, poll, r4);
        return;
    case 3:
        p101_4_case3(m, r4);
        return;
    case 4:
        p101_4_case4(m, r4);
        return;
    case 5:
        p101_4_case5(c, m, call, tail, poll, r4);
        return;
    case 6:
        p101_4_case6(m, r4);
        return;
    case 7:
        c.r[5] = 0u;
        c.r[6] = 1u;
        call(c, 0x060577EAu, P101_4_FUNC_0601A854);
        return;
    default:
        return;
    }
}

/// @brief Native override for `0x06062736`.
/// @details Manages a countdown timer at `r14 + 0x0080`: initializes on negative,
///          decrements and runs `0x060628E4` while positive, or triggers `0x0601A7C0`
///          and `0x0601CB3E` (tail-calling `0x06013924` on non-zero return) on expiry.
inline void native_06062736(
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

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 30u;
        call(c, 0x0606274Cu, P102_1_FUNC_0600B1E6);
        m.st16(r14 + 114u, 0u);
        c.r[4] = r14;
        call(c, 0x06062756u, P102_1_FUNC_060627BE);
        m.st16(r14 + 0x0080u, 0x012Cu);
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer > 0) {
        c.r[4] = r14;
        call(c, 0x060627AAu, P102_1_FUNC_060628E4);
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        }
        return;
    }

    c.r[4] = r14;
    c.r[5] = 1u;
    call(c, 0x06062774u, P102_1_FUNC_0601A7C0);

    const int16_t hp = static_cast<int16_t>(m.ld16(r14 + 88u));
    const int32_t stack_arg = p102_1_scale_7_div_4(hp);
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(stack_arg));
    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[6] = 0u;
    c.r[7] = 0u;
    call(c, 0x06062792u, P102_1_FUNC_0601CB3E);
    c.r[15] += 4u;

    const uint32_t spawned = c.r[0];
    if (spawned != 0u) {
        c.r[4] = spawned;
        c.r[5] = 33u;
        c.r[6] = 127u;
        tail(c, P102_1_FUNC_06013924);
    }
}

} // namespace

bool dispatch_0th2_p100_119_s6(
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
        case 0x060226D0u: native_060226D0(c, m, call, tail, poll); return true;
        case 0x06057798u: native_06057798(c, m, call, tail, poll); return true;
        case 0x06062736u: native_06062736(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
