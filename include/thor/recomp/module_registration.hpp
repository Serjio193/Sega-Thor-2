#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/module_identity_registry.hpp"
#include "thor/recomp/native_dispatcher.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_memory.hpp"

namespace thor::recomp {

/// Descriptor for registering a verified native block scoped to a loaded ActiveModule generation.
struct GenerationScopedCandidate {
    uint32_t start_pc{0};
    std::vector<uint8_t> expected_bytes;
    CandidateBlockFn candidate_fn{nullptr};
    uint32_t cycle_cost{0};
    bool enable_override{false};
};

/// Registers a verified candidate block bound strictly to `mod` (revision, module, cpu, generation).
/// Fails closed (returns false) if bounds, live guest bytes, cycle_cost, exit/memory contracts,
/// or dispatcher registration checks fail.
inline bool register_generation_scoped_block(
    NativeDispatcher& dispatcher,
    thor::sh2::ISh2Memory& mem,
    const ActiveModule& mod,
    const GenerationScopedCandidate& spec)
{
    if (mod.generation == 0u || mod.revision.empty() || mod.module.empty()) {
        return false;
    }
    if (spec.candidate_fn == nullptr || spec.cycle_cost == 0u || spec.expected_bytes.empty()) {
        return false;
    }
    if ((spec.start_pc & 1u) != 0u || (spec.expected_bytes.size() & 1u) != 0u) {
        return false;
    }

    const uint64_t blk_start = static_cast<uint64_t>(spec.start_pc);
    const uint64_t blk_end = blk_start + static_cast<uint64_t>(spec.expected_bytes.size());
    if (blk_start < static_cast<uint64_t>(mod.start) || blk_end > mod.end) {
        return false;
    }

    for (size_t i = 0; i < spec.expected_bytes.size(); ++i) {
        if (mem.peek8(spec.start_pc + static_cast<uint32_t>(i)) != spec.expected_bytes[i]) {
            return false;
        }
    }

    const auto oracle = thor::sh2::discover_basic_block(
        spec.start_pc,
        mem,
        mod.module,
        mod.cpu == CpuTarget::SLAVE_SH2 ? "slave" : "master",
        "generation_scoped",
        static_cast<uint32_t>(spec.expected_bytes.size()));

    if (oracle.instruction_count == 0u ||
        oracle.byte_length != static_cast<uint32_t>(spec.expected_bytes.size())) {
        return false;
    }

    const auto exit_desc = derive_block_exit_descriptor(oracle);
    const auto mem_contract = derive_block_memory_contract(oracle);
    if (!exit_desc.has_value() || !mem_contract.has_value()) {
        return false;
    }

    RegisteredNativeBlock blk{};
    blk.proven_identity.revision_id = mod.revision;
    blk.proven_identity.module_name = mod.module;
    blk.proven_identity.module_provenance_proven = true;
    blk.proven_identity.cpu = mod.cpu;
    blk.proven_identity.generation = mod.generation;
    blk.proven_identity.start_pc = spec.start_pc;
    blk.proven_identity.end_pc = oracle.end_address;
    blk.proven_identity.expected_bytes = spec.expected_bytes;
    blk.oracle_block = oracle;
    blk.candidate_fn = spec.candidate_fn;
    blk.exit_descriptor = *exit_desc;
    blk.memory_contract = *mem_contract;
    blk.cycle_cost = spec.cycle_cost;

    if (!dispatcher.register_block(blk)) {
        return false;
    }
    if (spec.enable_override) {
        dispatcher.enable_pc(spec.start_pc);
    }
    return true;
}

} // namespace thor::recomp
