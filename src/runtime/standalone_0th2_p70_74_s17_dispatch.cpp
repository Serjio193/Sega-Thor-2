/// @file standalone_0th2_p70_74_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 17.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_5.hpp"
#include "thor/game/p73_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606FBB6`.
inline void p72_5_f_0606FBB6(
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
    const uint32_t ctx = c.r[4];
    const uint32_t hdr = m.ld32(ctx);
    const uint32_t r9 = m.ld32(hdr + 0x013Cu);
    const uint32_t st = hdr + 52u;
    c.r[4] = ctx;
    call(c, 0x0606FBD8u, thor::game::P72_5_FUNC_0606FB46);
    m.st32(st + 0xE0u, m.ld32(thor::game::P72_5_ADDR_060B1C6C));
    if (m.ld32(st + 108u) != 0u) {
        c.r[4] = ctx;
        call(c, 0x0606FBEEu, thor::game::P72_5_FUNC_06073124);
        c.r[4] = ctx;
        call(c, 0x0606FBF4u, thor::game::P72_5_FUNC_060712C6);
        const uint32_t v90 = m.ld32(st + 0x90u) + c.r[0];
        m.st32(st + 0x90u, v90);
        const uint32_t diff = m.ld32(st + 0x88u) - v90;
        const uint32_t adj = (m.ld8(r9 + 38u) == 8u) ? diff : (diff << 1);
        const uint32_t w112 = m.ld32(st + 112u);
        const uint32_t arg1 = m.ld32(st + 120u) - adj - m.ld32(hdr + 32u) + (w112 << 8);
        c.r[4] = w112;
        c.r[0] = w112;
        c.r[3] = w112 << 8;
        c.r[1] = arg1;
        call(c, 0x0606FC50u, thor::game::P72_5_FUNC_060719C4);
        const uint32_t val13 = c.r[0];
        const uint32_t val10 = m.ld32(st + 104u) & 0xFFFFFFFCu;
        if (m.ld8(r9 + 37u) == 1u) {
            c.r[15] -= 4u;
            m.st32(c.r[15], val13);
            c.r[7] = m.ld32(st + 112u);
            c.r[6] = m.ld32(hdr + 32u);
            c.r[5] = val10;
            c.r[4] = m.ld32(st + 92u);
            call(c, 0x0606FC74u, thor::game::P72_5_FUNC_060731EE);
            c.r[15] += 4u;
        } else {
            c.r[15] -= 4u;
            m.st32(c.r[15], val13);
            c.r[7] = m.ld32(st + 112u);
            c.r[6] = m.ld32(hdr + 32u);
            c.r[5] = val10;
            c.r[4] = m.ld32(st + 92u);
            call(c, 0x0606FC88u, thor::game::P72_5_FUNC_060731EE);
            c.r[15] -= 4u;
            m.st32(c.r[15], val13);
            c.r[7] = m.ld32(st + 112u);
            c.r[6] = m.ld32(st + 116u);
            c.r[5] = val10;
            c.r[4] = m.ld32(st + 92u);
            call(c, 0x0606FC9Au, thor::game::P72_5_FUNC_060731EE);
            c.r[15] += 8u;
        }
        const uint32_t even13 = static_cast<uint32_t>((static_cast<int32_t>(val13) >> 1) << 1);
        uint32_t v120 = m.ld32(st + 120u) - even13;
        m.st32(st + 120u, v120);
        if (v120 < m.ld32(hdr + 32u)) {
            v120 += (m.ld32(st + 112u) >> 1) << 1;
            m.st32(st + 120u, v120);
        }
    }
    m.st32(st + 4u, 1u);
}

