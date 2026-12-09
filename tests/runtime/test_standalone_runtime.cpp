#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_frame_cadence.hpp"
#include "tests/sh2/test_framework.hpp"

#include <iostream>
#include <vector>
#include <cstring>

static void test_runtime_init() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.master_cpu().r[15] == 0x06001000u);
    THOR_ASSERT(rt.master_cpu().sr == 0x00000001u);
    THOR_ASSERT(rt.framebuffer().size() == 320 * 224);
    THOR_ASSERT(rt.audio_buffer().size() == 735 * 2);
    THOR_ASSERT(rt.metrics().total_cycles == 0);
    THOR_ASSERT(rt.metrics().native_instructions == 0);
    THOR_ASSERT(!rt.metrics().has_measured_dependency_reduction());
}

static void test_runtime_memory_and_modules() {
    thor::runtime::StandaloneRuntime rt;
    const uint8_t test_data[] = { 0x12, 0x34, 0x56, 0x78 };

    // Load into High Work RAM
    bool loaded = rt.load_module(0x06004000u, test_data, sizeof(test_data));
    THOR_ASSERT(loaded);
    THOR_ASSERT(rt.read8(0x06004000u) == 0x12);
    THOR_ASSERT(rt.read8(0x06004001u) == 0x34);
    THOR_ASSERT(rt.read16(0x06004000u) == 0x1234);
    THOR_ASSERT(rt.read32(0x06004000u) == 0x12345678);

    // Load into Low Work RAM
    bool loaded_low = rt.load_module(0x002DA000u, test_data, sizeof(test_data));
    THOR_ASSERT(loaded_low);
    THOR_ASSERT(rt.read32(0x002DA000u) == 0x12345678);

    // Write tests
    rt.write8(0x06005000u, 0xAB);
    THOR_ASSERT(rt.read8(0x06005000u) == 0xAB);

    rt.write16(0x06005002u, 0xCDEF);
    THOR_ASSERT(rt.read16(0x06005002u) == 0xCDEF);

    rt.write32(0x06005004u, 0xDEADBEEF);
    THOR_ASSERT(rt.read32(0x06005004u) == 0xDEADBEEF);
}

static void test_runtime_mmio_dispatch() {
    thor::runtime::StandaloneRuntime rt;

    // Write to VDP1 VRAM via MMIO (0x05D00000)
    rt.write32(0x05D00000u, 0x12345678);
    THOR_ASSERT(rt.read32(0x05D00000u) == 0x12345678);

    // Write to VDP2 TVMD register (0x05E00000)
    rt.write16(0x05E00000u, 0x8000);
    THOR_ASSERT(rt.read16(0x05E00000u) == 0x8000);

    // Write to SCSP Sound RAM (0x05A00000)
    rt.write8(0x05A00010u, 0x55);
    THOR_ASSERT(rt.read8(0x05A00010u) == 0x55);
}

static void test_runtime_native_block_execution() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Populate memory for canonical bb_06004000
    const uint8_t startup_code[] = {
        0x66, 0x11, // MOV.W @R1, R6
        0x6F, 0x03, // MOV R0, R15
        0xD4, 0x17, // MOV.L @(0x5C, PC), R4
        0x64, 0x42, // MOV.L @R4, R4
        0xA0, 0x03, // BRA 0x06004012
        0x00, 0x09  // NOP
    };
    bool loaded = rt.load_module(0x06004000u, startup_code, sizeof(startup_code));
    THOR_ASSERT(loaded);

    // Write PC-relative constant pool target at 0x06004064 -> 0x06081C10
    rt.write32(0x06004064u, 0x06081C10u);
    // Write value at 0x06081C10 -> 0x060917DC
    rt.write32(0x06081C10u, 0x060917DCu);

    // Execute step: should hit native block bb_06004000!
    bool step_ok = rt.step();
    THOR_ASSERT(step_ok);

    // Target PC must be 0x06004012
    THOR_ASSERT(rt.master_cpu().pc == 0x06004012u);
    THOR_ASSERT(rt.master_cpu().r[6] == 0x00006611u);
    THOR_ASSERT(rt.master_cpu().r[15] == 0x06002EDCu);
    THOR_ASSERT(rt.master_cpu().r[4] == 0x060917DCu);

    // Verify quantified metrics
    const auto& m = rt.metrics();
    THOR_ASSERT(m.native_instructions == 6);
    THOR_ASSERT(m.native_cycles == 27);
    THOR_ASSERT(m.total_cycles == 27);
    THOR_ASSERT(m.has_measured_dependency_reduction());
    THOR_ASSERT(m.native_instruction_ratio() == 1.0);
}

