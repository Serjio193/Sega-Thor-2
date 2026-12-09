/// @file standalone_0th2_p100_119_s47_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 47.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p113_0th2_2.hpp"
#include "thor/game/p113_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603B34A`.
/// @details Entity state-machine tick (`r4 = entity`). When `@(30, r4) != 0`, initializes substruct at
/// `entity + 0xD4`, calls `0x0601B348`, `0x0603B400`, `0x0601BF98`, and clears `@(30, r4)`. Otherwise
/// calls `0x0603B44C(entity)` and, if `r0 >= 0`, tail-jumps via `0x06085938[entity+126]`.
inline void native_0603B34A(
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

    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = P113_2_ENTITY_SUBSTRUCT_OFF_D4;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    c.r[13] += c.r[14];

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        call(c, 0x0603B3B6u, P113_2_FUNC_0603B44C);
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P113_2_ENTITY_HANDLER_IDX_OFF_126;
            c.r[3] = static_cast<uint32_t>(p113_2_exts_w(m.ld16(c.r[0] + c.r[14])));
            c.r[4] = c.r[14];
            c.r[0] = P113_2_STATE_DISPATCH_TABLE_ADDR;
            c.r[3] <<= 2;
            c.r[2] = m.ld32(c.r[0] + c.r[3]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[2]);
            return;
        }
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P113_2_ENTITY_PARAM_OFF_92;
    c.r[3] = 7u;
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[0] + c.r[14])));
    m.st8(c.r[15], static_cast<uint8_t>(c.r[0]));
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_2_FUNC_06009F44;
        call(c, 0x0603B378u, c.r[2]);
        c.r[0] &= 7u;
    } else {
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[15])));
    }

    c.r[2] = 0u;
    c.r[3] = P113_2_FUNC_0601B348;
    m.st8(c.r[13] + P113_2_SUBSTRUCT_OFF_12, static_cast<uint8_t>(c.r[0]));
    c.r[0] = P113_2_ENTITY_PARAM_OFF_92;
    m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[13] + P113_2_SUBSTRUCT_OFF_12)));
    c.r[4] = c.r[0];
    call(c, 0x0603B38Au, c.r[3]);
    m.st16(c.r[13] + P113_2_SUBSTRUCT_OFF_4, static_cast<uint16_t>(c.r[0]));

    c.r[4] = c.r[14];
    call(c, 0x0603B390u, P113_2_FUNC_0603B400);

    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    c.r[0] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[3] = (c.t != 0u) ? 11u : 0u;
    c.r[5] = c.r[3];
    c.r[2] = P113_2_FUNC_0601BF98;
    m.st32(c.r[15], c.r[3]);
    c.r[6] = P113_2_STATE_DISPATCH_TABLE_ADDR;
    c.r[4] = c.r[14];
    call(c, 0x0603B3AAu, c.r[2]);

    c.r[3] = 0u;
    c.r[0] = P113_2_ENTITY_STATE_OFF_30;
    m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06027EEE`.
/// @details Checks entity type `@(82, r13) == 8`, flag bit 2 at `@(5, r13)`, and `@(r12 + 16)` sentinel `-1`;
/// initializes child object via `0x06019386`, `0x06019A34`, `0x0600B204`, `0x06013924`, then if bit 0 of
/// `@(5, r13)` is set calls `0x06018460`, copies `@(12, r12)` to `@(92, r13)`, and tail-jumps to `0x060265CA`.
inline void native_06027EEE(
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

    c.r[0] = P113_3_ENTITY_TYPE_OFFSET_82;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[12] = P113_3_EXT_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_TYPE_8)) ? 1u : 0u;
    c.r[12] += c.r[13];

    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[13] + P113_3_ENTITY_FLAGS_OFFSET_5)));
        c.t = ((c.r[0] & P113_3_FLAG_BIT_2) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = m.ld32(c.r[12] + 16u);
            c.r[0] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[2] = P113_3_SUB_06019386;
                c.r[4] = c.r[13];
                call(c, 0x06027F1Au, c.r[2]);

                c.r[6] = 0u;
                c.r[5] = P113_3_CONST_002EF300;
                c.r[3] = P113_3_SUB_06019A34;
                c.r[4] = c.r[14];
                call(c, 0x06027F24u, c.r[3]);

                c.r[2] = P113_3_SUB_0600B204;
                c.r[6] = 4u;
                c.r[5] = 17u;
                c.r[4] = c.r[14];
                call(c, 0x06027F2Eu, c.r[2]);

                c.r[3] = 2u;
                c.r[1] = P113_3_CONST_005A0000;
                c.r[6] = 32u;
                c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
                c.r[5] = 106u;
                m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
                c.r[0] += 98u;
                c.r[3] = P113_3_CONST_00300000;
                m.st16(c.r[14] + 2u, static_cast<uint16_t>(c.r[0]));
                c.r[2] = m.ld32(c.r[14] + 52u);
                c.r[0] += 84u;
                c.r[2] += c.r[3];
                m.st32(c.r[14] + 52u, c.r[2]);
                m.st32(c.r[14] + c.r[0], c.r[1]);
                c.r[0] = 1u;
                c.r[2] = P113_3_SUB_06013924;
                m.st16(c.r[12] + 26u, static_cast<uint16_t>(c.r[0]));
                c.r[4] = c.r[13];
                call(c, 0x06027F54u, c.r[2]);
            }
        }
    }

    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[13] + P113_3_ENTITY_FLAGS_OFFSET_5)));
    c.t = ((c.r[0] & P113_3_FLAG_BIT_0) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[3] = P113_3_SUB_06018460;
    call(c, 0x06027F60u, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[12] + 12u)));
    c.r[4] = c.r[13];
    c.r[3] = P113_3_SUB_060265CA;
    c.r[2] = c.r[0];
    c.r[0] = P113_3_ENTITY_FIELD_92;
    m.st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[2]));

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/// @brief Native override for `0x060680BE`.
/// @details Dispatches entity mode `@(103, r4)`: if `2`, tail-calls `0x06013924` with `r6=32` and `r5=100/51/55`;
/// else if `@(30, r4) != 0`, calls `0x0601A920` and `0x0601BF98` and clears `@(30, r4)`;
/// else calls `0x06018090` and tail-jumps through jump table `0x06086338[@(126, r4)]`.
inline void native_060680BE(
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

    c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_MODE_2)) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
        c.r[5] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.t = (c.r[5] == 0u) ? 1u : 0u;
        c.r[6] = 32u;
        if (c.t != 0u) {
            c.r[5] = 100u;
        } else {
            c.r[0] = P113_3_ENTITY_FLAGS_OFFSET_102;
            c.r[5] = P113_3_FLAG_102_BIT_1;
            c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
            c.t = ((c.r[0] & c.r[5]) == 0u) ? 1u : 0u;
            c.r[5] = (c.t != 0u) ? 55u : 51u;
        }
        c.r[3] = P113_3_SUB_06013924;
        c.r[4] = c.r[14];
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
    c.r[3] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P113_3_SUB_0601A920;
        c.r[2] = 0u;
        c.r[0] = P113_3_ENTITY_FIELD_92;
        c.r[5] = static_cast<uint32_t>(-12);
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
        c.r[4] = c.r[14];
        call(c, 0x0606810Eu, c.r[3]);

        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        c.r[2] = p113_3_select_060680be_state_idx(static_cast<int8_t>(c.r[0]));
        m.st32(c.r[15], c.r[2]);
        c.r[5] = c.r[2];
        c.r[3] = P113_3_SUB_0601BF98;
        c.r[6] = P113_3_JTBL_06086338;
        c.r[4] = c.r[14];
        call(c, 0x06068128u, c.r[3]);

        c.r[2] = 0u;
        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));

        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[2] = P113_3_SUB_06018090;
    c.r[4] = c.r[14];
    call(c, 0x06068136u, c.r[2]);

    c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
    c.r[3] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[14] + c.r[0])));
    c.r[4] = c.r[14];
    c.r[0] = P113_3_JTBL_06086338;
    c.r[3] <<= 2;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[2]);
}

} // namespace

bool dispatch_0th2_p100_119_s47(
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
        case 0x0603B34Au: native_0603B34A(c, m, call, tail, poll); return true;
        case 0x06027EEEu: native_06027EEE(c, m, call, tail, poll); return true;
        case 0x060680BEu: native_060680BE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