/// @brief Native override for `0x06052FE6`.
inline void p72_5_f_06052FE6(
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
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st32(sp, obj + thor::game::P72_5_OFF_SUBSTRUCT_D4);
    c.r[4] = 1u;
    call(c, 0x06053000u, thor::game::P72_5_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 4u;
        return;
    }
    c.r[5] = 93u;
    c.r[4] = spawn;
    call(c, 0x06053012u, thor::game::P72_5_FUNC_060146A0);
    c.r[5] = spawn;
    c.r[4] = 93u;
    call(c, 0x0605301Cu, thor::game::P72_5_FUNC_060166A2);
    if (c.r[0] != 0u) {
        m.st16(spawn, 0u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 4u;
        return;
    }
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE30, 3u);
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE4, 0u);
    m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD72, 0x00C0u);
    m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD74, 0x00C0u);
    m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD6E, 0u);
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE61, 0u);
    c.r[5] = 8u;
    c.r[4] = spawn;
    call(c, 0x06053070u, thor::game::P72_5_FUNC_06016B70);
    c.r[5] = 0x00B6u;
    c.r[4] = spawn;
    call(c, 0x06053078u, thor::game::P72_5_FUNC_06017010);
    c.r[5] = 0x00C4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD58))));
    call(c, 0x06053082u, thor::game::P72_5_FUNC_0600406C);
    const int16_t scale16 = static_cast<int16_t>(c.r[0]);
    if (scale16 != 0x0100) {
        const uint32_t scale32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD58, static_cast<uint16_t>(scale16));
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale16));
        const uint32_t offs[] = {
            thor::game::P72_5_OFF_OBJ_SCALE_X,
            thor::game::P72_5_OFF_OBJ_SCALE_Y,
            thor::game::P72_5_OFF_OBJ_WORD70,
        };
        const uint32_t pcs[] = { 0x0605309Cu, 0x060530AAu, 0x060530B8u };
        for (uint32_t i = 0u; i < 3u; ++i) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(spawn + offs[i]))));
            c.r[5] = scale32;
            call(c, pcs[i], thor::game::P72_5_FUNC_0600406C);
            m.st16(spawn + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    m.st32(spawn + thor::game::P72_5_OFF_OBJ_X16, m.ld32(obj + thor::game::P72_5_OFF_OBJ_X16));
    m.st32(spawn + thor::game::P72_5_OFF_OBJ_Y16, m.ld32(obj + thor::game::P72_5_OFF_OBJ_Y16));
    c.r[4] = spawn;
    call(c, 0x060530CCu, thor::game::P72_5_FUNC_0600E1E4);
    const uint32_t z32 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
    m.st32(spawn + thor::game::P72_5_OFF_OBJ_Z_POS16, z32);
    m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD2A, m.ld16(spawn + thor::game::P72_5_OFF_OBJ_Z_POS16));
    c.r[4] = spawn;
    call(c, 0x060530E0u, thor::game::P72_5_FUNC_0600DEDC);
    const uint32_t sub = m.ld32(sp);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 12u))));
    call(c, 0x060530EAu, thor::game::P72_5_FUNC_0601B18C);
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = spawn;
    call(c, 0x060530F6u, thor::game::P72_5_FUNC_060138AC);
    c.r[4] = spawn;
    call(c, 0x060530FCu, thor::game::P72_5_FUNC_06008228);
    m.st32(spawn + thor::game::P72_5_OFF_SUBSTRUCT_D4 + 4u, obj);
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE6, m.ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE6) | 0x80u);
    m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7) | 4u);
    c.r[0] = 0u;
    c.r[15] = sp + 4u;
}

