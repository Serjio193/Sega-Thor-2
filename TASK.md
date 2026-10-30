# Current task

TASK: T2-ASM-12.2 — Block-Level RTS Universe Expansion, Secondary-Epilogue Certification, and Gameplay Regression Closure
WHY: Perform corrective control-flow audit expanding the canonical RTS universe from historical function-heuristic denominator (638) to instruction-grounded basic-block universe. Census of confirmed SH-2 code (156,664 bytes across 14,498 basic blocks from 14,558 leaders) identified 1,017 physical RTS opcodes (926 in 0TH2.BIN, 91 in TH2.LOW, 0 in SET07.BIN). Reconciled 356 historical omissions (all active secondary epilogues in reachable functions; 109 LEAF_UNTOUCHED_PR, 247 STACK_RESTORED_PR; admitted to canonical universe) and 23 unexecutable dead-code fragments (across 17 orphaned functions, 0 callers, 0 branch/jump/tailcall/root/fallthrough ingress; safely excluded with 6-premise certificates). Active Canonical RTS Universe V2 established at 994 sites; updated Canonical Indirect Denominator to 2,582 sites (1,588 call/jump + 994 RTS). Certified RTS completeness V6: 582 / 994 resolved (58.55%), 412 honest unresolved (296 caller domain, 59 PR path, 57 external entry). Overall canonical indirect resolution: 2,170 / 2,582 (84.04%), 412 unresolved (15.96%). Independent soundness auditor confirms 0 invalid certificates, 0 unsupported caller domains, 0 missing active certificates, and denominator consistency. 0 RTE and 0 TRAPA in confirmed code. Mednafen relative input timing and gameplay scenario test repaired (100% PASS with 0 drift). 102 negative controls pass 100% (NC-CF..NC-CP). All 4 modules byte-exact, full disc SHA-256 exact.
CURRENT MILESTONE: ASM-First Recovery Track (docs/DEVELOPMENT_PLAN.md, ADR D-015)
TASK STATUS: COMPLETE
MILESTONE UNDERSTANDING CONFIDENCE: 100%
CURRENT SLICE UNDERSTANDING CONFIDENCE: 100%
SLICE CONFIDENCE EVIDENCE: All phases of T2-ASM-12.2 corrective control-flow audit and universe expansion completed. 1,017 physical RTS opcodes mapped to 14,498 basic blocks from 14,558 leaders. All 356 historical omissions audited and admitted as ACTIVE_NORMAL_RTS (109 LEAF_UNTOUCHED_PR, 247 STACK_RESTORED_PR). All 23 dead fragments proved unexecutable across 6 premises and excluded with certificates. Canonical RTS Universe V2: 994 active normal RTS sites. Canonical indirect denominator: 2,582 (1,588 call/jump + 994 RTS). RTS Completeness V6 certified: 582 resolved (58.55%), 412 unresolved (296 caller domain, 59 PR path, 57 external entry). Independent auditor verified 0 invalid certificates and 0 unsupported caller domains. Mednafen relative input playback and gameplay scenarios repaired and passing 100% (0 cycle drift, 23/23 registers match). 102 negative controls pass (NC-CF..NC-CP). All 4 modules byte-exact, disc SHA-256 exact.
ACCEPTANCE CRITERIA:
- [x] Phase 0: Baseline reproduction (commit 69dbbc8..., 4/4 hashes, disc SHA, 100 negative controls, CTest failure audit);
- [x] Phase 1: Basic-block partitioning (14,498 blocks from 14,558 leaders across 156,664 confirmed code bytes);
- [x] Phase 2: Physical RTS census (1,017 physical RTS opcodes in confirmed code: 926 in 0TH2.BIN, 91 in TH2.LOW, 0 in SET07.BIN; workstreams/T2-ASM-12-2/rts_physical_universe_v2.json);
- [x] Phase 3: Secondary-epilogue certification (356 historical omissions admitted: 109 LEAF_UNTOUCHED_PR, 247 STACK_RESTORED_PR; workstreams/T2-ASM-12-2/secondary_rts_audit.json);
- [x] Phase 4: Dead code fragment exclusion (23 physical sites across 17 functions excluded across 6 premises; workstreams/T2-ASM-12-2/dead_rts_exclusion_certificates.json);
- [x] Phase 5: Canonical RTS Universe V2 generation (994 active normal RTS + 23 dead exclusions = 1,017 physical sites; workstreams/T2-ASM-12-2/canonical_rts_universe_v2.json);
- [x] Phase 6: Canonical indirect denominator update (2,582 total indirect sites = 1,588 call/jump + 994 active RTS);
- [x] Phase 7: RTS Completeness V6 certification (582 resolved [58.55%], 412 unresolved [41.45%]; workstreams/T2-ASM-12-2/rts_completeness_v6.json);
- [x] Phase 8: Independent soundness audit (tools/asm/rts_v6_soundness_auditor.py <= 500 lines, INVALID_RESOLVED == 0, UNSUPPORTED_CALLER == 0; workstreams/T2-ASM-12-2/rts_v6_soundness_audit.json);
- [x] Phase 9: Exception return universe preservation (0 RTE / 0 TRAPA in confirmed code, closed-world coverage PROVEN; workstreams/T2-ASM-12-2/exception_return_universe_v2.json);
- [x] Phase 10: Closed-world control flow V4 evaluation (workstreams/T2-ASM-12-2/closed_world_control_flow_v4.json);
- [x] Phase 11: Gameplay scenario CTest root cause analysis and permanent fix (Mednafen relative input timing, cart backup, loop tolerances; verify_gameplay_scenarios.py <= 500 lines, 100% PASS);
- [x] Phase 12: Negative control suite expansion (102 negative controls: NC-CN strengthened, NC-CO and NC-CP added, 100% PASS);
- [x] Phase 13: Full regression (4/4 byte exact, disc SHA exact, Mednafen 0 divergence, 102 NCs, CTests 41/41 pass, git diff --check, <=500 lines);
- [x] Phase 14: Scorecard, documentation, and mandatory final report (docs/reports/CANONICAL_RTS_UNIVERSE_T2_ASM_12_2.md).

