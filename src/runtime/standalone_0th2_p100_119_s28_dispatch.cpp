/// @file standalone_0th2_p100_119_s28_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 28.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605AD00`.
/// @details Entry expects `r4` (entity pointer). Handles pending transitions (`r4 + 30 > 1`),
///          target tracking offset (`0x06096A5C`), flash/visibility timers (`r12 + 10`),
///          state-40 projectile launch (`0x0605AE54`), active-phase 8-way ring spawner,
///          17-entry `braf` jump-table dispatch (`0x0605B478`), and tail-jump through
///          `0x06085FEC[int16(ld16(r4 + 126))]`.
inline void native_0605AD00(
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

    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + P107_4_ENTITY_EXT_OFFSET;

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

    const int8_t pending = static_cast<int8_t>(m.ld8(r13 + 30u));
    if (pending > 1) {
        if (pending == 3) {
            m.st16(r13 + 126u, 38u);
            m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 25u));
        } else {
            m.st16(r13 + 126u, 0u);
            m.st16(r12 + 8u, m.ld16(r13 + 124u));
            m.st16(r12 + 12u, 0x0708u);
            m.st16(r12 + 22u, 20u);
            m.st8(r12 + 47u, 1u);
            m.st8(r12 + 48u, 0u);
            m.st32(r12 + 0u, P107_4_VEL_INIT);
            m.st16(r13 + 110u, 0x7FF0u);
            m.st32(r12 + 4u, r13);
            m.st8(r13 + 95u, 6u);
            m.st16(r12 + 34u, m.ld16(r13 + 16u));
            m.st16(r12 + 36u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 20u)) + 80));
            m.st16(r12 + 38u, 0u);
            m.st16(r12 + 40u, 0u);
            m.st16(r13 + 108u, p107_4_scaled_base_0100(m.ld8(r13 + 97u)));
            m.st16(r13 + 128u, 120u);
        }
        m.st8(r13 + 30u, 0u);
        m.st8(r13 + 92u, 0u);
        m.st8(r12 + 46u, 0u);
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 126u)) < 38) {
        if (m.ld32(r12 + 4u) == r13 && static_cast<int8_t>(m.ld8(r13 + 30u)) == 0) {
            if (static_cast<int8_t>(m.ld8(r12 + 47u)) != 0) {
                const int16_t ty = static_cast<int16_t>(m.ld16(P107_4_ADDR_06088D14 + 20u));
                const int16_t sy = static_cast<int16_t>(m.ld16(r13 + 20u));
                m.st16(P107_4_ADDR_06096A5C, static_cast<uint16_t>(p107_4_clamped_target_offset(ty, sy)));
            } else {
                m.st16(P107_4_ADDR_06096A5C, 0u);
            }
        }

        if (static_cast<int16_t>(m.ld16(r13 + 126u)) != 36) {
            bool update_124_and_8a = true;
            if (m.ld16(r12 + 10u) != 0u) {
                const int16_t next10 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 10u)) - 1);
                m.st16(r12 + 10u, static_cast<uint16_t>(next10));
                if ((next10 & 2) != 0) {
                    m.st16(r13 + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 8u)) + 16));
                    update_124_and_8a = false;
                }
            }
            if (update_124_and_8a) {
                m.st16(r13 + 124u, m.ld16(r12 + 8u));
                if ((m.ld16(r13 + 0x008Au) & 32u) == 0u) {
                    m.st16(r13 + 0x008Au, 0u);
                }
            }
        }

        if (p107_4_handle_state_40(c, m, call, tail, poll, r13, r12)) {
            restore_regs();
            return;
        }

        if (m.ld32(r12 + 4u) == r13) {
            if (p107_4_handle_active_phase(c, m, call, tail, poll, r13, r12)) {
                restore_regs();
                return;
            }
            if (p107_4_handle_braf_dispatch(c, m, call, tail, poll, r13, r12)) {
                restore_regs();
                return;
            }
        }

        const int16_t next12 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 12u)) - 1);
        m.st16(r12 + 12u, (next12 > 0) ? static_cast<uint16_t>(next12) : 0u);
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 126u))));
    const uint32_t tail_target = m.ld32(P107_4_TBL_06085FEC + (state_idx << 2));
    c.r[4] = r13;
    restore_regs();
    tail(c, tail_target);
}

} // namespace

bool dispatch_0th2_p100_119_s28(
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
        case 0x0605AD00u: native_0605AD00(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
