cmake_minimum_required(VERSION 3.20)
project(thor_sh2 CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-Wall -Wextra -Wpedantic -Werror)
endif()

include_directories(include .)

add_library(thor_sh2 STATIC
    src/sh2/sh2_decoder.cpp
    src/sh2/sh2_decoder_ext.cpp
    src/sh2/sh2_decoder_ops.cpp
    src/sh2/sh2_disasm.cpp
    src/sh2/sh2_executor.cpp
    src/sh2/sh2_executor_ext.cpp
    src/sh2/sh2_executor_ext2.cpp
    src/sh2/sh2_block.cpp
)

add_library(thor_recomp STATIC
    src/recomp/block_identity.cpp
    src/recomp/block_compiler.cpp
    src/recomp/shadow_checker.cpp
    src/recomp/mutation_harness.cpp
    src/recomp/block_exit.cpp
    src/recomp/block_memory.cpp
    src/recomp/block_timing.cpp
    src/recomp/function_boundary.cpp
)
target_link_libraries(thor_recomp PUBLIC thor_sh2)

if (CMAKE_BUILD_TYPE STREQUAL "Release")
    set(_thor_saturn_audio_default OFF)
else()
    set(_thor_saturn_audio_default ON)
endif()
option(THOR_ENABLE_SATURN_AUDIO "Compile SCSP/M68K audio hardware emulation (disabled in Release)" ${_thor_saturn_audio_default})

set(THOR_HW_SOURCES
    src/hw/vdp1.cpp
    src/hw/vdp2.cpp
    src/hw/native_system.cpp
    src/hw/native_system_render.cpp
    src/hw/native_system_audio.cpp
    src/hw/ogg_stream.cpp
    src/hw/vorbis_setup.cpp
    src/hw/vorbis_floor_residue.cpp
    src/hw/vorbis_decode.cpp
    src/hw/wav_audio_bank.cpp
    src/hw/gfs_host_fs.cpp
    src/hw/bup_host_storage.cpp
    src/hw/native_input.cpp
    src/hw/win32_hid_gamepad.cpp
)
if (THOR_ENABLE_SATURN_AUDIO)
    list(APPEND THOR_HW_SOURCES
        src/hw/scsp.cpp
        src/hw/scsp_dsp.cpp
        src/hw/m68k.cpp
        src/hw/m68k_ops.cpp
    )
endif()

add_library(thor_hw STATIC ${THOR_HW_SOURCES})
target_compile_definitions(thor_hw PUBLIC
    THOR_ENABLE_SATURN_AUDIO=$<IF:$<BOOL:${THOR_ENABLE_SATURN_AUDIO}>,1,0>
)
if (WIN32)
    target_link_libraries(thor_hw PUBLIC winmm hid)
endif()

# Tool to mechanically compile a basic block to C++20
add_executable(generate_sh2_block tools/recomp/generate_sh2_block.cpp)
target_link_libraries(generate_sh2_block PRIVATE thor_recomp thor_sh2)

# Tool to export generic Thor-decoder-backed SH-2 Assembly IR
add_executable(export_sh2_asm_ir tools/asm/export_sh2_asm_ir.cpp)
target_link_libraries(export_sh2_asm_ir PRIVATE thor_sh2)

# Tool to verify rebuilt binary instructions using thor_sh2 decoder
add_executable(verify_sh2_rebuilt tools/asm/verify_sh2_rebuilt.cpp)
target_link_libraries(verify_sh2_rebuilt PRIVATE thor_sh2)

# Build-time mechanical C++20 generation for bb_06004000
set(GENERATED_DIR "${CMAKE_CURRENT_BINARY_DIR}/generated")
file(MAKE_DIRECTORY "${GENERATED_DIR}")
set(GEN_BB0_HEADER "${GENERATED_DIR}/bb_06004000.hpp")
set(GEN_BB0_SOURCE "${GENERATED_DIR}/bb_06004000.cpp")

add_custom_command(
    OUTPUT "${GEN_BB0_HEADER}" "${GEN_BB0_SOURCE}"
    COMMAND generate_sh2_block "bb_06004000" "${GEN_BB0_HEADER}" "${GEN_BB0_SOURCE}"
    DEPENDS generate_sh2_block
    COMMENT "Mechanically generating C++20 for bb_06004000"
    VERBATIM
)