EVIDENCE AVAILABLE:
- Canonical RUS binary bytes in .private/rus/
- Baseline commit 69dbbc859362967c483cf86db9e0071cd99a9f95
- Byte ownership V3 in workstreams/T2-ASM-10/module_byte_ownership_v3.json
- T2-ASM-12-2 proof artifacts in workstreams/T2-ASM-12-2/

KNOWN UNKNOWNS:
- Resolution of the 412 residual RTS sites (296 caller domain, 59 PR path, 57 external entry threats);
- Semantic disassembly and control-flow classification of the 103,970 active threat frontier bytes (155 intervals) and remaining 498,392 SH-2 UNKNOWN bytes.

ALLOWED SCOPE:
- Block-level RTS universe expansion, secondary-epilogue certification, dead fragment exclusion certificates, RTS V6 certification, independent soundness auditor, exception return universe v2, closed-world v4, negative control expansion, gameplay scenario fix, documentation.

OUT OF SCOPE:
- Broad 498,392-byte UNKNOWN semantic sweep, sound recovery (T2-SND-01), ASM→C++ translation, metric forcing.

## Session checkpoint

CURRENT MILESTONE: ASM-First Recovery Track (docs/DEVELOPMENT_PLAN.md, ADR D-015)
CURRENT TASK: T2-ASM-12.2 Block-Level RTS Universe Expansion, Secondary-Epilogue Certification, and Gameplay Regression Closure
TASK STATUS: COMPLETE
MILESTONE UNDERSTANDING CONFIDENCE: 100%
CURRENT SLICE UNDERSTANDING CONFIDENCE: 100%
LAST VERIFIED RESULT: RECONCILIATION_SOUND (582 resolved, 412 unresolved active RTS; 1,017 physical RTS reconciled to 994 active + 23 dead code; canonical indirect denominator 2,582 [2,170 resolved = 84.04%, 412 unresolved = 15.96%]; 0 RTE / 0 TRAPA in confirmed code; 102/102 NCs pass; CTest 41/41 pass [100%]; 4/4 byte exact; disc SHA exact; all tools <= 500 lines)
FILES CHANGED: tools/asm/*, tests/asm/*, workstreams/T2-ASM-12-2/*, docs/*, TASK.md
TESTS RUN: python tests/asm/negative_controls_p12_1.py (11 passed), python tests/asm/test_recovery_gates.py (102 passed), tools/asm/rts_v6_soundness_auditor.py (PASS), tools/asm/verify_gameplay_scenarios.py (PASS 95s), ctest (41/41 passed in WSL).
NEW KNOWLEDGE: Ground truth physical RTS census is 1,017 sites across 14,498 basic blocks; 356 historical omissions admitted as valid secondary epilogues in reachable functions (109 leaf, 247 stack PR reload); 23 dead code fragments proven unexecutable across 6 premises; active RTS universe established at 994 sites; canonical indirect denominator established at 2,582; Mednafen relative input timing offset resolved.
OPEN QUESTIONS: None for T2-ASM-12.2.
EXACT NEXT ACTION: Proceed to T2-ASM-13 (Targeted caller-domain and PR-path recovery over the 103,970-byte threat frontier).
