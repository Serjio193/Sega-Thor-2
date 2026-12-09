// aot_baseline_probe.cpp - Comparative probe between Project SH-2 Executor and Saturnkit AOT
// Packet ID: AOT-W1-R5, Owner: agy_aot_w1r5, Saturnkit Commit: 3e03fb9f838b229d959f9f15f31b49fafbce4c04

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iomanip>
#include <iostream>
#include <optional>
#include <string>
#include <vector>

// Project SH-2 reference headers
#include "thor/sh2/sh2_decoder.hpp"
#include "thor/sh2/sh2_executor.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

// Saturnkit AOT headers
#include "sh2.h"
#include "p_synth_funcs.h"

using namespace thor::sh2;

namespace {

constexpr uint32_t CALLER_ADDR = 0x06001000u;
constexpr uint32_t CALLEE_ADDR = 0x06001020u;
constexpr uint32_t STACK_TOP   = 0x06002000u;
constexpr uint32_t SENTINEL_PR = 0xFFFFFFF0u;

struct StepTrace {
    int step_num;
    uint32_t pre_pc;
    uint32_t post_pc;
    uint16_t raw_opcode;
    std::string mnemonic;
    std::string delayed_pc_str;
    uint32_t pr;
    uint32_t r0;
    uint32_t r1;
    uint32_t r2;
    uint32_t r3;
    uint32_t r15;
    uint32_t next_pc;
};

const uint8_t SYNTHETIC_FIXTURE_BYTES[64] = {
    // 0x06001000: Caller
    0x4F, 0x22,             // 06001000: STS.L PR, @-R15     -> push PR (0xFFFFFFF0) to stack
    0xD1, 0x04,             // 06001002: MOV.L @(16, PC), R1 -> R1 = 0x06001020 (pool at 0x06001014)
    0xE2, 0x0A,             // 06001004: MOV #10, R2         -> R2 = 10
    0x41, 0x0B,             // 06001006: JSR @R1             -> call 0x06001020, PR=0x0600100A
    0xE1, 0x2A,             // 06001008: MOV #42, R1         -> DELAY SLOT: overwrites R1 with 42
    0x70, 0x05,             // 0600100A: ADD #5, R0          -> return site: R0 += 5
    0x4F, 0x26,             // 0600100C: LDS.L @R15+, PR     -> pop PR (0xFFFFFFF0) from stack
    0x00, 0x0B,             // 0600100E: RTS                 -> return to sentinel PR
    0x00, 0x09,             // 06001010: NOP                 -> DELAY SLOT
    0x00, 0x09,             // 06001012: NOP                 -> pad
    0x06, 0x00, 0x10, 0x20, // 06001014: .long 0x06001020   -> literal target address
    0x00, 0x00, 0x00, 0x00, // 06001018: pad
    0x00, 0x00, 0x00, 0x00, // 0600101C: pad

    // 0x06001020: Callee
    0x30, 0x2C,             // 06001020: ADD R2, R0          -> R0 += R2 (0 + 10 = 10)
    0x00, 0x0B,             // 06001022: RTS                 -> return to PR (0x0600100A)
    0xE3, 0x63,             // 06001024: MOV #99, R3         -> DELAY SLOT: R3 = 99
    0x00, 0x09,             // 06001026: NOP                 -> pad
};

std::string format_hex32(uint32_t val) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "0x%08X", val);
    return std::string(buf);
}

std::string get_opcode_name(const Sh2Instruction& instr) {
    switch (instr.id) {
        case OpcodeId::STS_L_PR_PREDEC: return "STS.L PR,@-R15";
        case OpcodeId::MOV_L_PC_REL: return "MOV.L @(disp,PC),R1";
        case OpcodeId::MOV_IMM: {
            if (instr.rn == 2) return "MOV #10,R2";
            if (instr.rn == 1) return "MOV #42,R1 (SLOT)";
            if (instr.rn == 3) return "MOV #99,R3 (SLOT)";
            return "MOV #imm,Rn";
        }
        case OpcodeId::JSR: return "JSR @R1";
        case OpcodeId::ADD_IMM: return "ADD #5,R0";
        case OpcodeId::LDS_L_PR_POSTINC: return "LDS.L @R15+,PR";
        case OpcodeId::ADD_REG: return "ADD R2,R0";
        case OpcodeId::RTS: return "RTS";
        case OpcodeId::NOP: return "NOP (SLOT)";
        default: return "OTHER";
    }
}

} // namespace

