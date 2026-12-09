/// @file standalone_0th2_p120_147_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 5.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p120_0th2_5.hpp"
#include "thor/game/p121_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06081684`.
/// @details
/// Saves `r14` and `pr`, allocates 20-byte stack frame, stores `r4` at `[sp]`,
/// calls `0x06081898(sp + 12)`, populates `0x43` at `[sp + 12]` and `(uint8_t)r4`
/// at `[sp + 16]`, calls `0x060818AA(0, sp + 12, sp + 4)`, unpacks 6 response bytes
/// into `r5 + {1,2,4,0,3,5}`, and returns `r0` from `0x060818AA`.
inline void native_06081684([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P120_5_1684_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P120_5_SUB_06081898_ADDR;
    c.r[4] += P120_5_1684_CMD_OFFSET_12; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081696u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P120_5_1684_CMD_BYTE_43;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P120_5_1684_CMD_OFFSET_12;
    c.r[6] += P120_5_1684_RSP_OFFSET_4;
    c.r[5] += P120_5_1684_CMD_OFFSET_12;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] += P120_5_1684_CMD_OFFSET_12;
    c.r[0] = p120_5_extu_b(c.r[3]);
    m.st8(c.r[2] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P120_5_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x060816B6u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[2] = c.r[15];
    c.r[2] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[2] + 1u)));
    c.r[3] = c.r[0];
    m.st8(c.r[14] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[3] + 2u)));
    c.r[3] = c.r[15];
    m.st8(c.r[14] + 2u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[3] + 3u)));
    c.r[3] = c.r[15];
    m.st8(c.r[14] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[3] + 5u)));
    c.r[3] = c.r[15];
    c.r[2] = c.r[0];
    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    m.st8(c.r[14], static_cast<uint8_t>(c.r[2]));

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[3] + 6u)));
    c.r[3] = c.r[15];
    m.st8(c.r[14] + 3u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[3] + 7u)));
    m.st8(c.r[14] + 5u, static_cast<uint8_t>(c.r[0]));

    c.r[0] = c.r[4];
    c.r[15] += P120_5_1684_STACK_FRAME_20;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06041B6A`.
/// @details
/// Saves `r14`, `r13`, and `pr`, sets `r14 = r4` and `r13 = r14 + 0xD4`.
/// Calls `0x060429C4`, `0x0604336E(r14)`, and `0x06041C00(r14)`, returning `1` if any
/// returns non-zero. Otherwise checks `*(int16_t*)(r13 + 28)`: if `>= 0`, decrements it
/// and returns `0`; if `< 0`, optionally checks `0x06009F44() & 0xF` against
/// `*(uint8_t*)(r14 + 0x61) + 4` when `(ld8(r13 + 4) & 0x20) != 0`, dispatches
/// `0x06041CF0(r14)` or `0x06043870(r14)`, and returns `1`.
inline void native_06041B6A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = P121_1_41B6A_OFFSET_D4;

    c.r[13] += c.r[14]; // Delay slot of bsr 0x060429C4
    poll();
    call(c, 0x06041B78u, P121_1_SUB_060429C4_ADDR);

    c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
    } else {
        c.r[3] = P121_1_SUB_0604336E_ADDR;
        const uint32_t target_336e = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06041B86u, target_336e);

        c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x06041C00
            poll();
            call(c, 0x06041B92u, P121_1_SUB_06041C00_ADDR);

            c.t = p121_1_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = 1u;
            } else {
                c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 28u)));
                c.t = p121_1_is_nonneg(c.r[0]) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 28u)));
                    c.r[0] -= 1u;
                    m.st16(c.r[13] + 28u, c.r[0]);
                    c.r[0] = 0u;
                } else {
                    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 4u)));
                    c.r[0] &= 0xFFu;
                    c.t = ((c.r[0] & P121_1_41B6A_FLAG_20) == 0u) ? 1u : 0u;
                    bool call_1cf0 = (c.t != 0u);
                    if (!call_1cf0) {
                        c.r[3] = P121_1_SUB_06009F44_ADDR;
                        const uint32_t target_9f44 = c.r[3];
                        poll();
                        call(c, 0x06041BAEu, target_9f44);

                        c.r[0] &= 0xFu;
                        c.r[2] = P121_1_41B6A_OFFSET_61;
                        c.r[2] += c.r[14];
                        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2])));
                        c.r[2] &= 0xFFu;
                        c.r[2] += 4u;
                        c.t = p121_1_is_hs(c.r[0], c.r[2]) ? 1u : 0u;
                        call_1cf0 = (c.t != 0u);
                    }

                    if (call_1cf0) {
                        c.r[4] = c.r[14]; // Delay slot of bsr 0x06041CF0
                        poll();
                        call(c, 0x06041BC2u, P121_1_SUB_06041CF0_ADDR);
                    } else {
                        c.r[2] = P121_1_SUB_06043870_ADDR;
                        const uint32_t target_3870 = c.r[2];
                        c.r[4] = c.r[14]; // Delay slot of jsr @r2
                        poll();
                        call(c, 0x06041BCCu, target_3870);
                    }
                    c.r[0] = 1u;
                }
            }
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606EC54`.
/// @details
/// Saves `r1`, `r3`, `r4`, `r5`, `r6`. Unpacks bitfield width/offset from `r1`,
/// builds mask in `r5`/`r6`, shifts `r0 & r5` into position, merges with `*r2`,
/// writes back to `*r2`, and restores registers.
inline void native_0606EC54([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[1]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[3] = p121_1_swap_b(c.r[1]);
    c.r[1] &= 0xFFu;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[3] &= 0xFFu;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[4] = c.r[1];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[6]);
    c.r[5] = 0u;
    c.r[6] = 0xFFFFFFFFu;

    for (;;) {
        c.t = (c.r[5] >> 31) & 1u;
        c.r[5] <<= 1u;
        c.t = (c.r[6] >> 31) & 1u;
        c.r[6] <<= 1u;
        c.r[4] -= 1u;
        c.r[5] += 1u;
        c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        c.t = (c.r[5] >> 31) & 1u;
        c.r[5] <<= 1u;
        c.t = (c.r[6] >> 31) & 1u;
        c.r[6] <<= 1u;
        c.r[4] -= 1u;
        c.r[5] += 1u;
        c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        poll();
    }

    c.r[0] &= c.r[5];
    c.r[4] = P121_1_6EC54_BITS_32;
    c.r[4] -= c.r[1];
    c.r[4] -= c.r[3];
    c.r[5] = c.r[0];
    c.t = p121_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        for (;;) {
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1u;
            c.t = (c.r[5] >> 31) & 1u;
            c.r[5] <<= 1u;
            c.r[4] -= 1u;
            c.r[6] += 1u;
            c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                break;
            }
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1u;
            c.t = (c.r[5] >> 31) & 1u;
            c.r[5] <<= 1u;
            c.r[4] -= 1u;
            c.r[6] += 1u;
            c.t = p121_1_is_pos(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                break;
            }
            poll();
        }
    }

    c.r[4] = m.ld32(c.r[2]);
    c.r[6] &= c.r[4];
    c.r[5] |= c.r[6];
    m.st32(c.r[2], c.r[5]);

    c.r[6] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[5] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[1] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s5(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06081684u: native_06081684(c, m, call, tail, poll); return true;
        case 0x06041B6Au: native_06041B6A(c, m, call, tail, poll); return true;
        case 0x0606EC54u: native_0606EC54(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
