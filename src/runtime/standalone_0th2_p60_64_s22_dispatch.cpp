/// @file standalone_0th2_p60_64_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 22.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_3.hpp"
#include "thor/game/p63_0th2_4.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604F428` (spawn child objects from `0x06085D98`).
inline void p63_3_f_0604F428(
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
    const int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    uint32_t desc = thor::game::P63_3_TBL_06085D98;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            poll();
        }
        c.r[4] = 60u;
        call(c, 0x0604F456u, thor::game::P63_3_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child == 0u) {
            break;
        }
        c.r[4] = parent;
        c.r[5] = child;
        call(c, 0x0604F464u, thor::game::P63_3_FUNC_06019386);
        m.st8(child + thor::game::P63_3_OFF_OBJ_BYTE1E, 4u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_WORD7E, 9u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_WORD4C, 9u);
        m.st8(child + thor::game::P63_3_OFF_OBJ_BYTE07, m.ld8(child + thor::game::P63_3_OFF_OBJ_BYTE07) | 16u);
        m.st8(child + thor::game::P63_3_OFF_OBJ_BYTE5F, 0u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_HALF_W, 8u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_HALF_H, 6u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_WORD8A, 0u);
        m.st16(child + thor::game::P63_3_OFF_OBJ_WORD38, m.ld16(desc));
        m.st16(child + thor::game::P63_3_OFF_OBJ_WORD3C, m.ld16(desc + 2u));
        m.st32(child + thor::game::P63_3_OFF_OBJ_VEL_Z2, 0x001E0000u);
        m.st32(child + thor::game::P63_3_OFF_SUBSTRUCT_D4, m.ld32(desc + 4u));
        m.st32(child + thor::game::P63_3_OFF_SUBSTRUCT_D4 + 4u, m.ld32(desc + 8u));
        desc += 12u;
    }
}

