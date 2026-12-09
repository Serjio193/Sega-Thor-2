/// @file standalone_0th2_p120_147_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 11.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p122_0th2_2.hpp"
#include "thor/game/p122_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06079CEC`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r8`, `pr` and allocates 12 bytes on stack for byte
/// arguments `(r4, r5, r6)`. Checks lock `*0x06088520`: if non-zero returns `1`.
/// Otherwise sets lock to `1`, calls `0x0607A70A`; if `(r0 & 0xFF) == 0`, clears
/// lock and returns `1`. Otherwise writes `r4` byte to `*0x06088544 + 2`, calls
/// `0x0607A6D4(r6_byte)`, combines `((r5_byte << 5) | (r0 & 0xFFFF)) & 0xFF` into
/// `*0x06088544 + 3`, writes `0x8800` at `*0x06088544`, clears lock, and returns `0`.
inline void native_06079CEC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[13] = P122_2_ADDR_06088520;
    m.st8(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4u, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = m.ld32(c.r[13]);
    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool lock_free = (c.t != 0u);
        c.r[14] = 0u; // Delay slot of bt/s 0x06079D10
        if (!lock_free) {
            c.r[0] = 1u; // Delay slot of bra 0x06079D66
            goto L_06079D66;
        }
    }

    c.r[3] = 1u;
    m.st32(c.r[13], c.r[3]);
    poll();
    call(c, 0x06079D18u, P122_2_SUB_0607A70A_ADDR);

    c.r[0] &= 0xFFu;
    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        m.st32(c.r[13], c.r[14]);
        c.r[0] = 1u; // Delay slot of bra 0x06079D66
        goto L_06079D66;
    }

    c.r[12] = P122_2_ADDR_06088544;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 8u)));
    c.r[3] = m.ld32(c.r[12]);
    c.r[2] = c.r[0];
    c.r[3] += 2u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[12]);
    c.r[3] += 3u;
    c.r[8] = c.r[3];
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15]))); // Delay slot of bsr 0x0607A6D4
    poll();
    call(c, 0x06079D46u, P122_2_SUB_0607A6D4_ADDR);

    c.r[0] &= 0xFFFFu;
    c.r[1] = c.r[15];
    c.r[1] += 4u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
    c.r[2] &= 0xFFu;
    c.r[2] <<= 2u;
    c.r[2] <<= 2u;
    c.t = (c.r[2] >> 31) & 1u;
    c.r[2] <<= 1u;
    c.r[0] |= c.r[2];
    c.r[0] &= 0xFFu;
    m.st8(c.r[8], c.r[0]);
    c.r[3] = m.ld32(c.r[12]);
    c.r[2] = P122_2_79CEC_CMD_8800;
    m.st16(c.r[3], c.r[2]);
    m.st32(c.r[13], c.r[14]);
    c.r[0] = 0u;

