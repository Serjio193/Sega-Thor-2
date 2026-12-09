/// @file standalone_0th2_p65_69_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 14.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_4.hpp"
#include "thor/game/p66_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06048234`.
inline void p66_4_f_06048234(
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
    const uint32_t sub = obj + thor::game::P66_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0604824Au, thor::game::P66_4_FUNC_0600E380);
    c.r[4] = obj;
    call(c, 0x0604824Eu, thor::game::P66_4_FUNC_06048608);
    c.r[5] = 0x00020000u;
    c.r[4] = obj;
    call(c, 0x06048254u, thor::game::P66_4_FUNC_06048640);
    c.r[4] = obj;
    call(c, 0x06048258u, thor::game::P66_4_FUNC_0604867A);
    const uint8_t p97 = m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61);
    const int16_t w88 = static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58));
    const int32_t spd = thor::game::p66_4_calc_speed(p97, w88);
    c.r[4] = m.ld32(sub);
    call(c, 0x060482A0u, thor::game::P66_4_FUNC_06077988);
    const int32_t cos_val = static_cast<int32_t>(c.r[0]);
    const int32_t vx = (cos_val * spd) >> 4;
    m.st32(obj + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
    c.r[0] = static_cast<uint32_t>(cos_val + 112);
    c.r[1] = static_cast<uint32_t>(173 * spd);
    call(c, 0x060482FCu, thor::game::P66_4_FUNC_0606DD04);
    const int32_t div_res = static_cast<int32_t>(c.r[0]);
    c.r[4] = m.ld32(sub);
    call(c, 0x06048304u, thor::game::P66_4_FUNC_06077948);
    const int32_t vy = (static_cast<int32_t>(c.r[0]) * div_res) >> 4;
    m.st32(obj + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    m.st32(obj + thor::game::P66_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P66_4_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    m.st32(obj + thor::game::P66_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P66_4_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x0605C8AC`.
inline void p66_4_f_0605C8AC(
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
    const uint32_t sub = obj + thor::game::P66_4_OFF_SUBSTRUCT_D4;
    if ((m.ld16(thor::game::P66_4_ADDR_06088B0A) & 0x1Fu) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 103u;
        c.r[4] = obj;
        call(c, 0x0605C8CAu, thor::game::P66_4_FUNC_06013924);
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 32u;
    c.r[4] = thor::game::P66_4_ADDR_06088D14;
    call(c, 0x0605C8E2u, thor::game::P66_4_FUNC_06013924);
    m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(m.ld16(sub + 20u) + 24u));
    m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD7E, 15u);
    m.st16(sub + 18u, 60u);
    const int16_t hp = static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD72));
    const int16_t max_hp = static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD74));
    bool ge_div3 = false;
    if (hp < ((static_cast<int32_t>(max_hp) + (max_hp < 0 ? 1 : 0)) >> 1)) {
        c.r[0] = 3u;
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(max_hp));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(hp));
        call(c, 0x0605C918u, thor::game::P66_4_FUNC_0606DD04);
        ge_div3 = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]));
    }
    m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD80, thor::game::p66_4_hp_timer(hp, max_hp, ge_div3));
    c.r[4] = 0x00F0u;
    call(c, 0x0605C95Eu, thor::game::P66_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x0605C96Cu, thor::game::P66_4_FUNC_06019386);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE1E, 1u);
    m.st32(child + thor::game::P66_4_OFF_OBJ_LONG_B0, 0u);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, m.ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) | 0x19u);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE06, m.ld8(child + thor::game::P66_4_OFF_OBJ_BYTE06) | 28u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD26, 3u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD28, 2u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD7E, 21u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD4C, 28u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_POS_X32,
        static_cast<uint16_t>(m.ld16(child + thor::game::P66_4_OFF_OBJ_POS_X32) - 14u));
    m.st16(child + thor::game::P66_4_OFF_OBJ_POS_Y32,
        static_cast<uint16_t>(m.ld16(child + thor::game::P66_4_OFF_OBJ_POS_Y32) + 30u));
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD34,
        static_cast<uint16_t>(m.ld16(child + thor::game::P66_4_OFF_OBJ_WORD34) + 30u));
    const uint16_t val = static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61)) << 3) + 0x0100u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD5A, val);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD58, val);
}

/// @brief Native override for `0x06004D66` (SMPC pad poll & 128-entry ring history).
inline void p66_5_f_06004D66(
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
    const int32_t port = static_cast<int32_t>(c.r[4]);
    const uint32_t pad = c.r[5];
    const uint32_t hist_buf = c.r[6];
    uint32_t raw = 0x0000FFFFu;
    if (port < 0) {
        m.st16(pad, 0x00F0u);
    } else {
        const uint32_t base = m.ld32(thor::game::P66_5_PTR_060931F0);
        const uint32_t slot = base + static_cast<uint32_t>(port << 2);
        const uint8_t b0 = m.ld8(slot);
        if (b0 == 0u) {
            m.st16(pad, 0u);
            const uint32_t data = m.ld32(thor::game::P66_5_PTR_060931F0)
                + static_cast<uint32_t>(port << 2) + 2u;
            c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(data + 1u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(data)));
            call(c, 0x06004DA8u, thor::game::P66_5_FUNC_06004086);
            raw = c.r[0];
        } else {
            m.st16(pad, static_cast<uint16_t>(b0));
        }
    }
    const uint16_t cur = thor::game::p66_5_mask_pad_bits(raw);
    const uint16_t prev = m.ld16(pad + 2u);
    const uint16_t edge = static_cast<uint16_t>(cur & static_cast<uint16_t>(~prev));
    m.st16(pad + 4u, edge);
    m.st16(pad + 2u, cur);
    const uint16_t idx = static_cast<uint16_t>((static_cast<int16_t>(m.ld16(pad + 6u)) + 1) & 127);
    m.st16(pad + 6u, idx);
    m.st32(hist_buf + (static_cast<uint32_t>(idx) << 2),
         thor::game::p66_5_pack_pad_history(cur, prev));
    const int16_t cnt = static_cast<int16_t>(m.ld16(pad + 8u));
    m.st16(pad + 8u, static_cast<uint16_t>(thor::game::p66_5_inc_clamp_127(cnt)));
}

/// @brief Native override for `0x06049A98` (boss/actor targeted projectile spawn).
inline void p66_5_f_06049A98(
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
    const uint32_t parent = c.r[4];
    c.r[5] = 2u;
    c.r[4] = parent;
    call(c, 0x06049AACu, thor::game::P66_5_FUNC_0600E380);
    if ((m.ld8(parent + thor::game::P66_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[4] = 60u;
    call(c, 0x06049ABCu, thor::game::P66_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj != 0u) {
        c.r[5] = obj;
        c.r[4] = parent;
        call(c, 0x06049ACAu, thor::game::P66_5_FUNC_06019386);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD26, 4u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD28, 3u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 15u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 28u);
        m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 17u));
        m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 2u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD02, 0x0100u);
        m.st32(obj + thor::game::P66_5_OFF_OBJ_POS_Z32, 0x002A0000u);
        m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z, 0x00120000u);
        m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD70, 20u);
        m.st32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08, 0u);
        c.r[4] = obj;
        call(c, 0x06049B0Au, thor::game::P66_5_FUNC_06018AE0);
        c.r[5] = 1u;
        c.r[4] = parent;
        call(c, 0x06049B12u, thor::game::P66_5_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        if (static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) == 1) {
            c.r[7] = 100u;
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + 20u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + 16u)));
            c.r[4] = obj;
            call(c, 0x06049B2Cu, thor::game::P66_5_FUNC_06019DA2);
        } else {
            call(c, 0x06049B36u, thor::game::P66_5_FUNC_06009F44);
            const int32_t rx = static_cast<int32_t>(c.r[0]);
            const int32_t tx = static_cast<int16_t>(m.ld16(target + 16u));
            const int32_t dst_x = (rx >= 0) ? (tx + (rx & 127)) : (tx - (rx & 127));
            call(c, 0x06049B52u, thor::game::P66_5_FUNC_06009F44);
            const int32_t ry = static_cast<int32_t>(c.r[0]);
            const int32_t ty = static_cast<int16_t>(m.ld16(target + 20u));
            const int32_t dst_y = (ry >= 0) ? (ty + (ry & 127)) : (ty - (ry & 127));
            c.r[7] = 100u;
            c.r[6] = static_cast<uint32_t>(dst_y);
            c.r[5] = static_cast<uint32_t>(dst_x);
            c.r[4] = obj;
            call(c, 0x06049B78u, thor::game::P66_5_FUNC_06019DA2);
            call(c, 0x06049B7Cu, thor::game::P66_5_FUNC_06009F44);
            const uint16_t sc = static_cast<uint16_t>((c.r[0] & 255u) + 0x00C8u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, sc);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, sc);
        }
        c.r[6] = 32u;
        c.r[5] = 42u;
        c.r[4] = parent;
        call(c, 0x06049B98u, thor::game::P66_5_FUNC_06013924);
    }
    const int16_t timer = static_cast<int16_t>(
        m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD7E, 0u);
        m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD4C, 20u);
        m.st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, 0x0168u);
    }
}

/// @brief Native override for `0x06057D00` (spawn N debris/particle objects around parent).
inline void p66_5_f_06057D00(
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
    const uint32_t parent = c.r[4];
    int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    while (true) {
        c.r[4] = 0x00F0u;
        call(c, 0x06057D2Eu, thor::game::P66_5_FUNC_06019344);
        const uint32_t obj = c.r[0];
        if (obj != 0u) {
            c.r[5] = obj;
            c.r[4] = parent;
            call(c, 0x06057D3Cu, thor::game::P66_5_FUNC_06019386);
            m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 2u);
            m.st16(obj + thor::game::P66_5_OFF_SUBSTRUCT_D4 + 14u, 3u);
            m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32, 0u);
            m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32, 0u);
            m.st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z, 0u);
            m.st32(obj + thor::game::P66_5_OFF_OBJ_LONG_B4, 0u);
            m.st32(obj + thor::game::P66_5_OFF_OBJ_LONG_B0, 0u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 3u);
            call(c, 0x06057D62u, thor::game::P66_5_FUNC_06009F44);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C,
                 static_cast<uint16_t>((c.r[0] & 1u) + 32u));
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD26, 3u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD28, 2u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD72,
                 m.ld16(obj + thor::game::P66_5_OFF_OBJ_WORD74));
            m.st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
                static_cast<uint8_t>((m.ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 17u) & 247u));

            call(c, 0x06057D90u, thor::game::P66_5_FUNC_06009F44);
            const int16_t dx_mul = static_cast<int16_t>(
                static_cast<int16_t>((c.r[0] & 15u) * 2u) - 15);
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 160u;
            call(c, 0x06057DA4u, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * dx_mul;
            m.st16(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(m.ld16(obj + thor::game::P66_5_OFF_OBJ_POS_X32)) + dx));

            call(c, 0x06057DB8u, thor::game::P66_5_FUNC_06009F44);
            const uint32_t ry = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x06057DC6u, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dy = static_cast<int32_t>(c.r[0] * ry) + 20;
            m.st16(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(m.ld16(obj + thor::game::P66_5_OFF_OBJ_POS_Y32)) + dy));

            call(c, 0x06057DDCu, thor::game::P66_5_FUNC_06009F44);
            const uint32_t rz = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            call(c, 0x06057DEAu, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dz = static_cast<int32_t>(c.r[0] * rz) + 80;
            m.st16(obj + thor::game::P66_5_OFF_OBJ_POS_Z32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(m.ld16(obj + thor::game::P66_5_OFF_OBJ_POS_Z32)) + dz));

            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, 0x0100u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, 0x0100u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 0u);
            m.st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count <= 0) {
            break;
        }
        poll();
    }
}

} // namespace

bool dispatch_0th2_p65_69_s14(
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
        case 0x06048234u: p66_4_f_06048234(c, m, call, tail, poll); return true;
        case 0x0605C8ACu: p66_4_f_0605C8AC(c, m, call, tail, poll); return true;
        case 0x06004D66u: p66_5_f_06004D66(c, m, call, tail, poll); return true;
        case 0x06049A98u: p66_5_f_06049A98(c, m, call, tail, poll); return true;
        case 0x06057D00u: p66_5_f_06057D00(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
