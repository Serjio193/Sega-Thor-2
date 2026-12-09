/// @file standalone_0th2_p60_64_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 16.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_4.hpp"
#include "thor/game/p62_0th2_5.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605EC70`.
inline void p62_4_f_0605EC70(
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
    const int32_t step = static_cast<int32_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    if ((m.ld8(sub + 16u) & 0x10u) == 0u) {
        c.r[0] = 1u;
        return;
    }
    const uint32_t ptr = m.ld32(sub + 8u);
    const int16_t min_v = static_cast<int16_t>(m.ld16(ptr + 6u));
    int32_t cur_w = static_cast<int16_t>(m.ld16(ptr + 4u)) - (step << 1);
    if (static_cast<int16_t>(cur_w) < min_v) {
        cur_w = min_v;
    }
    const int16_t next_v = static_cast<int16_t>(static_cast<int16_t>(m.ld16(ptr + 2u)) - step);
    if (next_v <= min_v) {
        m.st8(sub + 16u, m.ld8(sub + 16u) & 0xEFu);
        c.r[0] = 1u;
        return;
    }
    m.st16(ptr + 2u, static_cast<uint16_t>(next_v));
    m.st16(ptr + 4u, static_cast<uint16_t>(cur_w));
    c.r[5] = static_cast<uint32_t>(arg6);
    c.r[4] = ptr + 10u;
    call(c, 0x0605ECD6u, thor::game::P62_4_FUNC_0601C558);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606D8AA`.
inline void p62_4_f_0606D8AA(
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
    const uint32_t mask = c.r[5];
    if (p62_4_step_countdown(m, obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606D8F6u, thor::game::P62_4_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66))) & 0x7Eu;
    m.st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((flags & mask) != 0u) ? flags : 0u;
}

/// @brief Native override for `0x0606DEE6`.
inline void p62_4_f_0606DEE6(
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
    if (p62_4_step_countdown(m, obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606DF2Cu, thor::game::P62_4_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66))) & 0x7Eu;
    m.st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    if ((flags & 2u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_4_TBL_06086408;
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0606DF4Au, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606F124`.
inline void p62_4_f_0606F124(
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
    if (p62_4_step_countdown(m, obj)) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606F168u, thor::game::P62_4_FUNC_060180B8);
    const int8_t b66 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE66));
    m.st8(obj + thor::game::P62_4_OFF_OBJ_BYTE66, 0u);
    m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD68, 0u);
    if ((b66 & 0x20) != 0) {
        const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
        m.st32(sub + 8u, m.ld32(sub));
        c.r[5] = 0x00010000u;
        c.r[4] = obj;
        call(c, 0x0606F18Au, thor::game::P62_4_FUNC_0601980E);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606F192u, thor::game::P62_4_FUNC_0606F056);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600E1EC`.
inline void p62_5_f_0600E1EC(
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
    const uint32_t handle = c.r[4];
    const uint32_t offset_and_size = c.r[5];
    const uint32_t buf = c.r[6];
    const uint32_t start_sec = (offset_and_size & 0xFFF80000u) >> 19;
    c.r[6] = 0u;
    c.r[5] = start_sec;
    c.r[4] = handle;
    call(c, 0x0600E216u, thor::game::P62_5_FUNC_060784B4);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[4] = 8u;
        call(c, 0x0600E21Eu, thor::game::P62_5_FUNC_0600E428);
    }
    const uint32_t byte_len = offset_and_size & 0x0007FFFFu;
    const uint32_t sec_cnt = thor::game::p62_5_bytes_to_sectors(byte_len);
    c.r[7] = byte_len;
    c.r[6] = buf;
    c.r[5] = sec_cnt;
    c.r[4] = handle;
    call(c, 0x0600E238u, thor::game::P62_5_FUNC_060787A4);
    const uint32_t res = c.r[0];
    if (static_cast<int32_t>(res) < 0) {
        m.st32(thor::game::P62_5_ADDR_06082E10 + 0u, handle);
        m.st32(thor::game::P62_5_ADDR_06082E10 + 4u, offset_and_size);
        m.st32(thor::game::P62_5_ADDR_06082E10 + 8u, buf);
        m.st32(thor::game::P62_5_ADDR_06082E10 + 12u, sec_cnt);
        m.st32(thor::game::P62_5_ADDR_06082E10 + 16u, byte_len);
        m.st32(thor::game::P62_5_ADDR_06082E10 + 20u, res);
        c.r[4] = 9u;
        call(c, 0x0600E25Cu, thor::game::P62_5_FUNC_0600E428);
    }
    c.r[0] = res;
}

/// @brief Native override for `0x0600E26E`.
inline void p62_5_f_0600E26E(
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
    const uint32_t arg4 = c.r[4];
    uint32_t size = c.r[5];
    const uint32_t buf = c.r[6];
    c.r[15] -= 16u;
    if (static_cast<int8_t>(m.ld8(thor::game::P62_5_PTR_06088B03)) != 0) {
        c.r[4] = 3u;
        call(c, 0x0600E288u, thor::game::P62_5_FUNC_0600E43E);
    }
    c.r[4] = arg4;
    call(c, 0x0600E290u, thor::game::P62_5_FUNC_0600E17C);
    m.st32(thor::game::P62_5_PTR_0609BA9C, c.r[0]);
    if (c.r[0] == 0u) {
        c.r[4] = 10u;
        call(c, 0x0600E29Au, thor::game::P62_5_FUNC_0600E428);
    }
    uint32_t sectors = 0u;
    if (size == 0u) {
        c.r[7] = c.r[15] + 4u;
        c.r[6] = c.r[15];
        c.r[5] = 0u;
        c.r[4] = m.ld32(thor::game::P62_5_PTR_0609BA9C);
        call(c, 0x0600E2ACu, thor::game::P62_5_FUNC_0607862C);
        sectors = m.ld32(c.r[15]);
        size = ((sectors - 1u) << 11) + m.ld32(c.r[15] + 4u);
    } else {
        sectors = thor::game::p62_5_bytes_to_sectors(size);
    }
    c.r[7] = size;
    c.r[6] = buf;
    c.r[5] = sectors;
    c.r[4] = m.ld32(thor::game::P62_5_PTR_0609BA9C);
    call(c, 0x0600E2D4u, thor::game::P62_5_FUNC_060788D4);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[4] = 11u;
        call(c, 0x0600E2DCu, thor::game::P62_5_FUNC_0600E428);
    }
    m.st8(thor::game::P62_5_PTR_06088B03, 1u);
    c.r[0] = size;
    c.r[15] += 16u;
}

/// @brief Native override for `0x06033ED8`.
inline void p62_5_f_06033ED8(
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
    const uint32_t player = thor::game::P62_5_PTR_06088D14;
    const int32_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_HIT_Z));
    const int32_t obj_hz = static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_HALF_Z));
    const int32_t ply_z = static_cast<int16_t>(m.ld16(player + thor::game::P62_5_OFF_OBJ_HIT_Z));
    if ((obj_z + obj_hz) < ply_z) {
        c.r[0] = 0u;
        return;
    }
    const int32_t ply_hz = static_cast<int16_t>(m.ld16(player + thor::game::P62_5_OFF_OBJ_HALF_Z));
    if (obj_z > (ply_z + ply_hz)) {
        c.r[0] = 0u;
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(player + thor::game::P62_5_OFF_OBJ_POS_Y))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(player + thor::game::P62_5_OFF_OBJ_POS_X))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_POS_Y))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_POS_X))));
    call(c, 0x06033F1Cu, thor::game::P62_5_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) >= 40) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = player;
    c.r[4] = obj;
    call(c, 0x06033F2Au, thor::game::P62_5_FUNC_0601B23A);
    m.st8(obj + thor::game::P62_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_WORD7E)) != 1) {
        c.r[0] = 0u;
        return;
    }
    m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD7E, 0u);
    m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD4C, 0u);
    m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, 0x00B4u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06034D58`.