L_06079D66:
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607A70A`.
/// @details
/// Scans the 7-entry (112-byte, 16-byte stride) slot table at `*0x06088528` using the
/// cursor at `*0x06088544`. If the current cursor slot is non-zero, advances from the next
/// slot up to `base + 112` looking for a zero byte; if the current slot is already zero,
/// resets the cursor to `base` and scans from `base` up to `base + 112`. Returns `1` when
/// a zero slot is found, or `0` when the end of the table is reached.
inline void native_0607A70A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[5] = P122_3_7A70A_BASE_PTR_ADDR;
    c.r[4] = P122_3_7A70A_CURSOR_PTR_ADDR;
    c.r[3] = m.ld32(c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.r[0] &= 0xFFu;
    c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = m.ld32(c.r[5]);
        c.r[2] = m.ld32(c.r[4]);
        c.r[3] += P122_3_7A70A_TABLE_BYTES;
        c.t = p122_3_is_hs(c.r[2], c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u; // Delay slot of rts
            c.pc = c.pr;
            return;
        }

        c.r[2] = m.ld32(c.r[4]);
        c.r[2] += P122_3_7A70A_ENTRY_STRIDE;
        m.st32(c.r[4], c.r[2]); // Delay slot of bra 0x0607A746

        for (;;) {
            c.r[2] = m.ld32(c.r[5]);
            c.r[3] = m.ld32(c.r[4]);
            c.r[2] += P122_3_7A70A_TABLE_BYTES;
            c.t = p122_3_is_hs(c.r[3], c.r[2]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 0u; // Delay slot of rts
                c.pc = c.pr;
                return;
            }
            poll();

            c.r[2] = m.ld32(c.r[4]);
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
            c.r[0] &= 0xFFu;
            c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 1u; // Delay slot of rts
                c.pc = c.pr;
                return;
            }

            c.r[3] = m.ld32(c.r[4]);
            c.r[3] += P122_3_7A70A_ENTRY_STRIDE;
            m.st32(c.r[4], c.r[3]);
        }
    }

    c.r[2] = m.ld32(c.r[5]);
    m.st32(c.r[4], c.r[2]); // Delay slot of bra 0x0607A780

    for (;;) {
        c.r[2] = m.ld32(c.r[5]);
        c.r[3] = m.ld32(c.r[4]);
        c.r[2] += P122_3_7A70A_TABLE_BYTES;
        c.t = p122_3_is_hs(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }
        poll();

        c.r[2] = m.ld32(c.r[4]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
        c.r[0] &= 0xFFu;
        c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 1u; // Delay slot of rts
            c.pc = c.pr;
            return;
        }

        c.r[3] = m.ld32(c.r[4]);
        c.r[3] += P122_3_7A70A_ENTRY_STRIDE;
        m.st32(c.r[4], c.r[3]);
    }
}

/// @brief Native override for `0x0607D9E0`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, and `r5` on stack. Inspects `*(r4 + 108 + 56)` and
/// `*(r4 + 108 + 52)` to determine the iteration limit (`1` or `2`), then invokes
/// `0x0607DAD6(r12, saved_r5)` in a loop while the return code is `0` or `6`, exiting
/// immediately on `7` or any other code. Restores registers and returns `r4` in `r0`.
inline void native_0607D9E0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[12] = c.r[4];
    m.st32(c.r[15], c.r[5]);
    c.r[4] = c.r[12];
    c.r[4] += P122_3_OBJ_OFFSET_108;
    c.r[5] = m.ld32(c.r[4] + 56u);
    c.r[6] = 1u;
    c.r[0] = c.r[5]; // Delay slot of bra 0x0607DA14

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    bool check_52 = (c.t != 0u);
    if (!check_52) {
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        check_52 = (c.t != 0u);
    }
    if (!check_52) {
        c.t = (c.r[0] == 2u) ? 1u : 0u;
        check_52 = (c.t != 0u);
    }
    if (!check_52) {
        c.t = (c.r[0] == 3u) ? 1u : 0u;
        if (c.t == 0u) {
            c.t = (c.r[0] == 4u) ? 1u : 0u;
        }
    }

    poll();
    if (check_52) {
        c.r[0] = m.ld32(c.r[4] + 52u);
        c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = 2u;
        } else {
            c.r[14] = c.r[6];
        }
    } else {
        c.r[14] = c.r[6];
    }

    c.r[4] = 0u;
    c.t = p122_3_is_ge(c.r[4], c.r[14]) ? 1u : 0u;
    c.r[13] = c.r[4]; // Delay slot of bt/s 0x0607DA54

    if (c.t == 0u) {
        for (;;) {
            c.r[5] = m.ld32(c.r[15]);
            c.r[4] = c.r[12]; // Delay slot of bsr 0x0607DAD6
            poll();
            call(c, 0x0607DA3Au, P122_3_SUB_0607DAD6_ADDR);

            c.t = (c.r[0] == P122_3_STATUS_ABORT_7) ? 1u : 0u;
            c.r[4] = c.r[0]; // Delay slot of bt/s 0x0607DA54
            if (c.t != 0u) {
                break;
            }

            c.t = p122_3_is_zero(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = c.r[4];
                c.t = (c.r[0] == P122_3_STATUS_RETRY_6) ? 1u : 0u;
                if (c.t == 0u) {
                    break;
                }
            }

            c.r[13] += 1u;
            c.t = p122_3_is_ge(c.r[13], c.r[14]) ? 1u : 0u;
            if (c.t != 0u) {
                break;
            }
            poll();
        }
    }

    c.r[0] = c.r[4];
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s11(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06079CECu: native_06079CEC(c, m, call, tail, poll); return true;
        case 0x0607A70Au: native_0607A70A(c, m, call, tail, poll); return true;
        case 0x0607D9E0u: native_0607D9E0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
