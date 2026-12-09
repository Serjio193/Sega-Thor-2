/// @file standalone_0th2_p70_74_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 23.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06033004`.
inline void p73_5_f_06033004(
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
    call(c, 0x06033012u, thor::game::P73_5_FUNC_0601715E);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = spawn; c.r[4] = 79u;
    call(c, 0x06033020u, thor::game::P73_5_FUNC_060166A2);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD7A);
    c.r[2] = obj;
    c.r[1] = spawn;
    c.r[0] = 0x0114u;
    call(c, 0x0603304Eu, thor::game::P73_5_FUNC_0606DF28);
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD7A, static_cast<uint16_t>(c.r[4]));
    m.st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE7, m.ld8(spawn + thor::game::P73_5_OFF_OBJ_BYTE7) & 0xEFu);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))));
    c.r[4] = 0xFFEE0000u;
    call(c, 0x06033062u, thor::game::P73_5_FUNC_06004076);
    c.r[5] = c.r[0]; c.r[4] = spawn;
    call(c, 0x0603306Au, thor::game::P73_5_FUNC_0601980E);
    m.st32(spawn + thor::game::P73_5_OFF_OBJ_X16,
        m.ld32(spawn + thor::game::P73_5_OFF_OBJ_X16) + m.ld32(spawn + thor::game::P73_5_OFF_OBJ_VEL_X32));
    m.st32(spawn + thor::game::P73_5_OFF_OBJ_Y16,
        m.ld32(spawn + thor::game::P73_5_OFF_OBJ_Y16) + m.ld32(spawn + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    m.st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE5C, m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C) ^ 2u);
    const int16_t s58 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD58)) >> 1);
    const int16_t s5a = static_cast<int16_t>(static_cast<int16_t>(m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD5A)) >> 1);
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD58, static_cast<uint16_t>(s58));
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(s5a));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(s58));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_SCALE_X))));
    call(c, 0x060330A6u, thor::game::P73_5_FUNC_0600406C);
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_SCALE_X, static_cast<uint16_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(s5a));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_SCALE_Y))));
    call(c, 0x060330B8u, thor::game::P73_5_FUNC_0600406C);
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_SCALE_Y, static_cast<uint16_t>(c.r[0]));
    c.r[4] = spawn;
    call(c, 0x060330C4u, thor::game::P73_5_FUNC_0600DEDC);
    const int16_t w74 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD74)) >> 2);
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD74, static_cast<uint16_t>(w74));
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD72, static_cast<uint16_t>(w74));
    m.st16(spawn + thor::game::P73_5_OFF_OBJ_WORD78, 0u);
    m.st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE61, 0u);
    const uint32_t ssub = spawn + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const int32_t w58_s = static_cast<int16_t>(m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD58));
    m.st16(ssub + 6u, static_cast<uint16_t>(w58_s - ((w58_s - 0x0100) / 2)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(spawn + thor::game::P73_5_OFF_OBJ_BYTE5C))));
    call(c, 0x06033100u, thor::game::P73_5_FUNC_0601B1BA);
    c.r[5] = 40u; c.r[4] = c.r[0];
    call(c, 0x06033108u, thor::game::P73_5_FUNC_0601B274);
    m.st16(ssub + 4u, static_cast<uint16_t>(c.r[0]));
    const uint32_t spd = 0x00017000u + (static_cast<uint32_t>(m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE61)) << 11);
    m.st32(ssub + 8u, spd);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ssub + 6u))));
    c.r[6] = spd;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ssub + 4u))));
    c.r[4] = spawn;
    call(c, 0x0603312Cu, thor::game::P73_5_FUNC_0601B6EC);
    m.st8(ssub, m.ld8(ssub) | 8u);
    m.st16(ssub + 2u, m.ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD78));
    c.r[5] = 0x0003C000u; c.r[4] = spawn;
    call(c, 0x0603313Eu, thor::game::P73_5_FUNC_06031BB4);
    const uint32_t osub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const int16_t w24 = static_cast<int16_t>(m.ld16(osub + 24u) - 1u);
    m.st16(osub + 24u, static_cast<uint16_t>(w24));
    c.r[0] = (w24 > 0) ? 1u : 0u;
}

