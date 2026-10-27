# Current task

TASK: T2-ASM-12.1 — Reachability Exclusion Soundness Repair, Threat Frontier Re-Derivation, and Canonical RTS Universe Reconciliation
WHY: Perform corrective proof audit to eliminate Known Defect #1 (blanket UNKNOWN reachability exclusion) and Known Defect #2 (blanket data-value channel closure); remove all proof-driving hardcoded whitelists; re-enumerate confirmed SH-2 CODE control-transfer universe and canonical entry graph v3; replace sequential scan with CFG-aware reaching definitions data consumer provenance v2; re-audit all 57 T2-ASM-12 RTS promotions individually; re-derive tailcall domains from graph evidence (audit 0x0602F5C8 in sub_0602F312); produce explicit root/exception entry domains; rebuild caller domains v5.1 and RTS completeness v5.1 from sound T2-ASM-11 baseline (453 resolved); reconcile raw confirmed-CODE RTS opcodes (1,017 sites) against canonical certification inventory (638 sites), proving 356 omissions and 23 dead code fragments; prove 0 RTE and 0 TRAPA in confirmed CODE with closed-world exception coverage PROVEN; implement provenance-aware independent auditor; update closed-world theorem v3.1 and frontier accounting; add 9 integration-level negative controls P12.1 (NC-CF..NC-CN, raising total to 100); repair tests to assert invariants; and preserve 4/4 byte-exact reassembly, full disc SHA, and Mednafen parity under strict fail-closed contract.
CURRENT MILESTONE: ASM-First Recovery Track (docs/DEVELOPMENT_PLAN.md, ADR D-015)
TASK STATUS: COMPLETE
MILESTONE UNDERSTANDING CONFIDENCE: 100%
CURRENT SLICE UNDERSTANDING CONFIDENCE: 100%
SLICE CONFIDENCE EVIDENCE: All 18 phases of T2-ASM-12.1 corrective proof audit and RTS universe reconciliation completed. Control-transfer universe V3 (12,378 sites), root/exception entries (6 entries), canonical entry graph V3 (9,571 edges) re-derived. Per-interval 7-premise ingress theorem executed over all 35,435 UNKNOWN intervals: 35,280 proven no executable ingress (394,422 bytes), 155 active frontier intervals (103,970 bytes). CFG-aware data consumer provenance engine proved 0 open consumer paths across 99 literal pool sources; 0 UNKNOWN data values reach call sinks. Upstream tailcall dispatcher 0x0602F5C8 in sub_0602F312 audited (0 external callers), blocking 60 downstream tailcall functions fail-closed. 57 T2-ASM-12 promotions re-audited: 41 confirmed valid, 16 revoked; 3 baseline certificates demoted. Master RTS V5.1 certified: 491 resolved (76.96%), 147 unresolved (23.04%). Canonical RTS universe reconciled: 1,017 raw confirmed-CODE RTS opcodes = 638 canonical + 356 omissions + 23 dead code fragments. Exception returns proved: 0 RTE / 0 TRAPA in confirmed CODE; closed-world coverage PROVEN. Independent provenance auditor verified INVALID_RESOLVED_CERTIFICATES == 0 and UNSUPPORTED_CALLER_COMPLETE_CERTIFICATES == 0. Closed-world theorems V3.1 verified. 9 integration negative controls P12.1 (NC-CF..NC-CN) implemented and passing (total 100/100). All 68 pytest tests pass. CTest 40/41 pass (98%). 4/4 modules byte-exact.
ACCEPTANCE CRITERIA:
- [x] Phase 0: Baseline reproduction (commit a64c397..., 4/4 hashes, disc SHA, 91 negative controls, 63 pytest, 41 CTests, reporting reconciliation);
- [x] Defect #1: Delete blanket reachability exclusion; evaluate individual premises across all UNKNOWN intervals (workstreams/T2-ASM-12-1/unknown_ingress_index.json);
- [x] Defect #2: Delete blanket data-value closure; enumerate confirmed-CODE readers and trace value flows (workstreams/T2-ASM-12-1/unknown_value_flow_index.json);
- [x] Phase 1: Audit all 57 T2-ASM-12 promotions individually (workstreams/T2-ASM-12-1/t2_asm_12_promotion_audit.json);
- [x] Phase 2: Remove all proof-driving hardcoded whitelists (branch_threat_targets, tailcall_fns, open_caller_sites);
- [x] Phase 3: Rebuild control-transfer universe v3 and canonical entry graph v3 (workstreams/T2-ASM-12-1/control_transfer_universe_v3.json, canonical_entry_graph_v3.json);
- [x] Phase 4: CFG-aware data consumer provenance v2 with reaching definitions (workstreams/T2-ASM-12-1/data_target_provenance_v2.json, OPEN_CONSUMER_PATHS == 0);
- [x] Phase 5: Rebuild external threat frontier v2 with cleared_functions and blocked_functions (workstreams/T2-ASM-12-1/external_threat_frontier_v2.json);
- [x] Phase 6: Re-audit candidate regions with alignment, delay slots, readers, target construction;
- [x] Phase 7: Re-derive tailcall domains from graph evidence (audit 0x0602F5C8, workstreams/T2-ASM-12-1/tailcall_domains_v3.json);
- [x] Phase 8: Explicit root and exception entry domains (workstreams/T2-ASM-12-1/root_exception_entry_domains.json);
- [x] Phase 9: Rebuild caller domains v5.1 from graph evidence (workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json);
- [x] Phase 10: Master RTS V5.1 certification from T2-ASM-11 baseline (workstreams/T2-ASM-12-1/rts_completeness_v5_1.json);
- [x] Phase 11: Independent provenance-aware auditor (tools/asm/rts_v5_1_provenance_auditor.py <= 500 lines, INVALID_RESOLVED == 0, UNSUPPORTED_CALLER == 0);
- [x] Phase 12: Closed-world control flow v3.1 derived dynamically (workstreams/T2-ASM-12-1/closed_world_control_flow_v3_1.json);
- [x] Phase 13: Frontier accounting partition (workstreams/T2-ASM-12-1/caller_frontier_partition.json);
- [x] Phase 14: Canonical RTS universe census reconciliation (1,017 sites = 638 canonical + 356 omissions + 23 dead code; workstreams/T2-ASM-12-1/rts_universe_reconciliation.json);
- [x] Phase 15: Exception return universe proof (0 RTE / 0 TRAPA in confirmed code, closed-world coverage PROVEN; workstreams/T2-ASM-12-1/exception_return_universe.json);
- [x] Phase 16: 9 integration-level negative controls P12.1 (NC-CF..NC-CN, raising total to 100);
- [x] Phase 17: Repair tests to assert proof invariants rather than desired counts;
- [x] Phase 18: Full regression (4/4 byte exact, disc SHA exact, Mednafen 0 divergence, 100 NCs, 68 pytest, CTests 40/41, git diff --check, <=500 lines);
- [x] Phase 19: Scorecard, documentation, and mandatory final report (docs/reports/THREAT_PROOF_SOUNDNESS_T2_ASM_12_1.md).

