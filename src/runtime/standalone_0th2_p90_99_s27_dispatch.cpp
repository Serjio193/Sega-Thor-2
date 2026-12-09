/// @file standalone_0th2_p90_99_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 27.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p99_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604CAFC`.
inline void native_0604CAFC(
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
    if (static_cast<int16_t>(m.ld16(r13 + 16u)) != 0) {
        const int16_t w14 = static_cast<int16_t>(m.ld16(r13 + 14u) - 1u);
        m.st16(r13 + 14u, static_cast<uint16_t>(w14));
        if (w14 != 0) return;
        const uint32_t r4 = m.ld32(r13 + 8u);
        if (r4 != 0u) {
            m.st16(r4 + 126u, 24u);
            m.st8(r4 + 5u, m.ld8(r14 + 5u));
            m.st16(r4 + 80u, m.ld16(r14 + 80u));
            m.st16(r4 + 82u, m.ld16(r14 + 82u));
            m.st16(r4 + 84u, m.ld16(r14 + 84u));
            m.st16(r4 + 86u, 0xFFFFu);
            m.st16(r4 + 76u, 0x00A0u);
            m.st16(r4 + 78u, 0x00A0u);
            m.st16(r4 + 118u, m.ld16(r14 + 118u));
            m.st32(r4 + 16u, m.ld32(r14 + 16u));
            m.st32(r4 + 20u, m.ld32(r14 + 20u));
            m.st32(r4 + 24u, m.ld32(r14 + 24u));
            m.st16(r4 + 0x00D4u + 16u, 1u);
            c.r[4] = r14; c.r[5] = 42u; c.r[6] = 32u;
            call(c, 0x0604CCD0u, P99_5_FUNC_06013924);
        } else {
            m.st16(m.ld32(r13 + 4u) - 2u, 0u);
        }
        m.st16(r14, 0u);
        return;
    }
    const uint16_t idx = (m.ld16(r14 + 118u) - 1u) & 31u;
    m.st16(r14 + 118u, idx);
    const uint32_t rec = m.ld32(r13 + 4u) + (static_cast<uint32_t>(idx) << 3);
    m.st16(rec, m.ld16(r14 + 16u));
    m.st16(rec + 2u, m.ld16(r14 + 20u));
    m.st16(rec + 4u, m.ld16(r14 + 24u));
    m.st16(rec + 6u, static_cast<uint16_t>(m.ld32(r13) >> 16));
    c.r[4] = r14; c.r[5] = 11u; call(c, 0x0604CB52u, P99_5_FUNC_0600E380);
    if ((m.ld32(r14 + 8u) & 0x0180u) != 0u) {
        m.st16(r14 + 76u, 0x00A0u);
        m.st16(r13 + 16u, 1u);
        c.r[4] = r14; c.r[5] = 42u; c.r[6] = 32u;
        tail(c, P99_5_FUNC_06013924);
        return;
    }
    c.r[4] = r14; c.r[5] = 1u; call(c, 0x0604CB80u, P99_5_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (m.ld16(r13 + 18u) != 0u) {
        m.st16(r13 + 18u, static_cast<uint16_t>(m.ld16(r13 + 18u) - 1u));
        if (m.ld16(r14 + 0x0080u) == 0u) {
            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[4] = r14; c.r[5] = target; c.r[6] = m.ld32(r13); c.r[7] = 0x00060000u;
            call(c, 0x0604CBA4u, P99_5_FUNC_0601A28C);
            c.r[15] += 4u;
            m.st32(r13, c.r[0]);
            const int32_t r1 = static_cast<int16_t>(static_cast<int16_t>(c.r[0] >> 16) + 0x00B4);
            c.r[0] = 9u; c.r[1] = static_cast<uint32_t>(r1);
            call(c, 0x0604CBBAu, P99_5_FUNC_0606DD04);
            m.st16(r14 + 76u, static_cast<uint16_t>(c.r[0] + static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)) * 10)));
            const int16_t t_z = static_cast<int16_t>(m.ld16(target + 24u));
            int16_t goal_z = static_cast<int16_t>(static_cast<int16_t>(m.ld16(target + 36u)) + t_z - 20);
            if (goal_z < t_z + 38) goal_z = static_cast<int16_t>(t_z + 38);
            const int16_t my_z = static_cast<int16_t>(m.ld16(r14 + 24u));
            if (my_z > goal_z) m.st32(r14 + 52u, 0xFFFF0000u);
            else if (my_z < goal_z) m.st32(r14 + 52u, 0x00010000u);
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u));
        }
    }
    c.r[4] = m.ld32(r13); call(c, 0x0604CC40u, P99_5_FUNC_06077988);
    m.st32(r14 + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 96) >> 4));
    c.r[4] = m.ld32(r13); call(c, 0x0604CC5Cu, P99_5_FUNC_06077948);
    m.st32(r14 + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 83) >> 4));
}

} // namespace

bool dispatch_0th2_p90_99_s27(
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
        case 0x0604CAFCu: native_0604CAFC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