static void test_runtime_multi_block_execution() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // 1. Setup bb_06004000
    const uint8_t startup_code[] = {
        0x66, 0x11, // MOV.W @R1, R6
        0x6F, 0x03, // MOV R0, R15
        0xD4, 0x17, // MOV.L @(0x5C, PC), R4
        0x64, 0x42, // MOV.L @R4, R4
        0xA0, 0x03, // BRA 0x06004012
        0x00, 0x09  // NOP
    };
    bool loaded0 = rt.load_module(0x06004000u, startup_code, sizeof(startup_code));
    THOR_ASSERT(loaded0);
    rt.write32(0x06004064u, 0x06081C10u);
    rt.write32(0x06081C10u, 0x060917DCu);

    // 2. Setup bb_06004280
    const uint8_t block2_code[] = {
        0xD5, 0x36, // MOV.L @(0xD8, PC), R5
        0xD4, 0x37, // MOV.L @(0xDC, PC), R4
        0xD3, 0x37, // MOV.L @(0xDC, PC), R3
        0x43, 0x0B, // JSR @R3
        0x00, 0x09  // NOP
    };
    bool loaded1 = rt.load_module(0x06004280u, block2_code, sizeof(block2_code));
    THOR_ASSERT(loaded1);
    rt.write32(0x0600435Cu, 0x002DA000u);
    rt.write32(0x06004360u, 0x06081C20u);
    rt.write32(0x06004364u, 0x0600A0F8u);

    // Step 1: execute bb_06004000 (6 instrs, 27 cycles)
    bool step1_ok = rt.step();
    THOR_ASSERT(step1_ok);
    THOR_ASSERT(rt.master_cpu().pc == 0x06004012u);
    THOR_ASSERT(rt.metrics().native_instructions == 6);
    THOR_ASSERT(rt.metrics().native_cycles == 27);

    // Point PC to bb_06004280
    rt.master_cpu().pc = 0x06004280u;

    // Step 2: execute bb_06004280 (5 instrs, 21 architectural cycles per canonical D9 evidence)
    bool step2_ok = rt.step();
    THOR_ASSERT(step2_ok);
    THOR_ASSERT(rt.master_cpu().pc == 0x0600A0F8u);
    THOR_ASSERT(rt.master_cpu().pr == 0x0600428Au);
    THOR_ASSERT(rt.master_cpu().r[5] == 0x002DA000u);
    THOR_ASSERT(rt.master_cpu().r[4] == 0x06081C20u);
    THOR_ASSERT(rt.master_cpu().r[3] == 0x0600A0F8u);

    // Check combined metrics (27 + 21 = 48 cycles)
    const auto& m = rt.metrics();
    THOR_ASSERT(m.native_instructions == 11);
    THOR_ASSERT(m.native_cycles == 48);
    THOR_ASSERT(m.total_cycles == 48);
    THOR_ASSERT(m.fallback_instructions == 0);
    THOR_ASSERT(m.has_measured_dependency_reduction());
    THOR_ASSERT(m.native_instruction_ratio() == 1.0);
}

