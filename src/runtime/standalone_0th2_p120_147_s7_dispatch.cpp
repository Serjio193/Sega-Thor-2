/// @file standalone_0th2_p120_147_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 7.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p121_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602FC64`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, computes `r13 = r4 + 0xD4`, calls `0x0602FED8` and
/// `0x0602FF58(r4)`. If `r0 == 0`, decrements `*(int16_t*)(r14 + 0x80)` and, when it
/// reaches `0`, calls `0x06009F44` to re-arm the timer/direction and tail-calls `0x0601980E`.
inline void native_0602FC64([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P121_3_2FC64_STATE_OFF;
    c.r[13] += c.r[14]; // Delay slot of bsr 0x0602FED8
    poll();
    call(c, 0x0602FC74u, P121_3_SUB_0602FED8_ADDR);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0602FF58
    poll();
    call(c, 0x0602FC78u, P121_3_SUB_0602FF58_ADDR);

    c.t = p121_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P121_3_2FC64_TIMER_OFF;
        c.r[3] = p121_3_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[3] -= 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
        c.r[3] = p121_3_exts_w(c.r[3]);
        c.t = p121_3_is_zero(c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[12] = P121_3_SUB_06009F44_ADDR;
            {
                const uint32_t target = c.r[12];
                poll();
                call(c, 0x0602FC90u, target);
            }
            c.r[1] = P121_3_2FC64_TIMER_OFF;
            c.r[3] = 1u;
            c.r[0] &= P121_3_2FC64_RAND_MASK_63;
            c.r[0] += P121_3_2FC64_TIMER_BASE;
            c.r[1] += c.r[14];
            c.r[2] = 2u;
            m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
            c.r[0] = P121_3_2FC64_FLAG7E_OFF;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
            c.r[0] = P121_3_2FC64_MODE4C_OFF;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));

            for (;;) {
                const uint32_t target = c.r[12];
                poll();
                call(c, 0x0602FCAAu, target);
                c.r[0] &= P121_3_2FC64_DIR_MASK_3;
                c.r[1] = P121_3_2FC64_DIR5C_OFF;
                c.r[1] += c.r[14];
                m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));
                c.r[3] = P121_3_2FC64_DIR5C_OFF;
                c.r[0] = p121_3_exts_b(m.ld8(c.r[13] + 12u));
                c.r[3] += c.r[14];
                c.r[3] = p121_3_exts_b(m.ld8(c.r[3]));
                c.t = (c.r[0] == c.r[3]) ? 1u : 0u;
                if (c.t != 0u) {
                    poll();
                    continue;
                }
                break;
            }

            c.r[0] = P121_3_2FC64_MINUS_1;
            c.r[3] = P121_3_SUB_0601980E_ADDR;
            c.r[4] = c.r[14];
            m.st8(c.r[13] + 12u, static_cast<uint8_t>(c.r[0]));
            c.r[5] = m.ld32(c.r[13]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[12] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            const uint32_t target = c.r[3];
            c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
            c.r[15] += 4u;
            tail(c, target);
            return;
        }
    }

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