int main() {
    std::cout << "================================================================================\n";
    std::cout << "   AOT-W1-R5: SYNTHETIC SH-2 AOT VS PROJECT EXECUTOR COMPARISON PROBE\n";
    std::cout << "   Saturnkit Pinned Commit: 3e03fb9f838b229d959f9f15f31b49fafbce4c04\n";
    std::cout << "================================================================================\n\n";

    // -------------------------------------------------------------------------
    // PART 1: Project Independent SH-2 Executor Step-by-Step Execution
    // -------------------------------------------------------------------------
    std::cout << "[PART 1] Running Project SH-2 Executor (src/sh2/sh2_executor*.cpp)...\n";

    Sh2FlatMemory mem;
    for (size_t i = 0; i < sizeof(SYNTHETIC_FIXTURE_BYTES); ++i) {
        mem.write8(CALLER_ADDR + static_cast<uint32_t>(i), SYNTHETIC_FIXTURE_BYTES[i]);
    }

    Sh2CpuState proj_state;
    proj_state.pc = CALLER_ADDR;
    proj_state.pr = SENTINEL_PR;
    proj_state.clear_delayed_branch();
    for (int i = 0; i < 16; ++i) proj_state.r[i] = 0;
    proj_state.r[15] = STACK_TOP;

    std::vector<StepTrace> traces;
    int step_count = 0;
    const int MAX_STEPS = 25;

    while (proj_state.pc != SENTINEL_PR && step_count < MAX_STEPS) {
        step_count++;
        StepTrace trace{};
        trace.step_num = step_count;
        trace.pre_pc = proj_state.pc;
        trace.raw_opcode = mem.read16(proj_state.pc);

        StepResult res = step_sh2(proj_state, mem);
        if (res.status != ExecutionResult::SUCCESS) {
            std::cerr << "[ERROR] Project executor failed at step " << step_count
                      << " PC=" << format_hex32(trace.pre_pc) << "\n";
            return 1;
        }

        trace.post_pc = proj_state.pc;
        trace.mnemonic = get_opcode_name(res.instruction);
        if (proj_state.has_delayed_branch()) {
            trace.delayed_pc_str = format_hex32(*proj_state.delayed_pc);
        } else {
            trace.delayed_pc_str = "NONE (retired)";
        }
        trace.pr = proj_state.pr;
        trace.r0 = proj_state.r[0];
        trace.r1 = proj_state.r[1];
        trace.r2 = proj_state.r[2];
        trace.r3 = proj_state.r[3];
        trace.r15 = proj_state.r[15];
        trace.next_pc = proj_state.pc;

        traces.push_back(trace);
    }

    std::cout << "[OK] Project executor completed in " << step_count << " steps. Final PC="
              << format_hex32(proj_state.pc) << "\n\n";

    // Print step-by-step trace table
    std::cout << "--- Project SH-2 Step-by-Step Architectural Trace ---\n";
    std::cout << "| Stp | Pre-PC     | Opcode | Mnemonic              | Post-PC    | Target/DelayPC | PR         | R0  | R1  | R2  | R3  | R15        | Next-PC    |\n";
    std::cout << "|-----|------------|--------|-----------------------|------------|----------------|------------|-----|-----|-----|-----|------------|------------|\n";

    for (const auto& t : traces) {
        std::printf("| %3d | 0x%08X | 0x%04X | %-21s | 0x%08X | %-14s | 0x%08X | %3u | %3u | %3u | %3u | 0x%08X | 0x%08X |\n",
                    t.step_num, t.pre_pc, t.raw_opcode, t.mnemonic.c_str(), t.post_pc,
                    t.delayed_pc_str.c_str(), t.pr, t.r0, t.r1, t.r2, t.r3, t.r15, t.next_pc);
    }
    std::cout << "\n";

    // -------------------------------------------------------------------------
    // PART 2: Saturnkit Recompiled AOT Execution
    // -------------------------------------------------------------------------
    std::cout << "[PART 2] Running Saturnkit AOT Recompiled Code (generated/p_synth_000.cpp)...\n";

    SH2Context sat_ctx{};
    std::memset(&sat_ctx, 0, sizeof(sat_ctx));
    sat_ctx.pc = 0;
    sat_ctx.pr = SENTINEL_PR;
    sat_ctx.r[15] = STACK_TOP;
    sat_ctx.budget = 1 << 20;

    std::cout << "  Calling p_synth::f_06001000(sat_ctx)...\n";
    p_synth::f_06001000(sat_ctx);

    std::cout << "  AOT Execution finished.\n";
    std::cout << "  sat_ctx.pc  = " << format_hex32(sat_ctx.pc) << "\n";
    std::cout << "  sat_ctx.pr  = " << format_hex32(sat_ctx.pr) << "\n";
    std::cout << "  sat_ctx.r0  = " << sat_ctx.r[0] << "\n";
    std::cout << "  sat_ctx.r1  = " << sat_ctx.r[1] << "\n";
    std::cout << "  sat_ctx.r2  = " << sat_ctx.r[2] << "\n";
    std::cout << "  sat_ctx.r3  = " << sat_ctx.r[3] << "\n";
    std::cout << "  sat_ctx.r15 = " << format_hex32(sat_ctx.r[15]) << "\n\n";

    // -------------------------------------------------------------------------
    // PART 3: Parity and Behavioral Verification
    // -------------------------------------------------------------------------
    std::cout << "[PART 3] Comparative Verification and Parity Audit...\n";

    bool pass_r0  = (proj_state.r[0] == sat_ctx.r[0]);
    bool pass_r1  = (proj_state.r[1] == sat_ctx.r[1]);
    bool pass_r2  = (proj_state.r[2] == sat_ctx.r[2]);
    bool pass_r3  = (proj_state.r[3] == sat_ctx.r[3]);
    bool pass_r15 = (proj_state.r[15] == sat_ctx.r[15]);
    bool pass_pr  = (proj_state.pr == sat_ctx.pr);
    bool pass_pc  = (proj_state.pc == sat_ctx.pc);

    std::cout << "  Register R0 Parity  (expected 15): " << (pass_r0 ? "PASS" : "FAIL") << "\n";
    std::cout << "  Register R1 Parity  (expected 42): " << (pass_r1 ? "PASS" : "FAIL") << "\n";
    std::cout << "  Register R2 Parity  (expected 10): " << (pass_r2 ? "PASS" : "FAIL") << "\n";
    std::cout << "  Register R3 Parity  (expected 99): " << (pass_r3 ? "PASS" : "FAIL") << "\n";
    std::cout << "  Stack Ptr R15 Parity(expected 0x06002000): " << (pass_r15 ? "PASS" : "FAIL") << "\n";
    std::cout << "  Register PR Parity  (expected 0xFFFFFFF0): " << (pass_pr ? "PASS" : "FAIL") << "\n";
    std::cout << "  Final Return PC     (expected 0xFFFFFFF0): " << (pass_pc ? "PASS" : "FAIL") << "\n\n";

    if (!pass_r0 || !pass_r1 || !pass_r2 || !pass_r3 || !pass_r15 || !pass_pr || !pass_pc) {
        std::cerr << "[FAIL] Behavioral divergence detected between AOT and Project Executor!\n";
        return 2;
    }

    std::cout << "[CONFIRMED] Architectural end-state parity verified: ZERO divergence.\n\n";

    // -------------------------------------------------------------------------
    // PART 4: Blocker Analysis (Instruction-by-Instruction AOT Comparison)
    // -------------------------------------------------------------------------
    std::cout << "[PART 4] Architectural & Blocker Analysis for Step-by-Step Lockstep Tracing:\n";
    std::cout << "  1. Delay-Slot Fusion:\n";
    std::cout << "     - Project executor models delayed branches as 2 distinct pipeline steps:\n";
    std::cout << "       Step A (JSR/RTS): sets delayed_pc and advances PC to delay slot.\n";
    std::cout << "       Step B (Slot Insn): executes slot, then advance_pc() branches to delayed_pc.\n";
    std::cout << "     - Saturnkit AOT compiler fuses branch + slot into a single atomic C++ statement:\n";
    std::cout << "       { const uint32_t x = c.r[1]; c.pr = 0x0600100Au; c.r[1] = 0x2Au; ... }\n";
    std::cout << "       No intermediate PC or delayed_pc state exists at AOT runtime.\n";
    std::cout << "  2. Context State Differences:\n";
    std::cout << "     - Thor Sh2CpuState has std::optional<uint32_t> delayed_pc for pipeline tracking.\n";
    std::cout << "     - Saturnkit SH2Context has no delayed_pc field; target is a C++ stack local (x).\n";
    std::cout << "     - Saturnkit SH2Context::pc is not updated after each instruction, only on RTS/RTE.\n";
    std::cout << "  3. Recompiler Hook Rejection:\n";
    std::cout << "     - Passing --hook for a branch or delay slot raises saturnkit.recomp.emit.Unsupported:\n";
    std::cout << "       'a hook at 06001006, on a branch or a delay slot: jsr @r1'\n";
    std::cout << "     - This proves that instruction-by-instruction lockstep interception of delayed\n";
    std::cout << "       branches in upstream Saturnkit AOT is structurally unsupported by design.\n\n";

    std::cout << "================================================================================\n";
    std::cout << "   OVERALL RESULT: SUCCESS (End-state parity confirmed; AOT step-blocker audited)\n";
    std::cout << "================================================================================\n";

    return 0;
}