# Generated native candidate library - STRICT LINK-TIME ISOLATION:
# Does NOT link against thor_sh2 (decoder/executor/interpreter).
add_library(thor_generated_bb_06004000 STATIC
    "${GEN_BB0_SOURCE}"
    "${GEN_BB0_HEADER}"
)
target_include_directories(thor_generated_bb_06004000 PUBLIC include "${GENERATED_DIR}")

# Build-time mechanical C++20 generation for bb_06004280
set(GEN_BB4280_HEADER "${GENERATED_DIR}/bb_06004280.hpp")
set(GEN_BB4280_SOURCE "${GENERATED_DIR}/bb_06004280.cpp")

add_custom_command(
    OUTPUT "${GEN_BB4280_HEADER}" "${GEN_BB4280_SOURCE}"
    COMMAND generate_sh2_block "bb_06004280" "${GEN_BB4280_HEADER}" "${GEN_BB4280_SOURCE}"
    DEPENDS generate_sh2_block
    COMMENT "Mechanically generating C++20 for bb_06004280"
    VERBATIM
)

add_library(thor_generated_bb_06004280 STATIC
    "${GEN_BB4280_SOURCE}"
    "${GEN_BB4280_HEADER}"
)
target_include_directories(thor_generated_bb_06004280 PUBLIC include "${GENERATED_DIR}")

# Sharded compilation target for mechanically compiled batch native blocks
set(NATIVE_BLOCK_CATALOG "${GENERATED_DIR}/native_blocks/native_block_catalog.cpp")
if (NOT EXISTS "${NATIVE_BLOCK_CATALOG}")
    file(MAKE_DIRECTORY "${GENERATED_DIR}/native_blocks")
    set(NATIVE_BLOCK_CATALOG "${GENERATED_DIR}/native_blocks/native_block_catalog_stub.cpp")
    file(WRITE "${GENERATED_DIR}/native_blocks/native_block_catalog.hpp"
        "#pragma once\n#include <cstddef>\nnamespace thor::generated {\nstruct NativeCandidateEntry { const char* block_id; };\ninline constexpr std::size_t TOTAL_NATIVE_CANDIDATE_BLOCKS = 0;\ninline constexpr NativeCandidateEntry NATIVE_CANDIDATE_CATALOG[1] = {{nullptr}};\n}\n")
    file(WRITE "${NATIVE_BLOCK_CATALOG}" "// Clean-room stub when batch native blocks have not been generated.\nnamespace thor::recomp { void clean_room_batch_stub() noexcept {} }\n")
endif()
file(GLOB NATIVE_BLOCK_SHARDS "${GENERATED_DIR}/native_blocks/native_blocks_shard_*.cpp")
add_library(thor_generated_batch_candidates STATIC
    "${NATIVE_BLOCK_CATALOG}"
    ${NATIVE_BLOCK_SHARDS}
)
target_include_directories(thor_generated_batch_candidates PUBLIC include "${GENERATED_DIR}/native_blocks")

enable_testing()

add_executable(test_sh2_decoder tests/sh2/test_sh2_decoder.cpp)
target_link_libraries(test_sh2_decoder PRIVATE thor_sh2)
add_test(NAME test_sh2_decoder COMMAND test_sh2_decoder)

add_executable(test_sh2_decoder_extended tests/sh2/test_sh2_decoder_extended.cpp)
target_link_libraries(test_sh2_decoder_extended PRIVATE thor_sh2)
add_test(NAME test_sh2_decoder_extended COMMAND test_sh2_decoder_extended)

add_executable(test_sh2_l0_semantics tests/sh2/test_sh2_l0_semantics.cpp)
target_link_libraries(test_sh2_l0_semantics PRIVATE thor_sh2)
add_test(NAME test_sh2_l0_semantics COMMAND test_sh2_l0_semantics)

add_executable(test_sh2_l0_extended tests/sh2/test_sh2_l0_extended.cpp)
target_link_libraries(test_sh2_l0_extended PRIVATE thor_sh2)
add_test(NAME test_sh2_l0_extended COMMAND test_sh2_l0_extended)

add_executable(test_sh2_oracle_vector tests/sh2/test_sh2_oracle_vector.cpp)
target_link_libraries(test_sh2_oracle_vector PRIVATE thor_sh2)
add_test(NAME test_sh2_oracle_vector COMMAND test_sh2_oracle_vector)

add_executable(test_sh2_block tests/sh2/test_sh2_block.cpp)
target_link_libraries(test_sh2_block PRIVATE thor_sh2)
add_test(NAME test_sh2_block COMMAND test_sh2_block)