static void test_runtime_fallback_interpreter() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Set PC to an uncompiled address and write NOP (0x0009)
    rt.master_cpu().pc = 0x06005000u;
    rt.write16(0x06005000u, 0x0009u);

    bool step_ok = rt.step();
    THOR_ASSERT(step_ok);
    THOR_ASSERT(rt.master_cpu().pc == 0x06005002u);
    THOR_ASSERT(rt.metrics().fallback_instructions == 1);
    THOR_ASSERT(rt.metrics().fallback_cycles >= 1);
}

static void test_runtime_frame_and_audio() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    rt.run_frame();
    THOR_ASSERT(rt.metrics().frames_rendered == 1);
    THOR_ASSERT(rt.metrics().audio_buffers_rendered == 1);
    THOR_ASSERT(rt.framebuffer().size() == 320 * 224);
    THOR_ASSERT(rt.audio_buffer().size() == 735 * 2);
}

static void test_timing_integrity_reconciliation() {
    // Assert the architectural duration (21) vs Mednafen integration hook advance (20) contract
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    const uint8_t block2_code[] = {
        0xD5, 0x36, // MOV.L @(0xD8, PC), R5
        0xD4, 0x37, // MOV.L @(0xDC, PC), R4
        0xD3, 0x37, // MOV.L @(0xDC, PC), R3
        0x43, 0x0B, // JSR @R3
        0x00, 0x09  // NOP
    };
    bool loaded = rt.load_module(0x06004280u, block2_code, sizeof(block2_code));
    THOR_ASSERT(loaded);
    rt.write32(0x0600435Cu, 0x002DA000u);
    rt.write32(0x06004360u, 0x06081C20u);
    rt.write32(0x06004364u, 0x0600A0F8u);

    rt.master_cpu().pc = 0x06004280u;
    bool step_ok = rt.step();
    THOR_ASSERT(step_ok);
    THOR_ASSERT(rt.master_cpu().pc == 0x0600A0F8u);
    THOR_ASSERT(rt.master_cpu().pr == 0x0600428Au);
    THOR_ASSERT(rt.metrics().native_instructions == 5);
    // Canonical D9 timing evidence: architectural duration = 21 cycles
    THOR_ASSERT(rt.metrics().native_cycles == 21);
}

static void test_scalable_pc_gating() {
    thor::recomp::NativeDispatcher& dispatcher = thor::recomp::NativeDispatcher::instance();

    // Test enable/disable API
    dispatcher.disable_all();
    THOR_ASSERT(!dispatcher.is_pc_enabled(0x06004000u));
    THOR_ASSERT(!dispatcher.is_pc_enabled(0x06004280u));
    THOR_ASSERT(!thor_native_is_pc_enabled(0x06004000u));

    dispatcher.enable_pc(0x06004000u);
    THOR_ASSERT(dispatcher.is_pc_enabled(0x06004000u));
    THOR_ASSERT(!dispatcher.is_pc_enabled(0x06004280u));
    THOR_ASSERT(thor_native_is_pc_enabled(0x06004000u));

    thor_native_enable_pc(0x06004280u);
    THOR_ASSERT(dispatcher.is_pc_enabled(0x06004280u));

    thor_native_disable_pc(0x06004000u);
    THOR_ASSERT(!dispatcher.is_pc_enabled(0x06004000u));
    THOR_ASSERT(dispatcher.is_pc_enabled(0x06004280u));

    // Restore canonical proven blocks
    dispatcher.enable_all_proven();
    THOR_ASSERT(dispatcher.is_pc_enabled(0x06004000u));
    THOR_ASSERT(dispatcher.is_pc_enabled(0x06004280u));
}