/// @brief Native override for `0x06041F38`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4`, reads `*(int16_t*)(r14 + 0x52) >> 2` and
/// dispatches via `braf` table at `0x06041F5C` (`0x06041F74`, `0x06041F8A`, `0x06041FB2`).
inline void native_06041F38([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = P121_3_41F38_ACTION_OFF;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[0] = p121_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[4] = P121_3_41F38_FLAG_BIT4;
    c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p121_3_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p121_3_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[1] = P121_3_41F38_MAX_CASES;
    c.t = p121_3_is_hs(c.r[0], c.r[1]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p121_3_shll(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
        c.r[1] = c.r[0];
        c.r[0] = P121_3_41F38_JUMPTABLE_BASE;
        c.r[0] = p121_3_exts_w(m.ld16(c.r[0] + c.r[1]));
        const uint32_t target = P121_3_41F38_BRAF_BASE + c.r[0];
        switch (target) {
            case P121_3_41F38_CASE_06041F74: {
                c.r[2] = m.ld32(c.r[14] + 56u);
                c.r[0] = 64u;
                c.r[3] = m.ld32(c.r[0] + c.r[14]);
                c.r[0] = 68u;
                c.r[2] += c.r[3];
                m.st32(c.r[14] + 56u, c.r[2]);
                c.r[3] = m.ld32(c.r[0] + c.r[14]);
                c.r[1] = m.ld32(c.r[14] + 60u);
                c.r[1] += c.r[3];
                m.st32(c.r[14] + 60u, c.r[1]);
                break;
            }
            case P121_3_41F38_CASE_06041F8A: {
                c.r[0] = p121_3_exts_b(m.ld8(c.r[14] + 5u));
                c.t = p121_3_is_tst_zero(c.r[0], c.r[4]) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                c.r[0] = p121_3_exts_w(m.ld16(c.r[14] + 12u));
                c.t = p121_3_is_zero(c.r[0]) ? 1u : 0u;
                if (c.t == 0u) {
                    break;
                }
                c.r[3] = P121_3_41F38_BIT_29;
                c.r[0] = P121_3_41F38_FLAGS_BC_OFF;
                c.r[5] = m.ld32(c.r[0] + c.r[14]);
                c.t = p121_3_is_tst_zero(c.r[5], c.r[3]) ? 1u : 0u;
                const bool is_bit_clear = (c.t != 0u);
                c.r[6] = 30u; // Delay slot of bt/s 0x06041FA6
                c.r[5] = is_bit_clear ? 84u : 25u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[4] = c.r[14];
                c.r[2] = P121_3_SUB_06013924_ADDR;
                const uint32_t jmp_target = c.r[2];
                c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r2
                c.r[15] += 4u;
                tail(c, jmp_target);
                return;
            }
            case P121_3_41F38_CASE_06041FB2: {
                c.r[0] = p121_3_exts_b(m.ld8(c.r[14] + 5u));
                c.t = p121_3_is_tst_zero(c.r[0], c.r[4]) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                c.r[4] = c.r[14]; // Delay slot of bsr 0x06041E74
                poll();
                call(c, 0x06041FBCu, P121_3_SUB_06041E74_ADDR);
                c.t = p121_3_is_zero(c.r[0]) ? 1u : 0u;
                break;
            }
            default:
                tail(c, target); return;
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06079E8C`.
/// @details
/// Saves `r14`, `r13`, `pr` and allocates a 16-byte frame for byte arguments `r4..r7`.
/// Checks lock `*0x06088520`; if busy returns `1`. Otherwise sets lock to `1`, calls
/// `0x0607A70A`, and if `(r0 & 0xFF) != 0` writes the 4 byte args and `0x100` header
/// into `*0x06088544`, clears the lock, and returns `0` (else clears lock and returns `1`).
inline void native_06079E8C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P121_3_79E8C_FRAME_SIZE_16;
    c.r[13] = P121_3_79E8C_LOCK_ADDR;
    m.st8(c.r[15] + 12u, static_cast<uint8_t>(c.r[0]));
    c.r[0] = c.r[6];
    m.st8(c.r[15], static_cast<uint8_t>(c.r[5]));
    m.st8(c.r[15] + 4u, static_cast<uint8_t>(c.r[0]));
    c.r[0] = c.r[7];
    m.st8(c.r[15] + 8u, static_cast<uint8_t>(c.r[0]));

    c.r[0] = m.ld32(c.r[13]);
    c.t = p121_3_is_zero(c.r[0]) ? 1u : 0u;
    const bool lock_free = (c.t != 0u);
    c.r[14] = 0u; // Delay slot of bt/s 0x06079EBC
    if (!lock_free) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[13], c.r[3]);
        poll();
        call(c, 0x06079EC4u, P121_3_SUB_0607A70A_ADDR);
        c.r[0] &= 0xFFu;
        c.t = p121_3_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t != 0u) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[4] = P121_3_79E8C_BUF_PTR_ADDR;
            c.r[3] = m.ld32(c.r[4]);
            c.r[3] += 2u;
            c.r[0] = p121_3_exts_b(m.ld8(c.r[15] + 12u));
            c.r[2] = c.r[0];
            m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[3] = m.ld32(c.r[4]);
            c.r[3] += 3u;
            c.r[2] = p121_3_exts_b(m.ld8(c.r[15]));
            m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[3] = m.ld32(c.r[4]);
            c.r[3] += 4u;
            c.r[0] = p121_3_exts_b(m.ld8(c.r[15] + 4u));
            c.r[2] = c.r[0];
            m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[3] = m.ld32(c.r[4]);
            c.r[3] += 5u;
            c.r[0] = p121_3_exts_b(m.ld8(c.r[15] + 8u));
            c.r[2] = c.r[0];
            m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[3] = m.ld32(c.r[4]);
            c.r[2] = P121_3_79E8C_CMD_HEADER;
            m.st16(c.r[3], static_cast<uint16_t>(c.r[2]));
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }

    c.r[15] += P121_3_79E8C_FRAME_SIZE_16;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s7(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602FC64u: native_0602FC64(c, m, call, tail, poll); return true;
        case 0x06041F38u: native_06041F38(c, m, call, tail, poll); return true;
        case 0x06079E8Cu: native_06079E8C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
