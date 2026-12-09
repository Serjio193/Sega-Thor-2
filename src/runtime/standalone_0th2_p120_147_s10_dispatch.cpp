/// @file standalone_0th2_p120_147_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 10.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p122_0th2_1.hpp"
#include "thor/game/p122_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06080DB4`.
/// @details
/// Saves `r14` and `pr`, allocates 24 bytes on stack, stores `r4`/`r5`, initializes
/// `r15 + 16` via `0x06081898`, populates `'T'`, `(uint16_t)r5`, `(uint8_t)r4`,
/// calls `0x060818AA(0, r15 + 16, r15 + 8)`, writes masked 24-bit `*(r15 + 8)` and
/// bytes `+4..+7` to `*r14` (`r6`), restores stack/registers, and returns `r0`.
inline void native_06080DB4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 4u, c.r[5]);

    c.r[3] = P122_1_SUB_06081898_ADDR;
    {
        const uint32_t target_1898 = c.r[3];
        c.r[4] += 16u; // Delay slot of jsr @r3
        poll();
        call(c, 0x06080DC8u, target_1898);
    }

    c.r[2] = c.r[15];
    c.r[3] = P122_1_80DB4_TAG_T;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += 16u;
    c.r[6] += 8u;
    c.r[5] += 16u;
    m.st8(c.r[2], c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[2] += 16u;
    c.r[3] &= 0xFFFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    m.st16(c.r[2] + 2u, c.r[0]);

    c.r[3] += 16u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    m.st8(c.r[3] + 4u, c.r[0]);

    c.r[3] = P122_1_SUB_060818AA_ADDR;
    {
        const uint32_t target_18aa = c.r[3];
        c.r[4] = 0u; // Delay slot of jsr @r3
        poll();
        call(c, 0x06080DF4u, target_18aa);
    }

    c.r[4] = c.r[0];
    c.r[2] = c.r[15];
    c.r[2] += 8u;
    c.r[3] = m.ld32(c.r[2]);
    c.r[2] = P122_1_80DB4_MASK_24;
    c.r[3] &= c.r[2];
    m.st32(c.r[14], c.r[3]);

    c.r[2] = c.r[15];
    c.r[2] += 8u;
    c.r[0] = p122_1_exts_b(m.ld8(c.r[2] + 4u));
    c.r[3] = c.r[0];
    m.st8(c.r[14] + 4u, c.r[0]);

    c.r[3] = c.r[15];
    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(m.ld8(c.r[3] + 5u));
    c.r[3] = c.r[15];
    m.st8(c.r[14] + 5u, c.r[0]);

    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(m.ld8(c.r[3] + 6u));
    c.r[3] = c.r[15];
    m.st8(c.r[14] + 6u, c.r[0]);

    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(m.ld8(c.r[3] + 7u));
    m.st8(c.r[14] + 7u, c.r[0]);

    c.r[0] = c.r[4];
    c.r[15] += 24u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0600A26E`.
/// @details
/// Saves `r14`, `r13`, `pr` and allocates 16 bytes on stack.
/// If `*(int8_t*)0x06088B03 != 0`, calls `0x0600A43E(3)`.
/// Calls `0x0600A17C(r4)`, stores result to `*0x0609BA9C` (calling `0x0600A428(10)` if 0).
/// If `r5 == 0`, queries `0x0607862C` and computes `(sectors - 1) * 2048 + rem` in `r14`;
/// otherwise stores `(r5 + 0x7FF) >> 11` at `@r15`.
/// Calls `0x060788D4`, calls `0x0600A428(11)` if `r0 < 0`, writes `1` to `0x06088B03`,
/// returns `r14` in `r0`, and restores stack/registers.
inline void native_0600A26E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = P122_2_ADDR_06088B03;
    c.r[15] -= 16u;
    m.st32(c.r[15] + 12u, c.r[4]);
    m.st32(c.r[15] + 8u, c.r[6]);
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = p122_2_is_zero(c.r[1]) ? 1u : 0u;
    {
        const bool skip_a43e = (c.t != 0u);
        c.r[14] = c.r[5]; // Delay slot of bt/s 0x0600A288
        if (!skip_a43e) {
            c.r[4] = 3u; // Delay slot of bsr 0x0600A43E
            poll();
            call(c, 0x0600A288u, P122_2_SUB_0600A43E_ADDR);
        }
    }

    c.r[13] = P122_2_ADDR_0609BA9C;
    c.r[4] = m.ld32(c.r[15] + 12u);
    poll();
    call(c, 0x0600A290u, P122_2_SUB_0600A17C_ADDR);

    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool skip_a428 = (c.t == 0u);
        m.st32(c.r[13], c.r[0]); // Delay slot of bf/s 0x0600A29A
        if (!skip_a428) {
            c.r[4] = 10u; // Delay slot of bsr 0x0600A428
            poll();
            call(c, 0x0600A29Au, P122_2_SUB_0600A428_ADDR);
        }
    }

    c.t = p122_2_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[7] = c.r[15];
        c.r[3] = P122_2_SUB_0607862C_ADDR;
        c.r[6] = c.r[15];
        c.r[7] += 4u;
        c.r[5] = 0u;
        const uint32_t target_7862c = c.r[3];
        c.r[4] = m.ld32(c.r[13]); // Delay slot of jsr @r3
        poll();
        call(c, 0x0600A2ACu, target_7862c);

        c.r[14] = m.ld32(c.r[15]);
        c.r[14] -= 1u;
        c.r[3] = m.ld32(c.r[15] + 4u);
        c.r[14] <<= 8u;
        c.r[14] <<= 2u;
        c.t = (c.r[14] >> 31) & 1u;
        c.r[14] <<= 1u;
        c.r[14] += c.r[3]; // Delay slot of bra 0x0600A2C8
    } else {
        c.r[1] = P122_2_A26E_ROUND_BIAS;
        c.r[1] += c.r[14];
        c.r[1] >>= 8u;
        c.r[1] >>= 2u;
        c.t = c.r[1] & 1u;
        c.r[1] >>= 1u;
        m.st32(c.r[15], c.r[1]);
    }

    c.r[6] = m.ld32(c.r[15] + 8u);
    c.r[7] = c.r[14];
    c.r[5] = m.ld32(c.r[15]);
    c.r[3] = P122_2_SUB_060788D4_ADDR;
    {
        const uint32_t target_788d4 = c.r[3];
        c.r[4] = m.ld32(c.r[13]); // Delay slot of jsr @r3
        poll();
        call(c, 0x0600A2D4u, target_788d4);
    }

    c.t = p122_2_is_nonneg(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = 11u; // Delay slot of bsr 0x0600A428
        poll();
        call(c, 0x0600A2DCu, P122_2_SUB_0600A428_ADDR);
    }

    c.r[3] = P122_2_ADDR_06088B03;
    c.r[0] = c.r[14];
    c.r[2] = 1u;
    m.st8(c.r[3], c.r[2]);
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605AC70`.
/// @details
/// Saves `r14` and `pr`, allocates 8 bytes on stack, stores `r6` as 16-bit at `@r15`.
/// Checks bit `0x10` of `*(uint8_t*)(r4 + 0xD4 + 0x10)`: if clear, returns `1`.
/// Otherwise updates two 16-bit values at `*(r6 + 8) + 2` and `+4` bounded by `+6`.
/// If updated `r1` (`exts.w`) <= bound, clears bit `0x10` and returns `1`;
/// otherwise writes back `r1`/`r7`, calls `0x0601C558`, and returns `0`.
inline void native_0605AC70([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = P122_2_5AC70_FLAG_10;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    m.st16(c.r[15], c.r[6]);
    c.r[6] = P122_2_5AC70_OFFSET_D4;
    c.r[6] += c.r[4];
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[6])));
    c.r[0] &= 0xFFu;
    c.t = ((c.r[0] & P122_2_5AC70_FLAG_10) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 1u;
    } else {
        c.r[3] = c.r[5];
        c.r[14] = m.ld32(c.r[6] + 8u);
        c.t = (c.r[3] >> 31) & 1u;
        c.r[3] <<= 1u;
        c.r[14] += 2u;
        c.r[7] = c.r[14];
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
        c.r[4] = c.r[14];
        c.r[7] += 2u;
        c.r[4] += 4u;
        m.st32(c.r[15] + 4u, c.r[7]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7])));
        c.r[7] -= c.r[3];
        c.r[2] = p122_2_exts_w(c.r[7]);
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4])));
        c.t = p122_2_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
        {
            const bool keep_r7 = (c.t != 0u);
            c.r[1] -= c.r[5]; // Delay slot of bt/s 0x0605ACAA
            if (!keep_r7) {
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4])));
            }
        }

        c.r[3] = p122_2_exts_w(c.r[1]);
        c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4])));
        c.t = p122_2_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P122_2_5AC70_FLAG_10;
            c.r[3] = P122_2_5AC70_CLEAR_10;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[6])));
            c.r[2] &= c.r[3];
            m.st8(c.r[0] + c.r[6], c.r[2]);
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14];
            m.st16(c.r[14], c.r[1]);
            c.r[3] = m.ld32(c.r[15] + 4u);
            m.st16(c.r[3], c.r[7]);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
            c.r[3] = P122_2_SUB_0601C558_ADDR;
            const uint32_t target_1c558 = c.r[3];
            c.r[4] += 8u; // Delay slot of jsr @r3
            poll();
            call(c, 0x0605ACD6u, target_1c558);
            c.r[0] = 0u;
        }
    }

    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s10(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06080DB4u: native_06080DB4(c, m, call, tail, poll); return true;
        case 0x0600A26Eu: native_0600A26E(c, m, call, tail, poll); return true;
        case 0x0605AC70u: native_0605AC70(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
