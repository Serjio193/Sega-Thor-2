#pragma once
/**
 * @file oth2_native_game_p122_3.hpp
 * @brief Direct-call native overrides for Batch P122 Packet 3 (`0x0607A70A`, `0x0607D9E0`, `0x0607DBD4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607A70A`, `0x0607D9E0`, `0x0607DBD4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p122_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607A70A`.
/// @details
/// Scans the 7-entry (112-byte, 16-byte stride) slot table at `*0x06088528` using the
/// cursor at `*0x06088544`. If the current cursor slot is non-zero, advances from the next
/// slot up to `base + 112` looking for a zero byte; if the current slot is already zero,
/// resets the cursor to `base` and scans from `base` up to `base + 112`. Returns `1` when
/// a zero slot is found, or `0` when the end of the table is reached.
inline void native_0607A70A(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = P122_3_7A70A_BASE_PTR_ADDR;
    c.r[4] = P122_3_7A70A_CURSOR_PTR_ADDR;
    c.r[3] = ld32(c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.r[0] &= 0xFFu;
    c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = ld32(c.r[5]);
        c.r[2] = ld32(c.r[4]);
        c.r[3] += P122_3_7A70A_TABLE_BYTES;
        c.t = p122_3_is_hs(c.r[2], c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u; // Delay slot of rts
            c.pc = c.pr;
            return;
        }

        c.r[2] = ld32(c.r[4]);
        c.r[2] += P122_3_7A70A_ENTRY_STRIDE;
        st32(c.r[4], c.r[2]); // Delay slot of bra 0x0607A746

        for (;;) {
            c.r[2] = ld32(c.r[5]);
            c.r[3] = ld32(c.r[4]);
            c.r[2] += P122_3_7A70A_TABLE_BYTES;
            c.t = p122_3_is_hs(c.r[3], c.r[2]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 0u; // Delay slot of rts
                c.pc = c.pr;
                return;
            }
            SH2_POLL(c);

            c.r[2] = ld32(c.r[4]);
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            c.r[0] &= 0xFFu;
            c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 1u; // Delay slot of rts
                c.pc = c.pr;
                return;
            }

            c.r[3] = ld32(c.r[4]);
            c.r[3] += P122_3_7A70A_ENTRY_STRIDE;
            st32(c.r[4], c.r[3]);
        }
    }

    c.r[2] = ld32(c.r[5]);
    st32(c.r[4], c.r[2]); // Delay slot of bra 0x0607A780

    for (;;) {
        c.r[2] = ld32(c.r[5]);
        c.r[3] = ld32(c.r[4]);
        c.r[2] += P122_3_7A70A_TABLE_BYTES;
        c.t = p122_3_is_hs(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }
        SH2_POLL(c);

        c.r[2] = ld32(c.r[4]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
        c.r[0] &= 0xFFu;
        c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 1u; // Delay slot of rts
            c.pc = c.pr;
            return;
        }

        c.r[3] = ld32(c.r[4]);
        c.r[3] += P122_3_7A70A_ENTRY_STRIDE;
        st32(c.r[4], c.r[3]);
    }
}

/// @brief Native override for `0x0607D9E0`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, and `r5` on stack. Inspects `*(r4 + 108 + 56)` and
/// `*(r4 + 108 + 52)` to determine the iteration limit (`1` or `2`), then invokes
/// `0x0607DAD6(r12, saved_r5)` in a loop while the return code is `0` or `6`, exiting
/// immediately on `7` or any other code. Restores registers and returns `r4` in `r0`.
inline void native_0607D9E0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[12] = c.r[4];
    st32(c.r[15], c.r[5]);
    c.r[4] = c.r[12];
    c.r[4] += P122_3_OBJ_OFFSET_108;
    c.r[5] = ld32(c.r[4] + 56u);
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

    SH2_POLL(c);
    if (check_52) {
        c.r[0] = ld32(c.r[4] + 52u);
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
            c.r[5] = ld32(c.r[15]);
            c.r[4] = c.r[12]; // Delay slot of bsr 0x0607DAD6
            SH2_POLL(c);
            native_jsr(c, 0x0607DA3Au, P122_3_SUB_0607DAD6_ADDR);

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
            SH2_POLL(c);
        }
    }

    c.r[0] = c.r[4];
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607DBD4`.
/// @details
/// Saves `r14`, `r13`, `pr`, and `r4` on stack; sets `r14 = r4 + 108`.
/// Computes `r13 = min(*(r14 + 24) - *(r14 + 28), *(r14 + 20))`.
/// When `*(r14 + 44) > 1`, optionally calls `0x0606DD04` if `*(r14 + 12) != 0`, then
/// calls `0x0607E11C(r14)` and `0x0606DD04` to clamp `r13 = min(r13, r4)`.
/// Finally, if `*(r14 + 12) == 0`, calls `0x0607D830(saved_r4, r13)` and stores the
/// result in `*(r14 + 12)`, clearing `*(r14 + 32)` if non-null.
inline void native_0607DBD4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] += P122_3_OBJ_OFFSET_108;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);

    c.r[4] = ld32(c.r[14] + 24u);
    c.r[3] = ld32(c.r[14] + 28u);
    c.r[5] = ld32(c.r[14] + 20u);
    c.r[4] -= c.r[3];
    c.t = p122_3_is_ge(c.r[4], c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[13] = c.r[5];
    } else {
        c.r[13] = c.r[4]; // Delay slot of bra 0x0607DBF4
    }

    c.r[2] = ld32(c.r[14] + 44u);
    c.r[3] = 1u;
    c.t = p122_3_is_gt(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = ld32(c.r[14] + 12u);
        c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = ld32(c.r[14] + 12u);
            c.r[3] = ld32(c.r[14] + 32u);
            c.r[2] = P122_3_SUB_0606DD04_ADDR;
            c.r[1] = ld32(c.r[1] + 8u);
            c.r[1] -= c.r[3];
            const uint32_t target_dd04_a = c.r[2];
            c.r[0] = ld32(c.r[14] + 44u); // Delay slot of jsr @r2
            SH2_POLL(c);
            native_jsr(c, 0x0607DC10u, target_dd04_a);
            c.r[13] = c.r[0];
        }

        c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E11C
        SH2_POLL(c);
        native_jsr(c, 0x0607DC16u, P122_3_SUB_0607E11C_ADDR);

        c.r[1] = c.r[0];
        c.r[2] = P122_3_SUB_0606DD04_ADDR;
        const uint32_t target_dd04_b = c.r[2];
        c.r[0] = ld32(c.r[14] + 44u); // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x0607DC1Eu, target_dd04_b);

        c.r[4] = c.r[0];
        c.t = p122_3_is_ge(c.r[13], c.r[4]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[13] = c.r[4];
        }
    }

    c.r[0] = ld32(c.r[14] + 12u);
    c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = c.r[13];
        c.r[3] = P122_3_SUB_0607D830_ADDR;
        const uint32_t target_d830 = c.r[3];
        c.r[4] = ld32(c.r[15]); // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607DC38u, target_d830);

        st32(c.r[14] + 12u, c.r[0]);
        c.t = p122_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 0u;
            st32(c.r[14] + 32u, c.r[3]);
        }
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