/// @brief Native override for `0x06057434`.
inline void p63_3_f_06057434(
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
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    const uint8_t param = m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE61);
    if (param > 7u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD58)));
    c.r[4] = 0x0082u;
    call(c, 0x06057458u, thor::game::P63_3_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[6] = 80u;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x06057466u, thor::game::P63_3_FUNC_0601BBE8);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cur = static_cast<int16_t>(m.ld16(sub + 38u));
    if (cur >= 150) {
        m.st32(sub, hit);
        m.st16(sub + 38u, static_cast<uint16_t>(thor::game::p63_3_timer_ge_150_next(cur, param)));
        c.r[6] = thor::game::P63_3_TBL_06085EE0;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x060574AAu, thor::game::P63_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    m.st16(sub + 38u, static_cast<uint16_t>(thor::game::p63_3_timer_lt_150_next(cur, param)));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606A790`.
inline void p63_3_f_0606A790(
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
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    const int8_t step = static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE62));
    if (step != 0) {
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(step - 1);
        m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x0606A7D6u, thor::game::P63_3_FUNC_060180B8);
        const int32_t lim = static_cast<int32_t>(m.ld32(sub + 12u)) - 0x0000C000;
        if (static_cast<int32_t>(m.ld32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z)) > lim) {
            m.st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, static_cast<uint32_t>(lim));
        }
        const uint8_t b66 = m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66);
        m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE66, 0u);
        if ((b66 & 16u) != 0u) {
            c.r[6] = thor::game::P63_3_TBL_060862AC;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x0606A7FEu, thor::game::P63_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    call(c, 0x0606A80Cu, thor::game::P63_3_FUNC_0606A832);
    if (c.r[0] == 2u) {
        c.r[4] = obj;
        call(c, 0x0606A814u, thor::game::P63_3_FUNC_0606A2CA);
        c.r[6] = thor::game::P63_3_TBL_060862AC;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x0606A81Eu, thor::game::P63_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606E0EA`.
inline void p63_3_f_0606E0EA(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t step = static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE62));
    if (step != 0) {
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(step - 1);
        m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606E12Eu, thor::game::P63_3_FUNC_060180B8);
    const uint8_t b66 = m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66);
    const uint8_t b64 = m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE64);
    const int16_t dmg = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD68));
    m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE66, 0u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD68, 0u);
    m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE64, 0u);
    if ((b66 & 8u) != 0u || dmg == 0 || (b64 & 2u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t hp = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD72)) - dmg);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    uint32_t state = 1u;
    if (hp <= 0) {
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD72, 0u);
        state = 2u;
    }
    c.r[6] = thor::game::P63_3_TBL_06086410;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, 0x0606E17Cu, thor::game::P63_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0600AF60` (VDP2 scroll/tilemap strip update, 6x34+2).
inline void p63_4_f_0600AF60(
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
    m.st8(thor::game::P63_4_PTR_06093206, static_cast<uint8_t>(m.ld8(thor::game::P63_4_PTR_06093206) - 1u));
    for (uint32_t pass = 6u; pass > 0u; --pass) {
        if (pass != 6u) poll();
        uint32_t dst = thor::game::P63_4_VRAM_25E18020;
        uint32_t src = thor::game::P63_4_VRAM_25E18420;
        if (static_cast<int8_t>(m.ld8(thor::game::P63_4_PTR_06093207)) == 0) {
            const uint32_t vcnt = m.ld32(thor::game::P63_4_PTR_06096514);
            while (m.ld32(thor::game::P63_4_PTR_06096514) == vcnt) poll();
            if (static_cast<int8_t>(m.ld8(thor::game::P63_4_PTR_06093208)) != 0
                && (m.ld16(thor::game::P63_4_PTR_06096A30) & 0x80u) != 0u) {
                m.st8(thor::game::P63_4_PTR_06093208, 2u);
            }
            c.r[4] = 1u;
            call(c, 0x0600AFB6u, thor::game::P63_4_FUNC_06014D08);
        }
        for (uint32_t row = 34u; row > 0u; --row, dst += 0x100u, src += 0x100u) {
            if (row != 34u) poll();
            for (uint32_t col = 64u; col > 0u; col -= 2u, dst += 8u, src += 8u) {
                if (col != 64u) poll();
                m.st32(dst, m.ld32(src));
                m.st32(dst + 4u, m.ld32(src + 4u));
            }
        }
        for (uint32_t row = 2u; row > 0u; --row, dst += 0x100u) {
            if (row != 2u) poll();
            for (uint32_t col = 64u; col > 0u; col -= 2u, dst += 8u) {
                if (col != 64u) poll();
                m.st32(dst, 0x11111111u);
                m.st32(dst + 4u, 0x11111111u);
            }
        }
    }
}

/// @brief Native override for `0x0602ABB4` (spawn/init child projectile/effect).
inline void p63_4_f_0602ABB4(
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
    const uint32_t child = m.ld32(obj + thor::game::P63_4_OFF_SUBSTRUCT_D4 + 16u);
    if (p63_4_i16(m, child) != -1) return;
    c.r[4] = 32u;
    call(c, 0x0602ABCEu, thor::game::P63_4_FUNC_060186F0);
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x0602ABD6u, thor::game::P63_4_FUNC_06019386);
    c.r[6] = 0x002FD62Cu;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    call(c, 0x0602ABE0u, thor::game::P63_4_FUNC_06019A34);
    switch (static_cast<int8_t>(m.ld8(child + thor::game::P63_4_OFF_OBJ_DIR))) {
        case 0: m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_Y, m.ld32(child + thor::game::P63_4_OFF_OBJ_VEL_Y) + 0xFFEC0000u); break;
        case 1: m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_X, m.ld32(child + thor::game::P63_4_OFF_OBJ_VEL_X) + 0x00180000u); break;
        case 2: m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_Y, m.ld32(child + thor::game::P63_4_OFF_OBJ_VEL_Y) + 0x00140000u); break;
        case 3: m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_X, m.ld32(child + thor::game::P63_4_OFF_OBJ_VEL_X) + 0xFFE80000u); break;
        default: break;
    }
    m.st32(child + thor::game::P63_4_OFF_OBJ_VEL_Z2, m.ld32(child + thor::game::P63_4_OFF_OBJ_VEL_Z2) + 0x00480000u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_HALF_W, 4u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_HALF_H, 3u);
    m.st8(child + thor::game::P63_4_OFF_OBJ_BYTE1E, 2u);
    c.r[6] = 0u;
    c.r[5] = 8u;
    c.r[4] = child;
    call(c, 0x0602AC3Au, thor::game::P63_4_FUNC_0600B204);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD58, 64u);
    m.st16(child + thor::game::P63_4_OFF_OBJ_WORD5A, 64u);
    c.r[5] = 0x00028000u;
    c.r[4] = child;
    call(c, 0x0602AC4Cu, thor::game::P63_4_FUNC_0601980E);
    m.st16(child + thor::game::P63_4_OFF_OBJ_FLAGS2, 0x0080u);
    m.st8(child + thor::game::P63_4_OFF_OBJ_BYTE6, m.ld8(child + thor::game::P63_4_OFF_OBJ_BYTE6) & 0xFBu);
}

} // namespace

bool dispatch_0th2_p60_64_s22(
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
        case 0x0604F428u: p63_3_f_0604F428(c, m, call, tail, poll); return true;
        case 0x06057434u: p63_3_f_06057434(c, m, call, tail, poll); return true;
        case 0x0606A790u: p63_3_f_0606A790(c, m, call, tail, poll); return true;
        case 0x0606E0EAu: p63_3_f_0606E0EA(c, m, call, tail, poll); return true;
        case 0x0600AF60u: p63_4_f_0600AF60(c, m, call, tail, poll); return true;
        case 0x0602ABB4u: p63_4_f_0602ABB4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
