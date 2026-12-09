/// @file standalone_0th2_p50_54_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 25 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_4.hpp"
#include "thor/game/p53_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606E2AE`.
inline void p53_4_f_0606E2AE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    if (c.r[14] == 0u) {
        c.r[4] = 0x504u;
        call(c, 0x0606E2C2u, thor::game::P53_4_FUNC_0606F518);
        c.r[0] = 0u;
    } else {
        c.r[6] = c.r[15] + 4u;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        call(c, 0x0606E2E8u, thor::game::P53_4_FUNC_06071376);
        c.r[4] = c.r[14];
        call(c, 0x0606E2EEu, thor::game::P53_4_FUNC_0606FA08);
        const int32_t cap = static_cast<int32_t>(m.ld32(c.r[0] + 0xE4u));
        int32_t val = static_cast<int32_t>(m.ld32(c.r[15]));
        if (cap < val) {
            val = cap;
        }
        c.r[0] = (val < 0) ? 0u : static_cast<uint32_t>(val);
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06075634`.
inline void p53_4_f_06075634(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t mode = c.r[4];
    if (mode <= 2u) {
        poll();
        const uint16_t cur = static_cast<uint16_t>(m.ld16(thor::game::P53_4_PTR_06086F68 + 14u));
        m.st16(thor::game::P53_4_PTR_06086F68 + 14u, thor::game::p53_4_apply_mode_bits(cur, mode));
    }
    if (m.ld16(thor::game::P53_4_PTR_06086B00) == 0u) {
        m.st16(thor::game::P53_4_PTR_06086B00, 1u);
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x060783A6`.
inline void p53_4_f_060783A6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[14] = m.ld32(thor::game::P53_4_PTR_06088504) + 0x98u;
    if (m.ld32(c.r[14] + 8u) == 0u || m.ld32(c.r[14]) != 1u) {
        c.r[4] = 0xFFFFFFF8u;
        call(c, 0x060783C4u, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = 0u;
    } else if (static_cast<int32_t>(c.r[4]) < 0 ||
               static_cast<int32_t>(m.ld32(c.r[14] + 12u)) <= static_cast<int32_t>(c.r[4])) {
        c.r[4] = 0xFFFFFFF7u;
        call(c, 0x060783E6u, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = 0u;
    } else {
        c.r[5] = m.ld32(c.r[14] + 8u);
        call(c, 0x060783F6u, thor::game::P53_4_FUNC_0607D088);
        m.st32(c.r[15], c.r[0]);
        c.r[4] = 0u;
        call(c, 0x060783FCu, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = m.ld32(c.r[15]) + 12u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078C84`.
inline void p53_4_f_06078C84(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        call(c, 0x06078C96u, thor::game::P53_4_FUNC_0607907E);
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t sp_out_ptr = c.r[15] + 4u;
    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], sp_out_ptr);
    c.r[4] = c.r[14];
    call(c, 0x06078CAEu, thor::game::P53_4_FUNC_06078690);
    c.r[15] += 4u;
    if ((m.ld32(c.r[15] + 4u) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t arg5 = m.ld32(c.r[15]);
    m.st32(c.r[14] + 108u + 56u, arg5);
    c.r[5] = arg5;
    c.r[4] = c.r[14] + 108u;
    call(c, 0x06078CD2u, thor::game::P53_4_FUNC_0607D8D6);
    m.st32(c.r[15], c.r[0]);
    c.r[4] = 0u;
    call(c, 0x06078CD8u, thor::game::P53_4_FUNC_0607907E);
    c.r[0] = m.ld32(c.r[15]);
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06035BF2`.
inline void p53_5_f_06035BF2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = c.r[14];
        call(c, 0x06035C0Au, thor::game::P53_5_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE7) | 0x10u);
        m.st16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD8A, 0u);
    } else if ((m.ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        uint32_t state = 37u;
        if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD72)) != 0) {
            c.r[5] = 10u;
            c.r[4] = c.r[14];
            call(c, 0x06035C2Eu, thor::game::P53_5_FUNC_0600B1E6);
            state = 20u;
        }
        c.r[6] = thor::game::P53_5_PTR_060857BC;
        c.r[5] = state;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06048C44`.
inline void p53_5_f_06048C44(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t word36 = static_cast<int16_t>(m.ld16(thor::game::P53_5_PTR_06088D14 + 36u));
    const uint32_t thresh = thor::game::p53_5_prng_threshold(word36);
    call(c, (word36 >= 12) ? 0x06048C74u : 0x06048C5Cu, thor::game::P53_5_FUNC_06009F44);
    if (c.r[0] < thresh) {
        c.r[4] = c.r[14];
        call(c, (word36 >= 12) ? 0x06048C7Eu : 0x06048C66u, thor::game::P53_5_FUNC_06048B3E);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[5] = 2u;
    c.r[4] = c.r[14];
    call(c, 0x06048C8Au, thor::game::P53_5_FUNC_0600E380);
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) - 1);
    m.st16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next == 0) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_060488AC);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060537DE`.
inline void p53_5_f_060537DE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[5];
    c.r[12] = c.r[14] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    call(c, 0x060537F2u, thor::game::P53_5_FUNC_0601B488);
    m.st16(c.r[12] + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t c2 = thor::game::p53_5_center_coord(
        static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P53_5_OFF_OBJ_WORD18)),
        static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P53_5_OFF_OBJ_WORD24)));
    c.r[4] = c.r[14];
    call(c, 0x06053810u, thor::game::P53_5_FUNC_0601AA14);
    const int32_t c1 = thor::game::p53_5_center_coord(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD18)),
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD24)));
    c.r[7] = static_cast<uint32_t>(c2);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(c1);
    c.r[4] = 0u;
    call(c, 0x0605382Cu, thor::game::P53_5_FUNC_0601B44C);
    m.st16(c.r[12] + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060594EA`.
inline void p53_5_f_060594EA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    call(c, 0x060594FEu, thor::game::P53_5_FUNC_060583DA);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06059510u, thor::game::P53_5_FUNC_06059574);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P53_5_PTR_06085F40;
            c.r[5] = 5u;
            c.r[4] = c.r[14];
            call(c, 0x0605951Eu, thor::game::P53_5_FUNC_0601BF98);
            m.st16(sub + 18u, 0u);
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14];
            call(c, 0x06059532u, thor::game::P53_5_FUNC_06059666);
            c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s25(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0606E2AEu: p53_4_f_0606E2AE(c, m, call, tail, poll); return true;
        case 0x06075634u: p53_4_f_06075634(c, m, call, tail, poll); return true;
        case 0x060783A6u: p53_4_f_060783A6(c, m, call, tail, poll); return true;
        case 0x06078C84u: p53_4_f_06078C84(c, m, call, tail, poll); return true;
        // 0x06081794 excluded: CDC/GFS command diverges on route11.
        case 0x06035BF2u: p53_5_f_06035BF2(c, m, call, tail, poll); return true;
        case 0x06048C44u: p53_5_f_06048C44(c, m, call, tail, poll); return true;
        case 0x060537DEu: p53_5_f_060537DE(c, m, call, tail, poll); return true;
        case 0x060594EAu: p53_5_f_060594EA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
