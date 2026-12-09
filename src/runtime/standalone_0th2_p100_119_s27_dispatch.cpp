/// @file standalone_0th2_p100_119_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 27.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_2.hpp"
#include "thor/game/p107_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06045A40`.
/// @details Entry expects `r4` (entity pointer). Initializes state 10 when pending byte
///          at `r4 + 30` is non-zero; otherwise dispatches on `0x06018754(r4)` via the
///          first 17-entry `braf` jump table and tail-chains to `0x06045D1E`.
inline void native_06045A40(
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
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r4_ext = r14 + P107_2_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        m.st16(r14 + 126u, 10u);
        m.st16(r14 + 108u, p107_2_scaled_base_0100(m.ld8(r14 + 97u)));
        m.st8(r14 + 92u, 0u);
        m.st32(r4_ext, r14);
        m.st8(r14 + 93u, 52u);
        m.st16(r14 + 128u, 40u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
        m.st16(r14 + 76u, 9u);

        uint16_t ext14 = 0u;
        if (p107_2_pending_ext14_val(m.ld8(r14 + 30u), ext14)) {
            m.st16(r4_ext + 14u, ext14);
        }

        m.st8(r14 + 94u, static_cast<uint8_t>(m.ld8(r14 + 94u) | 0x80u));

        uint8_t dir_idx = 0u;
        uint8_t dir_mask = 0u;
        if (p107_2_pending_dir_info(m.ld8(r14 + 30u), dir_idx, dir_mask)) {
            m.st8(r14 + 95u, dir_idx);
            m.st8(r14 + 94u, static_cast<uint8_t>(m.ld8(r14 + 94u) | dir_mask));
        }

        m.st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(m.ld16(r14 + 126u)) >= 8) {
        c.r[4] = r14;
        restore_regs();
        p107_2_exec_06045D1E(c, m, call, tail, poll);
        return;
    }

    m.st8(r4_ext + 16u, 0u);
    const uint16_t saved_r12_114 = m.ld16(r14 + 114u);
    c.r[4] = r14;
    call(c, 0x06045B8Au, P107_2_FUNC_06018754);

    switch (p107_2_braf_target_a(c.r[0])) {
        case 0x06045CFCu:
            restore_regs();
            return;

        case 0x06045BCAu:
            m.st32(r14 + 48u, 0u);
            m.st16(r14 + 0x008Au, 0u);
            m.st16(r14 + 114u, p107_2_clamp_add_quarter_i16(
                static_cast<int16_t>(m.ld16(r14 + 114u)),
                static_cast<int16_t>(m.ld16(r14 + 116u))));
            break;

        case 0x06045BFAu:
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
            m.st16(r14 + 106u, 0u);
            if (static_cast<int8_t>(m.ld8(r14 + 95u)) == 2) {
                m.st16(r14 + 114u, static_cast<uint16_t>(
                    p107_2_half_trunc_i16(static_cast<int16_t>(m.ld16(r14 + 114u)))));
            }
            [[fallthrough]];

        case 0x06045C1Eu: {
            m.st8(r14 + 93u, 48u);
            const int16_t val_c0 = static_cast<int16_t>(m.ld16(m.ld32(r14 + 0x00C0u)));
            if (val_c0 >= 5 && val_c0 <= 10 &&
                static_cast<int8_t>(m.ld8(r14 + 95u)) == (val_c0 - 4)) {
                m.st8(r14 + 93u, 32u);
                m.st16(r14 + 114u, saved_r12_114);
            }
            c.r[4] = r14;
            c.r[5] = 81u;
            c.r[6] = 32u;
            call(c, 0x06045CBCu, P107_2_FUNC_06013924);
            m.st32(r14 + 48u, 0u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 128u, 20u);
            break;
        }

        case 0x06045CD8u:
            c.r[4] = r14;
            c.r[5] = 81u;
            c.r[6] = 32u;
            call(c, 0x06045CE2u, P107_2_FUNC_06013924);
            m.st32(r14 + 48u, 0u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r14 + 126u, 7u);
            m.st16(r14 + 76u, 9u);
            m.st16(r14 + 128u, 2u);
            break;

        default:
            break;
    }

    c.r[4] = r14;
    restore_regs();
    p107_2_exec_06045D1E(c, m, call, tail, poll);
}

/// @brief Native override for `0x0606C16C`.
/// @details Entry expects `r4` (entity pointer). Initializes entity & child when `int8(ld8(r4 + 30)) == 1`;
///          otherwise queries `0x06018754(r4)`, updates timers/turn rate, and dispatches via one of three
///          17-entry `braf` jump tables selected by `int8(ld8(r4 + 0x00D4 + 43))` (`0`, `1`, `2`),
///          tail-jumping through `0x060864BC` / `0x060864EC` / `0x060864F8`.
inline void native_0606C16C(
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

    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + P107_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int8_t>(m.ld8(r12 + 30u)) == 1) {
        p107_3_init_mode1(c, m, call, tail, poll, r12, r11);
        restore_regs();
        return;
    }

    c.r[4] = r12;
    call(c, 0x0606C256u, P107_3_FUNC_06018754);
    const uint32_t code = c.r[0];

    const int16_t timer24 = static_cast<int16_t>(m.ld16(r11 + 24u));
    if (timer24 != 0) {
        m.st16(r11 + 24u, static_cast<uint16_t>(static_cast<int32_t>(timer24) - 1));
    } else {
        m.st16(r12 + 0x008Au, 0u);
    }

    const int16_t timer24_after = static_cast<int16_t>(m.ld16(r11 + 24u));
    if (timer24_after == 13) {
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) & 239u));
    }
    if (timer24_after != 0 && (m.ld16(P107_3_VAR_06088B0A) & 3u) == 0u) {
        m.st16(r12 + 124u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r11 + 20u))) + 16));
    } else {
        m.st16(r12 + 124u, m.ld16(r11 + 20u));
    }

    if (m.ld32(r11 + 8u) == r12) {
        if (static_cast<int8_t>(m.ld8(r11 + 44u)) != 0) {
            const int32_t diff = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P107_3_VAR_06088D14 + 20u))) -
                                 static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u)));
            c.r[1] = static_cast<uint32_t>(diff);
            c.r[0] = 4u;
            call(c, 0x0606C2DEu, P107_3_FUNC_0606DD04);
            m.st16(P107_3_VAR_06096A5C, static_cast<uint16_t>(p107_3_clamp_turn_rate(c.r[0])));
        } else {
            m.st16(P107_3_VAR_06096A5C, 0u);
        }
    }

    const int8_t mode43 = static_cast<int8_t>(m.ld8(r11 + 43u));
    uint32_t tbl_base = 0u;
    if (mode43 == 0) {
        if (p107_3_handle_table_a(c, m, call, tail, poll, r12, r11, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_A_060864BC;
    } else if (mode43 == 1) {
        if (p107_3_handle_table_c(m, r12, r11, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_C_060864EC;
    } else if (mode43 == 2) {
        if (p107_3_handle_table_b(m, r12, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_B_060864F8;
    } else {
        restore_regs();
        return;
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 126u))));
    const uint32_t tail_target = m.ld32(tbl_base + (state_idx << 2));
    c.r[4] = r12;
    restore_regs();
    tail(c, tail_target);
}

} // namespace

bool dispatch_0th2_p100_119_s27(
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
        case 0x06045A40u: native_06045A40(c, m, call, tail, poll); return true;
        case 0x0606C16Cu: native_0606C16C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