inline void p62_5_f_06034D58(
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
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
    c.r[4] = 40u;
    call(c, 0x06034D76u, thor::game::P62_5_FUNC_0600406C);
    const uint32_t dist_lim = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 0x00B4u;
    c.r[6] = dist_lim;
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06034D8Au, thor::game::P62_5_FUNC_0601BB50);
    c.r[15] += 4u;
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06034D96u, thor::game::P62_5_FUNC_06034DDA);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    const int16_t z1 = static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_POS_Z16));
    const int16_t z2 = static_cast<int16_t>(m.ld16(other + thor::game::P62_5_OFF_OBJ_POS_Z16));
    const int32_t dz = thor::game::p62_5_abs_diff_i16(z1, z2);
    if (dz > static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_HALF_Z))) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06034DC2u, thor::game::P62_5_FUNC_06034E32);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] += 1u;
}

} // namespace

bool dispatch_0th2_p60_64_s16(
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
        case 0x0605EC70u: p62_4_f_0605EC70(c, m, call, tail, poll); return true;
        case 0x0606D8AAu: p62_4_f_0606D8AA(c, m, call, tail, poll); return true;
        case 0x0606DEE6u: p62_4_f_0606DEE6(c, m, call, tail, poll); return true;
        case 0x0606F124u: p62_4_f_0606F124(c, m, call, tail, poll); return true;
        case 0x0600E1ECu: p62_5_f_0600E1EC(c, m, call, tail, poll); return true;
        case 0x0600E26Eu: p62_5_f_0600E26E(c, m, call, tail, poll); return true;
        case 0x06033ED8u: p62_5_f_06033ED8(c, m, call, tail, poll); return true;
        case 0x06034D58u: p62_5_f_06034D58(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