static void test_poll_vblank_cadence_and_root_budget_with_irq() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Register a synthetic VBlank-Out SH-2 handler at 0x06006000:
    // increments 0x06086500 (int32), executes RTS; NOP.
    // D102 (MOV.L @(8,PC),R1 -> 0x06086500), 6212 (MOV.L @R1,R2), 7201 (ADD #1,R2),
    // 2122 (MOV.L R2,@R1), 000B (RTS), 0009 (NOP), literal 0x06086500 @ 0x0600600C.
    rt.write16(0x06006000u, 0xD102u);
    rt.write16(0x06006002u, 0x6212u);
    rt.write16(0x06006004u, 0x7201u);
    rt.write16(0x06006006u, 0x2122u);
    rt.write16(0x06006008u, 0x000Bu);
    rt.write16(0x0600600Au, 0x0009u);
    rt.write32(0x0600600Cu, 0x06086500u);

    // Wire VBlank-Out (0x41) via seeded *0x06000300 and unmask SCU via *0x06000320.
    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0x41u;
    rt.master_cpu().r[5] = 0x06006000u;
    THOR_ASSERT(rt.step());

    rt.master_cpu().pc = rt.read32(0x06000320u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());

    // Execute a fallback tight loop (BRA -2; NOP) and verify run_frame fires VBlank-Out cleanly.
    rt.write16(0x06005000u, 0xAFFEu);
    rt.write16(0x06005002u, 0x0009u);
    rt.master_cpu().pc = 0x06005000u;
    rt.run_frame();
    THOR_ASSERT(rt.bios_state().vblank_out_fires == 1u);
    THOR_ASSERT(rt.read32(0x06086500u) == 1u);
    THOR_ASSERT(rt.metrics().total_cycles >= 40000u);
}

static void test_scu_dma_vdp1_vdp2_and_irq_handler() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Seed TVMD=0x8011 and verify VDP2 VRAM DMA to 0x05E00000 does not clobber TVMD alias.
    rt.write16(0x25F80000u, 0x8011u);
    rt.write32(0x06040000u, 0x12345678u);
    rt.write32(0x06040004u, 0x9ABCDEF0u);

    // Wire DMA ch0 end IRQ (0x4B) to a small guest incrementer at 0x06006020 -> 0x06086504.
    rt.write16(0x06006020u, 0xD102u); // MOV.L @(8,PC),R1 -> 0x06086504
    rt.write16(0x06006022u, 0x6212u); // MOV.L @R1,R2
    rt.write16(0x06006024u, 0x7201u); // ADD #1,R2
    rt.write16(0x06006026u, 0x2122u); // MOV.L R2,@R1
    rt.write16(0x06006028u, 0x000Bu); // RTS
    rt.write16(0x0600602Au, 0x0009u); // NOP
    rt.write32(0x0600602Cu, 0x06086504u);

    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0x4Bu;
    rt.master_cpu().r[5] = 0x06006020u;
    THOR_ASSERT(rt.step());

    // SCU DMA ch0 -> VDP1 VRAM (0x05C00000, 8 bytes) with SR=0 allowing ch0 IRQ.
    rt.master_cpu().sr = 0x00000000u;
    rt.write32(0x05FE0000u, 0x06040000u);
    rt.write32(0x05FE0004u, 0x05C00000u);
    rt.write32(0x05FE0008u, 8u);
    rt.write32(0x05FE0010u, 0x101u);
    THOR_ASSERT((rt.read32(0x05FE0010u) & 1u) == 0u);
    THOR_ASSERT(rt.bios_state().scu_dma_xfers == 1u);
    THOR_ASSERT(rt.native_system().read_mmio_u32(0x25C00000u) == 0x12345678u);
    THOR_ASSERT(rt.native_system().read_mmio_u32(0x25C00004u) == 0x9ABCDEF0u);

    // SCU DMA ch1 -> VDP2 VRAM (0x05E00000, 8 bytes); verify TVMD stays 0x8011.
    rt.write32(0x05FE0020u, 0x06040000u);
    rt.write32(0x05FE0024u, 0x05E00000u);
    rt.write32(0x05FE0028u, 8u);
    rt.write32(0x05FE0030u, 0x101u);
    THOR_ASSERT(rt.bios_state().scu_dma_xfers == 2u);
    THOR_ASSERT(rt.native_system().vdp2_vram()[0] == 0x12u);
    THOR_ASSERT(rt.native_system().vdp2_vram()[7] == 0xF0u);
    THOR_ASSERT(rt.native_system().read_mmio_u16(0x25F80000u) == 0x8011u);

    // Step fallback NOP to dispatch pending ch0 DMA IRQ.
    rt.write16(0x06005000u, 0x0009u);
    rt.master_cpu().pc = 0x06005000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.read32(0x06086504u) == 1u);
}