# Executable identity guard test suite
add_executable(test_executable_identity tests/recomp/test_executable_identity.cpp)
target_link_libraries(test_executable_identity PRIVATE thor_recomp)
add_test(NAME test_executable_identity COMMAND test_executable_identity)

# Mechanical block compiler test suite
add_executable(test_sh2_block_compiler tests/recomp/test_sh2_block_compiler.cpp)
target_link_libraries(test_sh2_block_compiler PRIVATE thor_recomp thor_sh2)
add_test(NAME test_sh2_block_compiler COMMAND test_sh2_block_compiler)

# Link isolation verification: links ONLY against generated library
add_executable(test_generated_link_isolation tests/recomp/test_generated_link_isolation.cpp)
target_link_libraries(test_generated_link_isolation PRIVATE thor_generated_bb_06004000 thor_generated_bb_06004280 thor_generated_batch_candidates)
target_include_directories(test_generated_link_isolation PRIVATE "${GENERATED_DIR}" "${GENERATED_DIR}/native_blocks")
add_test(NAME test_generated_link_isolation COMMAND test_generated_link_isolation)

# V-07A transition proof test suite
add_executable(test_v07a_transition tests/recomp/test_v07a_transition.cpp)
target_link_libraries(test_v07a_transition PRIVATE thor_generated_bb_06004000 thor_generated_batch_candidates thor_recomp thor_sh2)
target_include_directories(test_v07a_transition PRIVATE "${GENERATED_DIR}" "${GENERATED_DIR}/native_blocks")
add_test(NAME test_v07a_transition COMMAND test_v07a_transition)

# V-07B positive shadow comparison test suite
add_executable(test_shadow_positive tests/recomp/test_shadow_positive.cpp)
target_link_libraries(test_shadow_positive PRIVATE thor_generated_bb_06004000 thor_generated_bb_06004280 thor_recomp thor_sh2)
target_include_directories(test_shadow_positive PRIVATE "${GENERATED_DIR}")
add_test(NAME test_shadow_positive COMMAND test_shadow_positive)

# V-07B negative controls test suite (100% fault classes detected)
add_executable(test_shadow_negative tests/recomp/test_shadow_negative.cpp)
target_link_libraries(test_shadow_negative PRIVATE thor_recomp thor_sh2)
add_test(NAME test_shadow_negative COMMAND test_shadow_negative)

# Pre-state isolation and anti-aliasing proof test suite
add_executable(test_shadow_isolation tests/recomp/test_shadow_isolation.cpp)
target_link_libraries(test_shadow_isolation PRIVATE thor_generated_bb_06004000 thor_recomp thor_sh2)
target_include_directories(test_shadow_isolation PRIVATE "${GENERATED_DIR}")
add_test(NAME test_shadow_isolation COMMAND test_shadow_isolation)

# Authoritative native execution & dispatch library
add_library(thor_native STATIC
    src/recomp/native_dispatcher.cpp
)
target_link_libraries(thor_native PUBLIC thor_recomp thor_generated_bb_06004000 thor_generated_bb_06004280)
target_include_directories(thor_native PUBLIC include "${GENERATED_DIR}")

# Shared plugin for emulator oracle dynamic integration
add_library(thor_native_plugin SHARED
    src/recomp/native_dispatcher.cpp
)
target_link_libraries(thor_native_plugin PUBLIC thor_recomp thor_generated_bb_06004000 thor_generated_bb_06004280)
target_include_directories(thor_native_plugin PUBLIC include "${GENERATED_DIR}")
set_target_properties(thor_native_plugin PROPERTIES OUTPUT_NAME "thor_native")

# D17 Progressive standalone runtime library
include(cmake/ThorRuntimeSources.cmake)
include(cmake/ThorRuntimeSources2.cmake)
include(cmake/ThorRuntimeBbSources.cmake)
add_library(thor_runtime STATIC ${THOR_RUNTIME_SOURCES} ${THOR_RUNTIME_BB_SOURCES})
target_link_libraries(thor_runtime PUBLIC thor_native thor_hw thor_recomp thor_sh2)
target_include_directories(thor_runtime PUBLIC include "${GENERATED_DIR}")

# D14 Resource decoding and reencoding library
add_library(thor_resource STATIC
    src/resource/sprite_archive.cpp
)
target_include_directories(thor_resource PUBLIC include)

