/// @file standalone_0th2_p100_119_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 17.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p104_0th2_4.hpp"
#include "thor/game/p105_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601F1FC`.
/// @details Entry expects `c.r[4]` (entity pointer). Preserves `r9..r14`, `pr`, and `macl`
///          on the guest stack (`c.r[15]`) along with a 4-byte local holding `0x06088D14`.
///          Handles initial spawn (`ld8(r14 + 30) == 1`), reset on `0x06088B00`, cooldown
///          timer at `r14 + 98`, AI/action selection via `0x0601847C`, `0x060917BF`/`0x060917BE`
///          phase transition, and state-table tail dispatch through `0x06085138`.
inline void native_0601F1FC(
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

    // SH-2 prologue: push r14..r9, pr, macl, and 4-byte local slot for 0x06088D14.
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    m.st32(c.r[15], P104_4_ADDR_06088D14);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P104_4_SUB_OFFSET;

    auto epilogue_pop = [&]() {
        c.r[15] += 4u;
        c.macl = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[9] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        c.r[4] = r14;
        m.st8(r14 + 30u, 0u);
        call(c, 0x0601F230u, P104_4_FUNC_0601844C);

        m.st8(P104_4_ADDR_060917BF, 0u);
        m.st8(P104_4_ADDR_060917BE, 1u);
        m.st16(r14 + 76u, 7u);
        m.st16(r14 + 126u, 10u);
        m.st8(r14 + 97u, m.ld8(P104_4_ADDR_060886FC));
        m.st16(r14 + 108u, p104_4_compute_slot_108(m.ld8(r14 + 97u)));
        m.st16(r14 + 118u, 16u);
        m.st16(r13 + 32u, 0u);
        m.st16(r13 + 36u, 0u);

        if (static_cast<int8_t>(m.ld8(P104_4_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            epilogue_pop();
            tail(c, P104_4_FUNC_06013924);
            return;
        }
        epilogue_pop();
        return;
    }

    if (m.ld8(P104_4_ADDR_06088B00) != 0u) {
        m.st8(P104_4_ADDR_06088B00, 0u);
        c.r[4] = P104_4_ADDR_06088B00;
        m.st8(P104_4_ADDR_060917BE, 0u);
        call(c, 0x0601F2A0u, P104_4_FUNC_0601844C);

        m.st16(r14 + 88u, P104_4_VAL_0100);
        m.st16(r14 + 90u, P104_4_VAL_0100);
        c.r[4] = r14;
        call(c, 0x0601F2ACu, P104_4_FUNC_0601F564);

        m.st16(r13 + 32u, 0u);
        m.st16(r13 + 36u, 0u);
        m.st8(r14 + 98u, 0u);
        epilogue_pop();
        return;
    }

    if (m.ld8(r14 + 98u) != 0u) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st8(r14 + 98u, static_cast<uint8_t>(m.ld8(r14 + 98u) - 1u));
        epilogue_pop();
        return;
    }

    if (m.ld8(r14 + 30u) == 0u) {
        m.st8(r14 + 97u, m.ld8(P104_4_ADDR_060886FC));
        if (m.ld8(P104_4_ADDR_060917BE) == 0u && m.ld8(r14 + 97u) >= 4u) {
            c.r[4] = P104_4_ARG_008C;
            call(c, 0x0601F326u, P104_4_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = P104_4_ARG_00C8;
                call(c, 0x0601F332u, P104_4_FUNC_06005CB6);
            }
        }

        c.r[4] = r14;
        c.r[5] = 7u;
        call(c, 0x0601F33Au, P104_4_FUNC_0601870A);

        call(c, 0x0601F342u, P104_4_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (m.ld8(P104_4_ADDR_060917BE) == 0u) {
                c.r[4] = P104_4_ARG_00F0;
                call(c, 0x0601F37Cu, P104_4_FUNC_0601936A);
                m.st32(r13 + 20u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = P104_4_ARG_0080;
                    call(c, 0x0601F388u, P104_4_FUNC_060186F0);
                    m.st8(P104_4_ADDR_060917BE, 1u);
                    m.st16(r14 + 126u, 5u);
                    m.st16(r14 + 76u, 3u);
                    m.st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, m.ld8(r13 + 35u));
                    epilogue_pop();
                    return;
                }
            }
            break;
        case 2u:
            if (m.ld8(P104_4_ADDR_060917BE) == 0u) {
                c.r[4] = P104_4_ARG_01E0;
                call(c, 0x0601F3B2u, P104_4_FUNC_060186F0);
                m.st8(P104_4_ADDR_060917BE, 1u);
                m.st16(r14 + 126u, 6u);
                m.st16(r14 + 76u, 5u);
                m.st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                m.st8(r14 + 92u, 0u);
                epilogue_pop();
                return;
            }
            break;
        case 4u:
            if (m.ld8(P104_4_ADDR_060917BE) == 0u) {
                m.st16(r14 + 126u, 7u);
                m.st16(r14 + 76u, 14u);
                const uint32_t obj_ptr = m.ld32(c.r[15]);
                m.st32(r14 + 52u, p104_4_delta_x_shll16(m.ld16(obj_ptr + 24u), m.ld16(r14 + 24u)));
                c.r[4] = P104_4_ARG_0080;
                call(c, 0x0601F41Cu, P104_4_FUNC_060186F0);
                m.st8(P104_4_ADDR_060917BE, 1u);
                m.st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                m.st8(r14 + 92u, 0u);
                m.st16(r13 + 18u, 0u);
                epilogue_pop();
                return;
            }
            break;
        case 5u:
            call(c, 0x0601F360u, P104_4_FUNC_06019A6C);
            m.st16(r13 + 34u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (m.ld8(P104_4_ADDR_060917BE) == 0u && m.ld8(r14 + 97u) > 3u && m.ld16(r13 + 36u) == 0u) {
                c.r[4] = P104_4_ARG_00F0;
                call(c, 0x0601F450u, P104_4_FUNC_0601936A);
                m.st32(r13 + 20u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = P104_4_ARG_0320;
                    call(c, 0x0601F45Cu, P104_4_FUNC_060186F0);
                    m.st8(P104_4_ADDR_060917BE, 1u);
                    m.st16(r14 + 126u, 14u);
                    m.st16(r14 + 76u, 17u);
                    m.st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, 0u);
                    epilogue_pop();
                    return;
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(m.ld8(P104_4_ADDR_060917BF)) == 1 && m.ld8(P104_4_ADDR_060917BE) == 0u) {
            m.st8(P104_4_ADDR_060917BE, 1u);
            m.st8(P104_4_ADDR_06088B02, 0u);
            c.r[4] = r14;
            c.r[5] = 9u;
            c.r[6] = 10u;
            call(c, 0x0601F496u, P104_4_FUNC_0600B204);
            m.st8(r14 + 92u, 0u);
            if (m.ld16(r13 + 32u) != 0u) {
                call(c, 0x0601F4A8u, P104_4_FUNC_06021348);
            }
        }

        if (m.ld16(r13 + 16u) != 0u) {
            m.st16(r13 + 16u, static_cast<uint16_t>(m.ld16(r13 + 16u) - 1u));
        }

        c.r[4] = r14;
        call(c, 0x0601F4BAu, P104_4_FUNC_0601F770);
        if (c.r[0] != 0u) {
            epilogue_pop();
            return;
        }
    }

    const uint32_t target = m.ld32(p104_4_state_table_entry_addr(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    epilogue_pop();
    tail(c, target);
}

/// @brief Native override for `0x06040CC2`.
/// @details Entry expects `r0` (word field offset), `r14` (entity pointer), and caller-pushed
///          `r14` at `[r15]`. Pushes `r13` and `pr`, computes `r13 = r14 + 0x00D4`, and tests
///          `int16(ld16(r0 + r14))`:
///          - If `< 0`: calls `0x0600B1E6(r14, 2)`, sets bit 4 of `r14 + 7`, pops `r13` and
///            caller-saved `r14` from `c.r[15]`, and tail-jumps to `0x0601CE06(r14, 1)`.
///          - If `>= 0` and `(ld8(r14 + 5) & 1) != 0`: calls `0x0601BF98(r14, 4, 0x06085A3C)`,
///            copies 16-bit XYZ from `r13 + 32/34/36` to `r14 + 16/20/24` (and `r14 + 42`),
///            pops `r13` and caller-saved `r14` from `c.r[15]`, and tail-jumps to `0x0600DEDC(r14)`.
///          - Otherwise: pops `r13` and caller-saved `r14` from `c.r[15]` and returns.
inline void native_06040CC2(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + P105_1_ENTITY_SUB_OFFSET;
    const int32_t check_val = static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + r14)));

    if (check_val < 0) {
        c.r[4] = r14;
        c.r[5] = 2u;
        call(c, 0x06040CD8u, P105_1_FUNC_0600B1E6);

        m.st8(r14 + 7u, p105_1_set_flag_bit4(m.ld8(r14 + 7u)));
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[13] = saved_r13;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P105_1_FUNC_0601CE06);
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 4u;
        c.r[6] = P105_1_ADDR_06085A3C;
        call(c, 0x06040CFCu, P105_1_FUNC_0601BF98);

        m.st16(r14 + 16u, m.ld16(r13 + 32u));
        m.st16(r14 + 20u, m.ld16(r13 + 34u));
        const uint16_t z_val = m.ld16(r13 + 36u);
        m.st16(r14 + 24u, z_val);
        m.st16(r14 + 42u, z_val);

        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P105_1_FUNC_0600DEDC);
        return;
    }

    c.r[13] = saved_r13;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06071B1C` (custom-ABI `strcmp`).
/// @details Entry expects `r0` (left C-string) and `r1` (right C-string).
///          If both pointers are 4-byte aligned, pushes `r3` and `r4` onto `c.r[15]` and
///          tail-jumps to `0x060734BC` (which pops `r4` and `r3` before returning).
///          Otherwise compares signed bytes (`mov.b @r0+,r3` / `mov.b @r1+,r4`) in a
///          4x-unrolled loop with `SH2_POLL(c)` on the back-edge, preserves `r3..r5` and
///          `r15`, advances `r0` and `r1`, and returns `int8(b0) - int8(b1)` in `r0`.
inline void native_06071B1C(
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
    uint32_t p0 = c.r[0];
    uint32_t p1 = c.r[1];

    if (p105_1_both_aligned_4(p0, p1)) {
        // 0x060734BC expects r3 then r4 pushed on the stack before the tail jump.
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[4]);
        tail(c, P105_1_FUNC_060734BC);
        return;
    }

    int8_t b0 = 0;
    int8_t b1 = 0;
    for (;;) {
        for (int i = 0; i < 4; ++i) {
            b0 = static_cast<int8_t>(m.ld8(p0++));
            b1 = static_cast<int8_t>(m.ld8(p1++));
            if (b0 == 0 || b0 != b1) {
                c.r[0] = static_cast<uint32_t>(p105_1_signed_byte_diff(b0, b1));
                c.r[1] = p1;
                return;
            }
        }
        poll();
    }
}

} // namespace

bool dispatch_0th2_p100_119_s17(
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
        case 0x0601F1FCu: native_0601F1FC(c, m, call, tail, poll); return true;
        case 0x06040CC2u: native_06040CC2(c, m, call, tail, poll); return true;
        case 0x06071B1Cu: native_06071B1C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
