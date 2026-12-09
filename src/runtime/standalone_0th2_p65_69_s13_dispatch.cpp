/// @file standalone_0th2_p65_69_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 13.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_3.hpp"
#include "thor/game/p66_0th2_4.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606C004` (3D vector step toward target).
inline void p66_3_f_0606C004(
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
    const uint32_t step_u = c.r[4];
    const uint32_t p1 = c.r[5];
    const uint32_t p2 = c.r[6];
    const int16_t x1 = static_cast<int16_t>(m.ld16(p1 + 0u));
    const int16_t y1 = static_cast<int16_t>(m.ld16(p1 + 2u));
    const int16_t z1 = static_cast<int16_t>(m.ld16(p1 + 4u));
    const int16_t x2 = static_cast<int16_t>(m.ld16(p2 + 0u));
    const int16_t y2 = static_cast<int16_t>(m.ld16(p2 + 2u));
    const int16_t z2 = static_cast<int16_t>(m.ld16(p2 + 4u));
    const int32_t dx = static_cast<int16_t>(x2 - x1);
    const int32_t dy = static_cast<int16_t>(y2 - y1);
    const int32_t dz = static_cast<int16_t>(z2 - z1);
    c.r[4] = static_cast<uint32_t>(dx * dx + dy * dy + dz * dz);
    call(c, 0x0606C04Au, thor::game::P66_3_FUNC_0606BE60);
    const uint32_t dist = c.r[0];
    if (step_u >= dist) {
        c.r[0] = 1u;
        return;
    }
    int16_t ox = 0;
    int16_t oy = 0;
    int16_t oz = 0;
    thor::game::p66_3_step_vec3(static_cast<int16_t>(step_u), dist, x1, y1, z1, x2, y2, z2, ox, oy, oz);
    m.st16(p2 + 0u, static_cast<uint16_t>(ox));
    m.st16(p2 + 2u, static_cast<uint16_t>(oy));
    m.st16(p2 + 4u, static_cast<uint16_t>(oz));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600A47C` (boot asset loader).
inline void p66_4_f_0600A47C(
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
    c.r[15] -= 24u;
    const uint32_t frame = c.r[15];
    m.st32(frame + 16u, m.ld32(thor::game::P66_4_TBL_060821BC));
    m.st32(frame + 20u, m.ld32(thor::game::P66_4_TBL_060821BC + 4u));
    m.st32(frame + 4u, m.ld32(thor::game::P66_4_TBL_060821C4));
    m.st32(frame + 8u, m.ld32(thor::game::P66_4_TBL_060821C4 + 4u));
    m.st16(frame + 12u, m.ld16(thor::game::P66_4_TBL_060821C4 + 8u));
    c.r[4] = frame + 16u;
    call(c, 0x0600A4C8u, thor::game::P66_4_FUNC_0600A17C);
    const uint32_t handle = c.r[0];
    m.st32(frame, handle);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A4D2u, handle, 0x043032ECu, 0x002BC880u);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A4DCu, handle, 0x04681324u, thor::game::P66_4_ADDR_060B29CC);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A4E6u, handle, 0x04800B54u, 0x002BFC80u);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A4F0u, handle, 0x04900646u, 0x002C0880u);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A4FAu, handle, 0x04980FD0u, 0x002C0ED0u);
    p66_4_read_file(c, m, call, tail, poll, 0x0600A504u, handle, 0x04A91975u, thor::game::P66_4_ADDR_060B3D18);
    m.st8(thor::game::P66_4_ADDR_06088B01, 1u);
    c.r[4] = m.ld32(frame);
    call(c, 0x0600A512u, thor::game::P66_4_FUNC_06078498);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A518u, thor::game::P66_4_ADDR_060B3D18, thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A522u);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A536u, 0x25C1DC00u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A53Cu, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A546u);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A55Au, 0x25C1E400u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A560u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A56Au);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A57Eu, 0x25C18400u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A584u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002BC000u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A58Au, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060889CC);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A590u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A59Au);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A5AEu, 0x25C23000u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A5B4u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002BC680u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A5BAu, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A5C4u);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A5D8u, 0x25C21C00u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A5DEu, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A5E8u);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A5FCu, 0x25C08400u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A602u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002C1ED0u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A608u, m.ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A612u);
    p66_4_decomp(c, m, call, tail, poll, 0x0600A626u, 0x25C24400u);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A62Cu, m.ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002C2ED0u);
    m.st32(frame, thor::game::P66_4_ADDR_060D3D18);
    p66_4_xfer(c, m, call, tail, poll, 0x0600A634u, 0x002BFC80u, thor::game::P66_4_ADDR_060D3D18);
    c.r[15] -= 4u;
    m.st32(c.r[15], 80u);
    c.r[7] = 80u;
    c.r[4] = m.ld32(frame);
    c.r[6] = 0u;
    c.r[5] = 0u;
    call(c, 0x0600A644u, thor::game::P66_4_FUNC_06004E34);
    c.r[15] += 4u;
    p66_4_wait_cd(c, m, call, tail, poll, 0x0600A650u);
    c.r[15] += 24u;
}

/// @brief Native override for `0x06010568`.
inline void p66_4_f_06010568(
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
    const uint32_t buf_b = c.r[15];
    const uint32_t buf_a = c.r[15] + 12u;
    c.r[4] = obj;
    call(c, 0x0601057Cu, thor::game::P66_4_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        c.r[15] += 24u;
        return;
    }
    m.st8(m.ld32(thor::game::P66_4_ADDR_06094F48) + 11u, 2u);
    c.r[4] = obj;
    call(c, 0x06010592u, thor::game::P66_4_FUNC_060103C2);
    if ((m.ld16(thor::game::P66_4_ADDR_06094F3C) & 0x10u) != 0u) {
        c.r[15] += 24u;
        return;
    }
    const uint32_t w90 = static_cast<uint32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD5A)));
    c.r[6] = 32u;
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x060105A8u, thor::game::P66_4_FUNC_06013924);
    const uint16_t state = m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD4C);
    const int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE5C));
    if (state == 85u) {
        m.st32(buf_a + 0u, p66_4_scale_w90(c, m, call, tail, poll, 0x060105CAu,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_4_TBL_06082446 + (dir << 2)))) << 8, w90));
        m.st32(buf_a + 4u, p66_4_scale_w90(c, m, call, tail, poll, 0x060105DCu,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_4_TBL_06082448 + (dir << 2)))) << 8, w90));
        const int32_t z_bias = 4 - static_cast<int8_t>(m.ld8(thor::game::P66_4_ADDR_06088705));
        m.st32(buf_a + 8u, p66_4_scale_w90(c, m, call, tail, poll, 0x060105ECu, static_cast<uint32_t>(z_bias) << 16, w90));
        m.st32(buf_b + 0u, p66_4_scale_w90(c, m, call, tail, poll, 0x060105FEu,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_4_TBL_06082466 + (dir << 1)))) << 16, w90));
        m.st32(buf_b + 4u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010610u,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_4_TBL_06082467 + (dir << 1)))) << 16, w90));
        m.st32(buf_b + 8u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010670u, 0x00300000u, w90));
    } else {
        m.st32(buf_a + 0u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010628u,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_4_TBL_06082456 + (dir << 2)))) << 8, w90));
        m.st32(buf_a + 4u, p66_4_scale_w90(c, m, call, tail, poll, 0x0601063Au,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_4_TBL_06082458 + (dir << 2)))) << 8, w90));
        m.st32(buf_a + 8u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010642u, 0x00098000u, w90));
        m.st32(buf_b + 0u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010654u,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_4_TBL_0608246E + (dir << 1)))) << 16, w90));
        m.st32(buf_b + 4u, p66_4_scale_w90(c, m, call, tail, poll, 0x0601066Au,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_4_TBL_0608246F + (dir << 1)))) << 16, w90));
        m.st32(buf_b + 8u, p66_4_scale_w90(c, m, call, tail, poll, 0x06010670u, 0x005C0000u, w90));
    }
    c.r[7] = 2u;
    c.r[6] = buf_b;
    c.r[5] = buf_a;
    c.r[4] = obj;
    call(c, 0x0601067Cu, thor::game::P66_4_FUNC_0601045C);
    c.r[6] = (m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD4C) == 85u) ? 79u : 81u;
    c.r[5] = 52u;
    c.r[4] = obj;
    call(c, 0x06010692u, thor::game::P66_4_FUNC_0600B204);
    c.r[15] += 24u;
}

/// @brief Native override for `0x0602CD14`.
inline void p66_4_f_0602CD14(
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
    c.r[15] -= 8u;
    const uint32_t frame = c.r[15];
    c.r[4] = obj;
    call(c, 0x0602CD2Au, thor::game::P66_4_FUNC_0602B678);
    if (c.r[0] != 0u) {
        c.r[15] += 8u;
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD52)) == 20 &&
        (m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE05) & 4u) != 0u) {
        uint32_t ptr = m.ld32(sub + 12u);
        m.st32(frame, ptr);
        m.st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P66_4_OFF_OBJ_VEL_X32)) >> 1));
        m.st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P66_4_OFF_OBJ_VEL_Y32)) >> 1));
        m.st32(sub + 24u, 0x00060000u);
        const int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE5C));
        const uint32_t tbl = thor::game::P66_4_TBL_06085470 + static_cast<uint32_t>(static_cast<int8_t>(dir * 12));
        const uint32_t w88 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58)));
        c.r[5] = w88;
        c.r[4] = m.ld32(tbl);
        call(c, 0x0602CD74u, thor::game::P66_4_FUNC_06004076);
        m.st32(sub + 28u, c.r[0]);
        c.r[5] = w88;
        c.r[4] = m.ld32(tbl + 4u);
        call(c, 0x0602CD8Eu, thor::game::P66_4_FUNC_06004076);
        m.st32(sub + 32u, c.r[0]);
        c.r[5] = w88;
        c.r[4] = m.ld32(tbl + 8u);
        call(c, 0x0602CDA8u, thor::game::P66_4_FUNC_06004076);
        m.st32(sub + 36u, c.r[0]);
        bool ok = true;
        if (static_cast<int16_t>(m.ld16(ptr)) != -1) {
            call(c, 0x0602CDB8u, thor::game::P66_4_FUNC_060138C0);
            ptr = c.r[0];
            m.st32(frame, ptr);
            ok = (ptr != 0u);
        }
        if (ok) {
            const uint8_t p97 = m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61);
            c.r[15] -= 16u;
            m.st32(c.r[15] + 0u, 90u);
            m.st32(c.r[15] + 4u, obj + thor::game::P66_4_OFF_OBJ_POS_X);
            m.st32(c.r[15] + 8u, sub + 16u);
            m.st32(c.r[15] + 12u, sub + 28u);
            m.st16(frame + 4u, p97);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58)));
            c.r[4] = (static_cast<uint32_t>(p97) << 5) + 0x00C0u;
            call(c, 0x0602CDFCu, thor::game::P66_4_FUNC_0600406C);
            c.r[7] = (static_cast<uint32_t>(p97) << 3) + 8u;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = m.ld32(frame);
            call(c, 0x0602CE08u, thor::game::P66_4_FUNC_06013A86);
            c.r[15] += 16u;
            const uint32_t target = m.ld32(frame);
            const uint16_t cur_w88 = m.ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58);
            m.st16(target + thor::game::P66_4_OFF_OBJ_WORD5A, cur_w88);
            m.st16(target + thor::game::P66_4_OFF_OBJ_WORD58, cur_w88);
        }
    }
    if ((m.ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE05) & 1u) != 0u) {
        m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD7E, 21u);
        m.st16(obj + thor::game::P66_4_OFF_OBJ_WORD4C, 0u);
    }
    c.r[15] += 8u;
}

/// @brief Native override for `0x06044F00`.
inline void p66_4_f_06044F00(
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
    const uint32_t child = m.ld32(parent + thor::game::P66_4_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(m.ld16(child)) != -1) {
        return;
    }
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, m.ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) | 9u);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE06, m.ld8(child + thor::game::P66_4_OFF_OBJ_BYTE06) & 0xFBu);
    c.r[5] = child;
    c.r[4] = parent;
    call(c, 0x06044F2Au, thor::game::P66_4_FUNC_06019386);
    c.r[6] = 0x002FDAB4u;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    call(c, 0x06044F34u, thor::game::P66_4_FUNC_06019A34);
    c.r[5] = 0u;
    c.r[4] = child;
    call(c, 0x06044F3Cu, thor::game::P66_4_FUNC_0600B1E6);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, m.ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) & 0xEFu);
    m.st8(child + thor::game::P66_4_OFF_OBJ_BYTE5F, 5u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD26, 2u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD28, 2u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD58, 24u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD5A, 24u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD74, 16u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD72, m.ld16(child + thor::game::P66_4_OFF_OBJ_WORD74));
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD02, 0x0100u);
    m.st16(child + thor::game::P66_4_OFF_OBJ_WORD7E, 8u);
    m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, 0u);
    m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, 0u);
    m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_Z, 0u);
    const int8_t dir = static_cast<int8_t>(m.ld8(parent + thor::game::P66_4_OFF_OBJ_BYTE5C));
    const int32_t vel = thor::game::p66_4_dir_vel(m.ld8(parent + thor::game::P66_4_OFF_OBJ_BYTE61));
    switch (dir) {
        case 0: m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(-vel)); break;
        case 1: m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vel)); break;
        case 2: m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vel)); break;
        case 3: m.st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(-vel)); break;
        default: break;
    }
}

} // namespace

bool dispatch_0th2_p65_69_s13(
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
        case 0x0606C004u: p66_3_f_0606C004(c, m, call, tail, poll); return true;
        case 0x0600A47Cu: p66_4_f_0600A47C(c, m, call, tail, poll); return true;
        case 0x06010568u: p66_4_f_06010568(c, m, call, tail, poll); return true;
        case 0x0602CD14u: p66_4_f_0602CD14(c, m, call, tail, poll); return true;
        case 0x06044F00u: p66_4_f_06044F00(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