# D21 Recovered native game-logic library & unit tests
add_library(thor_game STATIC
    src/game/player_state.cpp
    src/game/player_buffs.cpp
    src/game/core_utils.cpp
)
target_include_directories(thor_game PUBLIC include)
target_link_libraries(thor_runtime PUBLIC thor_game)

add_subdirectory(tests/game)

add_executable(test_core_utils tests/game/test_core_utils.cpp)
target_link_libraries(test_core_utils PRIVATE thor_game)
add_test(NAME test_core_utils COMMAND test_core_utils)

add_executable(test_math_utils tests/game/test_math_utils.cpp)
target_link_libraries(test_math_utils PRIVATE thor_game)
add_test(NAME test_math_utils COMMAND test_math_utils)

add_executable(test_cd_work_state tests/game/test_cd_work_state.cpp)
target_link_libraries(test_cd_work_state PRIVATE thor_game)
add_test(NAME test_cd_work_state COMMAND test_cd_work_state)

add_executable(test_actor_collision tests/game/test_actor_collision.cpp)
target_link_libraries(test_actor_collision PRIVATE thor_game)
add_test(NAME test_actor_collision COMMAND test_actor_collision)


# V-07C native dispatcher and fail-closed fallback test suite
add_executable(test_native_dispatcher tests/recomp/test_native_dispatcher.cpp)
target_link_libraries(test_native_dispatcher PRIVATE thor_native)
target_include_directories(test_native_dispatcher PRIVATE "${GENERATED_DIR}")
add_test(NAME test_native_dispatcher COMMAND test_native_dispatcher)

# D9.4 native indirect dispatcher, dynamic continuation, and block mask test suite
add_executable(test_native_indirect tests/recomp/test_native_indirect.cpp)
target_link_libraries(test_native_indirect PRIVATE thor_native)
target_include_directories(test_native_indirect PRIVATE "${GENERATED_DIR}")
add_test(NAME test_native_indirect COMMAND test_native_indirect)

# M-02 guest mutation harness and fault injection test suite
add_executable(test_mutation_harness tests/recomp/test_mutation_harness.cpp)
target_link_libraries(test_mutation_harness PRIVATE thor_native thor_recomp thor_sh2)
target_include_directories(test_mutation_harness PRIVATE "${GENERATED_DIR}")
add_test(NAME test_mutation_harness COMMAND test_mutation_harness)

# D9.2 block exit descriptor and runtime exit resolution test suite
add_executable(test_block_exit tests/recomp/test_block_exit.cpp)
target_link_libraries(test_block_exit PRIVATE thor_recomp thor_sh2)
add_test(NAME test_block_exit COMMAND test_block_exit)

# D9.2 declarative memory dependency contract test suite
add_executable(test_block_memory tests/recomp/test_block_memory.cpp)
target_link_libraries(test_block_memory PRIVATE thor_recomp thor_sh2)
add_test(NAME test_block_memory COMMAND test_block_memory)

# ADR D-021 bounded WRAM stack push & pop gate unit test suites
add_executable(test_wram_write_gate tests/recomp/test_wram_write_gate.cpp)
target_link_libraries(test_wram_write_gate PRIVATE thor_recomp thor_sh2)
add_test(NAME test_wram_write_gate COMMAND test_wram_write_gate)

add_executable(test_wram_pop_gate tests/recomp/test_wram_pop_gate.cpp)
target_link_libraries(test_wram_pop_gate PRIVATE thor_recomp thor_sh2)
add_test(NAME test_wram_pop_gate COMMAND test_wram_pop_gate)

add_executable(test_wram_general_gate tests/recomp/test_wram_general_gate.cpp)
target_link_libraries(test_wram_general_gate PRIVATE thor_recomp thor_sh2)
add_test(NAME test_wram_general_gate COMMAND test_wram_general_gate)

add_executable(test_loader_generation_dispatch tests/recomp/test_loader_generation_dispatch.cpp)
target_link_libraries(test_loader_generation_dispatch PRIVATE thor_runtime)
target_include_directories(test_loader_generation_dispatch PRIVATE "${GENERATED_DIR}")
add_test(NAME test_loader_generation_dispatch COMMAND test_loader_generation_dispatch)

# D10 timing, interrupt, and DMA boundary classification test suite
add_executable(test_block_timing tests/recomp/test_block_timing.cpp)
target_link_libraries(test_block_timing PRIVATE thor_recomp thor_sh2)
add_test(NAME test_block_timing COMMAND test_block_timing)