/// @brief Native override for `0x0606846A`.
inline void p72_5_f_0606846A(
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
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x0606848Eu, thor::game::P72_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE5F, 0u);
        m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) | 17u);
        m.st16(obj + thor::game::P72_5_OFF_OBJ_RING_IDX, 1u);
        c.r[4] = obj;
        call(c, 0x060684A4u, thor::game::P72_5_FUNC_0606859E);
        m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 120u);
        return;
    }
    const int32_t phase = static_cast<int16_t>(m.ld16(sub + 10u));
    if (phase == 0) {
        if (m.ld16(obj + 120u) != 0u) {
            m.st16(obj + thor::game::P72_5_OFF_OBJ_Y16,
                static_cast<uint16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_Y16) + 12u));
            c.r[4] = obj;
            call(c, 0x060684C8u, thor::game::P72_5_FUNC_06065610);
            m.st16(obj + thor::game::P72_5_OFF_OBJ_Y16,
                static_cast<uint16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_Y16) - 12u));
        }
        return;
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer > 0) {
        return;
    }
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    const int32_t off_raw = static_cast<int8_t>(((phase - 1) * 24) & 0xFF);
    const uint32_t ent = thor::game::P72_5_ADDR_06086348 + static_cast<uint32_t>(off_raw);
    m.st32(sp, static_cast<uint32_t>(off_raw));
    m.st32(obj + thor::game::P72_5_OFF_OBJ_FIELD_A4, m.ld32(ent + 4u));
    int32_t sx = static_cast<int16_t>(m.ld16(ent + 12u));
    int32_t sy = static_cast<int16_t>(m.ld16(ent + 14u));
    int32_t sz = static_cast<int16_t>(m.ld16(ent + 16u));
    const int16_t scale16 = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD58));
    if (scale16 != 0x0100) {
        const uint32_t s32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sx);
        call(c, 0x06068536u, thor::game::P72_5_FUNC_0600406C);
        sx = static_cast<int16_t>(c.r[0]);
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sy);
        call(c, 0x06068540u, thor::game::P72_5_FUNC_0600406C);
        sy = static_cast<int16_t>(c.r[0]);
        c.r[5] = s32; c.r[4] = static_cast<uint32_t>(sz);
        call(c, 0x0606854Au, thor::game::P72_5_FUNC_0600406C);
        sz = static_cast<int16_t>(c.r[0]);
    }
    m.st16(obj + thor::game::P72_5_OFF_OBJ_SCALE_X, static_cast<uint16_t>(sx));
    m.st16(obj + thor::game::P72_5_OFF_OBJ_SCALE_Y, static_cast<uint16_t>(sy));
    m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD70, static_cast<uint16_t>(sz));
    m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE6, m.ld8(ent + 18u));
    m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(ent + 19u));
    m.st32(sp + 4u, m.ld32(ent));
    m.st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ent + 20u)))));
    c.r[5] = thor::game::P72_5_ADDR_002C2ED0;
    c.r[4] = obj;
    call(c, 0x0606857Au, thor::game::P72_5_FUNC_060147D4);
    m.st32(obj + thor::game::P72_5_OFF_OBJ_FIELD_A8, m.ld32(ent + 8u));
    c.r[6] = m.ld32(sp + 4u);
    c.r[5] = m.ld32(sp);
    c.r[4] = obj;
    call(c, 0x0606858Au, thor::game::P72_5_FUNC_0601BF98);
    m.st16(obj, m.ld16(ent + 22u));
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x060458F6`.
inline void p72_5_f_060458F6(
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
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD7E, 0u);
        m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) & 0xEFu);
    }
    if ((m.ld16(thor::game::P72_5_ADDR_06088B0A) & 60u) == 0u) {
        call(c, 0x0604592Cu, thor::game::P72_5_FUNC_06009F44);
        m.st16(sub + 12u, static_cast<uint16_t>(c.r[0] & 1u));
        call(c, 0x06045932u, thor::game::P72_5_FUNC_06009F44);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 1u));
        call(c, 0x06045938u, thor::game::P72_5_FUNC_06009F44);
        m.st16(sub + 16u, static_cast<uint16_t>(c.r[0] & 1u));
    }
    const int16_t w12_s = static_cast<int16_t>(m.ld16(sub + 12u));
    const int16_t z16 = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_Z16));
    const bool vz_up = (w12_s == 0 && z16 < 120) || (z16 < 34);
    m.st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Z)), !vz_up)));
    m.st32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32)), w12_s != 0)));
    const int16_t w14_s = static_cast<int16_t>(m.ld16(sub + 14u));
    m.st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(
        thor::game::p72_5_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32)), w14_s != 0)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    call(c, 0x060459FCu, thor::game::P72_5_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        m.st32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32))));
        m.st32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32))));
    }
    c.r[4] = obj;
    call(c, 0x06045A1Cu, thor::game::P72_5_FUNC_0604569E);
    m.st32(obj + thor::game::P72_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06054ED0`.
inline void p73_1_f_06054ED0(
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
    const uint32_t target = c.r[4];
    uint32_t slot = thor::game::P73_1_ADDR_06089278;
    int32_t count = 0;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        poll();
        if (m.ld16(slot) == 93u) {
            const uint32_t sub = slot + thor::game::P73_1_OFF_SUBSTRUCT_D4;
            const uint16_t st = m.ld16(slot + thor::game::P73_1_OFF_OBJ_WORD7E);
            if (st == 8u) {
                m.st32(sub + 8u, target);
            } else if (st != 7u) {
                m.st16(slot + thor::game::P73_1_OFF_OBJ_WORD72, m.ld16(slot + thor::game::P73_1_OFF_OBJ_WORD74));
                m.st16(sub + 2u, 1u);
                m.st32(sub + 4u, target);
            }
            ++count;
        }
    }
    c.r[0] = static_cast<uint32_t>(count);
}

} // namespace

bool dispatch_0th2_p70_74_s17(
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
        case 0x0606FBB6u: p72_5_f_0606FBB6(c, m, call, tail, poll); return true;
        case 0x06052FE6u: p72_5_f_06052FE6(c, m, call, tail, poll); return true;
        case 0x0606846Au: p72_5_f_0606846A(c, m, call, tail, poll); return true;
        case 0x060458F6u: p72_5_f_060458F6(c, m, call, tail, poll); return true;
        case 0x06054ED0u: p73_1_f_06054ED0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
