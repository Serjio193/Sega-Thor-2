/// @file standalone_0th2_p55_59_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p56_0th2_2.hpp"
#include "thor/game/p56_0th2_3.hpp"
#include "standalone_0th2_p55_59_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06066790`.
inline void p56_2_f_06066790(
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
    const uint32_t sub = obj + thor::game::P56_2_OFF_SUBSTRUCT_D4;
    if (p56_2_step_countdown(c, m, call, tail, poll, obj)) {
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x060667D6u, thor::game::P56_2_FUNC_060180B8);
        const int32_t sub12 = static_cast<int32_t>(m.ld32(sub + 12u));
        const int32_t vz = static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z));
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z,
             static_cast<uint32_t>(thor::game::p56_2_clamp_vel_z(vz, sub12)));
        const int8_t b66 = static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66));
        m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((b66 & 0x10) != 0) {
            c.r[6] = thor::game::P56_2_TBL_060862AC;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x060667FEu, thor::game::P56_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    call(c, 0x0606680Cu, thor::game::P56_2_FUNC_06066832);
    if (c.r[0] == 2u) {
        c.r[4] = obj;
        call(c, 0x06066814u, thor::game::P56_2_FUNC_060662CA);
        c.r[6] = thor::game::P56_2_TBL_060862AC;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x0606681Eu, thor::game::P56_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06066BA4`.
inline void p56_2_f_06066BA4(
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
    p56_2_common_hit_tick(c, m, call, tail, poll, 0x06066BEAu, 4u, true, 0x06066C06u, 7u,
                          thor::game::P56_2_TBL_060862B8, 0x06066C10u);
}

/// @brief Native override for `0x06066C20`.
inline void p56_2_f_06066C20(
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
    p56_2_common_hit_tick(c, m, call, tail, poll, 0x06066C66u, 2u, false, 0u, 9u,
                          thor::game::P56_2_TBL_060862B8, 0x06066C84u);
}

/// @brief Native override for `0x06067260`.
inline void p56_2_f_06067260(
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
    p56_2_common_hit_tick(c, m, call, tail, poll, 0x060672A6u, 4u, true, 0x060672C2u, 6u,
                          thor::game::P56_2_TBL_060862E0, 0x060672CCu);
}

/// @brief Native override for `0x060681E6`.
inline void p56_2_f_060681E6(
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
    p56_2_common_hit_tick(c, m, call, tail, poll, 0x0606822Cu, 4u, false, 0u, 1u,
                          thor::game::P56_2_TBL_06086338, 0x0606824Au);
}

/// @brief Native override for `0x060687E6`.
inline void p56_2_f_060687E6(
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
    p56_2_common_hit_tick(c, m, call, tail, poll, 0x0606882Cu, 2u, false, 0u, 3u,
                          thor::game::P56_2_TBL_060863A8, 0x0606884Au);
}

/// @brief Native override for `0x06068AB8`.
inline void p56_2_f_06068AB8(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_2_OFF_OBJ_WORD68))
        == static_cast<int16_t>(thor::game::P56_2_SENTINEL_7F7F)) {
        m.st16(obj + thor::game::P56_2_OFF_OBJ_WORD02,
             m.ld16(obj + thor::game::P56_2_OFF_OBJ_WORD02) & static_cast<uint16_t>(thor::game::P56_2_MASK_CLEAR_F7FF));
        m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE67, 0u);
        c.r[6] = thor::game::P56_2_TBL_060863B8;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06068AE2u, thor::game::P56_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (p56_2_step_countdown(c, m, call, tail, poll, obj)) {
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        m.st16(obj + thor::game::P56_2_OFF_OBJ_WORD68, 0u);
        m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x06068B22u, thor::game::P56_2_FUNC_060180B8);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060698AA`.
inline void p56_2_f_060698AA(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (p56_2_step_countdown(c, m, call, tail, poll, obj)) {
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x060698F6u, thor::game::P56_2_FUNC_060180B8);
        const uint32_t masked = thor::game::p56_2_mask_hit_flags(
            static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)));
        m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((masked & mask) != 0u) {
            c.r[0] = masked;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06024F58`.
inline void p56_3_f_06024F58(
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
    if ((m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t state = static_cast<int16_t>(m.ld16(obj + thor::game::P56_3_OFF_OBJ_WORD4C));
    if (state == 14) {
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_06024F96);
        return;
    }
    if (state == 19) {
        c.r[4] = obj;
        call(c, 0x06024F82u, thor::game::P56_3_FUNC_06018460);
        c.r[4] = obj;
        call(c, 0x06024F88u, thor::game::P56_3_FUNC_06023F24);
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_06024546);
    }
}

/// @brief Native override for `0x0602C644`.
inline void p56_3_f_0602C644(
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
    c.r[4] = obj;
    call(c, 0x0602C64Cu, thor::game::P56_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_3_OFF_OBJ_WORD52)) == 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P56_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            m.st16(obj + thor::game::P56_3_OFF_OBJ_WORD50, 1u);
        }
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0602C676u, thor::game::P56_3_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602C98A`.
inline void p56_3_f_0602C98A(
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
    c.r[4] = obj;
    call(c, 0x0602C994u, thor::game::P56_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602C99Eu, thor::game::P56_3_FUNC_0602B6FE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602C9A6u, thor::game::P56_3_FUNC_0602BB40);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0602C9AEu, thor::game::P56_3_FUNC_0602BD24);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P56_3_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P56_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        tail(c, thor::game::P56_3_FUNC_0602BE78);
    }
}

} // namespace

bool dispatch_0th2_p55_59_s9(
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
        case 0x06066790u: p56_2_f_06066790(c, m, call, tail, poll); return true;
        case 0x06066BA4u: p56_2_f_06066BA4(c, m, call, tail, poll); return true;
        case 0x06066C20u: p56_2_f_06066C20(c, m, call, tail, poll); return true;
        case 0x06067260u: p56_2_f_06067260(c, m, call, tail, poll); return true;
        case 0x060681E6u: p56_2_f_060681E6(c, m, call, tail, poll); return true;
        case 0x060687E6u: p56_2_f_060687E6(c, m, call, tail, poll); return true;
        case 0x06068AB8u: p56_2_f_06068AB8(c, m, call, tail, poll); return true;
        case 0x060698AAu: p56_2_f_060698AA(c, m, call, tail, poll); return true;
        case 0x06024F58u: p56_3_f_06024F58(c, m, call, tail, poll); return true;
        case 0x0602C644u: p56_3_f_0602C644(c, m, call, tail, poll); return true;
        case 0x0602C98Au: p56_3_f_0602C98A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
