/// @file standalone_0th2_p85_89_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P85..P89 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p85_0th2_5.hpp"
#include "thor/game/p88_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002EBE00` (`TH2.LOW`).
inline void native_002EBE00(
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
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x002EBE1Cu, P85_5_FUNC_0600B1E6);
        m.st8(r14 + 95u, 0u);
        m.st8(r14 + 94u, 0xDFu);
        c.r[4] = r14;
        tail(c, P85_5_FUNC_060180C8);
        return;
    }
    c.r[4] = r14;
    call(c, 0x002EBE38u, P85_5_FUNC_002EBF4C);
    const uint32_t st = c.r[0];
    if (st == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        call(c, 0x002EBE50u, P85_5_FUNC_06018250);
        if (c.r[0] == 0u) return;
    } else if (st != 1u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x002EBE5Cu, P85_5_FUNC_060181E4);
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P85_5_ADDR_002FDB54;
    call(c, 0x002EBE66u, P85_5_FUNC_0601BF98);
    m.st16(r14 + 138u, 32u);
    m.st16(r14 + 128u, 20u);
    c.r[4] = r14; c.r[5] = 58u; c.r[6] = 32u;
    tail(c, P85_5_FUNC_06013924);
}

/// @brief Native override for `0x002EBE8C` (`TH2_LOW`).
inline void native_002EBE8C(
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
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x002EBEAAu, P88_2_FUNC_0600B1E6);
        m.st8(r14 + 95u, 6u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P88_2_FUNC_060180B8);
        return;
    }
    const uint16_t w4 = m.ld16(d4_ptr + 4u);
    if (w4 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
        call(c, 0x002EBED6u, P88_2_FUNC_06018250);
        if (c.r[0] == 0u) {
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_2_ADDR_002FDB54;
            tail(c, P88_2_FUNC_0601BF98);
            return;
        }
    }
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
    if (w80 > 0) {
        const int16_t dec = static_cast<int16_t>(w80 - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 0) m.st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P88_2_FUNC_0600E380);
    }
}

} // namespace

bool dispatch_0th2_p85_89_low(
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
        case 0x002EBE00u: native_002EBE00(c, m, call, tail, poll); return true;
        case 0x002EBE8Cu: native_002EBE8C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