/// @brief Native override for `0x06014810` (audio/SCSP bank CD load & init).
inline void p73_5_f_06014810(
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
    const uint32_t sp = c.r[15] - 24u;
    c.r[15] = sp;
    c.r[4] = m.ld32(0x06083C40u);
    call(c, 0x0601482Cu, thor::game::P73_5_FUNC_0600A17C);
    m.st32(0x0609503Cu, c.r[0]);
    m.st8(0x06082E0Cu, 20u);
    m.st32(sp + 4u, 0x060B3D18u);
    c.r[6] = 0x060B3D18u; c.r[5] = 0x63D4u; c.r[4] = m.ld32(0x0609503Cu);
    call(c, 0x06014840u, thor::game::P73_5_FUNC_0600A1EC);
    m.st8(0x06082E0Cu, 21u);
    m.st32(sp, 0x060D3D18u);
    c.r[6] = 0x060D3D18u; c.r[5] = 0x0068003Au; c.r[4] = m.ld32(0x0609503Cu);
    call(c, 0x0601484Eu, thor::game::P73_5_FUNC_0600A1EC);
    m.st8(0x06082E0Cu, 99u);
    m.st32(sp + 8u, m.ld32(sp + 4u));
    m.st16(sp + 12u, 0x63D4u);
    m.st32(sp + 16u, m.ld32(sp));
    m.st16(sp + 20u, 29u);
    c.r[4] = sp + 8u;
    call(c, 0x0601486Cu, thor::game::P73_5_FUNC_0607998C);
    m.st8(0x25A004E1u, m.ld8(0x25A004E1u) | 0x80u);
    m.st8(0x25A004E0u, m.ld8(0x25A004E0u) & 0x7Fu);
    m.st8(0x06083C84u, 8u);
    m.st8(0x06083C86u, 0u);
    auto spin_wait = [&]() {
        for (int32_t i = 0x200; i > 0; i -= 2) {
            m.st32(0x06096504u, static_cast<uint32_t>(i));
            m.st32(0x06096504u, static_cast<uint32_t>(i - 1));
            poll();
        }
    };
    while (true) {
        poll();
        c.r[5] = 0x06083C84u; c.r[4] = 1u;
        call(c, 0x060148A4u, thor::game::P73_5_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        spin_wait();
    }
    while ((m.ld8(0x25A004E0u) & 0x80u) != 0u) {
        poll();
        spin_wait();
    }
    const uint32_t buf = 0x060B3D18u;
    struct Bank { uint8_t st; uint32_t len; uint32_t r5; uint32_t r6; uint32_t r7; };
    const Bank banks[4] = {
        { 22u, 0x06480540u, 0x0540u,     2u, 0u },
        { 23u, 0x06501500u, 0x1500u,     1u, 1u },
        { 24u, 0x06681EEEu, 0x1EEEu,     1u, 2u },
        { 25u, 0x00723FBEu, 0x00023FBEu, 0u, 1u },
    };
    for (const auto& b : banks) {
        m.st8(0x06082E0Cu, b.st);
        c.r[6] = buf; c.r[5] = b.len; c.r[4] = m.ld32(0x0609503Cu);
        call(c, 0x0601490Eu, thor::game::P73_5_FUNC_0600A1EC);
        m.st8(0x06082E0Cu, 99u);
        c.r[7] = b.r7; c.r[6] = b.r6; c.r[5] = b.r5; c.r[4] = buf;
        call(c, 0x0601491Cu, thor::game::P73_5_FUNC_06079AFA);
    }
    m.st32(0x06095040u, 0u);
    while (true) {
        poll();
        c.r[5] = 0x06083C44u; c.r[4] = 4u;
        call(c, 0x06014988u, thor::game::P73_5_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        spin_wait();
    }
    c.r[15] = sp + 24u;
}

/// @brief Native override for `0x0603D4E2`.
inline void p73_5_f_0603D4E2(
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
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    const uint32_t r12 = m.ld32(sub + 20u);
    const uint32_t dz = (m.ld32(obj + thor::game::P73_5_OFF_OBJ_Y16) - m.ld32(r12 + 20u)) << 4;
    c.r[1] = dz; c.r[0] = 9u;
    call(c, 0x0603D508u, thor::game::P73_5_FUNC_0606DD04);
    m.st32(sp, c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
    c.r[5] = 0u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 16u))));
    call(c, 0x0603D51Au, thor::game::P73_5_FUNC_0601B44C);
    int32_t ang = static_cast<int16_t>(c.r[0]);
    if ((m.ld32(sub) & 0x0800u) == 0u) {
        m.st32(sub, m.ld32(sub) | 0x0800u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r12 + 92u))));
        call(c, 0x0603D534u, thor::game::P73_5_FUNC_0601B1BA);
        int32_t diff = ang - static_cast<int16_t>(c.r[0]);
        if (diff < 0) {
            diff += 0x0168;
        }
        if (diff > 0x00B4) {
            m.st32(sub, m.ld32(sub) | 0x1000u);
        } else {
            m.st32(sub, m.ld32(sub) & 0xFFFFEFFFu);
        }
    }
    if ((m.ld32(sub) & 0x1000u) != 0u) {
        ang -= 7;
        if (ang <= -0x00B4) {
            ang += 0x0168;
        }
    } else {
        ang += 7;
        if (ang > 0x00B4) {
            ang -= 0x0168;
        }
    }
    c.r[6] = m.ld32(sub + 32u);
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    call(c, 0x0603D5ACu, thor::game::P73_5_FUNC_0601B6E2);
    const int32_t vy = thor::game::p73_5_scale_5_16(static_cast<int32_t>(m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32)));
    m.st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    m.st32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32,
        m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32) + m.ld32(r12 + 16u));
    m.st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32,
        m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32) + m.ld32(r12 + 20u));
    const int16_t vx16 = static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_VEL_X32));
    const int16_t vy16 = static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    m.st16(sub + 28u, static_cast<uint16_t>(vx16));
    m.st16(sub + 30u, static_cast<uint16_t>(vy16));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(vy16));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(vx16));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
    call(c, 0x0603D5FEu, thor::game::P73_5_FUNC_0601B44C);
    const int16_t move_ang = static_cast<int16_t>(c.r[0]);
    m.st16(sub + 6u, static_cast<uint16_t>(move_ang));
    c.r[5] = r12; c.r[4] = obj;
    call(c, 0x0603D608u, thor::game::P73_5_FUNC_0601B23A);
    m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(move_ang));
    call(c, 0x0603D616u, thor::game::P73_5_FUNC_0601B18C);
    const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
    const int32_t cur_s = static_cast<int8_t>(m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C));
    if (dir_s == cur_s) {
        c.r[5] = 0x00016D00u;
    } else if (((dir_s == cur_s) ? 1u : 0u) != 2u) {
        c.r[5] = 0x00010D00u;
    } else {
        c.r[5] = 0x00012D00u;
    }
    c.r[4] = obj;
    call(c, 0x0603D644u, thor::game::P73_5_FUNC_0603C274);
    c.r[6] = 0x060859A0u; c.r[5] = 3u; c.r[4] = obj;
    call(c, 0x0603D64Eu, thor::game::P73_5_FUNC_0601BF98);
    m.st16(obj + 128u, 4u);
    m.st16(sub + 28u, m.ld16(r12 + 16u));
    m.st16(sub + 30u, m.ld16(r12 + 20u));
    c.r[15] = sp + 4u;
}

} // namespace

bool dispatch_0th2_p70_74_s23(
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
        case 0x06033004u: p73_5_f_06033004(c, m, call, tail, poll); return true;
        case 0x06014810u: p73_5_f_06014810(c, m, call, tail, poll); return true;
        case 0x0603D4E2u: p73_5_f_0603D4E2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