# D12 structural recovery & function boundary test suite
add_executable(test_function_boundary tests/recomp/test_function_boundary.cpp)
target_link_libraries(test_function_boundary PRIVATE thor_recomp thor_sh2)
add_test(NAME test_function_boundary COMMAND test_function_boundary)

# D13 guest-address & type provenance test suite (Gate V-09)
add_executable(test_guest_provenance tests/provenance/test_guest_provenance.cpp)
target_link_libraries(test_guest_provenance PRIVATE thor_sh2)
add_test(NAME test_guest_provenance COMMAND test_guest_provenance)

# D14 resource round-trip proof test suite (Gate V-11)
add_executable(test_resource_roundtrip tests/resource/test_resource_roundtrip.cpp)
target_link_libraries(test_resource_roundtrip PRIVATE thor_resource)
add_test(NAME test_resource_roundtrip COMMAND test_resource_roundtrip)


# D15 hardware subsystem contracts test suite
add_executable(test_vdp1 tests/hw/test_vdp1.cpp)
target_link_libraries(test_vdp1 PRIVATE thor_hw)
add_test(NAME test_vdp1 COMMAND test_vdp1)

add_executable(test_vdp2 tests/hw/test_vdp2.cpp)
target_link_libraries(test_vdp2 PRIVATE thor_hw)
add_test(NAME test_vdp2 COMMAND test_vdp2)

if (THOR_ENABLE_SATURN_AUDIO)
    add_executable(test_scsp tests/hw/test_scsp.cpp)
    target_link_libraries(test_scsp PRIVATE thor_hw)
    add_test(NAME test_scsp COMMAND test_scsp)
endif()

# D16 native subsystem replacement test suites (VDP + Audio)
add_executable(test_native_subsystems tests/hw/test_native_subsystems.cpp)
target_link_libraries(test_native_subsystems PRIVATE thor_hw)
add_test(NAME test_native_subsystems COMMAND test_native_subsystems)

add_executable(test_native_audio tests/hw/test_native_audio.cpp)
target_link_libraries(test_native_audio PRIVATE thor_hw)
add_test(NAME test_native_audio COMMAND test_native_audio)

add_executable(test_gfs_host_fs tests/hw/test_gfs_host_fs.cpp)
target_link_libraries(test_gfs_host_fs PRIVATE thor_hw)
add_test(NAME test_gfs_host_fs COMMAND test_gfs_host_fs)

add_executable(test_bup_and_input tests/hw/test_bup_and_input.cpp)
target_link_libraries(test_bup_and_input PRIVATE thor_hw)
add_test(NAME test_bup_and_input COMMAND test_bup_and_input)

# D17 progressive standalone runtime test suite
add_executable(test_standalone_runtime tests/runtime/test_standalone_runtime.cpp)
target_link_libraries(test_standalone_runtime PRIVATE thor_runtime)
add_test(NAME test_standalone_runtime COMMAND test_standalone_runtime)

# D22 Standalone HLE bridge tests (GFS, BUP, SMPC pad/RTC, TH2.LOW thunks, OGG run_frame)
add_executable(test_standalone_hle tests/runtime/test_standalone_hle.cpp)
target_link_libraries(test_standalone_hle PRIVATE thor_runtime)
add_test(NAME test_standalone_hle COMMAND test_standalone_hle)

# Standalone --pipe protocol & BUP host restart round-trip tests
add_executable(test_standalone_pipe tests/runtime/test_standalone_pipe.cpp)
target_link_libraries(test_standalone_pipe PRIVATE thor_runtime)
add_test(NAME test_standalone_pipe COMMAND test_standalone_pipe)

# Standalone console VBlank cadence & Pause/Selector bypass tests
add_executable(test_standalone_cadence tests/runtime/test_standalone_cadence.cpp)
target_link_libraries(test_standalone_cadence PRIVATE thor_runtime)
add_test(NAME test_standalone_cadence COMMAND test_standalone_cadence)

# D22 Standalone thor::game SET06 overlay dispatch & VBlank/SMPC IRQ loop tests
add_executable(test_standalone_game_dispatch tests/runtime/test_standalone_game_dispatch.cpp)
target_link_libraries(test_standalone_game_dispatch PRIVATE thor_runtime)
add_test(NAME test_standalone_game_dispatch COMMAND test_standalone_game_dispatch)

