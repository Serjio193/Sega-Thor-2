/// @file standalone_0th2_p55_59_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_2.hpp"
#include "thor/game/p55_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060477FC`.
inline void p55_2_f_060477FC(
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
    const uint32_t obj = c.r[4];
    const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t < 0) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD72)) > 0) {
            m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, 13u);
            m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 7u);
        } else {
            m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, 12u);
            m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 4u);
            m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, 90u);
        }
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 30) {
        c.r[1] = m.ld32(obj + thor::game::P55_2_OFF_OBJ_DY);
        c.r[0] = 4u;
        call(c, 0x0604784Au, thor::game::P55_2_FUNC_0606DD04);
        m.st32(obj + thor::game::P55_2_OFF_OBJ_DY, c.r[0]);

        c.r[1] = m.ld32(obj + thor::game::P55_2_OFF_OBJ_DX);
        c.r[0] = 4u;
        call(c, 0x06047858u, thor::game::P55_2_FUNC_0606DD04);
        m.st32(obj + thor::game::P55_2_OFF_OBJ_DX, c.r[0]);
    }
}

/// @brief Native override for `0x0605D38A`.
inline void p55_2_f_0605D38A(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 20u)) + 8));
    m.st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 25u);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z, 0x00190000u);
    c.r[4] = obj;
    call(c, 0x0605D3B8u, thor::game::P55_2_FUNC_06018AE0);

    c.r[4] = m.ld32(sub);
    call(c, 0x0605D3BEu, thor::game::P55_2_FUNC_06077988);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_DX,
        static_cast<uint32_t>(thor::game::p55_2_scale_50_asr4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(sub);
    call(c, 0x0605D3D8u, thor::game::P55_2_FUNC_06077948);
    m.st32(obj + thor::game::P55_2_OFF_OBJ_DY,
        static_cast<uint32_t>(thor::game::p55_2_scale_43_asr4(static_cast<int32_t>(c.r[0]))));
}

/// @brief Native override for `0x06063672`.
inline void p55_2_f_06063672(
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
    const uint32_t obj = c.r[4];
    const int32_t idx = static_cast<int16_t>(c.r[5]);
    const uint32_t entry = thor::game::P55_2_TBL_060861D4 + static_cast<uint32_t>(idx * 6);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(entry + 4u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(entry + 2u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(entry)));
    call(c, 0x06063696u, thor::game::P55_2_FUNC_06063598);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    int32_t state = static_cast<int16_t>(m.ld16(sub + 18u));
    if (state == 26) {
        state = 22;
        m.st16(child + thor::game::P55_2_OFF_OBJ_WORD78, 1u);
    } else if (state == 22) {
        m.st16(child + thor::game::P55_2_OFF_OBJ_WORD78, 0u);
    }
    c.r[6] = thor::game::P55_2_TBL_06086130;
    c.r[5] = static_cast<uint32_t>(state);
    c.r[4] = child;
    call(c, 0x060636CAu, thor::game::P55_2_FUNC_0601BF98);
    m.st16(child + thor::game::P55_2_OFF_OBJ_WORD80, 0xC8u);
}

/// @brief Native override for `0x0601221E`.
inline void p55_3_f_0601221E(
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
    const uint32_t obj = c.r[4];
    if ((m.ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06012230u, thor::game::P55_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 5u;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06012240u, thor::game::P55_3_FUNC_0600B204);
        const bool flag = (m.ld32(obj + thor::game::P55_3_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u;
        c.r[6] = 32u;
        c.r[5] = (flag && m.ld32(obj + 12u) == 0u) ? 25u : 44u;
        c.r[4] = obj;
        tail(c, thor::game::P55_3_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06012288u, thor::game::P55_3_FUNC_06012ED6);
    m.st8(m.ld32(thor::game::P55_3_PTR_06094F48) + 11u, 2u);
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x06012298u, thor::game::P55_3_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 27u);
    }
}

/// @brief Native override for `0x0604EC12`.
inline void p55_3_f_0604EC12(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    const uint32_t param = static_cast<uint32_t>(m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE61)) - 5u;
    m.st8(sub + 11u, 24u);
    m.st16(sub + 20u, static_cast<uint16_t>((param << 6) + 0xF0u));
    m.st8(sub + 1u, static_cast<uint8_t>(param + 1u));
    call(c, 0x0604EC44u, thor::game::P55_3_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        m.st8(sub + 1u, static_cast<uint8_t>(-static_cast<int8_t>(m.ld8(sub + 1u))));
    }
    const uint32_t other = m.ld32(obj + thor::game::P55_3_OFF_OBJ_TARGET_C0);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(other + 20u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(other + 16u)));
    call(c, 0x0604EC6Au, thor::game::P55_3_FUNC_0601B44C);
    m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    m.st8(sub + 23u, 0u);
}

