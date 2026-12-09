/// @file standalone_0th2_p120_147_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 13.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p122_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607A65C`.
/// @details
/// Scans the 8-byte-per-entry table pointed to by `*0x0608852C` until an entry with bit
/// `0x80000000` is reached. For each entry, invokes `0x0606EDB8(entry & 0x70000000)` and
/// compares against `r6 & 0xFFFF`, then checks `(entry & 0x0F000000) >> 24 == (r7 & 0xFFFF)`.
/// On match, stores `(entry & 0x000FFFFF) + 0x25A00000` to `*r4` and the entry's second
/// word address to `*r5`.
inline void native_0607A65C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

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
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[8] = P122_5_7A65C_OFFSET_MASK;
    c.r[9] = P122_5_7A65C_SCSP_BASE;
    c.r[10] = P122_5_7A65C_TAG_MASK;
    c.r[11] = P122_5_7A65C_TABLE_PTR_ADDR;
    c.r[13] = P122_5_7A65C_END_BIT;
    c.r[1] = m.ld32(c.r[11]);
    c.r[1] = m.ld32(c.r[1]);
    c.r[12] = 1u; // Delay slot of bra 0x0607A6BC

    for (;;) {
        c.r[2] = c.r[1];
        c.r[2] &= c.r[13];
        c.t = (c.r[2] == c.r[13]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();

        c.r[0] = c.r[1];
        c.r[3] = P122_5_SUB_0606EDB8_ADDR;
        const uint32_t target_edb8 = c.r[3];
        c.r[0] &= c.r[10]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607A684u, target_edb8);

        c.r[2] = c.r[6] & 0xFFFFu;
        c.t = (c.r[0] == c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P122_5_7A65C_SUBTYPE_MASK;
            c.r[3] = c.r[7] & 0xFFFFu;
            c.r[2] &= c.r[1];
            c.r[2] >>= 16u;
            c.r[2] >>= 8u;
            c.t = (c.r[2] == c.r[3]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[1] &= c.r[8];
                c.r[12] -= 1u;
                c.r[1] += c.r[9];
                c.r[12] <<= 2u;
                m.st32(c.r[4], c.r[1]);
                c.t = (c.r[12] >> 31u) & 1u;
                c.r[12] <<= 1u;
                c.r[3] = m.ld32(c.r[11]);
                c.r[12] += c.r[3];
                c.r[12] += 4u;
                m.st32(c.r[5], c.r[12]); // Delay slot of bra 0x0607A6C4
                break;
            }
        }

        c.r[0] = c.r[12];
        c.r[0] <<= 2u;
        c.t = (c.r[0] >> 31u) & 1u;
        c.r[0] <<= 1u;
        c.r[3] = m.ld32(c.r[11]);
        c.r[0] += c.r[3];
        c.r[1] = m.ld32(c.r[0]);
        c.r[12] += 1u;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607E80E`.
/// @details
/// Dispatches on status code `r5`, optionally calling `0x0607FA6E()` when `r5 == 0`,
/// writes the mapped code (`1`, `3`, `5`, `6`, `8`, or `9`) to `*r6`, and returns
/// `0` or `1` in `r0`.
inline void native_0607E80E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[6];
    c.r[0] = c.r[5]; // Delay slot of bra 0x0607E868

    bool store_one = false;

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        c.r[3] = P122_5_SUB_0607FA6E_ADDR;
        const uint32_t target_fa6e = c.r[3];
        poll();
        call(c, 0x0607E828u, target_fa6e);
        c.t = p122_5_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 3u;
            c.r[0] = 0u;
            m.st32(c.r[14], c.r[3]);
        } else {
            store_one = true;
        }
    } else if (((c.t = (c.r[0] == 1u) ? 1u : 0u), c.t != 0u)) {
        store_one = true;
    } else if (((c.t = (c.r[0] == 2u) ? 1u : 0u), c.t != 0u)) {
        poll();
        store_one = true;
    } else if (((c.t = (c.r[0] == 3u) ? 1u : 0u), c.t != 0u)) {
        poll();
        c.r[2] = 5u;
        c.r[0] = 0u;
        m.st32(c.r[14], c.r[2]);
    } else if (((c.t = (c.r[0] == 4u) ? 1u : 0u), c.t != 0u)) {
        poll();
        c.r[3] = 6u;
        c.r[0] = 0u;
        m.st32(c.r[14], c.r[3]);
    } else if (((c.t = (c.r[0] == 6u) ? 1u : 0u), c.t != 0u)) {
        poll();
        c.r[2] = 9u;
        c.r[0] = 0u;
        m.st32(c.r[14], c.r[2]);
    } else {
        poll();
        c.r[3] = 8u;
        c.r[0] = 0u;
        m.st32(c.r[14], c.r[3]);
    }

    if (store_one) {
        c.r[4] = 1u;
        m.st32(c.r[14], c.r[4]);
        c.r[0] = c.r[4];
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0600A1EC`.
/// @details
/// Splits packed `r5` into sector offset `(r5 & 0xFFF80000) >> 19` and sector count
/// `((r5 & 0x0007FFFF) + 0x7FF) >> 11`, invokes `0x060784B4` (calling `0x0600A428(8)` on
/// negative return), then invokes `0x060787A4` (recording diagnostics into `0x06082E10..0x06082E24`
/// and calling `0x0600A428(9)` on negative return). Returns `r0` from `0x060787A4`.
inline void native_0600A1EC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[5];
    c.r[3] = P122_5_A1EC_OFFSET_MASK;
    c.r[12] = c.r[4];
    c.r[2] = P122_5_SUB_060784B4_ADDR;
    c.r[3] &= c.r[13];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[3] >>= 16u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[3] >>= 2u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.t = c.r[3] & 1u;
    c.r[3] >>= 1u;
    c.r[15] -= 8u;
    c.r[5] = c.r[3];
    m.st32(c.r[15], c.r[6]);
    c.r[6] = 0u;
    m.st32(c.r[15] + 4u, c.r[3]);

    const uint32_t target_84b4 = c.r[2];
    c.r[4] = c.r[12]; // Delay slot of jsr @r2
    poll();
    call(c, 0x0600A216u, target_84b4);

    c.t = p122_5_is_nonneg(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = 8u; // Delay slot of bsr 0x0600A428
        poll();
        call(c, 0x0600A21Eu, P122_5_SUB_0600A428_ADDR);
    }

    c.r[14] = P122_5_A1EC_SIZE_MASK;
    c.r[10] = P122_5_A1EC_SECTOR_ROUND;
    c.r[14] &= c.r[13];
    c.r[6] = m.ld32(c.r[15]);
    c.r[10] += c.r[14];
    c.r[3] = P122_5_SUB_060787A4_ADDR;
    c.r[7] = c.r[14];
    c.r[10] >>= 8u;
    c.r[10] >>= 2u;
    c.t = c.r[10] & 1u;
    c.r[10] >>= 1u;
    c.r[5] = c.r[10];

    const uint32_t target_87a4 = c.r[3];
    c.r[4] = c.r[12]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0600A238u, target_87a4);

    c.t = p122_5_is_nonneg(c.r[0]) ? 1u : 0u;
    const bool ok = (c.t != 0u);
    c.r[11] = c.r[0]; // Delay slot of bt/s 0x0600A25C
    if (!ok) {
        c.r[3] = P122_5_A1EC_ERR_ARG0_ADDR;
        c.r[2] = P122_5_A1EC_ERR_ARG1_ADDR;
        m.st32(c.r[3], c.r[12]);
        m.st32(c.r[2], c.r[13]);
        c.r[1] = m.ld32(c.r[15]);
        c.r[0] = P122_5_A1EC_ERR_ARG2_ADDR;
        m.st32(c.r[0], c.r[1]);
        c.r[3] = P122_5_A1EC_ERR_SECS_ADDR;
        m.st32(c.r[3], c.r[10]);
        c.r[2] = P122_5_A1EC_ERR_SIZE_ADDR;
        m.st32(c.r[2], c.r[14]);
        c.r[1] = P122_5_A1EC_ERR_RET_ADDR;
        m.st32(c.r[1], c.r[11]);
        c.r[4] = 9u; // Delay slot of bsr 0x0600A428
        poll();
        call(c, 0x0600A25Cu, P122_5_SUB_0600A428_ADDR);
    }

    c.r[0] = c.r[11];
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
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

bool dispatch_0th2_p120_147_s13(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607A65Cu: native_0607A65C(c, m, call, tail, poll); return true;
        case 0x0607E80Eu: native_0607E80E(c, m, call, tail, poll); return true;
        case 0x0600A1ECu: native_0600A1EC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
