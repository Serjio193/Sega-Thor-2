/// @file standalone_0th2_p55_59_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 23.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_2.hpp"
#include "thor/game/p59_0th2_3.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060411B4`.
inline void p59_2_f_060411B4(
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
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x060411D4u, thor::game::P59_2_FUNC_0600B1E6);
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE7) | 16u);
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5D, 32u);
        return;
    }
    if ((m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    if (timer == 0) {
        call(c, 0x060411F8u, thor::game::P59_2_FUNC_06009F44);
        const uint32_t dir = c.r[0] & 3u;
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        call(c, 0x06041206u, thor::game::P59_2_FUNC_0601B1BA);
        m.st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x06041210u, thor::game::P59_2_FUNC_0600B1E6);
        m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, 1u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0604121Eu, thor::game::P59_2_FUNC_0601CE64);
    m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE63, 0u);
    c.r[6] = thor::game::P59_2_TBL_06085A3C;
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0604122Eu, thor::game::P59_2_FUNC_0601BF98);
    const uint8_t param = m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD80,
        static_cast<uint16_t>(thor::game::p59_2_timer_9_sub_halfx(param)));
}

/// @brief Native override for `0x060453AC`.
inline void p59_2_f_060453AC(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x060453B8u, thor::game::P59_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        const int16_t tz = static_cast<int16_t>(m.ld16(target + thor::game::P59_2_OFF_OBJ_POS_Z));
        const int16_t oz = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z));
        const int16_t w0c = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD0C));
        int32_t vz = static_cast<int32_t>(m.ld32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z));
        if ((tz + 40) > oz || w0c < 34) {
            vz = thor::game::p59_2_clamp_i32(vz + 0x0B00, vz + 0x0B00, 0x0000D000);
            m.st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
            c.r[5] = 0u;
            c.r[4] = obj;
            call(c, 0x060453ECu, thor::game::P59_2_FUNC_0600E380);
        } else {
            vz = thor::game::p59_2_clamp_i32(vz - 0x0B00, -0x0000D000, vz - 0x0B00);
            m.st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
        }
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        call(c, 0x06045410u, thor::game::P59_2_FUNC_06009F44);
        const uint8_t param = m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD80,
            static_cast<uint16_t>(thor::game::p59_2_timer_180_sub_20x(c.r[0], param)));
        m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD7E, 0u);
    } else {
        m.st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }
}

/// @brief Native override for `0x0604B130`.
inline void p59_2_f_0604B130(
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
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const uint32_t aux = obj + thor::game::P59_2_OFF_SUBSTRUCT_678;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0604B14Cu, thor::game::P59_2_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(aux + thor::game::P59_2_OFF_OBJ_WORD7E)) != 6) {
        return;
    }
    const int16_t w4 = static_cast<int16_t>(m.ld16(sub + 4u));
    if (w4 >= 5 && w4 <= 8) {
        constexpr uint8_t kOrMask[4] = {26u, 28u, 14u, 22u};
        const int idx = w4 - 5;
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5E,
            m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5E) | kOrMask[idx]);
        m.st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5F, static_cast<uint8_t>(idx + 1));
    }
    m.st16(sub + 4u, 0u);
    m.st16(sub + 6u, 0x0258u);
    c.r[4] = obj;
    tail(c, thor::game::P59_2_FUNC_0604A658);
}

