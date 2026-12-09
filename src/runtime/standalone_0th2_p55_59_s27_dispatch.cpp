/// @file standalone_0th2_p55_59_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 27.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_5.hpp"
#include "standalone_0th2_p55_59_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605170C`.
inline void p59_5_f_0605170C(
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
    p59_5_spawn_burst_impl(c, m, call, tail, poll, 0x00140000u, 0x0140, 0x00041000u, 0x0605172Cu, 0x0605173Eu, 0x0605178Cu, 0x060517A0u);
}

/// @brief Native override for `0x06051B58`.
inline void p59_5_f_06051B58(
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
    p59_5_spawn_burst_impl(c, m, call, tail, poll, 0x00250000u, 0x01C0, 0x0004C000u, 0x06051B78u, 0x06051B8Au, 0x06051BD6u, 0x06051BEAu);
}

/// @brief Native override for `0x06055028`.
inline void p59_5_f_06055028(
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
    p59_5_jsr1(c, m, call, tail, poll, 0x0605503Au, thor::game::P59_5_FUNC_06019344, 1u);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    const uint32_t sub_obj = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ch = child + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    c.r[2] = obj;
    c.r[1] = child;
    c.r[0] = 0x0114u;
    call(c, 0x06055052u, thor::game::P59_5_FUNC_0606DF28);
    m.st16(child + thor::game::P59_5_OFF_OBJ_WORD7C, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub_obj + 4u)) - 16));
    m.st16(child + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + 20u)) - 34));
    m.st16(child + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(child + 24u)) + 64));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub_obj + 8u)));
    c.r[0] = 3u;
    call(c, 0x06055074u, thor::game::P59_5_FUNC_0606DD04);
    int8_t b19 = static_cast<int8_t>(c.r[0] + 4u);
    if (b19 > 20) {
        b19 = 20;
    }
    m.st8(sub_ch + 19u, static_cast<uint8_t>(b19));
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>((b19 + 1) * 6));
    m.st16(sub_ch + 16u, 0u);
    m.st16(sub_ch + 40u, static_cast<uint16_t>(b19 << 3));
    p59_5_jsr1(c, m, call, tail, poll, 0x060550B2u, thor::game::P59_5_FUNC_0601B1BA, 0u);
    m.st16(sub_ch + 12u, static_cast<uint16_t>(c.r[0]));
    m.st16(sub_ch + 14u, 90u);
    p59_5_jsr1(c, m, call, tail, poll, 0x060550BEu, thor::game::P59_5_FUNC_0601BCE4, obj);
    m.st32(sub_ch, c.r[0]);
    p59_5_jsr3(c, m, call, tail, poll, 0x060550CAu, thor::game::P59_5_FUNC_0601BF98, child, 0u, thor::game::P59_5_TBL_06085EE0);
    p59_5_jsr1(c, m, call, tail, poll, 0x060550D0u, thor::game::P59_5_FUNC_0600DEDC, child);
    m.st32(sub_obj, child);
}

/// @brief Native override for `0x06059D70`.
inline void p59_5_f_06059D70(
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
    const uint32_t p5 = c.r[5];
    const int8_t b6 = static_cast<int8_t>(c.r[6]);
    c.r[15] -= 20u;
    const uint32_t vec = c.r[15] + 8u;
    p59_5_jsr1(c, m, call, tail, poll, 0x06059D88u, thor::game::P59_5_FUNC_0601B1BA, static_cast<uint32_t>(static_cast<int32_t>(b6)));
    const int32_t ang = static_cast<int16_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD5A)));
    p59_5_jsr1(c, m, call, tail, poll, 0x06059D9Au, thor::game::P59_5_FUNC_0600406C, 70u);
    c.r[7] = c.r[0];
    p59_5_jsr3(c, m, call, tail, poll, 0x06059DA6u, thor::game::P59_5_FUNC_0601B792, vec, 0u, static_cast<uint32_t>(ang));
    const uint32_t nx32 = m.ld32(vec) + m.ld32(p5 + thor::game::P59_5_OFF_OBJ_POS_X);
    const uint32_t ny32 = m.ld32(vec + 4u) + m.ld32(p5 + thor::game::P59_5_OFF_OBJ_POS_Y);
    m.st32(vec, nx32);
    m.st32(vec + 4u, ny32);
    const bool ok = thor::game::p59_5_in_room_bounds(
        static_cast<int16_t>(nx32 >> 16), static_cast<int16_t>(ny32 >> 16),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_HALF_W)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_HALF_H)),
        static_cast<int16_t>(m.ld16(thor::game::P59_5_PTR_06096A52)), static_cast<int16_t>(m.ld16(thor::game::P59_5_PTR_06096A54)),
        static_cast<int16_t>(m.ld16(thor::game::P59_5_PTR_06096A56)), static_cast<int16_t>(m.ld16(thor::game::P59_5_PTR_06096A58)));
    if (!ok) {
        c.r[0] = 1u;
    } else {
        m.st32(obj + thor::game::P59_5_OFF_OBJ_POS_X, nx32);
        m.st32(obj + thor::game::P59_5_OFF_OBJ_POS_Y, ny32);
        p59_5_jsr1(c, m, call, tail, poll, 0x06059E1Au, thor::game::P59_5_FUNC_0600DEDC, obj);
        c.r[0] = 0u;
    }
    c.r[15] += 20u;
}

/// @brief Native override for `0x06060590`.
inline void p59_5_f_06060590(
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
    const uint32_t sub = obj + thor::game::P59_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 3u;
    p59_5_jsr1(c, m, call, tail, poll, 0x060605A4u, thor::game::P59_5_FUNC_0600E380, obj);
    if ((m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 36u);
    p59_5_jsr3(c, m, call, tail, poll, 0x060605BCu, thor::game::P59_5_FUNC_06013924, obj, 196u, 90u);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 18u)) != 0) {
        m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 37u);
        m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 13u);
        return;
    }
    p59_5_jsr3(c, m, call, tail, poll, 0x060605DCu, thor::game::P59_5_FUNC_06013924, obj, 171u, 0x00FFu);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD4C, 8u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + thor::game::P59_5_OFF_OBJ_WORD80, 3u);
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Z, 0x000C0000u);
    p59_5_jsr1(c, m, call, tail, poll, 0x060605F8u, thor::game::P59_5_FUNC_06018AE0, obj);
    p59_5_jsr1(c, m, call, tail, poll, 0x060605FEu, thor::game::P59_5_FUNC_06077988, m.ld32(sub));
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_X, static_cast<uint32_t>(thor::game::p59_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 41)));
    p59_5_jsr1(c, m, call, tail, poll, 0x06060618u, thor::game::P59_5_FUNC_06077948, m.ld32(sub));
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Y, static_cast<uint32_t>(thor::game::p59_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 35)));
}

} // namespace

bool dispatch_0th2_p55_59_s27(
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
        case 0x0605170Cu: p59_5_f_0605170C(c, m, call, tail, poll); return true;
        case 0x06051B58u: p59_5_f_06051B58(c, m, call, tail, poll); return true;
        case 0x06055028u: p59_5_f_06055028(c, m, call, tail, poll); return true;
        case 0x06059D70u: p59_5_f_06059D70(c, m, call, tail, poll); return true;
        case 0x06060590u: p59_5_f_06060590(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
