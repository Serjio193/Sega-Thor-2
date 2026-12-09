/// @file standalone_0th2_p100_119_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 24.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p106_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605DFBC`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) > 1`, initializes state
///          (including `36 * ld8(r4 + 97) + 0x0100` at `r4 + 108`) and returns. Otherwise calls
///          `0x06018754(r4)` and dispatches through either the `0x0605E250` `braf` table (when
///          `int16(ld16(r4 + 126)) == 38`, calling `0x0601A994`) or the `0x0605E084` `braf` table
///          (calling `0x06013924` when needed), ticks `r12 + 40`, and tail-jumps via `0x0608608C[ld16(r4 + 126)]`.
inline void native_0605DFBC(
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
    const auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    const int8_t state30 = static_cast<int8_t>(m.ld8(r14 + 30u));

    if (state30 > 1) {
        if (state30 == 3) {
            m.st16(r14 + 126u, 39u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 25u));
        } else {
            m.st16(r14 + 126u, 12u);
            m.st8(r14 + 92u, 2u);
        }
        m.st16(r12 + 24u, 1u);
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 128u, 80u);
        m.st8(r14 + 30u, 0u);
        m.st8(r12 + 42u, 0u);
        m.st16(r14 + 110u, 0x7FF0u);
        m.st16(r12 + 40u, 0x00F0u);
        m.st16(r14 + 108u, p106_4_scaled_base_0100_36(m.ld8(r14 + 97u)));
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
        m.st16(r12 + 28u, 60u);
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 38) {
        c.r[4] = r14;
        call(c, 0x0605E236u, P106_4_FUNC_06018754);
        const uint32_t target = p106_4_table_0605e250(c.r[0] - 1u);
        if (target == 0x0605E272u) {
            restore_regs();
            return;
        }
        if (target == 0x0605E276u) {
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 0xF7u));
            m.st16(r14 + 106u, 0u);
            m.st16(r14 + 126u, 3u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st32(r14 + 48u, 0u);
            m.st16(r14 + 128u, 20u);
            m.st16(r14 + 2u, 32u);
            c.r[4] = r14;
            call(c, 0x0605E29Eu, P106_4_FUNC_0601A994);
        }
    } else {
        c.r[4] = r14;
        call(c, 0x0605E066u, P106_4_FUNC_06018754);
        const uint32_t target = p106_4_table_0605e084(c.r[0] - 1u);
        if (target == 0x0605E0A6u) {
            restore_regs();
            return;
        } else if (target == 0x0605E0AAu) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            if (static_cast<int16_t>(m.ld16(r14 + 138u)) == 64) {
                m.st8(r14 + 92u, static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u));
                m.st16(r14 + 126u, 5u);
                m.st16(r14 + 76u, 13u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            }
            if ((m.ld16(r14 + 0x008Au) & 2u) != 0u) {
                restore_regs();
                return;
            }
            m.st16(r14 + 0x008Au, 0u);
        } else if (target == 0x0605E0EAu) {
            if (static_cast<int16_t>(m.ld16(r12 + 24u)) == 4) {
                m.st16(r14 + 0x008Au, 0u);
                m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 0xF7u));
                m.st16(r14 + 106u, 0u);
                m.st16(r14 + 126u, 3u);
                m.st16(r14 + 76u, 14u);
                m.st8(r14 + 93u, 52u);
                m.st16(r14 + 128u, 30u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            } else {
                m.st16(r14 + 0x008Au, 2u);
                m.st16(r14 + 110u, 0u);
                m.st8(r14 + 93u, 32u);
                if (static_cast<int16_t>(m.ld16(r14 + 106u)) > 90) {
                    m.st16(r14 + 106u, 90u);
                }
                restore_regs();
                return;
            }
        } else if (target == 0x0605E13Cu) {
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r12 + 32u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 32u)) + 3));
            const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 38u)) + 1);
            m.st16(r12 + 38u, static_cast<uint16_t>(cnt));
            if (cnt > 3) {
                m.st16(r12 + 38u, 3u);
            }
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 13u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 0xFEu));
        } else if (target == 0x0605E17Au) {
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            m.st16(r12 + 32u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 32u)) + 5));
            m.st8(r14 + 92u, static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u));
            const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 38u)) + 1);
            m.st16(r12 + 38u, static_cast<uint16_t>(cnt));
            if (cnt > 3) {
                m.st16(r12 + 38u, 3u);
            }
            if (static_cast<int16_t>(m.ld16(r12 + 38u)) == 3 || static_cast<int16_t>(m.ld16(r14 + 12u)) > 2) {
                c.r[4] = r14;
                c.r[5] = 0x00C5u;
                c.r[6] = 32u;
                call(c, 0x0605E1C0u, P106_4_FUNC_06013924);
                m.st32(r14 + 48u, 0x00080000u);
                m.st16(r14 + 126u, 6u);
                m.st16(r14 + 76u, 14u);
                m.st16(r12 + 38u, 0u);
            } else {
                m.st16(r14 + 126u, 5u);
                m.st16(r14 + 76u, 13u);
            }
        } else if (target == 0x0605E1ECu) {
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 92u, 2u);
            m.st32(r14 + 48u, 0x00090000u);
            m.st16(r14 + 126u, 6u);
            m.st16(r14 + 76u, 14u);
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            if (static_cast<int16_t>(m.ld16(r12 + 24u)) == 4) {
                m.st16(r14 + 2u, 32u);
                m.st16(r14 + 126u, 3u);
                m.st16(r14 + 76u, 14u);
                m.st8(r14 + 93u, 52u);
                m.st16(r14 + 128u, 30u);
            }
        }
    }

    const int16_t t40 = static_cast<int16_t>(m.ld16(r12 + 40u));
    if (t40 != 0) {
        const int16_t next_t40 = static_cast<int16_t>(t40 - 1);
        m.st16(r12 + 40u, static_cast<uint16_t>(next_t40));
        if (next_t40 == 0) {
            m.st16(r14 + 110u, 0u);
        }
    }
    const int32_t idx126 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t fn = m.ld32(P106_4_ADDR_0608608C + (static_cast<uint32_t>(idx126) << 2));
    c.r[4] = r14;
    restore_regs();
    tail(c, fn);
}

} // namespace

bool dispatch_0th2_p100_119_s24(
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
        case 0x0605DFBCu: native_0605DFBC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
