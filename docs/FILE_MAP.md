# File map

Current repository topology and ownership.

```text
README.md                         project entry point
AGENTS.md                         mandatory top-level project rules
AI_DEVELOPMENT_CONTRACT.md        mandatory AI/task confidence and stop-state contract
TASK.md                           current/next bounded task and session checkpoint
CONTRIBUTING.md                   contributor entry rules
.gitignore                        blocks commercial/private artifacts

docs/
  PROJECT_VISION.md               end goal and non-goals
  PROJECT_STATE.md                current verified state
  ARCHITECTURE.md                 current architectural hypothesis
  ROADMAP.md                      milestone sequence
  WORKLOG.md                      chronological evidence/work record
  DECISIONS.md                    accepted/working project decisions
  REVERSE_ENGINEERING.md          evidence index and RE anchors
  FILE_MAP.md                     this file
  DEVELOPMENT_PLAN.md             capability-oriented development sequence (D0–D18)
  PIPELINE_VALIDATION_PLAN.md     method/component experiment and adoption gates (V-01–V-14)
  DEVELOPMENT_RULES.md            source/C++/testing/PR/scope discipline
  POST_D8_SECOND_PASS_PLAN.md     mandatory external method second-pass plan (ADR D-012)
  POST_D8_SECOND_PASS_CLOSURE.md  canonical closure audit of external methods M-01..M-10
  D9_INDIRECT_CONTROL_FLOW_PLAN.md D9 architecture, dynamic exit model & candidate plan
  RE_TOOLCHAIN_GUIDE.md           historical Saturn SDK/toolchain evidence rules
  RULES_TRANSFER_AUDIT.md         Sega-Thor -> Sega-Thor-2 governance parity audit
  ASM_RECOVERY_METHOD_CATALOG.md  recovery methods M-01..M-10, ASM-01..04, and tracks A..R
  ASM_RECOVERY_AUTOPLAN.md        live priority queue and cost-benefit scoring engine
  reports/
    GFX_RUS_USA_DIFFERENTIAL_T2_GFX_01.md comprehensive technical report for RUS/USA graphics differential
    FULL_GRAPHICS_RECOVERY_T2_GFX_02.md   comprehensive technical report for CHR/MAP/ED full recovery
    MAP_METADATA_RECOVERY_T2_MAP_01.md    comprehensive technical report for MAP metadata and room logic recovery
    INDIRECT_CONTROL_FLOW_T2_ASM_06.md    comprehensive technical report for indirect control-flow resolution and jump tables
    RETURN_PROVENANCE_T2_ASM_08.md        comprehensive technical report for PR return provenance and byte carving
    RTS_CALLER_DOMAIN_T2_ASM_09.md        comprehensive technical report for residual RTS caller-domain closure and control-flow proof
    WHOLE_MODULE_REASSEMBLY_T2_ASM_10.md  comprehensive technical report for whole-module reassembly, gap decarving, and gate finalization
    RTS_V3_SOUNDNESS_AUDIT_T2_ASM_10_1.md comprehensive technical report for RTS V3 soundness audit and reconciliation
    SHARED_EPILOGUE_CLOSURE_T2_ASM_11.md  comprehensive technical report for context-sensitive shared epilogues & RTS V4
    EXTERNAL_ENTRY_THREAT_CLOSURE_T2_ASM_12.md comprehensive technical report for targeted UNKNOWN caller-threat elimination & external-entry closure
    THREAT_PROOF_SOUNDNESS_T2_ASM_12_1.md comprehensive technical report for threat proof soundness repair and RTS universe reconciliation


config/
  revisions/
    README.md                     revision schema rules
    thor2_ntsc_patched_fe11d2fb.yaml
                                  confirmed legal-safe substrate identity

CMakeLists.txt                    portable C++20 build and test definition

include/
  thor/
    sh2/
      sh2_types.hpp               instruction types, opcode categories, effective address, branch target
      sh2_decoder.hpp             fail-closed SH-2 instruction decoder declaration
      sh2_state.hpp               architectural CPU state (R0..R15, PC, PR, SR/T, delayed_pc)
      sh2_memory.hpp              big-endian memory interface and test harness (with non-contaminating peek8)
      sh2_executor.hpp            L0 instruction execution harness declaration
      sh2_block.hpp               evidence-backed basic block representation & discovery
    recomp/
      block_identity.hpp          fail-closed executable identity guard declaration
      block_compiler.hpp          mechanical basic-block C++20 compiler declaration
      block_exit.hpp              static exit descriptor & runtime resolution declaration
      block_memory.hpp            declarative memory dependency contract declaration
      shadow_checker.hpp          reusable shadow comparison framework declaration
      native_bridge.h             pure C ABI native dispatcher plugin interface
      native_dispatcher.hpp       reusable native dispatcher with shadow qualification
      mutation_harness.hpp        reusable mutation fault-injection harness declaration
      block_timing.hpp            D10 timing, interrupt, and DMA boundary classification declaration
      function_boundary.hpp       D12 evidence-backed function boundary & call-graph declaration
    provenance/
      guest_address.hpp           D13 strongly-typed guest address & pointer wrapper with provenance
      guest_view.hpp              D13 big-endian typed memory view with alignment & bounds enforcement
      saturn_runtime_table.hpp    D13 proven Saturn startup memory table & file load descriptor
    resource/
      sprite_archive.hpp          D14 Ancient character/spirit sprite package container declaration
    hw/
      vdp1_types.hpp              D15 VDP1 command, jump, color mode, and vertex types
      vdp1.hpp                    D15 VDP1 sprite, clipping, and display list engine declaration
      vdp2_types.hpp              D15 VDP2 plane, CRAM, color format, and rotation types
      vdp2.hpp                    D15 VDP2 background planes, rotation, and pixel arbitration declaration
      scsp_types.hpp              D15 SCSP sound command, driver status, and slot types
      scsp.hpp                    D15 SCSP sound engine, mailbox, and ring buffer declaration
      native_system.hpp           D16 unified Saturn hardware subsystem coordinator declaration
    runtime/
      standalone_runtime.hpp      D17 progressive standalone runtime and execution loop declaration


src/
  main_native.cpp               D18 standalone native Thor 2 game executable entry point
  sh2/
    sh2_decoder.cpp               target opcode decoding logic
    sh2_decoder_ext.cpp           extended opcode decoding logic (DT, MOVT, shift, bitwise, byte disp)
    sh2_disasm.cpp                instruction disassembly representation logic
    sh2_executor.cpp              target opcode execution semantics
    sh2_executor_ext.cpp          extended opcode execution semantics
    sh2_block.cpp                 basic block discovery and block execution
  recomp/
    block_identity.cpp            executable identity verification logic
    block_compiler.cpp            mechanical basic-block C++20 code generator
    block_exit.cpp                block exit derivation and runtime resolution logic
    block_memory.cpp              declarative memory dependency derivation logic
    shadow_checker.cpp            shadow comparison and differential outcome verification logic
    native_dispatcher.cpp         authoritative native dispatcher and C ABI export definitions
    mutation_harness.cpp          bounded mutation testing and restoration logic
    block_timing.cpp              D10 execution boundary and timing classification logic
    function_boundary.cpp         D12 function boundary catalog and call-graph resolution logic
  hw/
    vdp1.cpp                      D15 VDP1 display list parsing, clipping, and coordinate transformation
    vdp2.cpp                      D15 VDP2 color decode, RBG0 rotation matrix, and pixel arbitration
    scsp.cpp                      D15 SCSP sound command queue processing, slot configuration, and mailbox
    native_system.cpp             D16 unified Saturn hardware subsystem coordinator implementation
  resource/
    sprite_archive.cpp            D14 Ancient character/spirit sprite package decode & encode
  runtime/
    standalone_runtime.cpp        D17 progressive standalone runtime and execution loop implementation

asm/
  schema/
    module_manifest.schema.json   JSON schema for module partitioning manifests
  manifests/
    0TH2.BIN.json                 partition manifest for primary core module
    TH2.LOW.json                  partition manifest for secondary engine module
    SET07.BIN.json                partition manifest for stage overlay module
    BGM.BIN.json                  catalog manifest for M68K sound driver module
  linker/
    0TH2.ld                       linker script for 0TH2.BIN assembly container
    TH2_LOW.ld                    linker script for TH2.LOW assembly container
    SET07.ld                      linker script for SET07.BIN assembly container
    BGM.ld                        linker script for BGM.BIN sound container

tools/
  disc/
    census_saturn_cd.py           CUE/raw-sector/Saturn-header/ISO9660 census
  recomp/
    generate_sh2_block.cpp        build-time mechanical C++20 block generator CLI
    build_native_block_census.py  fail-closed 3,302-block mechanical compilation eligibility census
    generate_batch_native_blocks.py manifest-driven batch C++20 block generator & sharded catalog builder
    mutation_harness.py           live Mednafen IPC mutation and non-contamination harness
    saturnrecomp_adapter.py       external SaturnRecomp decoder probe adapter
  asm/
    generate_asm_slice.py         mechanical SH-2 assembly slice emitter
    assemble_roundtrip.py         pinned GNU toolchain assembly, linking & raw extraction pipeline
    verify_roundtrip.py           comprehensive round-trip verification & 12 negative controls
    runtime_substitution_proof.py Mednafen dual cold-boot runtime substitution proof
    export_sh2_asm_ir.cpp         generic Thor-decoder-backed SH-2 Assembly IR exporter CLI
    verify_sh2_rebuilt.cpp        authoritative C++ instruction verification linking thor_sh2
    generate_full_module_asm.py   manifest-driven lossless module assembly container generator
    build_full_module.py          manifest-driven full module assembly build and determinism pipeline
    verify_full_module.py         manifest-driven full module verification & negative controls suite
    verify_full_game_disc.py      full Saturn disc reassembled module verification in Mednafen
    verify_gameplay_scenarios.py  multi-scenario gameplay regression suite across 6 distinct scenarios
    validate_recovery_gates.py    machine-enforced recovery gate integrity validator
    constant_propagator.py        SH-2 basic-block constant propagator with call-clobber and memory safety
    register_provenance.py        architectural register provenance engine over canonical revision bytes
    indirect_resolver.py          master indirect control-flow resolver and category-separated scorecard generator
    struct_site_isolator.py       isolates struct-derived indirect sites and reconciles dynamic active sites
    object_provenance_analyzer.py classifies object instances and tracks struct field layouts
    callback_field_analyzer.py    discovers field writers and callback dispatch tables
    struct_callback_resolver.py   master multi-pass resolver for struct callbacks and callee-saved literals
    final_call_jump_analyzer.py   resolves final 43 CALL/JUMP indirect sites (36 JSR, 7 BSRF)
    pointer_table_classifier.py   classifies contiguous function pointer tables and removes false-positive branch decodes
    raw_byte_jsr_tracer.py        path-sensitive raw-byte forward dataflow tracer with delay slots for JSR calls
    audited_call_graph_builder.py builds audited call graph, decomposes SCCs, and tracks address-taken functions
    pr_provenance_engine.py       SH-2 PR and return address provenance engine across 638 RTS sites
    final_indirect_resolver.py    master synthesis resolver for canonical indirect control-flow closure
    executable_byte_carver.py     whole-module byte carver, retraction accounting, and UNKNOWN byte reducer
    canonical_indirect_auditor.py re-audits entire 2,226 canonical indirect site inventory
    residual_rts_analyzer.py      analyzes residual 421 RTS inventory and control transfer universe
    canonical_entry_graph.py      builds canonical entry graph with 14,656 edges and recursive SCCs
    call_sink_and_pointer_tracer.py traces function references to call sinks and audits UNKNOWN threats
    rts_caller_certifier.py       certifies function caller domains and derives RTS completeness v2
    cfg_reclosure_v2.py           recomputes CFG closure with certified return targets and emits partition v2
    source_reassembly_emitter.py  emits full-source reassembly listings with zero commercial bytes
    sh2_gap_decarver.py           SH-2 gap decarver, literal pool certifier, and partition v3 emitter
    pr_path_refiner.py            symbolic PR path refiner, leaf certifier, and shared epilogue analyzer
    rts_v3_certifier.py           pure certify_site master RTS v3.1 certifier with explicit key binding
    rts_certificate_auditor.py    independent auditor of RTS completeness against mandatory contract
    rts_promotion_auditor.py      re-audit tool for the 96 T2-ASM-10 RTS promotions
    context_sensitive_pr_engine.py context-sensitive PR dataflow engine across physical exits and logical callers
    caller_return_domain_auditor.py audits caller/return domains and formalizes false call edges from literal pools
    rts_v4_certifier.py           pure certify_site master RTS v4 certifier with context-sensitive closure
    rts_v4_soundness_auditor.py   independent soundness auditor for RTS v4 certificates against fail-closed contract
    threat_rebase_and_universe.py rebases historical threat universe against byte ownership v3
    dual_channel_threat_prover.py dual-channel reachability exclusion and caller domains v5 engine
    rts_v5_certifier.py           master RTS v5 certifier and byte partition v4 emitter
    rts_v5_soundness_auditor.py   independent soundness auditor for RTS v5 certificates against contract
    control_transfer_universe_v3.py confirmed code control-transfer universe, canonical entry graph v3, and root entries
    unknown_ingress_and_value_prover.py per-interval 7-premise ingress and data-value flow prover across UNKNOWN intervals
    cfg_data_provenance_v2.py     intra-procedural CFG reaching definitions engine for literal pool consumers
    threat_frontier_and_tailcall_prover.py upstream tailcall domain tracer and caller threat frontier classifier
    rts_v5_1_certifier.py         pure certify_site master RTS v5.1 certifier and promotion auditor
    rts_v5_1_provenance_auditor.py independent provenance auditor enforcing zero invalid or unsupported certificates
    rts_universe_reconciler.py    census reconciler for 1,017 RTS sites, 638 canonical inventory, and closed-world exception returns
    rts_universe_builder_v2.py    deconstructs confirmed code into basic blocks and maps 1,017 physical RTS opcodes
    rts_v6_certifier.py           certifies RTS completeness V6 under expanded active RTS universe (994 sites)
    rts_v6_soundness_auditor.py   independent soundness auditor verifying V6 certificates against ground truth
  carver/
    interval_db.py                canonical central interval database & execution conflict engine
    provenance_dag.py             provenance DAG & graph expansion engine
    detector_base.py              detector base interfaces and candidate range structures
    detector_registry.py          prioritized Saturn detector registry
    detectors_code.py             executed PC, direct branch, and call target detectors
    detectors_data.py             literal pool, pointer table, MMIO pointer, string, and padding detectors
    ram_disc_carver.py            R-Studio style RAM to disc file signature carver
    gap_reporter.py               residual UNKNOWN gap auditor and campaign prioritization
    carver_pipeline.py            fixed-point carver convergence loop engine
  gfx/
    disc_extractor.py             ISO9660 extent extraction from raw Saturn MODE1 disc images
    rus_usa_differential.py       disc-wide differential analyzer and changed range locator
    sprite_archive_analyzer.py    container validator, animation offset extractor, and sprite analyzer
    carver.py                     Saturn graphics resource signature carver
    export_images.py              lossless PNG exporter and metadata manifest builder
    asset_census.py               audited resource breakdown and metrics compiler
    sprite_mapper.py              VDP1 sprite provenance, descriptor, and animation mapper
    mass_sprite_exporter.py       deduplicated 4bpp sprite exporter with palette application
    chr_decompressor.py           fail-closed Ancient LZSS variant graphics decompressor (sub_4108)
    map_renderer.py               VDP2 room package decoder and 48KB tile pattern extractor
    ed_extractor.py               uncompressed 8bpp ending illustration decoder and exporter
  map/
    map_collision.py              48KB collision heightfield and passability matrix decoder
    map_entities.py               entity spawn definitions and coordinate extractor
    map_triggers.py               trigger volume bounding boxes and exit warp extractor
    map_metadata_parser.py        master MAP.BIN disc sector and room header parser

tests/
  test_census_saturn_cd.py        synthetic tests for census parser
  sh2/
    test_framework.hpp            THOR_ASSERT macro
    reference_decode_manifest.hpp multi-reference decode vector manifest
    test_sh2_decoder.cpp          structured decode & Catherine/Mednafen cross-check
    test_sh2_decoder_extended.cpp extended opcode decoding test suite (63 opcodes)
    test_sh2_l0_semantics.cpp     synthetic L0 semantic test suite
    test_sh2_l0_extended.cpp      extended L0 semantics test suite
    test_sh2_oracle_vector.cpp    Thor 2 startup oracle vector validation
    test_sh2_block.cpp            first complete basic block discovery & oracle replay
  recomp/
    test_executable_identity.cpp  fail-closed identity guard test suite with negative controls
    test_sh2_block_compiler.cpp   mechanical block compiler determinism and fail-closed tests
    test_generated_link_isolation.cpp link-time isolation proof with zero interpreter dependencies
    test_v07a_transition.cpp      differential transition proof (synthetic + Thor 2 vectors + negative controls)
    test_shadow_positive.cpp      multi-vector positive shadow comparison test suite
    test_shadow_negative.cpp      24-fault negative control test suite (100% detection rate)
    test_shadow_isolation.cpp     pre-state storage isolation and anti-aliasing proof test suite
    test_native_dispatcher.cpp    authoritative native dispatcher and negative fallback test suite
    test_mutation_harness.cpp     12/12 single-byte and 6/6 NOP mutation unit tests
    test_block_exit.cpp           static exit descriptor & runtime resolution unit tests
    test_block_memory.cpp         declarative memory dependency contract unit tests
    test_block_timing.cpp         D10 execution boundary and timing classification unit tests
    test_m07_reference.py         SaturnRecomp reference manifest validation & negative control tests
    test_post_d8_closure.py       canonical POST-D8 closure audit validator with 9 negative controls
    test_d9_plan.py               D9 indirect plan and artifact validator with 19 negative controls
    test_native_pipeline.py       census, batch generator determinism, and shard catalog integrity test suite
  provenance/
    test_guest_provenance.cpp     D13 guest-address & type provenance test suite (Gate V-09)
  resource/
    test_resource_roundtrip.cpp   D14 resource byte-accurate round-trip proof (Gate V-11)
    test_gfx_differential.py      regression tests and negative controls for graphics tools
    test_vdp1_provenance.py       regression tests and negative controls for VDP1 sprite provenance
    test_gfx_recovery.py          regression tests and negative controls for T2-GFX-02 graphics recovery
    test_map_metadata.py          regression tests and negative controls for T2-MAP-01 map metadata recovery
  hw/
    test_vdp1.cpp                 D15 VDP1 command decoding, jump modes, clipping, and coordinate tests
    test_vdp2.cpp                 D15 VDP2 color decode, CRAM, RBG0 matrix, and pixel arbitration tests
    test_scsp.cpp                 D15 SCSP sound command ring buffer, transitions, and slot tests
    test_native_subsystems.cpp    D16 native hardware subsystems and MMIO routing test suite
  runtime/
    test_standalone_runtime.cpp   D17 standalone runtime boot, native execution, and metrics tests
    test_guest_removal.cpp        D18 guest dependency removal and L5 observable equivalence tests
  asm/
    test_asm_roundtrip.py         CTest integration test for SH-2 ASM round-trip verification
    test_full_module_asm.py       CTest integration test for full 0TH2.BIN module round-trip
    test_th2_low_asm.py           CTest integration test for full TH2.LOW module round-trip
    test_set07_asm.py             CTest integration test for full SET07.BIN overlay round-trip
    test_bgm_asm.py               CTest integration test for full BGM.BIN M68K sound driver round-trip
    test_manifest_schema.py       CTest integration test for module manifest schema & partition invariants
    test_full_game_disc.py        CTest integration test for FULL_ASM_GAME_GATE rebuilt disc verification
    test_recovery_gates.py        negative controls (74 total) & validation for recovery gates
    negative_controls_p5.py       8 adversarial negative controls (NC-Q..NC-X) for indirect flow integrity
    negative_controls_p6.py       8 adversarial negative controls (NC-Y..NC-AF) for struct callback integrity
    negative_controls_p7.py       10 adversarial negative controls (NC-AG..NC-AP) for PR return provenance & tables
    negative_controls_p8.py       8 adversarial negative controls (NC-AQ..NC-AX) for RTS caller-domain closure
    negative_controls_p9.py       8 adversarial negative controls (NC-AY..NC-BF) for whole-module reassembly & gap decarving
    negative_controls_p10.py      8 adversarial negative controls (NC-BG..NC-BN) for RTS certificate soundness
    negative_controls_p11.py      8 adversarial negative controls (NC-BO..NC-BV) for shared epilogues & return targets
    negative_controls_p12.py      9 adversarial negative controls (NC-BW..NC-CE) for external-entry threat proof
    negative_controls_p12_1.py    8 adversarial negative controls (NC-CF..NC-CM) for reachability exclusion and threat frontier soundness
    test_indirect_resolution.py   unit tests for constant propagation, jump tables, call graph, and accounting
    test_struct_callback_resolution.py unit tests for struct callbacks, object provenance, and accounting
    test_return_provenance.py     unit tests for PR return provenance, canonical denominator, and byte carving
    test_rts_domain_closure.py    unit tests for residual RTS caller-domain closure and certificates
    test_whole_module_reassembly.py unit tests for full source reassembly, determinism, and diff parity
    test_gap_decarving.py         unit tests for SH-2 gap decarving, partition v3, and RTS completeness v3
    test_shared_epilogue_closure.py unit tests for context-sensitive shared epilogue decomposition and RTS V4
    test_external_entry_closure.py unit tests for threat rebase, data consumer chains, entry graph v2, and RTS v5
  carver/
    test_carver_pipeline.py       carver pipeline, interval algebra, conflict, and determinism test suite

workstreams/
  ASM_RECOVERY_SCORECARD.json   machine-readable tracking metrics for ASM_90_GATE and FULL_ASM_GAME_GATE
  T2-M0-disc-census/
    README.md                     completed M0 proof
    disc_manifest.tsv             all 33 ISO logical files: LBA/size/SHA-256
    executable_candidates.tsv     confidence-scored executable census
    static_load_evidence.md       TH2.LOW static mapping evidence
  T2-V01-dynamic-oracle/
    README.md                     V-01-core and V-01-automation proof records
    environment_pin.yaml          19-parameter pinned boot recipe
    bounded_observation.md        Run A/B identical observation evidence
    automation_validation.md      MednafenBot low-level control layer validation evidence
  T2-V02a-0th2-provenance/
    README.md                     0TH2.BIN direct provenance proof summary
    provenance_evidence.md        pre-entry RAM snapshots, CD trace, transfer analysis
  T2-V02b-th2-low-provenance/
    README.md                     TH2.LOW direct provenance proof summary
    provenance_evidence.md        callsite proof, RAM snapshots, transfer and execution evidence
  T2-D3-sh2-decode/
    README.md                     D3 startup block decode & L0 summary
    reference_decode_manifest.json machine-readable multi-reference manifest
    decode_crosscheck_evidence.md multi-reference cross-check matrix and oracle parity
  T2-D4-D5-block0/
    README.md                     D4/D5 basic block 0 proof summary
    block_06004000.md             evidence-backed basic block CFG record (0x06004000..0x0600400A)
  T2-PRE-D8-event-safety/
    README.md                     Pre-D8 minimum event safety proof summary
    event_safety_evidence.md      two-run cold boot event audit (MMIO, IRQ, DMA, Slave SH-2)
  T2-D6-V07A-transition/
    README.md                     D6/V-07A mechanical transition proof summary
    identity_guard_evidence.md    fail-closed identity specification and negative control matrix
    transition_proof_evidence.md  differential transition proof and link isolation evidence
  T2-D7-V07B-shadow/
    README.md                     D7/V-07B shadow checker validation summary
    shadow_validation_evidence.md complete differential results, negative fault matrix, and isolation proofs
  T2-D8-V07C-native/
    README.md                     D8/V-07C authoritative native override proof summary
    native_override_evidence.md   complete dynamic verification matrix and fallback proofs
  POST-D8-M02-mutation/
    README.md                     M-02 mutation fault-injection experiment summary
    experiment_evidence.md        pinned audit, synthetic C++ matrix, live IPC matrix, and disposition
  POST-D8-M07-saturnrecomp/
    README.md                     M-07 SaturnRecomp reference corpus experiment summary
    experiment_evidence.md        decode and semantic cross-check results (0 disagreements)
    reference_vectors.json        derived legal-safe reference vectors (6 overlap + 14 probes)
  T2-D9-indirect/
    README.md                     D9 indirect control-flow workstream summary
    candidate_06004280.md         first candidate qualification record (bb_06004280)
    candidate_06004280.json       canonical machine-readable metadata record for bb_06004280
    d9_2_d8_live_regression.md    D8 live regression reproduction record under D9
    d9_4_native_indirect_evidence.md  D9.4.1 authoritative native indirect proof integrity record
    d9_4_native_indirect_evidence.json canonical raw JSON telemetry across all 5 experiment modes
    patches/
      mednafen_dut_integration.patch  isolated Mednafen DUT automation adapter patch
  T2-ASM-01/
    README.md                     T2-ASM-01 workstream record and proof summary
    experiment_evidence.md        detailed toolchain, assembly, relocation, and runtime proof
    experiment_evidence.json      machine-readable round-trip and negative control evidence
  T2-ASM-02/
    README.md                     T2-ASM-02 workstream record and full module proof summary
    experiment_evidence.md        detailed toolchain, full module assembly, and runtime proof
    experiment_evidence.json      machine-readable round-trip, runtime, and 28 negative controls evidence
  T2-ASM-03/
    README.md                     T2-ASM-03 workstream record and TH2.LOW proof summary
    experiment_evidence.md        detailed toolchain, TH2.LOW assembly, and runtime proof
    experiment_evidence.json      machine-readable round-trip, occurrence runtime, and negative controls evidence
  T2-ASM-04/
    README.md                     T2-ASM-04 workstream record and executable inventory summary
    experiment_evidence.md        detailed disc census, processor ownership, and SET07 proof
    experiment_evidence.json      machine-readable inventory, co-processor, and round-trip evidence
  T2-D17-native-scaling/
    README.md                     T2-D17-02 workstream record and scaling pipeline summary
    batch_codegen_evidence.md     detailed 3,302-block census and 270-block batch codegen evidence
    batch_codegen_evidence.json   machine-readable census, compiler, and shard telemetry
    block_census_summary.json     8-state census breakdown across 0TH2.BIN and TH2.LOW
  T2-ASM-CARVER/
    README.md                     T2-ASM-CARVER workstream record and architecture summary
    interval_db_summary.json      audited module and aggregate interval database metrics
    carver_passes.json            fixed-point pass-by-pass convergence telemetry
    unknown_gap_report.json       exhaustive audit of residual UNKNOWN gaps and campaigns
    provenance_graph_summary.json Provenance DAG node and edge topology metrics
    carver_evidence.md            comprehensive experiment evidence and denominator re-audit
  T2-GFX-01/
    README.md                     workstream record and artifact inventory
    input_revisions.json          disc revision metadata and SHA-256 hashes
    rus_usa_file_diff.tsv         file-by-file comparison between RUS and USA
    rus_usa_changed_ranges.json   detailed byte offset ranges for changed files
    sprite_archive_verification.json container verification across all 10 packages
    vram_provenance.json          VDP1/VDP2/CRAM hardware mapping evidence
    graphics_candidates.json      scored candidate graphics ranges
    extracted_images_manifest.json exported PNG dimensions, palettes, and provenance
    asset_census.json             audited resource breakdown and classification metrics
  T2-GFX-01.5/
    README.md                     workstream record and dynamic provenance architecture
    sprite_provenance.json        236 runtime sprite to VDP1/DMA/disc mappings
    sprite_records.json           catalog of 332 recovered 14-byte sprite descriptor records
    animation_map.json            43 animation sequences with 6,510 ordered frame records
    vdp1_trace_summary.json       multi-scene trace summary and 460 SCU DMA transfers
    coverage_metrics.json         audited metrics for sprite, animation, and scene coverage
  T2-GFX-02/
    README.md                     workstream record and asset recovery architecture
    chr_blocks.json               physical block partition of CHR.BIN (11 compressed + 1 font)
    chr_decompressor_map.json     reverse-engineered sub_4108 control-flow, decision tree and callsites
    chr_decompression_traces.json live dynamic decompression traces across boot, title, and scenes
    map_room_layouts.json         45 room packages decompressed to 49,152 bytes with VDP2 geometry
    map_interval_ownership.json   exhaustive whole-file interval partition of MAP.BIN (107 intervals)
    map_runtime_provenance.json   dynamic VDP2 pattern and map buffer allocation evidence
    ed_bin_metadata.json          ending sequence RGB555 palette and 8x 320x240 frame table
    graphics_unknown_intervals.json catalog of unresolved intervals across resource files
    byte_ownership.json           whole-file byte ownership classifications across all resource files
    asset_census_v3.json          audited resource breakdown, UNKNOWN reduction, and completeness metrics
    graphics_database.json        unified central index of all recovered graphics assets
  T2-MAP-01/
    map_unknown_intervals.json    17 frozen metadata intervals totaling 708,608 bytes
    map_metadata_structure_candidates.json 34 compressed sub-stream candidate decompositions
    map_metadata_runtime_provenance.json disc -> RAM -> consumer routine provenance traces
    room_bounds.json              104 room headers with camera boundaries and scroll deadzones
    entity_spawn_tables.json      1,277 entity spawn records across 104 rooms
    room_adjacency.json           527 exit and warp transitions connecting rooms
    trigger_tables.json           79 trigger volume bounding boxes and conditions
    map_event_references.json     79 event script dispatcher links (0x0601CA56)
    scu_dsp_map_program.json      128-instruction SCU DSP microcode specification for VDP2 RBG0
    collision_model.json          48KB collision heightfield and passability matrix model
    world_graph.json              complete topological graph of rooms, edges, and triggers
    map_byte_ownership_v2.json    100% whole-file interval ownership (UNKNOWN bytes: 0)
  T2-ASM-06/
    indirect_sites.json           complete inventory of 2,233 indirect sites with closed opcode accounting
    indirect_site_classes.json    structural classification across all 2,233 sites
    register_provenance.json      architectural register provenance records (1,242 resolved targets)
    jump_tables.json              46 indexed jump tables with proven bounds and 0 data overlaps
    call_graph.json               3,019 nodes and 5,271 call edges
    function_boundaries.json      3,019 function definitions with caller/callee domains
    indirect_resolution_scorecard.json master scorecard (1,378 resolved, 855 unresolved)
    indirect_dynamic_targets.json dynamic trace execution correlation across all 2,233 sites
    cfg_closure.json              CFG closure telemetry (-645 residual unknown gaps, +361 confirmed code segments)
  T2-ASM-07/
    struct_indirect_sites.json    complete inventory of 855 unresolved sites with base registers and displacements
    object_types.json             taxonomy of 6 object archetypes across High RAM, Low RAM, and system vectors
    struct_field_inventory.json   matrix of 15 struct callback fields (+0x00..+0x28) with semantic roles
    callback_tables.json          808 static function pointer tables (constant literal arrays >= 4 entries)
    state_machine_callbacks.json  10 finite proven callback domains across 427 static field writers
    struct_callback_scorecard.json master scorecard (1,686 resolved, 547 unresolved; 97.30% call/jump resolution)
    cfg_closure.json              CFG closure telemetry (+114 confirmed code segments, 546 injected targets)
  T2-ASM-08/
    false_decode_pointer_tables.json 3 literal pointer tables reclassified as data (7 false BSRF sites removed)
    raw_byte_jsr_proofs.json      36 raw-byte reaching definitions JSR dataflow proofs with zero clobbers
    audited_call_graph.json       audited call graph with SCCs and address-taken tracking (11,648 edges)
    final_call_jump_sites.json    complete analysis of residual 43 Call/Jump sites (36 JSR, 7 BSRF table entries)
    rts_completeness_certificates.json machine-readable RTS certificates enforcing PR and caller contracts
    pr_provenance.json            architectural PR lifecycle and caller return domains across all 638 RTS sites
    final_indirect_scorecard.json canonical master indirect scorecard (2,226 canonical denominator; 1,805 resolved)
    cfg_closure.json              CFG closure telemetry (915 targets injected, +72 confirmed code segments)
    executable_byte_partition.json whole-module interval partition (-66,203 bytes UNKNOWN, 1,292 bytes retracted)
  T2-ASM-09/
    canonical_indirect_site_audit.json audit of 2,226 canonical indirect sites in confirmed code
    residual_rts_inventory.json   complete inventory and categorization of 421 residual RTS sites
    control_transfer_universe.json exhaustive universe of 5,298 control transfers (0 canonical BSRF)
    canonical_entry_graph.json    canonical call/entry graph with 14,656 verified edges
    recursive_scc_domains.json    Tarjan SCC decomposition into 121 recursive clusters
    function_reference_index.json index of 1,206 references to residual functions
    reference_to_call_sink.json   reference provenance tracing to genuine call sinks (838 calls, 264 noncall data)
    residual_callback_tables.json 271 callback tables associated with residual functions
    residual_struct_callback_domains.json residual actor struct callback dispatch domains
    tailcall_domains.json         961 audited tailcall domains with PR inheritance
    function_entry_refinements.json 81 shared function entry refinements
    function_caller_certificates.json caller completeness certificates across 309 functions (227 complete)
    rts_completeness_v2.json      master RTS completeness v2 certificates (456 resolved, 182 unresolved)
    closed_world_control_flow_proof.json closed-world theorem audit and UNKNOWN threat accounting
    residual_rts_dynamic_oracle.json dynamic trace oracle telemetry for residual RTS sites
    cfg_closure_v2.json           CFG closure v2 telemetry (+456 bytes code, -446 bytes unknown)
    executable_byte_partition_v2.json whole-module partition v2 (156,694 code bytes)
  T2-ASM-10/
    reassembly_model.json         formal whole-module reassembly specification and environment pins
    assembler_environment.json    GNU binutils sh-elf / m68k toolchain metadata
    instruction_roundtrip.json    0 instruction decode/encode mismatches and 0 delay-slot reorders
    module_reassembly_results.json reassembly and link status for all 4 canonical modules
    module_binary_diff.json       0 differing bytes across all 4 modules
    reassembly_determinism.json   bit-for-bit identity across multi-build runs
    sh2_unknown_inventory.json    inventory of 511,452 SH-2 UNKNOWN baseline bytes
    code_promotion_certificates.json code promotion certificates
    data_promotion_certificates.json 13,060 bytes literal pool certificates promoted to DATA
    padding_certificates.json     padding certificates
    module_byte_ownership_v3.json whole-module interval ownership V3
    executable_byte_partition_v3.json audited partition V3 (156,694 code, 68,980 data, 498,392 SH-2 unknown)
    pr_path_refinements.json      symbolic PR path tracing across 81 sites (43 resolved, 38 shared epilogues)
    rts_gap_correlation.json      gap threat correlation eliminating non-code threats (59 external threats cleared)
    rts_completeness_v3.json      master RTS v3 certificates (552 resolved, 86 residual unresolved)
    closed_world_control_flow_v2.json closed-world theorems V2 (code: PROVEN, all SH-2: NOT_PROVEN_FAIL_CLOSED)
    precommit_integrity_audit.json pre-commit hash, size, and binary diff verification audit
  T2-ASM-10-1/
    rts_v3_soundness_audit.json   independent audit of all 638 certificates against mandatory contract (132 violations)
    t2_asm_10_rts_promotion_audit.json individual audit of the 96 T2-ASM-10 promotions (0 valid, 96 revoked)
    rts_completeness_v3_1.json    reconciled RTS v3.1 certificates (420 resolved, 218 honest unresolved)
    rts_gap_correlation.json      gap threat correlation with explicit per-function caller binding
  T2-ASM-11/
    residual_rts_v4_inventory.json complete inventory of residual 218 RTS sites across 3 categories
    context_sensitive_cfg.json    context-sensitive CFG mapping basic blocks and function entries
    shared_epilogue_clusters.json clusters of shared epilogues and physical return sites
    shared_epilogue_return_domains.json context-sensitive return domains and PR stack slots
    tailcall_pr_contexts_v2.json  tailcall PR inheritance contexts
    function_boundary_v4.json     normalized function boundaries resolving artificial splits
    caller_return_domain_audit.json audit of caller/return domains and excised 2,288 false call edges
    targeted_external_threats.json accounting of external entry threats retained fail-closed
    rts_completeness_v4.json      master RTS v4 certificates (453 resolved, 185 honest unresolved)
    rts_v4_soundness_audit.json   independent soundness audit verifying 0 violations across all 638 sites
  T2-ASM-12/
    threat_rebase_audit.json      audit rebasing 99 historical reference addresses against byte ownership v3
    external_threat_universe.json complete external threat universe combining literals, tailcalls, and branches
    unknown_threat_regions.json   clustering of 2,080 UNKNOWN regions with historical entry-graph edges
    unknown_false_decode_audit.json audit of 2,810 entry edges (2,801 false decodes, 9 branch candidates)
    targeted_data_certificates.json consumer chain proof for all 99 literal pool addresses (0 open consumers)
    targeted_code_certificates.json candidate branch instruction isolation in UNKNOWN (6 sites fail-closed)
    reachability_exclusion_certificates.json reachability exclusion certificates for 35,435 UNKNOWN intervals
    threat_to_call_sink_provenance.json provenance linking data references to real call sinks
    tailcall_external_domains.json tailcall domain bounding (8 functions fail-closed on sub_0602F312)
    canonical_entry_graph_v2.json canonical entry graph v2 with 9,591 confirmed CODE-only edges
    external_threat_frontier.json bipartite threat frontier graph (202 frontier bytes across 5 intervals)
    external_threat_dynamic_oracle.json Mednafen dynamic oracle telemetry confirming unobserved regions
    function_caller_domains_v5.json function caller domains v5 (34 complete, 14 fail-closed)
    rts_completeness_v5.json      master RTS v5 certificates (510 resolved, 128 honest unresolved)
    rts_v5_soundness_audit.json   independent soundness audit verifying 0 violations across all 638 sites
    executable_byte_partition_v4.json audited partition V4 (156,694 code, 68,980 data, 202 caller threat frontier)
    closed_world_control_flow_v3.json closed-world theorems V3 (Theorems 1 & 2 PROVEN, Theorem 3 fail-closed)
  T2-ASM-12-1/
    control_transfer_universe_v3.json confirmed code control-transfer universe (12,378 sites across confirmed CODE)
    root_exception_entry_domains.json proven root and exception vector entry domains (6 entries)
    canonical_entry_graph_v3.json canonical entry graph v3 (9,571 directed edges)
    unknown_ingress_index.json    machine-checkable 7-premise ingress certificates for all 35,435 UNKNOWN intervals
    data_target_provenance_v2.json CFG-aware literal pool consumer reaching definitions (0 open consumer paths)
    unknown_value_flow_index.json data-value flow certificates across all UNKNOWN intervals (0 call sinks reached)
    tailcall_domains_v3.json      upstream tailcall domain trace for sub_0602F312 (60 functions blocked fail-closed)
    external_threat_frontier_v2.json bipartite caller threat frontier graph (103,970 frontier bytes across 155 intervals)
    function_caller_domains_v5_1.json audited function caller domains v5.1 (350 complete, 104 blocked)
    caller_frontier_partition.json exact SH-2 UNKNOWN partition (103,970 active threat frontier, 394,422 excluded)
    t2_asm_12_promotion_audit.json audit of all 57 T2-ASM-12 promotions (41 valid, 16 revoked fail-closed)
    rts_completeness_v5_1.json    master RTS v5.1 certificates (491 resolved, 147 honest unresolved)
    rts_v5_1_soundness_audit.json independent provenance auditor verifying 0 invalid or unsupported certificates
    closed_world_control_flow_v3_1.json closed-world theorems V3.1 (Theorems 1 & 2 PROVEN/EVALUATED, Theorem 3 fail-closed)
    rts_universe_reconciliation.json exhaustive 1,017-site census reconciling canonical inventory and non-canonical omissions
    exception_return_universe.json exception return universe proving 0 RTE/TRAPA in confirmed code and closed-world coverage
  T2-ASM-12-2/
    gameplay_ctest_failure_audit.json reproduction and root cause analysis of CTest Test 39 failure
    rts_physical_universe_v2.json basic-block decomposition and census of 1,017 physical RTS opcodes
    secondary_rts_audit.json      audit of 356 historical omissions admitted as active secondary epilogues
    dead_rts_exclusion_certificates.json 6-premise unreachability certificates for 23 dead code fragments
    canonical_rts_universe_v2.json active canonical RTS universe (994 sites) and dead fragments (23 sites)
    rts_completeness_v6.json      RTS completeness V6 certification (582 resolved, 412 unresolved)
    rts_v6_soundness_audit.json   independent soundness audit results for V6 certificates
    exception_return_universe_v2.json closed-world exception return verification (0 RTE, 0 TRAPA)
    closed_world_control_flow_v4.json closed-world control-flow metrics across all transfer categories



asm/                              assembly reconstruction layout (ADR D-015)
  schema/
    module_manifest.schema.json   formal schema for assembly recovery module manifests
  generated/
    bb_06004000.s                 mechanically emitted SH-2 assembly specimen
  linker/
    bb_06004000.ld                linker script for bb_06004000 at VMA 0x06004000
    0TH2.ld                       linker script for full 0TH2.BIN module at VMA 0x06004000
    TH2_LOW.ld                    linker script for full TH2.LOW module at VMA 0x002DA000
    SET07.ld                      linker script for full SET07.BIN overlay at VMA 0x060D8000
  manifests/
    bb_06004000.json              provenance manifest for bb_06004000 slice
    0TH2.BIN.json                 provenance manifest for 0TH2.BIN module container
    TH2.LOW.json                  provenance manifest for TH2.LOW module container
    SET07.BIN.json                provenance manifest for SET07.BIN overlay container
    BGM.BIN.json                  provenance manifest for BGM.BIN sound driver container


external/
  README.md                       rules for private user-supplied inputs
```

## Rule

Directories are created only when they gain a real tracked artifact. Do not add empty placeholder trees merely to make the repository look complete.

Governance documents are not optional decoration: when their owned state changes, update the corresponding file in the same conceptual task/commit whenever practical.
