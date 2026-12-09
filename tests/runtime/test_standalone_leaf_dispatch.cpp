/// @file test_standalone_leaf_dispatch.cpp
/// @brief Verification tests for all 18 named `0TH2.BIN` (`k0Th2Crc32`) and `TH2.LOW` (`kTh2LowCrc32`) leaf modules.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "tests/sh2/test_framework.hpp"

#include <cstdint>
#include <iostream>
#include <vector>

namespace {

void test_leaf_crc_fail_closed_and_th2low_isolation() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail closed on 0TH2 leaf 0x060147CC when active_0th2_crc == 0 or mismatched
    rt.write16(0x060147CCu, 0x000Bu); // RTS
    rt.write16(0x060147CEu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x060147CCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Fail closed on TH2.LOW leaf 0x002EB2EE when active_th2low_crc != kTh2LowCrc32
    rt.write16(0x002EB2EEu, 0x000Bu); // RTS
    rt.write16(0x002EB2F0u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002EB2EEu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 3. Loading TH2.LOW at 0x002DA000 updates active_th2low_crc without disturbing 0TH2/SET07/SET06 CRCs
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.set_active_set07_crc(thor::game::kSet07Crc32);
    rt.set_active_overlay_crc(thor::game::kSet06Crc32);
    const std::vector<uint8_t> dummy_low(16u, 0x3Cu);
    rt.load_module(0x002DA000u, dummy_low.data(), dummy_low.size());
    THOR_ASSERT(rt.bios_state().active_0th2_crc == thor::game::k0Th2Crc32);
    THOR_ASSERT(rt.bios_state().active_set07_crc == thor::game::kSet07Crc32);
    THOR_ASSERT(rt.bios_state().active_overlay_crc == thor::game::kSet06Crc32);
    THOR_ASSERT(rt.bios_state().active_th2low_crc != 0u);
    THOR_ASSERT(rt.bios_state().active_th2low_crc != thor::game::kTh2LowCrc32);
}

void test_named_leaf_modules_across_all_units() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);

    // Unit 1 (actor_anim): 0x0600A06C writes ASCII digit '0'+r5 to cursor *r4 and bumps cursor
    rt.write32(0x06024000u, 0x06024020u);
    rt.write8(0x06093A68u, 0u);
    rt.master_cpu().r[4] = 0x06024000u;
    rt.master_cpu().r[5] = 7u;
    rt.master_cpu().pc = 0x0600A06Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read32(0x06024000u) == 0x06024021u);
    THOR_ASSERT(rt.read8(0x06024020u) == static_cast<uint8_t>('7'));
    THOR_ASSERT(rt.read8(0x06093A68u) == 1u);

    // Unit 2 (actor_cd / combat / trail): 0x060147CC stores sprite pointer 0x060828B8 at r4+0xD0
    rt.write32(0x06024100u + 0xD0u, 0u);
    rt.master_cpu().r[4] = 0x06024100u;
    rt.master_cpu().pc = 0x060147CCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read32(0x06024100u + 0xD0u) == 0x060828B8u);

    // Unit 3 (actor / states / enemies / physics): 0x06018090 ticks stun timer & 0x0601C534 writes 0xFFFF
    rt.write8(0x06024200u + 7u, 0u);
    rt.write8(0x06024200u + 0xDBu, 3u);
    rt.master_cpu().r[4] = 0x06024200u;
    rt.master_cpu().pc = 0x06018090u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read8(0x06024200u + 0xDBu) == 2u);

    rt.write16(0x06024220u, 0x1234u);
    rt.master_cpu().r[4] = 0x06024220u;
    rt.master_cpu().pc = 0x0601C534u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read16(0x06024220u) == 0xFFFFu);

    // Unit 4 (ext / ext2 / misc / items): 0x06016AA0 swaps VDP2 CRAM palette banks via MMIO 0x25F00600
    rt.write16(0x25F00600u, 0x1111u);
    rt.write16(0x25F00620u, 0x2222u);
    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[5] = 1u;
    rt.master_cpu().pc = 0x06016AA0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read16(0x25F00600u) == 0x2222u);
    THOR_ASSERT(rt.read16(0x25F00620u) == 0x1111u);

    // Unit 4 (items non-overlap): 0x060144F4 sets gem flag byte r5+0xDC = 1
    rt.write8(0x06024300u + 0xDCu, 0u);
    rt.master_cpu().r[5] = 0x06024300u;
    rt.master_cpu().pc = 0x060144F4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read8(0x06024300u + 0xDCu) == 1u);

    // Unit 5 (gfx / sector / shifts): 0x06004086 nibble/channel packer
    rt.master_cpu().r[4] = 0x35u;
    rt.master_cpu().r[5] = 0xA8u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x06004086u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0x1A53u);

    // Unit 6 (sbl / sbl2 / gfs 0TH2 + TH2.LOW): 0x0606F508 clears SBL peripheral state & 0x002EB2EE (TH2.LOW)
    rt.write32(0x06083000u, 0xCAFEu);
    rt.master_cpu().pc = 0x0606F508u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());

    rt.write8(0x06024400u + 5u, 1u);
    rt.write16(0x06024400u + 0x7Eu, 0u);
    rt.write16(0x06024400u + 0x4Cu, 0u);
    rt.master_cpu().r[4] = 0x06024400u;
    rt.master_cpu().pc = 0x002EB2EEu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read16(0x06024400u + 0x7Eu) == 4u);
    THOR_ASSERT(rt.read16(0x06024400u + 0x4Cu) == 4u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 9u);
}

