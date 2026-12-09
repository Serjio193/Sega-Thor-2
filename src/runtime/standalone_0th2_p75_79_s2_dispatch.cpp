/// @file standalone_0th2_p75_79_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p75_0th2_1.hpp"
#include "thor/game/p75_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06070D62`.
inline void p75_1_f_06070D62(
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
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = m.ld32(r12);
    const uint32_t r14 = r11 + 52u;
    const uint32_t r9 = m.ld32(r11 + 0x013Cu);
    const uint32_t sp = c.r[15] - 20u;
    c.r[15] = sp;
    m.st32(sp + 4u, r11);
    if (m.ld32(r14 + 8u) == 1u || m.ld32(r14 + 32u) != 0u) {
        m.st32(r14 + 0x00F8u, m.ld32(r14 + 0x00F8u) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    auto calc_r8 = [&](uint32_t slot, uint32_t r4_v) {
        const uint32_t r6 = m.ld32(r14 + 100u);
        const uint32_t d = r4_v - m.ld32(r14 + 96u);
        int32_t res = 0;
        if (r4_v < r6) {
            res = static_cast<int32_t>(d);
        } else if (static_cast<int32_t>(d) >= 0) {
            c.r[1] = d; c.r[0] = r6;
            call(c, 0x06070DF8u, thor::game::P75_1_FUNC_060719C4);
            res = static_cast<int32_t>(c.r[0]);
        } else {
            c.r[1] = m.ld32(r14 + 96u) - r4_v; c.r[0] = r6;
            call(c, 0x06070E0Au, thor::game::P75_1_FUNC_060719C4);
            res = -static_cast<int32_t>(c.r[0]);
        }
        (void)slot;
        return static_cast<uint32_t>(res) + m.ld32(r14 + 88u);
    };
    const uint32_t slot0 = r9 + 64u + (m.ld32(r14 + 12u) << 4);
    uint32_t r4_v = m.ld32(r14 + 20u) + m.ld32(slot0);
    uint32_t r8 = calc_r8(slot0, r4_v);
    uint32_t r10 = m.ld32(slot0 + 4u);
    uint32_t r13 = m.ld32(slot0 + 8u);
    m.st32(sp + 8u, m.ld32(slot0 + 12u));
    m.st32(sp + 16u, ((r13 & 0x80000000u) != 0u) ? 0u : 1u);
    r13 &= 0x7FFFFFFFu;
    if (r4_v + r10 > m.ld32(r14 + 72u)) {
        m.st32(r14 + 0x00FCu, m.ld32(r14 + 0x00FCu) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    c.r[6] = sp + 12u; c.r[5] = sp; c.r[4] = r12;
    call(c, 0x06070E56u, thor::game::P75_1_FUNC_06071376);
    if (m.ld32(r14 + 60u) != 0u && static_cast<int32_t>(r13) > static_cast<int32_t>(m.ld32(sp))) {
        m.st32(r14 + 0x00F8u, m.ld32(r14 + 0x00F8u) + 1u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 20u;
        return;
    }
    if (r13 + m.ld32(sp + 8u) < m.ld32(sp)) {
        c.r[4] = r12;
        call(c, 0x06070E94u, thor::game::P75_1_FUNC_06070CF2);
        if (c.r[0] != 0u) {
            c.r[5] = r10; c.r[4] = r12;
            call(c, 0x06070EA0u, thor::game::P75_1_FUNC_0606F9DE);
            m.st32(r14 + 0x00ECu, m.ld32(r14 + 0x00ECu) + 1u);
            m.st32(r14 + 16u, m.ld32(r14 + 16u) + 1u);
            const uint32_t n12 = m.ld32(r14 + 12u) + 1u;
            m.st32(r14 + 12u, n12);
            const uint32_t slot1 = r9 + 64u + (n12 << 4);
            r4_v = m.ld32(r14 + 20u) + m.ld32(slot1);
            r8 = calc_r8(slot1, r4_v);
            r10 = m.ld32(slot1 + 4u);
            r13 = m.ld32(slot1 + 8u);
            m.st32(sp + 8u, m.ld32(slot1 + 12u));
            m.st32(sp + 16u, ((r13 & 0x80000000u) != 0u) ? 0u : 1u);
            r13 &= 0x7FFFFFFFu;
        }
    }
    c.r[6] = r10; c.r[5] = r8; c.r[4] = r12;
    call(c, 0x06070F50u, thor::game::P75_1_FUNC_0606F954);
    const uint32_t sp2 = sp - 20u;
    c.r[15] = sp2;
    m.st32(sp2 + 16u, m.ld32(r14 + 68u));
    m.st32(sp2 + 12u, m.ld32(r9 + 44u));
    m.st32(sp2 + 8u, r11 + 0x0174u);
    m.st32(sp2 + 4u, m.ld32(r14 + 52u));
    m.st32(sp2, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r9 + 36u)))));
    c.r[7] = r11 + 0x1184u;
    c.r[6] = m.ld32(r11 + 16u);
    c.r[5] = m.ld32(r11 + 12u);
    c.r[4] = r8;
    call(c, 0x06070F7Cu, thor::game::P75_1_FUNC_06072A88);
    c.r[15] = sp;
    if (c.r[0] != 0u) {
        call(c, 0x06070F8Au, thor::game::P75_1_FUNC_0606F518);
    }
    m.st32(r14 + 32u, 1u);
    m.st32(r14 + 28u, m.ld32(sp + 16u));
    m.st32(r14 + 36u, r13);
    m.st32(r14 + 40u, m.ld32(sp + 8u));
    c.r[4] = r12;
    call(c, 0x06070F9Eu, thor::game::P75_1_FUNC_0606FA24);
    c.r[5] = r10; c.r[4] = r12;
    call(c, 0x06070FA6u, thor::game::P75_1_FUNC_0606F9DE);
    m.st32(r14 + 16u, m.ld32(r14 + 16u) + 1u);
    c.r[0] = 0u;
    c.r[15] = sp + 20u;
}

/// @brief Native override for `0x0605A56C`.
inline void p75_2_f_0605A56C(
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
    const uint32_t desc = c.r[4];
    const uint32_t pos = c.r[5];
    c.r[5] = pos; c.r[4] = desc;
    call(c, 0x0605A580u, thor::game::P75_2_FUNC_0601715E);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    c.r[5] = m.ld16(desc); c.r[4] = obj;
    call(c, 0x0605A592u, thor::game::P75_2_FUNC_060146A0);
    c.r[5] = obj; c.r[4] = m.ld16(desc);
    call(c, 0x0605A59Cu, thor::game::P75_2_FUNC_060166A2);
    if (c.r[0] != 0u) {
        m.st16(obj, 0u);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    const int16_t sc = static_cast<int16_t>(m.ld16(desc + 10u));
    if (sc != 0x0100) {
        m.st16(obj + 88u, static_cast<uint16_t>(sc));
        m.st16(obj + 90u, static_cast<uint16_t>(sc));
        for (uint32_t off : {38u, 40u, 112u}) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(sc));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + off))));
            call(c, 0x0605A5F0u, thor::game::P75_2_FUNC_0600406C);
            m.st16(obj + off, static_cast<uint16_t>(c.r[0]));
        }
    }
    const uint16_t px = m.ld16(pos);
    const uint16_t py = m.ld16(pos + 2u);
    const uint16_t pz = m.ld16(pos + 4u);
    m.st16(obj + 16u, px);
    m.st16(obj + 20u, py);
    m.st16(obj + 24u, pz);
    m.st16(obj + 42u, pz);
    const int16_t spx = static_cast<int16_t>(px);
    const int16_t spy = static_cast<int16_t>(py);
    const int16_t spz = static_cast<int16_t>(pz);
    const int16_t rx = static_cast<int16_t>(m.ld16(obj + 38u));
    const int16_t ry = static_cast<int16_t>(m.ld16(obj + 40u));
    const bool out_of_bounds = (spx + rx >= static_cast<int16_t>(m.ld16(0x06096A54u)))
        || (spx - rx <= static_cast<int16_t>(m.ld16(0x06096A52u)))
        || (spy + ry >= static_cast<int16_t>(m.ld16(0x06096A58u)) - 16)
        || (spy - ry <= static_cast<int16_t>(m.ld16(0x06096A56u)) + 64)
        || (spz >= 0x01E0);
    if (out_of_bounds) {
        c.r[4] = obj;
        call(c, 0x0605A67Au, thor::game::P75_2_FUNC_0601A7A4);
        m.st16(obj, 0u);
        c.r[0] = 0xFFFFFFFEu;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605A686u, thor::game::P75_2_FUNC_0600DEDC);
    c.r[4] = obj;
    call(c, 0x0605A68Cu, thor::game::P75_2_FUNC_0601BCE4);
    c.r[5] = c.r[0]; c.r[4] = obj;
    call(c, 0x0605A694u, thor::game::P75_2_FUNC_0601B23A);
    m.st8(obj + 92u, static_cast<uint8_t>(c.r[0]));
    m.st8(obj + 30u, m.ld8(desc + 3u));
    m.st8(obj + 4u, 0xFFu);
    const uint32_t diff = m.ld16(thor::game::P75_2_ADDR_DIFFICULTY);
    c.r[5] = (diff << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(desc + 6u))));
    call(c, 0x0605A6BAu, thor::game::P75_2_FUNC_0600406C);
    int16_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    m.st16(obj + 116u, static_cast<uint16_t>(hp));
    m.st16(obj + 114u, static_cast<uint16_t>(hp));
    const int32_t lvl_raw = static_cast<int16_t>(m.ld16(thor::game::P75_2_ADDR_DIFFICULTY))
        + static_cast<int8_t>(m.ld8(desc + 4u));
    m.st8(obj + 97u, thor::game::p75_2_clamp_level(lvl_raw));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(desc + 8u))));
    c.r[4] = obj;
    call(c, 0x0605A722u, thor::game::P75_2_FUNC_06016B70);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(desc + 5u))));
    c.r[4] = obj;
    call(c, 0x0605A72Cu, thor::game::P75_2_FUNC_06017010);
    c.r[4] = obj;
    call(c, 0x0605A732u, thor::game::P75_2_FUNC_060138AC);
    c.r[4] = obj;
    call(c, 0x0605A738u, thor::game::P75_2_FUNC_06008228);
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 90u)))));
    c.r[7] = 0u; c.r[6] = 0u; c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0605A74Au, thor::game::P75_2_FUNC_0601CB3E);
    c.r[15] = sp + 4u;
    if (c.r[0] != 0u) {
        const uint32_t sh = c.r[0];
        m.st16(sh + 20u, static_cast<uint16_t>(m.ld16(sh + 20u) + 2u));
        c.r[4] = sh;
        call(c, 0x0605A75Cu, thor::game::P75_2_FUNC_0600DEDC);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06028EAC`.
inline void p75_2_f_06028EAC(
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
    const uint32_t sub = obj + thor::game::P75_2_OFF_SUBSTRUCT_D4;
    const uint32_t pl = thor::game::P75_2_ADDR_PLAYER;
    if (m.ld32(pl + 0x00C8u) != obj || m.ld16(pl + 118u) == 0u
        || (m.ld16(thor::game::P75_2_ADDR_PAD_96A30) & 0x0400u) != 0u) {
        m.st16(pl + 126u, 0u);
        m.st16(pl + 76u, 0u);
        m.st8(pl + 7u, m.ld8(pl + 7u) & 0xAFu);
        m.st8(thor::game::P75_2_ADDR_917C0, 0u);
        call(c, 0x06028EF2u, thor::game::P75_2_FUNC_06018460);
        m.st8(obj + 7u, m.ld8(obj + 7u) | 1u);
        m.st16(obj + 126u, 1u);
        m.st16(obj + 76u, 0u);
        m.st16(obj + 128u, 30u);
        return;
    }
    if ((m.ld16(thor::game::P75_2_ADDR_FRAME_FLAGS) & 3u) == 0u) {
        c.r[4] = 3u;
        call(c, 0x06028F18u, thor::game::P75_2_FUNC_060186F0);
    }
    if (m.ld16(sub + 24u) == 0u) {
        if ((m.ld32(obj + 8u) & 0x00080000u) == 0u) {
            m.st32(obj + 52u, 0xFFFFC000u);
        }
        c.r[4] = obj;
        call(c, 0x06028F30u, thor::game::P75_2_FUNC_060290C0);
        if (m.ld16(sub + 26u) == 0u && (m.ld16(thor::game::P75_2_ADDR_PAD_96A30) & 96u) != 0u) {
            m.st16(sub + 24u, 60u);
            c.r[5] = 0x00020000u; c.r[4] = obj;
            call(c, 0x06028F4Au, thor::game::P75_2_FUNC_0601980E);
        }
    }
    if (m.ld16(sub + 24u) != 0u) {
        const int16_t w24 = static_cast<int16_t>(m.ld16(sub + 24u) - 1u);
        m.st16(sub + 24u, static_cast<uint16_t>(w24));
        if (w24 == 0) {
            m.st16(sub + 26u, 40u);
        }
        const uint32_t damp = (w24 > 20) ? 0x0108u : 0x00F0u;
        for (uint32_t off : {64u, 68u}) {
            const uint32_t v = m.ld32(obj + off);
            if (v != 0u) {
                c.r[5] = damp; c.r[4] = v;
                call(c, 0x06028F7Eu, thor::game::P75_2_FUNC_06004076);
                m.st32(obj + off, c.r[0]);
            }
        }
        m.st32(obj + 56u, m.ld32(obj + 56u) + m.ld32(obj + 64u));
        m.st32(obj + 60u, m.ld32(obj + 60u) + m.ld32(obj + 68u));
        const uint16_t pad = m.ld16(thor::game::P75_2_ADDR_PAD_96A2E);
        if ((m.ld8(obj + 92u) & 1u) != 0u) {
            if ((pad & 1u) != 0u) { m.st32(obj + 60u, m.ld32(obj + 60u) + 0xFFFF0000u); }
            if ((pad & 2u) != 0u) { m.st32(obj + 60u, m.ld32(obj + 60u) + 0x00010000u); }
        } else {
            if ((pad & 4u) != 0u) { m.st32(obj + 56u, m.ld32(obj + 56u) + 0xFFFF0000u); }
            if ((pad & 8u) != 0u) { m.st32(obj + 56u, m.ld32(obj + 56u) + 0x00010000u); }
        }
    }
    m.st32(pl + 16u, m.ld32(obj + 16u));
    m.st32(pl + 20u, m.ld32(obj + 20u));
    m.st8(pl + 92u, m.ld8(obj + 92u));
    c.r[4] = pl;
    call(c, 0x06029068u, thor::game::P75_2_FUNC_0600DEDC);
    if ((m.ld32(pl + 72u) & 0x00800000u) != 0u) {
        m.st32(pl + 60u, m.ld32(pl + 60u) + 0x0100u);
    }
    if (m.ld32(obj + 56u) != 0u || m.ld32(obj + 60u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P75_2_FUNC_06029144);
    }
}

} // namespace

bool dispatch_0th2_p75_79_s2(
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
        case 0x06070D62u: p75_1_f_06070D62(c, m, call, tail, poll); return true;
        case 0x0605A56Cu: p75_2_f_0605A56C(c, m, call, tail, poll); return true;
        case 0x06028EACu: p75_2_f_06028EAC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
