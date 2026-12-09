/// @file standalone_0th2_p60_64_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 20.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06027280`.
inline void p63_2_f_06027280(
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
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    const int16_t w58 = static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58));
    uint32_t v10 = 10u;
    uint32_t v11 = 32u;
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(w58));
        c.r[4] = 10u;
        call(c, 0x060272AEu, thor::game::P63_2_FUNC_0600406C);
        v10 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58))));
        c.r[4] = 32u;
        call(c, 0x060272BAu, thor::game::P63_2_FUNC_0600406C);
        v11 = c.r[0];
    }
    uint32_t cur = thor::game::P63_2_PTR_06088D14;
    for (int32_t rem = 64; rem > 0; --rem, cur += 0x0114u) {
        if (rem != 64) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(cur)) == 11
            && static_cast<int16_t>(m.ld16(cur + thor::game::P63_2_OFF_OBJ_WORD7E)) == 0
            && static_cast<int16_t>(m.ld16(cur + thor::game::P63_2_OFF_OBJ_POS_Z))
                == static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z))) {
            c.r[7] = v11;
            c.r[6] = v10;
            c.r[5] = cur;
            c.r[4] = obj;
            call(c, 0x060272E4u, thor::game::P63_2_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                m.st32(sub + 8u, cur);
                m.st8(cur + thor::game::P63_2_OFF_OBJ_BYTE7,
                    m.ld8(cur + thor::game::P63_2_OFF_OBJ_BYTE7) | 9u);
                c.r[0] = 1u;
                return;
            }
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06034BD8`.
inline void p63_2_f_06034BD8(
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
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P63_2_OFF_OBJ_BYTE5C));
    call(c, 0x06034BF0u, thor::game::P63_2_FUNC_06009F44);
    int32_t delta = 0;
    if ((c.r[0] & 1u) != 0u) {
        call(c, 0x06034BFAu, thor::game::P63_2_FUNC_06009F44);
        delta = ((c.r[0] & 1u) != 0u) ? 1 : -1;
    }
    dir = (dir + delta) & 3;
    const uint32_t speed = 0x00017000u
        + (static_cast<uint32_t>(m.ld8(obj + thor::game::P63_2_OFF_OBJ_BYTE61)) << 11);
    c.r[4] = static_cast<uint32_t>(dir);
    call(c, 0x06034C26u, thor::game::P63_2_FUNC_0601B1BA);
    c.r[6] = speed;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x06034C2Eu, thor::game::P63_2_FUNC_06034B58);
    const int8_t b = static_cast<int8_t>(m.ld8(sub));
    uint32_t st = 1u;
    if ((b & 2) != 0) {
        st = ((b & 4) != 0) ? 2u : 3u;
    }
    c.r[6] = thor::game::P63_2_TBL_060856EC;
    c.r[5] = st;
    c.r[4] = obj;
    call(c, 0x06034C58u, thor::game::P63_2_FUNC_0601BF98);
    m.st16(obj + thor::game::P63_2_OFF_OBJ_WORD80, 42u);
}

/// @brief Native override for `0x0604AA88`.
inline void p63_2_f_0604AA88(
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
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[4] = 0x00F0u;
    call(c, 0x0604AAA2u, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    c.r[5] = slot;
    c.r[4] = obj;
    call(c, 0x0604AAB0u, thor::game::P63_2_FUNC_06019386);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONG40, 0u);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONG44, 0u);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_VEL_Z, 0u);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONGB4, 0u);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONGB0, 0u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD7E, 8u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD4C, 8u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 3u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 2u);
    const int32_t q = thor::game::p63_2_div4_trunc(
        static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
    const uint16_t scaled = static_cast<uint16_t>(3 * static_cast<int16_t>(q));
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD58, scaled);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD5A, scaled);
    m.st8(slot + thor::game::P63_2_OFF_OBJ_BYTE7, m.ld8(slot + thor::game::P63_2_OFF_OBJ_BYTE7) | 17u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD80,
        static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 14u)) + 10));
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD8A, 0u);
}

/// @brief Native override for `0x0604BC20`.
inline void p63_2_f_0604BC20(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604BC3Au, thor::game::P63_2_FUNC_0601A4C6);
    if (c.r[0] != 0u) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0u);
        c.r[7] = arg1;
        c.r[6] = m.ld32(sub);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x0604BC4Eu, thor::game::P63_2_FUNC_0601A28C);
        c.r[15] += 4u;
        m.st32(sub, c.r[0]);
    }
    c.r[4] = m.ld32(sub);
    call(c, 0x0604BC58u, thor::game::P63_2_FUNC_06077988);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_LONG40,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] * 80u) >> 4));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604BC76u, thor::game::P63_2_FUNC_06077948);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_LONG44,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] * 69u) >> 4));
    const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 8u)) - 1);
    m.st16(sub + 8u, static_cast<uint16_t>(cnt));
    if (cnt < 0) {
        c.r[4] = m.ld32(sub);
        call(c, 0x0604BC9Cu, thor::game::P63_2_FUNC_060193CC);
        m.st8(obj + thor::game::P63_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        m.st16(sub + 8u, 20u);
    }
}

/// @brief Native override for `0x0604D7A8`.
inline void p63_2_f_0604D7A8(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[4] = 60u;
    call(c, 0x0604D7BAu, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    c.r[5] = slot;
    c.r[4] = arg0;
    call(c, 0x0604D7C8u, thor::game::P63_2_FUNC_06019386);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 4u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 3u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD7E, 6u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD4C, 31u);
    m.st8(slot + thor::game::P63_2_OFF_OBJ_BYTE7, m.ld8(slot + thor::game::P63_2_OFF_OBJ_BYTE7) | 9u);
    m.st8(slot + thor::game::P63_2_OFF_OBJ_BYTE1E, 2u);
    m.st16(slot + 2u, 0x0100u);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_VEL_Z2, 0x002A0000u);
    c.r[4] = arg1;
    call(c, 0x0604D7FCu, thor::game::P63_2_FUNC_06077988);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONG40,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] << 5) >> 4));
    c.r[4] = arg1;
    call(c, 0x0604D818u, thor::game::P63_2_FUNC_06077948);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONG44,
        static_cast<uint32_t>(static_cast<int32_t>(27u * c.r[0]) >> 4));
}

/// @brief Native override for `0x0605766A`.
inline void p63_2_f_0605766A(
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
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X)));
    call(c, 0x06057692u, thor::game::P63_2_FUNC_0606BEE8);
    const uint32_t dist0 = c.r[0];
    const int32_t mid_z = static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z))
        + thor::game::p63_2_div2_trunc(static_cast<int16_t>(m.ld16(obj + 36u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X)));
    call(c, 0x060576BAu, thor::game::P63_2_FUNC_0601B44C);
    m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 32u)));
    c.r[6] = dist0;
    c.r[5] = static_cast<uint32_t>(mid_z);
    c.r[4] = 0u;
    call(c, 0x060576CAu, thor::game::P63_2_FUNC_0601B44C);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 32u)));
    c.r[6] = dist0;
    c.r[5] = static_cast<uint32_t>(mid_z);
    c.r[4] = 0u;
    call(c, 0x060576DAu, thor::game::P63_2_FUNC_0606BEE8);
    const int32_t dist1 = static_cast<int32_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
    c.r[4] = 6u;
    call(c, 0x060576E6u, thor::game::P63_2_FUNC_0600406C);
    const int32_t thresh = static_cast<int16_t>(c.r[0]);
    c.r[0] = (dist1 <= thresh) ? 1u : 0u;
}

/// @brief Native override for `0x060595CC`.
inline void p63_2_f_060595CC(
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
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    if ((m.ld16(thor::game::P63_2_PTR_06088B0A) & 3u) == 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        call(c, 0x060595F0u, thor::game::P63_2_FUNC_0600406C);
        const uint32_t v1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD5A)));
        c.r[4] = 50u;
        call(c, 0x060595FAu, thor::game::P63_2_FUNC_0600406C);
        const uint32_t v2 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
        c.r[4] = 60u;
        call(c, 0x06059604u, thor::game::P63_2_FUNC_0600406C);
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x00C0u);
        c.r[7] = v1;
        c.r[6] = v2;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x06059610u, thor::game::P63_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        if (c.r[0] != 0u && (m.ld16(thor::game::P63_2_PTR_06088B0A) & 7u) == 0u) {
            c.r[6] = 30u;
            c.r[5] = 32u;
            c.r[4] = c.r[0];
            call(c, 0x06059628u, thor::game::P63_2_FUNC_06013924);
        }
    }
    const int8_t b1e = static_cast<int8_t>(m.ld8(sub + thor::game::P63_2_OFF_OBJ_BYTE1E));
    if (b1e > 0) {
        m.st8(sub + thor::game::P63_2_OFF_OBJ_BYTE1E, static_cast<uint8_t>(b1e - 1));
        c.r[6] = 76u;
        c.r[5] = 1u;
        c.r[4] = m.ld32(sub + 24u);
        call(c, 0x06059642u, thor::game::P63_2_FUNC_0601C5D0);
    }
    c.r[5] = 0xFFFFFFFDu;
    c.r[4] = m.ld32(sub + 24u);
    call(c, 0x0605964Au, thor::game::P63_2_FUNC_0601C558);
    const int16_t w28 = static_cast<int16_t>(m.ld16(sub + 28u));
    if (w28 < 0x0190) {
        m.st16(sub + 28u, static_cast<uint16_t>(w28 + 2));
    }
}

} // namespace

bool dispatch_0th2_p60_64_s20(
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
        case 0x06027280u: p63_2_f_06027280(c, m, call, tail, poll); return true;
        case 0x06034BD8u: p63_2_f_06034BD8(c, m, call, tail, poll); return true;
        case 0x0604AA88u: p63_2_f_0604AA88(c, m, call, tail, poll); return true;
        case 0x0604BC20u: p63_2_f_0604BC20(c, m, call, tail, poll); return true;
        case 0x0604D7A8u: p63_2_f_0604D7A8(c, m, call, tail, poll); return true;
        case 0x0605766Au: p63_2_f_0605766A(c, m, call, tail, poll); return true;
        case 0x060595CCu: p63_2_f_060595CC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
