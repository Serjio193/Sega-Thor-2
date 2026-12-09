/// @file standalone_0th2_p100_119_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 21.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p106_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602CE5C`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, applies
///          mode initialization for cases 1..6 (defaulting to case 1 -> `0x0602D0CC`),
///          clears `r4 + 30`, and sets `r4 + 108 = 73 * ld8(r4 + 97) + 256`.
///          Otherwise runs `0x0602D3EA`, `0x0602D5B6`, and `0x06018754`, then dispatches
///          via the 17-entry `braf` jump table (`0x0602CF64`) or tail-jumps through
///          `ld32(0x060854C0 + (int16(ld16(r4 + 126)) << 2))`.
inline void native_0602CE5C(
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
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const auto restore = [&]() {
        c.macl = saved_macl;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 30u)));
    if (mode != 0) {
        switch (mode) {
            case 2:
                m.st16(r14 + 126u, 31u);
                m.st16(r14 + 76u, 23u);
                m.st8(r14 + 6u, static_cast<uint8_t>(m.ld8(r14 + 6u) | 64u));
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 24u));
                break;
            case 3:
                m.st16(r14 + 126u, 33u);
                m.st16(r14 + 76u, 16u);
                m.st8(r14 + 6u, static_cast<uint8_t>(m.ld8(r14 + 6u) | 64u));
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 85u));
                m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) | 8u));
                break;
            case 4:
                m.st16(r14 + 126u, 35u);
                m.st16(r14 + 76u, 25u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 17u));
                m.st8(r14 + 92u, 0u);
                break;
            case 5:
                m.st16(r14 + 76u, 26u);
                m.st16(r14 + 126u, 36u);
                break;
            case 6:
                m.st16(r14 + 76u, 29u);
                m.st16(r14 + 126u, 20u);
                m.st16(r14 + 128u, 0x4BC0u);
                break;
            case 1:
            default:
                c.r[4] = r14;
                call(c, 0x0602CE9Cu, P106_3_FUNC_0602D0CC);
                break;
        }
        m.st8(r14 + 30u, 0u);
        m.st16(r14 + 108u, p106_3_anim_rate_73_plus_256(m.ld8(r14 + 97u)));
        restore();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0602CF34u, P106_3_FUNC_0602D3EA);

    c.r[4] = r14;
    call(c, 0x0602CF38u, P106_3_FUNC_0602D5B6);

    c.r[4] = r14;
    call(c, 0x0602CF46u, P106_3_FUNC_06018754);

    const uint32_t idx = c.r[0] - 1u;
    if (idx < 17u) {
        switch (idx) {
            case 0u:
                restore();
                return;
            case 1u:
            case 8u:
            case 12u:
                m.st8(r14 + 92u, p106_3_xor2_u8(m.ld8(r14 + 101u)));
                if ((static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x008Au))) & 4) != 0) {
                    m.st16(r14 + 0x008Au, 0u);
                    m.st16(r14 + 126u, 8u);
                    m.st16(r14 + 76u, 17u);
                    m.st32(r14 + 48u, P106_3_Z_VEL_DEFAULT);
                    m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
                    m.st8(r14 + 95u, 2u);
                    c.r[4] = r14;
                    restore();
                    tail(c, P106_3_FUNC_06018AE0);
                    return;
                }
                m.st16(r14 + 126u, 3u);
                m.st16(r14 + 76u, 5u);
                restore();
                return;
            case 2u:
            case 3u:
            case 9u:
            case 13u:
            case 14u:
                m.st8(r14 + 92u, p106_3_xor2_u8(m.ld8(r14 + 101u)));
                if (static_cast<int32_t>(m.ld32(r14 + 48u)) <= 0) {
                    m.st32(r14 + 48u, P106_3_Z_VEL_DEFAULT);
                }
                if ((static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x008Au))) & 4) != 0) {
                    m.st16(r14 + 0x008Au, 0u);
                    m.st16(r14 + 126u, 8u);
                    m.st16(r14 + 76u, 17u);
                    m.st8(r14 + 95u, 2u);
                } else {
                    m.st16(r14 + 126u, 4u);
                    m.st16(r14 + 76u, 6u);
                }
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
                restore();
                return;
            case 15u:
            case 16u:
                if ((static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x008Au))) & 4) != 0) {
                    m.st16(r14 + 0x008Au, 0u);
                    m.st16(r14 + 126u, 8u);
                    m.st16(r14 + 76u, 17u);
                    m.st8(r14 + 95u, 2u);
                } else {
                    m.st16(r14 + 126u, 4u);
                    m.st16(r14 + 76u, 6u);
                }
                m.st32(r14 + 64u, 0u);
                m.st32(r14 + 68u, 0u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
                restore();
                return;
            case 4u:
                c.r[4] = r14;
                call(c, 0x0602D056u, P106_3_FUNC_06018C30);
                if (c.r[0] == 3u) {
                    c.r[4] = r14;
                    restore();
                    tail(c, P106_3_FUNC_06018AE8);
                    return;
                }
                if (c.r[0] == 4u) {
                    m.st16(r14 + 106u, 0u);
                    m.st16(r14 + 126u, 7u);
                }
                restore();
                return;
            default:
                break;
        }
    }

    const int32_t state = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P106_3_ADDR_060854C0 + static_cast<uint32_t>(state << 2));
    c.r[4] = r14;
    restore();
    tail(c, target);
}

} // namespace

bool dispatch_0th2_p100_119_s21(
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
        case 0x0602CE5Cu: native_0602CE5C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