/// @brief Native override for `0x0605CDF2`.
inline void p55_3_f_0605CDF2(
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
    const uint32_t obj = c.r[4];
    c.r[5] = 6u;
    call(c, 0x0605CDFEu, thor::game::P55_3_FUNC_0600E380);
    if (c.r[0] == 1u || static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD58)) < 70) {
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 8u);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD58, 0x12Cu);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD5A, 0x12Cu);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD02, 32u);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 17u);
    } else {
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD58,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD58)) - 3));
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD5A,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD5A)) - 3));
    }
    m.st32(obj + thor::game::P55_3_OFF_OBJ_POS32_X,
        m.ld32(obj + thor::game::P55_3_OFF_OBJ_POS32_X) + m.ld32(obj + thor::game::P55_3_OFF_OBJ_DX));
    m.st32(obj + thor::game::P55_3_OFF_OBJ_POS32_Y,
        m.ld32(obj + thor::game::P55_3_OFF_OBJ_POS32_Y) + m.ld32(obj + thor::game::P55_3_OFF_OBJ_DY));
    c.r[4] = obj;
    tail(c, thor::game::P55_3_FUNC_0600DEDC);
}

/// @brief Native override for `0x0605F720`.
inline void p55_3_f_0605F720(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 2u);
    m.st32(obj + thor::game::P55_3_OFF_OBJ_VEL_Z, 0x00120000u);
    c.r[4] = obj;
    call(c, 0x0605F750u, thor::game::P55_3_FUNC_06018AE0);

    c.r[4] = m.ld32(sub);
    call(c, 0x0605F756u, thor::game::P55_3_FUNC_06077988);
    m.st32(obj + thor::game::P55_3_OFF_OBJ_DX,
        static_cast<uint32_t>(thor::game::p55_3_scale_41_asr4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(sub);
    call(c, 0x0605F770u, thor::game::P55_3_FUNC_06077948);
    m.st32(obj + thor::game::P55_3_OFF_OBJ_DY,
        static_cast<uint32_t>(thor::game::p55_3_scale_35_asr4(static_cast<int32_t>(c.r[0]))));
}

/// @brief Native override for `0x06065520`.
inline void p55_3_f_06065520(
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
    const uint32_t obj = c.r[4];
    const int32_t tx = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) >> 3);
    const int16_t y = static_cast<int16_t>(m.ld16(obj + 20u));
    const int16_t half_h = static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_HALF_H));
    const int32_t min_ty = static_cast<int16_t>(y - half_h) >> 3;
    const int32_t max_ty = static_cast<int16_t>(y + half_h) >> 3;
    const int32_t count = (max_ty - min_ty) + 1;
    uint32_t ptr = thor::game::P55_3_ADDR_0609BAA0 + static_cast<uint32_t>((min_ty << 9) + (tx << 2));
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            poll();
        }
        acc |= m.ld32(ptr);
        ptr += 0x200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0606AF50`.
inline void p55_3_f_0606AF50(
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
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        call(c, 0x0606AF66u, thor::game::P55_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_3_OFF_OBJ_BYTE5F, 6u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        call(c, 0x0606AF74u, thor::game::P55_3_FUNC_060180B8);
        call(c, 0x0606AF7Au, thor::game::P55_3_FUNC_06009F44);
        c.r[6] = 32u;
        c.r[5] = 0xD8u + (c.r[0] & 1u);
        c.r[4] = obj;
        tail(c, thor::game::P55_3_FUNC_06013924);
        return;
    }
    if ((m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_3_TBL_06086440;
        c.r[5] = 11u;
        c.r[4] = obj;
        tail(c, thor::game::P55_3_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD52)) == 56
        && (m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 4u) != 0u) {
        m.st8(obj + thor::game::P55_3_OFF_OBJ_BYTE5F, 5u);
    }
}

} // namespace

bool dispatch_0th2_p55_59_s3(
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
        case 0x060477FCu: p55_2_f_060477FC(c, m, call, tail, poll); return true;
        case 0x0605D38Au: p55_2_f_0605D38A(c, m, call, tail, poll); return true;
        case 0x06063672u: p55_2_f_06063672(c, m, call, tail, poll); return true;
        case 0x0601221Eu: p55_3_f_0601221E(c, m, call, tail, poll); return true;
        case 0x0604EC12u: p55_3_f_0604EC12(c, m, call, tail, poll); return true;
        case 0x0605CDF2u: p55_3_f_0605CDF2(c, m, call, tail, poll); return true;
        case 0x0605F720u: p55_3_f_0605F720(c, m, call, tail, poll); return true;
        case 0x06065520u: p55_3_f_06065520(c, m, call, tail, poll); return true;
        case 0x0606AF50u: p55_3_f_0606AF50(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