EVIDENCE AVAILABLE:
- Canonical RUS binary bytes in .private/rus/
- Baseline commit a64c397d464352810e47e30ddcbbb02c65bf752a
- Sound RTS V4 audit in workstreams/T2-ASM-11/rts_completeness_v4.json (453 resolved, 185 unresolved)
- Byte ownership V3 in workstreams/T2-ASM-10/module_byte_ownership_v3.json
- T2-ASM-12-1 proof artifacts in workstreams/T2-ASM-12-1/

KNOWN UNKNOWNS:
- Resolution of the 147 residual RTS sites (59 PR path, 42 caller domain, 46 external entry threats);
- Semantic disassembly and control-flow classification of the 103,970 active threat frontier bytes (155 intervals) and remaining 498,392 SH-2 UNKNOWN bytes.

ALLOWED SCOPE:
- Corrective proof audit, ingress index, value flow index, promotion audit, control-transfer universe v3, CFG-aware data provenance v2, threat frontier v2, tailcall domains v3, root/exception domains, caller domains v5.1, RTS completeness v5.1, RTS universe reconciliation, exception return universe, provenance auditor, closed-world v3.1, frontier partition, negative controls P12.1, test repair, documentation.

OUT OF SCOPE:
- Broad 498,392-byte UNKNOWN semantic sweep, sound recovery (T2-SND-01), ASM→C++ translation, metric forcing.

## Session checkpoint

CURRENT MILESTONE: ASM-First Recovery Track (docs/DEVELOPMENT_PLAN.md, ADR D-015)
CURRENT TASK: T2-ASM-12.1 Reachability Exclusion Soundness Repair, Threat Frontier Re-Derivation, and Canonical RTS Universe Reconciliation
TASK STATUS: COMPLETE
MILESTONE UNDERSTANDING CONFIDENCE: 100%
CURRENT SLICE UNDERSTANDING CONFIDENCE: 100%
LAST VERIFIED RESULT: RECONCILIATION_SOUND (491 resolved, 147 unresolved canonical RTS; 1,017 raw RTS reconciled to 638 canonical + 356 omissions + 23 dead code; 0 RTE / 0 TRAPA in confirmed code; 100/100 NCs pass; 68/68 pytest pass; CTest 40/41 pass [98%]; 4/4 byte exact; disc SHA exact; all tools <= 500 lines)
FILES CHANGED: tools/asm/*, tests/asm/*, workstreams/T2-ASM-12-1/*, docs/*, TASK.md
TESTS RUN: pytest tests/asm/ -v (68 passed), python tests/asm/negative_controls_p12_1.py (9 passed), python tests/asm/test_recovery_gates.py (100 passed), ctest (40/41 passed in WSL).
NEW KNOWLEDGE: 35,280 intervals proven no executable ingress across 7 premises; active threat frontier isolated to 103,970 bytes (155 intervals); upstream dispatcher 0x0602F5C8 in sub_0602F312 blocks 60 downstream tailcall functions fail-closed; 41 valid promotions, 16 revoked fail-closed; 3 historical demotions; 491 resolved RTS soundly certified with 0 invalid certificates; 1,017 raw RTS opcodes in confirmed CODE reconciled without omissions; 0 RTE and 0 TRAPA in confirmed CODE.
OPEN QUESTIONS: None for T2-ASM-12.1.
EXACT NEXT ACTION: Proceed to next approved milestone in roadmap (e.g. targeted resolution of residual 147 RTS sites or semantic recovery of active frontier regions).
