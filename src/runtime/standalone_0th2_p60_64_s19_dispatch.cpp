/// @file standalone_0th2_p60_64_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 19.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_1.hpp"
#include "thor/game/p63_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603F84E`.
inline void p63_1_f_0603F84E(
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
    const int16_t step_arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const int16_t cur_ang = static_cast<int16_t>(m.ld16(sub + 4u));
    const int16_t tgt_ang = static_cast<int16_t>(m.ld16(sub + 6u));
    if (cur_ang != tgt_ang) {
        c.r[6] = static_cast<uint32_t>(step_arg);
        c.r[5] = static_cast<uint32_t>(tgt_ang);
        c.r[4] = static_cast<uint32_t>(cur_ang);
        call(c, 0x0603F876u, thor::game::P63_1_FUNC_0601B4C8);
        const int16_t next_ang = static_cast<int16_t>(c.r[0]);
        m.st16(sub + 4u, static_cast<uint16_t>(next_ang));
        c.r[6] = m.ld32(sub);
        c.r[5] = static_cast<uint32_t>(next_ang);
        c.r[4] = obj;
        call(c, 0x0603F884u, thor::game::P63_1_FUNC_0601B6E2);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x0603F88Cu, thor::game::P63_1_FUNC_0601B394);
        const int8_t oct = static_cast<int8_t>(c.r[0]);
        if (oct != static_cast<int8_t>(m.ld8(sub + 12u))) {
            m.st8(sub + 12u, static_cast<uint8_t>(oct));
            const uint16_t oct16 = static_cast<uint16_t>(static_cast<int16_t>(oct));
            m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, oct16);
            m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD4E, oct16);
            if (static_cast<int16_t>(m.ld16(obj + thor::game::P63_1_OFF_OBJ_WORD50)) > 60) {
                m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD50, 1u);
            }
        }
    }
    m.st32(obj + thor::game::P63_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P63_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P63_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x060511AC`.
inline void p63_1_f_060511AC(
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
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    if (m.ld32(obj + 12u) == 0u) {
        c.r[4] = obj;
        call(c, 0x060511C4u, thor::game::P63_1_FUNC_060512BE);
        c.r[6] = thor::game::P63_1_TBL_06085DD4;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x060511CEu, thor::game::P63_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x060511D6u, thor::game::P63_1_FUNC_060516BA);
    c.r[4] = 89u;
    call(c, 0x060511DCu, thor::game::P63_1_FUNC_060171D4);
    const int32_t limit = static_cast<int32_t>(c.r[0]);
    const int8_t b28 = static_cast<int8_t>(m.ld8(sub + 28u));
    if (b28 > limit) {
        m.st8(sub + 28u, static_cast<uint8_t>(b28 - 1));
        m.st32(sub + 24u, m.ld32(sub + 24u) + 0x000FC000u);
    }
    const int32_t v24 = static_cast<int32_t>(m.ld32(sub + 24u));
    if (v24 > 0) {
        const uint32_t param = m.ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE61);
        const int32_t cap = static_cast<int32_t>((param << 10) + 0x4700u);
        const int32_t step = (v24 >= cap) ? cap : v24;
        m.st32(sub + 24u, static_cast<uint32_t>(v24 - step));
        m.st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z2,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z2)) - step));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06056888`.
inline void p63_1_f_06056888(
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
    const uint32_t tmpl = c.r[4];
    const uint16_t px = static_cast<uint16_t>(c.r[5]);
    const uint16_t py = static_cast<uint16_t>(c.r[6]);
    const uint16_t pz = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = m.ld16(c.r[15] + 2u);
    c.r[4] = 1u;
    call(c, 0x060568A2u, thor::game::P63_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[2] = tmpl;
    c.r[1] = obj;
    c.r[0] = 0x0114u;
    call(c, 0x060568B2u, thor::game::P63_1_FUNC_0606DF28);
    m.st16(obj + 2u, 0x0100u);
    m.st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5D, 32u);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD58, arg4);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD5A, arg4);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD26, 1u);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD28, 1u);
    m.st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C, 0u);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_POS_X, px);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_POS_Y, py);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_POS_Z, pz);
    m.st16(obj + thor::game::P63_1_OFF_OBJ_WORD2A, pz);
    c.r[4] = obj;
    call(c, 0x060568F4u, thor::game::P63_1_FUNC_0600DEDC);
    m.st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P63_1_OFF_OBJ_VEL_X32, 0u);
    m.st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Y32, 0u);
    c.r[6] = thor::game::P63_1_TBL_06085E34;
    c.r[5] = 42u;
    c.r[4] = obj;
    call(c, 0x0605690Au, thor::game::P63_1_FUNC_0601BF98);
    c.r[0] = obj;
}

