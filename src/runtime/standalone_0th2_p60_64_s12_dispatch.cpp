/// @file standalone_0th2_p60_64_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 12.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_1.hpp"
#include "thor/game/p62_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060619A6`.
inline void p62_1_f_060619A6(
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
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    int32_t count = static_cast<int32_t>(c.r[5]);
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x060619C8u, thor::game::P62_1_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u || count <= 0) {
        return;
    }
    while (true) {
        c.r[7] = 0x00010000u;
        c.r[15] -= 4u;
        m.st32(c.r[15], 0u);
        c.r[5] = target;
        c.r[6] = m.ld32(sub);
        c.r[4] = obj;
        call(c, 0x060619E6u, thor::game::P62_1_FUNC_0601A28C);
        c.r[15] += 4u;
        m.st32(sub, c.r[0]);
        --count;
        if (count <= 0) {
            break;
        }
        poll();
    }
}

/// @brief Native override for `0x06066C0A`.
inline void p62_1_f_06066C0A(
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
    const uint32_t orig_r4 = c.r[4];
    c.r[4] = 1u;
    call(c, 0x06066C18u, thor::game::P62_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = orig_r4;
    call(c, 0x06066C2Cu, thor::game::P62_1_FUNC_06019386);
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x06066C34u, thor::game::P62_1_FUNC_0601A920);
    c.r[4] = obj;
    call(c, 0x06066C3Cu, thor::game::P62_1_FUNC_0600DEDC);
    const uint8_t param = m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE61);
    m.st16(sub + thor::game::P62_1_OFF_SUB_WORD0E, thor::game::p62_1_sub_word0e_from_param(param));
    c.r[6] = thor::game::P62_1_TBL_06086130;
    c.r[5] = 12u;
    c.r[4] = obj;
    call(c, 0x06066C58u, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606D2CC`.
inline void p62_1_f_0606D2CC(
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
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE62)) != 0) {
        const int16_t w50 = static_cast<int16_t>(m.ld16(obj + thor::game::P62_1_OFF_OBJ_WORD50));
        m.st16(obj + thor::game::P62_1_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        const int8_t next_b62 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE62)) - 1);
        m.st8(obj + thor::game::P62_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606D308u, thor::game::P62_1_FUNC_060180B8);
    const int32_t flags = static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE66)) & 0x7E;
    m.st8(obj + thor::game::P62_1_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((flags & 0x40) != 0) ? 1u : 0u;
}

/// @brief Native override for `0x060120D0`.
inline void p62_2_f_060120D0(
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
    const int16_t z_hi = static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Z32));
    if (z_hi > 0x01E0) {
        c.r[4] = m.ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48);
        call(c, 0x060120E6u, thor::game::P62_2_FUNC_060121F8);
        const uint32_t h = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16;
        c.r[0] = m.ld32(obj + thor::game::P62_2_OFF_OBJ_POS_Z32) - h;
        return;
    }
    const uint32_t bits20 = thor::game::p62_2_sign_extend_20(m.ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48));
    uint32_t mask = m.ld32(thor::game::P62_2_TBL_06082388 + static_cast<uint32_t>((z_hi >> 4) << 2)) >> 1;
    uint32_t acc = 0u;
    for (uint32_t iter = 0; mask != 0u; ++iter) {
        if (iter != 0u) {
            poll();
        }
        if ((mask & bits20) != 0u) {
            break;
        }
        mask >>= 1;
        acc += 0x00100000u;
    }
    c.r[0] = acc + (m.ld32(obj + thor::game::P62_2_OFF_OBJ_POS_Z32) & 0x000FFFFFu);
}

/// @brief Native override for `0x06020902` (preserves 24-byte stack frame for caller stack arg).
inline void p62_2_f_06020902(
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
    c.r[15] -= 24u;
    const uint32_t local = c.r[15];
    c.r[4] = local;
    call(c, 0x06020914u, thor::game::P62_2_FUNC_0601B792);
    const uint32_t out = thor::game::P62_2_ADDR_060964A4 + (m.ld32(local + 24u) << 1);
    const int32_t sx = static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_X))
        + static_cast<int16_t>(m.ld16(local))
        - static_cast<int16_t>(m.ld16(thor::game::P62_2_PTR_06096A60));
    m.st16(out, static_cast<uint16_t>(sx));
    const int32_t z_adj = thor::game::p62_2_div2_trunc(
        static_cast<int8_t>(m.ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE23))
        + static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_WORD24)));
    const int32_t z_tot = static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Z32)) + z_adj;
    const int32_t sy_off = thor::game::p62_2_div2_trunc(z_tot + static_cast<int16_t>(m.ld16(local + 8u)));
    const int32_t sy = static_cast<int16_t>(m.ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Y))
        + static_cast<int16_t>(m.ld16(local + 4u))
        - static_cast<int16_t>(m.ld16(thor::game::P62_2_PTR_06096A64))
        - sy_off;
    m.st16(out + 2u, static_cast<uint16_t>(sy));
    c.r[15] += 24u;
}

/// @brief Native override for `0x06031724`.
inline void p62_2_f_06031724(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0603173Au, thor::game::P62_2_FUNC_060182CA);
    m.st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    const uint32_t tests[2] = {thor::game::P62_2_FUNC_0603178C, thor::game::P62_2_FUNC_060317DA};
    const uint32_t rets[2] = {0x06031744u, 0x06031766u};
    const uint32_t acq_rets[2] = {0x0603174Eu, 0x06031770u};
    for (int p = 0; p < 2; ++p) {
        uint32_t cand = thor::game::P62_2_ADDR_06088D14;
        for (int i = 0; i < 2; ++i) {
            if (i != 0) {
                poll();
            }
            c.r[5] = cand;
            c.r[4] = obj;
            call(c, rets[p], tests[p]);
            if (c.r[0] != 0u) {
                m.st32(sub + 8u, cand);
                c.r[4] = obj;
                call(c, acq_rets[p], thor::game::P62_2_FUNC_0603112E);
                c.r[0] = 1u;
                return;
            }
            cand += thor::game::P62_2_CAND_STRIDE;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060391BE`.
inline void p62_2_f_060391BE(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    uint32_t ptr = m.ld32(sub + 24u);
    if (ptr == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 22u)) - 1);
    m.st16(sub + 22u, static_cast<uint16_t>(timer));
    if (timer > 0) {
        c.r[0] = 1u;
        return;
    }
    const int8_t cmd = static_cast<int8_t>(m.ld8(ptr++));
    if (cmd < 0) {
        m.st8(obj + thor::game::P62_2_OFF_OBJ_BYTE65,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C) ^ 2u));
        c.r[6] = thor::game::P62_2_TBL_060857BC;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x060391F8u, thor::game::P62_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[6] = 30u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(cmd) + 143);
    c.r[4] = obj;
    call(c, 0x0603920Au, thor::game::P62_2_FUNC_06013924);
    m.st16(sub + 22u, static_cast<uint16_t>(m.ld8(ptr++)));
    m.st32(sub + 24u, ptr);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603973A`.
inline void p62_2_f_0603973A(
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
    const uint32_t target = m.ld32(obj + thor::game::P62_2_OFF_OBJ_PTR_C4);
    if ((m.ld32(obj + thor::game::P62_2_OFF_OBJ_FLAGS8) & 0x30u) == 0u ||
        target == 0u || static_cast<int16_t>(m.ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = target;
    call(c, 0x06039760u, thor::game::P62_2_FUNC_0601B488);
    const int16_t next_ang = thor::game::p62_2_step_angle_half(
        static_cast<int16_t>(m.ld16(sub + 8u)), static_cast<int16_t>(c.r[0]));
    m.st16(sub + 8u, static_cast<uint16_t>(next_ang));
    c.r[4] = obj;
    call(c, 0x06039798u, thor::game::P62_2_FUNC_060396B8);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060431E4`.
