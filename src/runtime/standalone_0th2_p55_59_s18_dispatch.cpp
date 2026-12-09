/// @file standalone_0th2_p55_59_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 18.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_3.hpp"
#include "thor/game/p58_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604C168`.
inline void p58_3_f_0604C168(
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
    const uint32_t tbl = m.ld32(obj + thor::game::P58_3_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C)) == 47) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x0604C18Eu, thor::game::P58_3_FUNC_0600E380);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C)) == 46) {
        c.r[5] = 10u;
        c.r[4] = obj;
        call(c, 0x0604C1A6u, thor::game::P58_3_FUNC_0600E380);
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76));
    const uint32_t entry = tbl + static_cast<uint32_t>(idx * 6);
    m.st16(obj + thor::game::P58_3_OFF_OBJ_POS_X, m.ld16(entry));
    const int32_t y_raw = static_cast<int16_t>(m.ld16(entry + 2u));
    m.st32(obj + thor::game::P58_3_OFF_OBJ_POS_Y,
         (static_cast<uint32_t>(y_raw) << 16u) + 0xFFFFFF00u);
    m.st16(obj + thor::game::P58_3_OFF_OBJ_POS_Z, m.ld16(entry + 4u));
    m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD76,
         thor::game::p58_3_wrap_path_index(static_cast<int16_t>(idx)));
}

/// @brief Native override for `0x06062F4C`.
inline void p58_3_f_06062F4C(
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
    const int16_t arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 20u;
    const uint32_t vec_out = c.r[15] + 8u;
    const uint32_t param = m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE61);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(param << 4u) + arg);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 10u)));
    c.r[4] = vec_out;
    call(c, 0x06062F82u, thor::game::P58_3_FUNC_0601B792);
    m.st32(sub + 12u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_out)) >> 8));
    m.st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_out + 4u)) >> 8));
    m.st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_out + 8u)) >> 8));
    c.r[15] += 20u;
}

/// @brief Native override for `0x060641BC`.
inline void p58_3_f_060641BC(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 28u;
        c.r[4] = obj;
        call(c, 0x060641D4u, thor::game::P58_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P58_3_OFF_OBJ_BYTE7,
            m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE7) | 16u);
        m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z, 0u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76)) != 0
        && static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 20
        && (static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        c.r[7] = 0u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0xFFFFFF79u;
        c.r[4] = obj;
        call(c, 0x06064202u, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 1u;
        c.r[6] = 0x00B4u;
        c.r[5] = 45u;
        c.r[4] = obj;
        call(c, 0x0606420Cu, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 2u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0xFFFFFFD3u;
        c.r[4] = obj;
        call(c, 0x06064216u, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 3u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0x0087u;
        c.r[4] = obj;
        tail(c, thor::game::P58_3_FUNC_060644C8);
        return;
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        m.st16(obj, 0u);
    }
}

/// @brief Native override for `0x0606ABF0`.
inline void p58_3_f_0606ABF0(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x0606AC0Au, thor::game::P58_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P58_3_OFF_OBJ_BYTE7, 0x96u);
        return;
    }
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    const uint32_t base = thor::game::P58_3_PTR_06088D14;
    bool hit = false;
    if (static_cast<int16_t>(m.ld16(base)) == 1) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 90u);
        c.r[7] = 92u;
        c.r[6] = 36u;
        c.r[5] = base;
        c.r[4] = obj;
        call(c, 0x0606AC2Eu, thor::game::P58_3_FUNC_0601BB50);
        c.r[15] += 4u;
        hit = (c.r[0] != 0u);
    }
    if (!hit && static_cast<int16_t>(m.ld16(base + 0x0114u)) == 1) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 90u);
        c.r[7] = 92u;
        c.r[6] = 36u;
        c.r[5] = base + 0x0114u;
        c.r[4] = obj;
        call(c, 0x0606AC4Eu, thor::game::P58_3_FUNC_0601BB50);
        c.r[15] += 4u;
        hit = (c.r[0] != 0u);
    }
    m.st8(obj + thor::game::P58_3_OFF_OBJ_BYTE95, hit ? m.ld8(sub + 6u) : 0u);
}

/// @brief Native override for `0x06071B80` (IEEE-754 double to int32, callee-pops 8 bytes).
inline void p58_3_f_06071B80(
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
    const uint32_t hi = m.ld32(c.r[15]);
    const uint32_t lo = m.ld32(c.r[15] + 4u);
    c.r[0] = thor::game::p58_3_f64_to_i32(hi, lo);
    c.r[15] += 8u;
}