void test_p29_31_batches_div_and_tail() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed check for P30 0x0606DDB8 and TH2.LOW 0x002E3360 when CRCs are unset
    rt.write16(0x0606DDB8u, 0x000Bu); // RTS
    rt.write16(0x0606DDBAu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0606DDB8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E3360u, 0x000Bu);
    rt.write16(0x002E3362u, 0x0009u);
    rt.master_cpu().pc = 0x002E3360u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualified P30 hardware udiv32 (0x0606DDB8): 1000u / 25u == 40u
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.master_cpu().r[1] = 1000u;
    rt.master_cpu().r[0] = 25u;
    rt.master_cpu().pc = 0x0606DDB8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 40u);
    THOR_ASSERT(rt.master_cpu().r[1] == 40u);

    // 3. Qualified P30 signed_div32 (0x0606DD04): -250 / 10 == -25
    rt.master_cpu().r[1] = static_cast<uint32_t>(-250);
    rt.master_cpu().r[0] = 10u;
    rt.master_cpu().pc = 0x0606DD04u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) == -25);

    // 4. Qualified P31 tail-jump (0x0601DFB8 with R4==0 -> tail 0x0600B70C fallback stub)
    rt.write16(0x0600B70Cu, 0xE04Du); // MOV #77, R0
    rt.write16(0x0600B70Eu, 0x000Bu); // RTS
    rt.write16(0x0600B710u, 0x0009u); // NOP
    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[0] = 999u;
    rt.master_cpu().pc = 0x0601DFB8u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 77u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 3u);

    // 5. Qualified TH2.LOW P29 mode flag (0x002E3360): dispatches without fallback
    rt.master_cpu().pc = 0x002E3360u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 4u);
}

void test_p32_35_batches_call_tail_poll() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before loading 0TH2.BIN / TH2.LOW: both P34-3 (0x0600A384) and P32-1 LOW (0x002E42C6) must stay unhit.
    rt.write16(0x0600A384u, 0x000Bu); // RTS
    rt.write16(0x0600A386u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0600A384u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E42C6u, 0x000Bu); // RTS
    rt.write16(0x002E42C8u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E42C6u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P34-3 poll()+call() at 0x0600A384 (calls P40-3 0x06078498 -> P121-5 0x0607961A) and tail() at 0x0601E792.
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write16(0x06079002u, 0x000Bu); // RTS stub for P40-3 0x06078498 callee
    rt.write16(0x06079004u, 0x0009u); // NOP
    rt.write16(0x06079128u, 0x000Bu); // RTS stub for P121-5 0x0607961A callee
    rt.write16(0x0607912Au, 0x0009u); // NOP
    rt.write32(0x06088504u, 0x060A4000u); // P46-3 0x0607907E context pointer base
    rt.write8(0x06088B03u, 1u);
    constexpr uint32_t kStreamObj = 0x060A4200u;
    rt.write32(0x0609BA9Cu, kStreamObj);
    rt.write32(kStreamObj + 4u, 0xFFFFFFFFu);  // Out-of-range handle so 0x0607F204 exits cleanly with -6
    rt.write32(kStreamObj + 12u, 0xFFFFFFFFu); // Out-of-range handle so 0x0607F1A8 exits cleanly with -6
    rt.master_cpu().pc = 0x0600A384u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().poll_calls == 7u); // 1 in 0x0600A384 + 1 in 0x06078B42 + 2 in 0x06078498 + 3 in P121-5 0x0607961A
    THOR_ASSERT(rt.bios_state().game_native_calls == 8u); // 0x0600A384 -> 0x06078B42 -> 0x0607907E -> 0x06078498 -> 0x0607961A -> 0x06078FFA -> 0x0607F204 -> 0x0607907E
    THOR_ASSERT(rt.read8(0x06088B03u) == 0u);
    THOR_ASSERT(rt.master_cpu().r[4] == 0u);

    rt.write16(0x0600B70Cu, 0xE058u); // MOV #88, R0
    rt.write16(0x0600B70Eu, 0x000Bu); // RTS
    rt.write16(0x0600B710u, 0x0009u); // NOP
    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x0601E792u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 88u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 9u);

    // 3. Qualify TH2.LOW and test P32-1 word block copy (0x002E42C6: 174 words 0x06088680 -> 0x060EBD18).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write32(0x06088680u, 0xCAFEBABEu);
    rt.write32(0x06088680u + 173u * 4u, 0xDEADBEEFu);
    rt.master_cpu().pc = 0x002E42C6u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read32(0x060EBD18u) == 0xCAFEBABEu);
    THOR_ASSERT(rt.read32(0x060EBD18u + 173u * 4u) == 0xDEADBEEFu);
    THOR_ASSERT(rt.bios_state().game_native_calls == 10u);
}