/// @brief Native override for `0x06053434`.
inline void p59_2_f_06053434(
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
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const uint8_t param = m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    if (param > 7u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD58)));
    c.r[4] = 0x0082u;
    call(c, 0x06053458u, thor::game::P59_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[6] = 80u;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x06053466u, thor::game::P59_2_FUNC_0601BBE8);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t w26 = static_cast<int16_t>(m.ld16(sub + thor::game::P59_2_OFF_OBJ_WORD26));
    const uint8_t p2 = m.ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    if (w26 >= 0x0096) {
        m.st32(sub, hit);
        const int16_t next = static_cast<int16_t>(w26 - (0x0096 - static_cast<int32_t>(p2) * 8));
        m.st16(sub + thor::game::P59_2_OFF_OBJ_WORD26, (next > 0x01C2) ? 0u : static_cast<uint16_t>(next));
        c.r[6] = thor::game::P59_2_TBL_06085EE0;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x060534AAu, thor::game::P59_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    m.st16(sub + thor::game::P59_2_OFF_OBJ_WORD26,
        static_cast<uint16_t>(w26 + static_cast<int32_t>(p2) * 2 + 1));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605540C`.
inline void p59_2_f_0605540C(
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
    const int16_t st = static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD54));
    if (st < 5 || st > 20) {
        return;
    }
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06055434u, thor::game::P59_2_FUNC_0601BCE4);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0605543Cu, thor::game::P59_2_FUNC_0601B488);
    c.r[4] = c.r[0];
    call(c, 0x06055442u, thor::game::P59_2_FUNC_0601B394);
    const int32_t dir = static_cast<int8_t>(c.r[0]) + 7;
    m.st16(sub + 16u, static_cast<uint16_t>(dir));
    m.st16(sub + 18u, 1u);
    c.r[5] = sub + 16u;
    c.r[4] = obj;
    call(c, 0x06055456u, thor::game::P59_2_FUNC_06019BD6);
    const int32_t lx = static_cast<int32_t>(m.ld32(obj + thor::game::P59_2_OFF_OBJ_POS_X))
                     - static_cast<int32_t>(m.ld32(thor::game::P59_2_PTR_06096A60));
    const int32_t ly = static_cast<int32_t>(m.ld32(obj + thor::game::P59_2_OFF_OBJ_POS_Y))
                     - (static_cast<int32_t>(m.ld32(obj + thor::game::P59_2_OFF_OBJ_POS_Z)) >> 1)
                     - static_cast<int32_t>(m.ld32(thor::game::P59_2_PTR_06096A64));
    const int32_t lx_hi = static_cast<int16_t>(lx >> 16);
    const int32_t ly_hi = static_cast<int16_t>(ly >> 16);
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(ly_hi + 1));
    c.r[7] = static_cast<uint32_t>(lx_hi);
    c.r[6] = 0x2000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 22u)));
    c.r[4] = obj;
    call(c, 0x06055492u, thor::game::P59_2_FUNC_06019AB0);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060555CC`.
inline void p59_2_f_060555CC(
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
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    if ((m.ld16(thor::game::P59_2_PTR_06088B0A) & 3u) == 0u) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x00C0u);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        call(c, 0x060555F0u, thor::game::P59_2_FUNC_0600406C);
        const uint32_t r1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD5A)));
        c.r[4] = 50u;
        call(c, 0x060555FAu, thor::game::P59_2_FUNC_0600406C);
        const uint32_t r2 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_2_OFF_OBJ_WORD58)));
        c.r[4] = 60u;
        call(c, 0x06055604u, thor::game::P59_2_FUNC_0600406C);
        c.r[7] = r1;
        c.r[6] = r2;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        call(c, 0x06055610u, thor::game::P59_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        if (c.r[0] != 0u && (m.ld16(thor::game::P59_2_PTR_06088B0A) & 7u) == 0u) {
            c.r[6] = 30u;
            c.r[5] = 32u;
            c.r[4] = c.r[0];
            call(c, 0x06055628u, thor::game::P59_2_FUNC_06013924);
        }
    }
    const int8_t b1e = static_cast<int8_t>(m.ld8(sub + thor::game::P59_2_OFF_OBJ_BYTE1E));
    if (b1e > 0) {
        m.st8(sub + thor::game::P59_2_OFF_OBJ_BYTE1E, static_cast<uint8_t>(b1e - 1));
        c.r[6] = 76u;
        c.r[5] = 1u;
        c.r[4] = m.ld32(sub + 24u);
        call(c, 0x06055642u, thor::game::P59_2_FUNC_0601C5D0);
    }
    c.r[5] = 0xFFFFFFFDu;
    c.r[4] = m.ld32(sub + 24u);
    call(c, 0x0605564Au, thor::game::P59_2_FUNC_0601C558);
    const int16_t w28 = static_cast<int16_t>(m.ld16(sub + 28u));
    if (w28 < 0x0190) {
        m.st16(sub + 28u, static_cast<uint16_t>(w28 + 2));
    }
}

/// @brief Native override for `0x0600FAE4`.
inline void p59_3_f_0600FAE4(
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
    m.st16(m.ld32(thor::game::P59_3_ADDR_06094F48) + 16u, 0x03E8u);
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P59_3_OFF_OBJ_BYTE5)) & 1) == 0) {
        return;
    }
    m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 34u);
    const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_WORD4C));
    m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, (w4c == 36) ? 40u : 41u);
    const int8_t ev = static_cast<int8_t>(m.ld8(thor::game::P59_3_ADDR_06088702));
    if (ev >= 1 && ev <= 3) {
        m.st8(thor::game::P59_3_ADDR_060917B6, 0u);
        m.st8(thor::game::P59_3_ADDR_06088B0C, 0u);
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 35u);
        m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD72, 1u);
        c.r[4] = static_cast<uint32_t>(ev);
        call(c, 0x0600FB62u, thor::game::P59_3_FUNC_0601443A);
        m.st8(thor::game::P59_3_ADDR_06094F4E, m.ld8(thor::game::P59_3_ADDR_06088702));
        m.st8(thor::game::P59_3_ADDR_06088702, 0u);
        return;
    }
    m.st16(obj + thor::game::P59_3_OFF_OBJ_WORD80, 0x0258u);
    c.r[5] = thor::game::P59_3_ADDR_060D3D18;
    c.r[4] = thor::game::P59_3_ADDR_002C0ED0;
    call(c, 0x0600FB7Cu, thor::game::P59_3_FUNC_06004108);
    m.st16(thor::game::P59_3_ADDR_06094F54, 0u);
}

/// @brief Native override for `0x06029AF4`.
inline void p59_3_f_06029AF4(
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
    p59_3_check_and_clear_bits(c, m, call, tail, poll, 18u, 0x06029B16u, 0x06029B4Cu);
}

} // namespace

bool dispatch_0th2_p55_59_s23(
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
        case 0x060411B4u: p59_2_f_060411B4(c, m, call, tail, poll); return true;
        case 0x060453ACu: p59_2_f_060453AC(c, m, call, tail, poll); return true;
        case 0x0604B130u: p59_2_f_0604B130(c, m, call, tail, poll); return true;
        case 0x06053434u: p59_2_f_06053434(c, m, call, tail, poll); return true;
        case 0x0605540Cu: p59_2_f_0605540C(c, m, call, tail, poll); return true;
        case 0x060555CCu: p59_2_f_060555CC(c, m, call, tail, poll); return true;
        case 0x0600FAE4u: p59_3_f_0600FAE4(c, m, call, tail, poll); return true;
        case 0x06029AF4u: p59_3_f_06029AF4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