static void test_dynamic_screen_resolution_and_pad_preservation() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    THOR_ASSERT(!rt.host_input_polling());
    THOR_ASSERT(rt.framebuffer().size() == 320u * 224u);

    rt.write16(0x25F80000u, 0x8011u); // TVMD 352x240
    rt.native_system().input().set_buttons(0u, thor::hw::PadButton::START);
    rt.write16(0x06005000u, 0xAFFEu); // BRA -2; NOP
    rt.write16(0x06005002u, 0x0009u);
    rt.master_cpu().pc = 0x06005000u;

    rt.run_frame();
    THOR_ASSERT(rt.framebuffer().size() == 352u * 240u);
    THOR_ASSERT(rt.native_system().input().buttons(0u) == thor::hw::PadButton::START);
    THOR_ASSERT((rt.native_system().read_mmio_u16(0x25F80004u) & 0x0008u) == 0u);
}

static void test_sh2_cache_purge_does_not_alias_physical_bus() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Seed physical bus targets through normal A[31:29] <= 1 accesses.
    rt.write32(0x25E60000u, 0xCAFEBABEu);
    rt.write32(0x25C00000u, 0x11223344u);
    rt.write32(0x06040000u, 0x55667788u);
    rt.write32(0x00200000u, 0x99AABBCCu);

    // SH-2 cache-purge/unmapped area writes (A[31:29] >= 2) must not clobber VRAM/WRAM/MMIO.
    rt.write32(0x45E60000u, 0u);
    rt.write32(0x45C00000u, 0u);
    rt.write32(0x46040000u, 0u);
    rt.write32(0x40200000u, 0u);
    rt.write32(0x45FE0010u, 0x101u);
    rt.write8(0x4010001Fu, 0x10u);
    rt.write32(0x60000000u, 0xDEAD0001u);

    THOR_ASSERT(rt.read32(0x25E60000u) == 0xCAFEBABEu);
    THOR_ASSERT(rt.read32(0x25C00000u) == 0x11223344u);
    THOR_ASSERT(rt.read32(0x06040000u) == 0x55667788u);
    THOR_ASSERT(rt.read32(0x00200000u) == 0x99AABBCCu);
    THOR_ASSERT(rt.bios_state().scu_dma_xfers == 0u);
    THOR_ASSERT(!rt.bios_state().smpc_intback_active);
    THOR_ASSERT(rt.read32(0x45E60000u) == 0u);
    THOR_ASSERT(rt.read32(0x46040000u) == 0u);
}

static void test_irq_unwind_resets_inside_irq_handler() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Install VBlank-Out vector (0x41) pointing to an infinite fallback loop so IRQ hits StepBudgetExceeded.
    rt.write16(0x06006040u, 0xAFFEu); // BRA -2
    rt.write16(0x06006042u, 0x0009u); // NOP
    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0x41u;
    rt.master_cpu().r[5] = 0x06006040u;
    THOR_ASSERT(rt.step());

    // Unmask SCU IMS via *0x06000320 so VBlank-Out fires during run_frame().
    rt.master_cpu().pc = rt.read32(0x06000320u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());

    // Run one frame from a tight root loop with interrupts enabled; RAII IrqScope must clear inside_irq_handler.
    rt.write16(0x06005000u, 0xAFFEu);
    rt.write16(0x06005002u, 0x0009u);
    rt.master_cpu().sr = 0x00000000u;
    rt.master_cpu().pc = 0x06005000u;
    rt.run_frame();
    THOR_ASSERT(rt.bios_state().vblank_out_fires >= 1u);
    THOR_ASSERT(!rt.bios_state().inside_irq_handler);
}

