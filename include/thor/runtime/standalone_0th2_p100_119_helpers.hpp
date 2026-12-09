#pragma once

/// @file standalone_0th2_p100_119_helpers.hpp
/// @brief Internal shared helper declarations for P100..P119 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

namespace thor::runtime::detail {

void native_060120B8(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06017B52(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06035D5C(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06035DAA(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06035E88(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0603A7C2(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0603C204(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06049050_tail(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0604E2D8_tail(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0604E908(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06055DA0_dispatch(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t entity);
void native_06055DFC_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_06055EB2_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_06055F7C_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_06055FCC_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_0605607E_bounce_or_integrate(StandaloneGuestMemory& m, uint32_t entity, uint32_t ext);
void native_060560E8_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t entity);
void native_060562EC_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_0605635C_spawn_child(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t parent, uint32_t ext, uint32_t child, uint16_t hp_val, uint16_t size_val);
void native_060565F0_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r9);
void native_060568F0_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_06056984_dispatch(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void native_06056A3E_helper(StandaloneGuestMemory& m, uint32_t entity);
void native_06056A82_helper(StandaloneGuestMemory& m, uint32_t entity);
void native_06056AB2_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t entity);
void native_06056B76_helper(StandaloneGuestMemory& m, uint32_t entity);
void native_06056BAC_helper(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r13);
void native_06056DD6(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06056E1C(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06056E4E(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_06056F40(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605700A(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605708C(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_060570F0(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_060572F2(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605E676(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605E7EC(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605E91C(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605EB7C(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605ED94(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605EEA4(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605EECA(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605EF4A(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0605EFB4(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0607BE0C_tail(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void native_0607C374_tail(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void p100_1_accel_32(StandaloneGuestMemory& m, uint32_t addr, int32_t step);
void p100_1_damp_32(StandaloneGuestMemory& m, uint32_t addr, int32_t step, bool clamp_zero);
uint32_t p100_2_scale_20_sar4(uint32_t v);
uint32_t p100_2_scale_24_sar4(uint32_t v);
void p101_3_apply_dir_vel(StandaloneGuestMemory& m, uint32_t r14);
void p101_3_handle_060917C3(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void p101_3_handle_hit(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14, uint32_t r10);
void p101_3_tail_dispatch(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void p101_4_case0(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void p101_4_case2(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void p101_4_case3(StandaloneGuestMemory& m, uint32_t r4);
void p101_4_case4(StandaloneGuestMemory& m, uint32_t r4);
void p101_4_case5(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14);
void p101_4_case6(StandaloneGuestMemory& m, uint32_t r4);
void p107_2_exec_06045D1E(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void p107_2_exec_06045E98(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void p107_2_exec_06045EC8(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool p107_3_handle_table_a(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r12, uint32_t r11, uint32_t code);
bool p107_3_handle_table_b(StandaloneGuestMemory& m, uint32_t r12, uint32_t code);
bool p107_3_handle_table_c(StandaloneGuestMemory& m, uint32_t r12, uint32_t r11, uint32_t code);
void p107_3_init_mode1(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r12, uint32_t r11);
void p107_3_update_slot(StandaloneGuestMemory& m, uint32_t r13);
bool p107_4_handle_active_phase(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r13, uint32_t r12);
bool p107_4_handle_braf_dispatch(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r13, uint32_t r12);
bool p107_4_handle_state_40(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r13, uint32_t r12);
void p107_4_spawn_ring_proj(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r13, uint32_t r12, uint32_t r10, uint32_t angle, uint32_t link_pc, uint32_t init_pc, uint32_t cos_pc, uint32_t sin_pc);
void p110_4_dmul_fallback(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t target_addr, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3, uint32_t r4, uint32_t r5, uint32_t r6, uint32_t r7, uint32_t r8, uint32_t r9, uint32_t r10);
void p110_5_0602a50c_update_child(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t r14, uint32_t r13, uint32_t r12);
uint32_t p110_5_call_0607cb78(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t ret_pc, uint32_t a, uint32_t b);
void p110_5_fill_depth_table(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t count, uint32_t mat_vec_ptr, uint32_t obj_base, uint32_t step_off, int32_t bias, int32_t acc, uint32_t base_z, uint32_t out_table, bool always_second_check, uint32_t ret_dd04, uint32_t ret_cb8c_a, uint32_t ret_cb8c_b, uint32_t ret_cb8c_c);
int32_t p110_5_float_mul_65536_to_int(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t ret0, uint32_t ret1, uint32_t ret2, int32_t val);
void p115_1_epilogue_060258FA(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void p115_1_epilogue_06064BEA(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
uint32_t p115_1_pop32(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
void p115_1_push32(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll, uint32_t v);

} // namespace thor::runtime::detail