void test_p36_39_batches_mac_sr_tail() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before loading 0TH2.BIN / TH2.LOW: both P38-4 (0x0607CBB0) and P38-3 LOW (0x002F94BC) stay unhit.
    rt.write16(0x0607CBB0u, 0x000Bu); // RTS
    rt.write16(0x0607CBB2u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0607CBB0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002F94BCu, 0x000Bu); // RTS
    rt.write16(0x002F94BEu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002F94BCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P38-4 3-element 16.16 fixed-point dot product (0x0607CBB0) with saved MACH/MACL.
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.write32(0x060A0000u, 0x00020000u); //  2.0
    rt.write32(0x060A0004u, 0x00030000u); //  3.0
    rt.write32(0x060A0008u, 0x00010000u); //  1.0
    rt.write32(0x060A0020u, 0x00040000u); //  4.0
    rt.write32(0x060A0024u, 0x00050000u); //  5.0
    rt.write32(0x060A0028u, 0xFFFF0000u); // -1.0 -> 2*4 + 3*5 - 1 = 22.0 (0x00160000)
    rt.master_cpu().mach = 0x11112222u;
    rt.master_cpu().macl = 0x33334444u;
    rt.master_cpu().r[4] = 0x060A0000u;
    rt.master_cpu().r[5] = 0x060A0020u;
    rt.master_cpu().pc = 0x0607CBB0u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0x00160000u);
    THOR_ASSERT(rt.master_cpu().mach == 0x11112222u);
    THOR_ASSERT(rt.master_cpu().macl == 0x33334444u);
    THOR_ASSERT(rt.master_cpu().r[4] == 0x060A000Cu);
    THOR_ASSERT(rt.master_cpu().r[5] == 0x060A002Cu);

    // 3. Test P36-4 action selector (0x060244C2 -> native P130-1 0x06019AB0 early-return on negative frame header).
    constexpr uint32_t kSelActor = 0x060A4300u;
    constexpr uint32_t kSelTable = 0x060A4400u;
    rt.write32(kSelActor + 0x9Cu, kSelTable);
    rt.write16(kSelTable + 0x20u, 0xFFFFu); // Negative int8 header stops loop cleanly
    rt.master_cpu().r[15] = 0x060FE000u;
    rt.write16(0x060FE002u, 5u);
    rt.master_cpu().r[7] = 10u;
    rt.master_cpu().r[6] = 0u;
    rt.master_cpu().r[5] = 0x00000077u;
    rt.master_cpu().r[4] = kSelActor;
    rt.master_cpu().pc = 0x060244C2u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[6] == 0x2000u);

    // 4. Qualify TH2.LOW and test P38-3 SR+sleep (0x002F94BC) and P39-4 tail jump (0x002E5D82 -> 0x002E7464).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.master_cpu().sr = 0x000003F3u; // M=1, Q=1, IMASK=15, S=1, T=1 -> clears M/Q/T, keeps F2
    rt.master_cpu().pc = 0x002F94BCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0x000000F2u);

    rt.write16(0x002E7464u, 0xE02Au); // MOV #42, R0
    rt.write16(0x002E7466u, 0x000Bu); // RTS
    rt.write16(0x002E7468u, 0x0009u); // NOP
    rt.master_cpu().r[4] = 0u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x002E5D82u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 42u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 5u);
}