/// @brief Native override for `0x06030D58`.
inline void p58_4_f_06030D58(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = 40u;
    call(c, 0x06030D76u, thor::game::P58_4_FUNC_0600406C);
    const uint32_t param = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));

    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 0x00B4u; c.r[6] = param; c.r[5] = other; c.r[4] = obj;
    call(c, 0x06030D8Au, thor::game::P58_4_FUNC_0601BB50);
    c.r[15] += 4u;
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }

    c.r[5] = other; c.r[4] = obj;
    call(c, 0x06030D96u, thor::game::P58_4_FUNC_06030DDA);
    if (c.r[0] != 0u) { c.r[0] = 0xFFFFFFFFu; return; }

    const int32_t x1 = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD0C));
    const int32_t x2 = static_cast<int16_t>(m.ld16(other + thor::game::P58_4_OFF_OBJ_WORD0C));
    const int32_t diff = (x1 > x2) ? (x1 - x2) : (x2 - x1);
    const int32_t max_r = static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD24));
    if (diff > max_r) { c.r[0] = 0u; return; }

    c.r[5] = other; c.r[4] = obj;
    call(c, 0x06030DC2u, thor::game::P58_4_FUNC_06030E32);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    c.r[0] = (res >= 0) ? static_cast<uint32_t>(res + 1) : 0u;
}

/// @brief Native override for `0x06031444`.
inline void p58_4_f_06031444(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = 0x00BEu;
    call(c, 0x06031460u, thor::game::P58_4_FUNC_0600406C);

    c.r[6] = c.r[0];
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x0603146Au, thor::game::P58_4_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = other;
        call(c, 0x06031476u, thor::game::P58_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }

    call(c, 0x06031480u, thor::game::P58_4_FUNC_06009F44);
    const uint32_t r = c.r[0] & 3u;
    if (r <= 2u) {
        c.r[4] = obj;
        call(c, 0x0603149Au, thor::game::P58_4_FUNC_06030BD8);
    } else {
        c.r[6] = thor::game::P58_4_TBL_060856EC;
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x060314ACu, thor::game::P58_4_FUNC_0601BF98);
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, 0x008Cu);
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x06043E5C`.
inline void p58_4_f_06043E5C(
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
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    const uint32_t saved_macl = c.macl;

    c.r[4] = 78u;
    call(c, 0x06043E74u, thor::game::P58_4_FUNC_060171D4);
    if (static_cast<int32_t>(c.r[0]) < 8) {
        call(c, 0x06043E80u, thor::game::P58_4_FUNC_06009F44);
        if ((c.r[0] & 7u) == 0u && (m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE6) & 1u) == 0u) {
            c.r[4] = 0x00F0u;
            call(c, 0x06043E94u, thor::game::P58_4_FUNC_06019344);
            m.st32(sub, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = obj;
                call(c, 0x06043E9Eu, thor::game::P58_4_FUNC_06043D60);
            }
        }
    }

    if ((m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st8(obj + thor::game::P58_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE7) & 0xEFu);
    }

    const int16_t next = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next < 0) {
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD4C, 4u);
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD7E, 9u);
        call(c, 0x06043EC8u, thor::game::P58_4_FUNC_06009F44);
        const int16_t factor = static_cast<int16_t>((c.r[0] & 7u) + 2u);
        m.st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(60 * factor));
    }
    c.macl = saved_macl;
}

} // namespace

bool dispatch_0th2_p55_59_s18(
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
        case 0x0604C168u: p58_3_f_0604C168(c, m, call, tail, poll); return true;
        case 0x06062F4Cu: p58_3_f_06062F4C(c, m, call, tail, poll); return true;
        case 0x060641BCu: p58_3_f_060641BC(c, m, call, tail, poll); return true;
        case 0x0606ABF0u: p58_3_f_0606ABF0(c, m, call, tail, poll); return true;
        case 0x06071B80u: p58_3_f_06071B80(c, m, call, tail, poll); return true;
        case 0x06030D58u: p58_4_f_06030D58(c, m, call, tail, poll); return true;
        case 0x06031444u: p58_4_f_06031444(c, m, call, tail, poll); return true;
        case 0x06043E5Cu: p58_4_f_06043E5C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