inline void p62_2_f_060431E4(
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
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = other;
    call(c, 0x06043200u, thor::game::P62_2_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(m.ld8(other + thor::game::P62_2_OFF_OBJ_BYTE5C)) ||
        dir != (static_cast<int8_t>(m.ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)) ^ 2)) {
        c.r[0] = 1u;
        return;
    }
    if (static_cast<int8_t>(m.ld8(other + thor::game::P62_2_OFF_OBJ_BYTE_DF)) != 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    c.r[4] = 60u;
    call(c, 0x06043228u, thor::game::P62_2_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06043232u, thor::game::P62_2_FUNC_0601B1E8);
    c.r[0] = (c.r[0] == 0u) ? 1u : 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s12(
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
        case 0x060619A6u: p62_1_f_060619A6(c, m, call, tail, poll); return true;
        case 0x06066C0Au: p62_1_f_06066C0A(c, m, call, tail, poll); return true;
        case 0x0606D2CCu: p62_1_f_0606D2CC(c, m, call, tail, poll); return true;
        case 0x060120D0u: p62_2_f_060120D0(c, m, call, tail, poll); return true;
        case 0x06020902u: p62_2_f_06020902(c, m, call, tail, poll); return true;
        case 0x06031724u: p62_2_f_06031724(c, m, call, tail, poll); return true;
        case 0x060391BEu: p62_2_f_060391BE(c, m, call, tail, poll); return true;
        case 0x0603973Au: p62_2_f_0603973A(c, m, call, tail, poll); return true;
        case 0x060431E4u: p62_2_f_060431E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