void test_p40_44_batches_sr_divu_cb() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Fail-closed before loading 0TH2.BIN / TH2.LOW: both P41-4 (0x0607CBCC) and P40-1 LOW (0x002E4FF4) stay unhit.
    rt.write16(0x0607CBCCu, 0x000Bu); // RTS
    rt.write16(0x0607CBCEu, 0x0009u); // NOP
    rt.master_cpu().pc = 0x0607CBCCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    rt.write16(0x002E4FF4u, 0x000Bu); // RTS
    rt.write16(0x002E4FF6u, 0x0009u); // NOP
    rt.master_cpu().pc = 0x002E4FF4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().game_native_calls == 0u);

    // 2. Qualify 0TH2.BIN and test P41-4 DIVU 32/32 + sh2_get_sr/sh2_set_sr + poll (0x0607CBCC: -1000 / 25 == -40).
    rt.set_active_0th2_crc(thor::game::k0Th2Crc32);
    rt.master_cpu().sr = 0x00000251u; // M=1, Q=0, IMASK=5, S=0, T=1
    rt.master_cpu().r[1] = static_cast<uint32_t>(-1000);
    rt.master_cpu().r[0] = 25u;
    rt.master_cpu().pc = 0x0607CBCCu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) == -40);
    THOR_ASSERT(rt.master_cpu().r[1] == rt.master_cpu().r[0]);
    THOR_ASSERT(rt.bios_state().poll_calls == 2u);
    THOR_ASSERT((rt.master_cpu().sr & 0x3F3u) == 0x251u);

    // 3. Test P38-3 64/32 16.16 fixed-point DIVU (0x0607CB8C: 10.0 / 2.5 == 4.0 == 0x00040000).
    rt.master_cpu().r[4] = 0x000A0000u;
    rt.master_cpu().r[5] = 0x00028000u;
    rt.master_cpu().pc = 0x0607CB8Cu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 0x00040000u);

    // 4. Test P41-1 shared callback-table helper (0x0606EEFA -> slot 3 at 0x06086B4C) with MACH/MACL preservation.
    rt.write16(0x060A1000u, 0xE063u); // MOV #99, R0
    rt.write16(0x060A1002u, 0x000Bu); // RTS
    rt.write16(0x060A1004u, 0x0009u); // NOP
    rt.write32(0x06086B40u + (3u * 4u), 0x060A1000u);
    rt.master_cpu().mach = 0xAABBCCDDu;
    rt.master_cpu().macl = 0x11223344u;
    rt.master_cpu().r[0] = 0u;
    rt.master_cpu().pc = 0x0606EEFAu;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[0] == 99u);
    THOR_ASSERT(rt.master_cpu().mach == 0xAABBCCDDu);
    THOR_ASSERT(rt.master_cpu().macl == 0x11223344u);

    // 5. Qualify TH2.LOW and test P40-1 TH2.LOW chain + tail jump (0x002E4FF4).
    rt.set_active_th2low_crc(thor::game::kTh2LowCrc32);
    rt.write16(0x060046DCu, 0x000Bu); // RTS
    rt.write16(0x060046DEu, 0x0009u); // NOP
    rt.write16(0x06086F8Eu, 0x1234u); // Cleared to 0 by 0x002E502C inside 0x002E4FF4
    rt.master_cpu().pc = 0x002E4FF4u;
    rt.master_cpu().pr = 0x06004000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.read16(0x06086F8Eu) == 0u);
    THOR_ASSERT(rt.bios_state().game_native_calls >= 5u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone 0TH2/TH2.LOW 18 named leaf modules & P29..P44 suite...\n";
    test_leaf_crc_fail_closed_and_th2low_isolation();
    test_named_leaf_modules_across_all_units();
    test_p29_31_batches_div_and_tail();
    test_p32_35_batches_call_tail_poll();
    test_p36_39_batches_mac_sr_tail();
    test_p40_44_batches_sr_divu_cb();
    std::cout << "[TEST] Standalone leaf module & P29..P44 dispatch tests PASSED.\n";
    return 0;
}