/// @brief Native override for `0x0605D5E4`.
inline void p63_1_f_0605D5E4(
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
    const uint32_t other = c.r[5];
    c.r[5] = obj;
    c.r[4] = other;
    call(c, 0x0605D5F6u, thor::game::P63_1_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    const int32_t obj_dir = static_cast<int8_t>(m.ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C));
    if (dir != (obj_dir ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    const int16_t other_type = static_cast<int16_t>(m.ld16(other));
    if (other_type == 1) {
        if (dir != static_cast<int8_t>(m.ld8(other + thor::game::P63_1_OFF_OBJ_BYTE5C)) ||
            m.ld8(other + thor::game::P63_1_OFF_OBJ_BYTEDF) == 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[0] = 1u;
        return;
    }
    if (other_type == 12) {
        c.r[0] = (static_cast<int16_t>(m.ld16(other + thor::game::P63_1_OFF_OBJ_WORD7E)) >= 2) ? 1u : 0u;
        return;
    }
    if (other_type == 13) {
        c.r[0] = (dir == static_cast<int8_t>(m.ld8(other + thor::game::P63_1_OFF_OBJ_BYTE5C))) ? 1u : 0u;
        return;
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0600FCE0`.
inline void p63_2_f_0600FCE0(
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
    m.st32(obj + 12u, 0u);
    m.st32(obj + 44u, 0u);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + 56u, 0u);
    m.st32(obj + 60u, 0u);
    m.st8(obj + thor::game::P63_2_OFF_OBJ_BYTE1D, 0u);
    m.st8(obj + thor::game::P63_2_OFF_OBJ_BYTE62, 0u);
    m.st16(obj + 104u, 0u);
    m.st8(obj + 102u, 0u);
    m.st16(obj + 106u, 0u);
    m.st16(obj + thor::game::P63_2_OFF_OBJ_WORD8A,
        m.ld16(obj + thor::game::P63_2_OFF_OBJ_WORD8A) & 0xFF81u);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_LONGCC, 0u);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_LONGC8, 0u);
    m.st16(obj + thor::game::P63_2_OFF_OBJ_WORD56, 0xFFFFu);
    c.r[4] = obj;
    call(c, 0x0600FD2Cu, thor::game::P63_2_FUNC_06014748);
    c.r[4] = obj;
    call(c, 0x0600FD32u, thor::game::P63_2_FUNC_0600E1E4);
    m.st32(obj + thor::game::P63_2_OFF_OBJ_POS_Z,
        static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16);
    m.st16(obj + thor::game::P63_2_OFF_OBJ_WORD2A,
        m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z));
    c.r[4] = obj;
    call(c, 0x0600FD46u, thor::game::P63_2_FUNC_0600DEDC);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0600FD50u, thor::game::P63_2_FUNC_0600B204);
    if (static_cast<int16_t>(m.ld16(obj)) == 1) {
        m.st8(sub + 7u, 0u);
        m.st16(sub + 16u, 0u);
        m.st8(sub + 10u, 0u);
        m.st16(sub + 24u, m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X));
        m.st16(sub + 26u, m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y));
        m.st32(sub + 28u, m.ld32(obj + thor::game::P63_2_OFF_OBJ_POS_Z));
    }
}

/// @brief Native override for `0x06011E04`.
inline void p63_2_f_06011E04(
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
    const int16_t y = static_cast<int16_t>(c.r[5]);
    const int16_t x = static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X));
    const int16_t half_w = static_cast<int16_t>(m.ld16(obj + thor::game::P63_2_OFF_OBJ_HALF_W));
    const int32_t min_tx = static_cast<int16_t>(x - half_w) >> 3;
    const int32_t max_tx = static_cast<int16_t>(x + half_w) >> 3;
    const int16_t count = static_cast<int16_t>((max_tx - min_tx) + 1);
    const int16_t ty = static_cast<int16_t>(y >> 3);
    const uint32_t base = thor::game::P63_2_ADDR_0609BAA0
        + static_cast<uint32_t>((static_cast<int32_t>(ty) << 9) + (min_tx << 2));
    uint32_t acc = 0u;
    for (int16_t i = 0; i < count; ++i) {
        if (i != 0) {
            poll();
        }
        acc |= m.ld32(base + static_cast<uint32_t>(i << 2));
    }
    acc = thor::game::p63_2_sext20(acc);
    if (static_cast<int8_t>(m.ld8(thor::game::P63_2_PTR_06088708)) != 0
        && obj == thor::game::P63_2_PTR_06088D14) {
        if ((~m.ld16(thor::game::P63_2_PTR_06096A2E) & 0x1080u) == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0601FB50`.
inline void p63_2_f_0601FB50(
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
    const uint32_t obj1 = c.r[4];
    const uint32_t obj2 = c.r[5];
    const uint32_t sp_entry = c.r[15];
    const int16_t lim = static_cast<int16_t>(c.r[7]);
    c.r[5] = obj2;
    c.r[4] = obj1;
    call(c, 0x0601FB6Au, thor::game::P63_2_FUNC_0601F1E8);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    if (lim < 0x00B4) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_X)));
        call(c, 0x0601FB88u, thor::game::P63_2_FUNC_0601F44C);
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sp_entry + 2u)));
        call(c, 0x0601FB92u, thor::game::P63_2_FUNC_0601F526);
        if (static_cast<int16_t>(c.r[0]) > lim) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[5] = obj2;
    c.r[4] = obj1;
    call(c, 0x0601FB9Eu, thor::game::P63_2_FUNC_0601F112);
    const uint32_t mask = c.r[0] & 0x000FFFFFu;
    if (mask >= 0x00080000u) {
        c.r[0] = 0u;
        return;
    }
    const int32_t z1 = static_cast<int32_t>(m.ld32(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z));
    const int32_t z2 = static_cast<int32_t>(m.ld32(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z));
    if (z1 < z2) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z)));
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z))
            + static_cast<int16_t>(m.ld16(obj1 + 36u)));
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z)));
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z))
            + static_cast<int16_t>(m.ld16(obj2 + 36u)));
    }
    call(c, 0x0601FBD0u, thor::game::P63_2_FUNC_0600DCFE);
    c.r[0] = ((c.r[0] & mask) == 0u) ? 1u : 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s19(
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
        case 0x0603F84Eu: p63_1_f_0603F84E(c, m, call, tail, poll); return true;
        case 0x060511ACu: p63_1_f_060511AC(c, m, call, tail, poll); return true;
        case 0x06056888u: p63_1_f_06056888(c, m, call, tail, poll); return true;
        case 0x0605D5E4u: p63_1_f_0605D5E4(c, m, call, tail, poll); return true;
        case 0x0600FCE0u: p63_2_f_0600FCE0(c, m, call, tail, poll); return true;
        case 0x06011E04u: p63_2_f_06011E04(c, m, call, tail, poll); return true;
        case 0x0601FB50u: p63_2_f_0601FB50(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
