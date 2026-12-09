#pragma once
/**
 * @file oth2_bios_hle_telemetry.hpp
 * @brief Telemetry structs for tracking Saturn BIOS HLE call counts and poll snapshots in the Windows smoke probe.
 */

#include <cstdint>
#include <cstdio>
#include <array>
#include <map>

#include "sh2.h"

struct BiosCallSample {
    uint64_t count = 0;
    uint32_t last_r4 = 0;
    uint32_t last_r5 = 0;
    uint32_t last_r0 = 0;
};

struct BiosPollSnapshot {
    uint32_t pc = 0;
    uint32_t pr = 0;
    uint32_t r0 = 0;
    uint32_t r1 = 0;
    uint32_t r3 = 0;
    uint32_t r4 = 0;
    uint32_t r5 = 0;
    uint32_t r15 = 0;
    int32_t budget = 0;
    uint8_t byte_060864BB = 0;
    bool inside_handler = false;
};

struct BiosHleState {
    // Probe hypothesis: pinned SaturnKit assigns 400 ns per safe point, so this approximates one 60 Hz frame.
    static constexpr int32_t kFramePollBudget = 41667;
    // Probe-only ceiling; the relationship between poll calls and Saturn time remains unverified.
    static constexpr uint64_t kMaxPollCalls = 57600u;
    static constexpr size_t kPollHistorySize = 32u;

    uint32_t scu_mask = 0xBFFFu;
    uint32_t vblank_in_handler = 0u;
    uint32_t vblank_out_handler = 0u;
    uint32_t timer0_handler = 0u;
    uint32_t vblank_fires = 0u;
    uint32_t chgscuim_calls = 0u;
    uint64_t calls = 0u;
    uint64_t poll_calls = 0u;
    uint32_t handler_failures = 0u;
    bool inside_handler = false;
    bool poll_history_dumped = false;
    uint64_t poll_history_count = 0u;
    std::array<BiosPollSnapshot, kPollHistorySize> poll_history{};
    std::map<uint32_t, BiosCallSample> call_targets;

    void poll(SH2Context& context) {
        poll_history[poll_history_count % kPollHistorySize] = {
            context.pc, context.pr, context.r[0], context.r[1], context.r[3], context.r[4], context.r[5], context.r[15],
            context.budget, g_wram_h[0x864BBu], inside_handler
        };
        ++poll_history_count;
        context.budget = kFramePollBudget;
        ++poll_calls;
        if (inside_handler || vblank_in_handler == 0u || (scu_mask & 0x0800u) != 0u) {
            dump_poll_history_at_limit();
            return;
        }

        inside_handler = true;
        SH2Context interrupt = context;
        interrupt.pc = vblank_in_handler;
        interrupt.r[15] = context.r[15] - 64u;
        interrupt.pr = 0x06000000u;
        interrupt.budget = kFramePollBudget;
        try {
            sh2_call(interrupt, vblank_in_handler);
            ++vblank_fires;
        } catch (const SH2Unwind&) {
            ++vblank_fires;
        } catch (...) {
            ++handler_failures;
        }
        inside_handler = false;
        dump_poll_history_at_limit();
    }

    void dump_poll_history_at_limit() {
        if (poll_history_dumped || poll_calls < kMaxPollCalls) return;
        poll_history_dumped = true;
        const uint64_t begin = poll_history_count > kPollHistorySize ? poll_history_count - kPollHistorySize : 0u;
        for (uint64_t i = begin; i < poll_history_count; ++i) {
            const BiosPollSnapshot& item = poll_history[i % kPollHistorySize];
            std::fprintf(stderr,
                         "POLL_HISTORY n=%llu nested=%u pc=0x%08X pr=0x%08X budget=%d r0=0x%08X r1=0x%08X r3=0x%08X r4=0x%08X r5=0x%08X r15=0x%08X byte_060864BB=0x%02X\n",
                         static_cast<unsigned long long>(i), item.inside_handler ? 1u : 0u,
                         item.pc, item.pr, item.budget, item.r0, item.r1, item.r3, item.r4,
                         item.r5, item.r15, item.byte_060864BB);
        }
    }

    void observe(uint32_t target, const SH2Context& context) {
        BiosCallSample& sample = call_targets[target];
        ++sample.count;
        sample.last_r4 = context.r[4];
        sample.last_r5 = context.r[5];
        ++calls;
    }

    void record_return(uint32_t target, uint32_t r0) {
        call_targets[target].last_r0 = r0;
    }

    void print_calls() const {
        for (const auto& [target, sample] : call_targets) {
            if (target >= 0x06000800u && target < 0x06000900u) {
                const uint32_t slot = 0x06000300u + (target - 0x06000800u);
                const uint32_t index = (target - 0x06000800u) / 4u;
                const char* api = index == 0u ? "SYS_SETSINT" :
                                  index == 8u ? "SYS_SETSCUIM" :
                                  index == 17u ? "SYS_CHGSCUIM" : "UNKNOWN";
                std::printf("BIOS_CALL kind=stub api=%s target=0x%08X slot=0x%08X count=%llu last_r4=0x%08X last_r5=0x%08X last_r0=0x%08X\n",
                            api, target, slot, static_cast<unsigned long long>(sample.count),
                            sample.last_r4, sample.last_r5, sample.last_r0);
            } else {
                std::printf("BIOS_CALL kind=table-range-target target=0x%08X count=%llu last_r4=0x%08X last_r5=0x%08X last_r0=0x%08X\n",
                            target, static_cast<unsigned long long>(sample.count),
                            sample.last_r4, sample.last_r5, sample.last_r0);
            }
        }
    }
};