# D22 Standalone 0TH2/TH2.LOW named leaf modules dispatch tests
add_executable(test_standalone_leaf_dispatch tests/runtime/test_standalone_leaf_dispatch.cpp)
target_link_libraries(test_standalone_leaf_dispatch PRIVATE thor_runtime)
add_test(NAME test_standalone_leaf_dispatch COMMAND test_standalone_leaf_dispatch)

# D22 Standalone 0TH2/TH2.LOW sharded P45..P69 batches dispatch tests
add_executable(test_standalone_batches_dispatch tests/runtime/test_standalone_batches_dispatch.cpp)
target_link_libraries(test_standalone_batches_dispatch PRIVATE thor_runtime)
add_test(NAME test_standalone_batches_dispatch COMMAND test_standalone_batches_dispatch)

# D22 Standalone 0TH2/TH2.LOW sharded P70+ batches dispatch tests
add_executable(test_standalone_batches_dispatch_2 tests/runtime/test_standalone_batches_dispatch_2.cpp)
target_link_libraries(test_standalone_batches_dispatch_2 PRIVATE thor_runtime)
add_test(NAME test_standalone_batches_dispatch_2 COMMAND test_standalone_batches_dispatch_2)

# D22 Standalone 0TH2/TH2.LOW sharded P100+ batches dispatch tests
add_executable(test_standalone_batches_dispatch_3 tests/runtime/test_standalone_batches_dispatch_3.cpp)
target_link_libraries(test_standalone_batches_dispatch_3 PRIVATE thor_runtime)
add_test(NAME test_standalone_batches_dispatch_3 COMMAND test_standalone_batches_dispatch_3)

# D18 Standalone Native Game Executable Target
add_executable(thor2_native
    src/main_native.cpp
    src/runtime/standalone_host_settings.cpp
    src/runtime/standalone_win32_settings_ui.cpp
    src/runtime/standalone_win32_window.cpp
)
target_link_libraries(thor2_native PRIVATE thor_runtime)
if (WIN32)
    target_link_libraries(thor2_native PRIVATE user32 gdi32 winmm comctl32)
endif()

# D18 Guest Dependency Removal & L5 Observable Equivalence Test Suite
add_executable(test_guest_removal tests/runtime/test_guest_removal.cpp)
target_link_libraries(test_guest_removal PRIVATE thor_runtime)
add_test(NAME test_guest_removal COMMAND test_guest_removal)

if (WIN32)
    add_executable(win32_vdp_window_probe tools/aot_windows_smoke/probes/win32_vdp_window_probe.cpp)
    target_link_libraries(win32_vdp_window_probe PRIVATE thor_runtime gdi32 user32)
    target_include_directories(win32_vdp_window_probe PRIVATE "${GENERATED_DIR}")
    add_test(NAME test_win32_vdp_window COMMAND win32_vdp_window_probe --frames 15)
endif()

# M-07 SaturnRecomp reference corpus and negative controls test suite
find_package(Python3 COMPONENTS Interpreter)
if (Python3_Interpreter_FOUND)
    add_test(NAME test_m07_reference COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/recomp/test_m07_reference.py")
    add_test(NAME test_post_d8_closure COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/recomp/test_post_d8_closure.py")
    add_test(NAME test_d9_plan COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/recomp/test_d9_plan.py")
    add_test(NAME test_asm_roundtrip COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_asm_roundtrip.py")
    add_test(NAME test_full_module_asm COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_full_module_asm.py")
    add_test(NAME test_th2_low_asm COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_th2_low_asm.py")
    add_test(NAME test_set07_asm COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_set07_asm.py")
    add_test(NAME test_bgm_asm COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_bgm_asm.py")
    add_test(NAME test_manifest_schema COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_manifest_schema.py")
    option(THOR_ENABLE_EXTERNAL_MEDNAFEN_TESTS "Enable CTest targets requiring external SaturnAutoRE/mednafen_bot" OFF)
    if (THOR_ENABLE_EXTERNAL_MEDNAFEN_TESTS)
        add_test(NAME test_full_game_disc COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_full_game_disc.py")
        add_test(NAME test_gameplay_scenarios COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_gameplay_scenarios.py")
    endif()
    add_test(NAME test_recovery_gates COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/asm/test_recovery_gates.py")
    add_test(NAME test_native_pipeline COMMAND Python3::Interpreter "${CMAKE_CURRENT_SOURCE_DIR}/tests/recomp/test_native_pipeline.py")
endif()