static void test_console_vblank_cadence_and_spin_yield() {
    // Verify SpinWaitDetector rejects counting loops (changing R2) and yields on stable VBlank-wait loops.
    thor::runtime::SpinWaitDetector spin;
    thor::sh2::Sh2CpuState cpu{};
    cpu.pc = 0x0600AB72u;
    for (uint32_t i = 0; i < 4u; ++i) {
        cpu.r[2] = i;
        THOR_ASSERT(!spin.observe(0x0600AB78u, cpu, i * 4u + 4u));
    }
    cpu.r[2] = 99u;
    THOR_ASSERT(!spin.observe(0x0600AB78u, cpu, 20u));
    THOR_ASSERT(spin.observe(0x0600AB78u, cpu, 24u));

    // Verify run_frame() with vblank_yield_enabled fires 1 VBlank-In + 1 VBlank-Out and yields early.
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_vblank_yield_enabled(true);
    auto emit_inc_handler = [&](uint32_t code_addr, uint32_t counter_addr) {
        rt.write16(code_addr + 0u, 0xD102u);
        rt.write16(code_addr + 2u, 0x6212u);
        rt.write16(code_addr + 4u, 0x7201u);
        rt.write16(code_addr + 6u, 0x2122u);
        rt.write16(code_addr + 8u, 0x000Bu);
        rt.write16(code_addr + 10u, 0x0009u);
        rt.write32(code_addr + 12u, counter_addr);
    };
    emit_inc_handler(0x06006000u, 0x06086520u);
    emit_inc_handler(0x06006020u, 0x06086524u);

    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0x40u;
    rt.master_cpu().r[5] = 0x06006000u;
    THOR_ASSERT(rt.step());

    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().r[4] = 0x41u;
    rt.master_cpu().r[5] = 0x06006020u;
    THOR_ASSERT(rt.step());

    rt.master_cpu().pc = rt.read32(0x06000320u);
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());

    rt.write16(0x06005000u, 0xAFFEu);
    rt.write16(0x06005002u, 0x0009u);
    rt.master_cpu().sr = 0x00000000u;
    rt.master_cpu().pc = 0x06005000u;
    rt.run_frame();
    THOR_ASSERT(rt.bios_state().vblank_in_fires == 1u);
    THOR_ASSERT(rt.bios_state().vblank_out_fires == 1u);
    THOR_ASSERT(rt.metrics().frames_rendered == 1u);
    THOR_ASSERT(rt.read32(0x06086520u) == 1u);
    THOR_ASSERT(rt.read32(0x06086524u) == 1u);
    THOR_ASSERT(rt.metrics().total_cycles < 1000u);
}

int main() {
    std::cout << "[TEST] Running D17 Standalone Runtime test suite...\n";
    test_runtime_init();
    test_runtime_memory_and_modules();
    test_runtime_mmio_dispatch();
    test_runtime_native_block_execution();
    test_runtime_multi_block_execution();
    test_runtime_fallback_interpreter();
    test_runtime_frame_and_audio();
    test_timing_integrity_reconciliation();
    test_scalable_pc_gating();
    test_poll_vblank_cadence_and_root_budget_with_irq();
    test_scu_dma_vdp1_vdp2_and_irq_handler();
    test_dynamic_screen_resolution_and_pad_preservation();
    test_sh2_cache_purge_does_not_alias_physical_bus();
    test_irq_unwind_resets_inside_irq_handler();
    test_console_vblank_cadence_and_spin_yield();
    std::cout << "[TEST] D17 Standalone Runtime Tests PASSED.\n";
    return 0;
}
