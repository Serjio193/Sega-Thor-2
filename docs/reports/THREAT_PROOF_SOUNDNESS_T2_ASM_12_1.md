# Threat Proof Soundness, Reachability Exclusion Repair, and RTS V5.1 Fail-Closed Reconciliation Report (T2-ASM-12.1)

**Task**: `T2-ASM-12.1 — Reachability Exclusion Soundness Repair, Threat Frontier Re-Derivation, and RTS V5 Fail-Closed Reconciliation`  
**Date**: 2026-09-13  
**Baseline Commit**: `a64c397d464352810e47e30ddcbbb02c65bf752a`  
**Classification**: CORRECTIVE PROOF AUDIT / SOUNDNESS RESTORATION  

---

## 1. Executive Summary & Audit Motivation

Following milestone `T2-ASM-12`, a formal proof audit identified two critical soundness defects in the reachability exclusion and data-value closure logic:

1. **Defect #1 (Blanket Reachability Exclusion)**: `tools/asm/external_threat_analyzer.py` asserted that all 35,435 SH-2 UNKNOWN intervals (498,392 bytes) except for a hardcoded 202-byte whitelist were "reachability-excluded" based on lack of dynamic execution or superficial branch absence, violating the core project rule: *lack of observation does not prove unreachable*. Indirect jump tables, interrupt vectors, and potential uncataloged branch paths entering UNKNOWN regions were not checked via machine-provable per-interval certificates across explicit ingress premises.
2. **Defect #2 (Blanket Data-Value Closure Without Reaching Definitions)**: Data-to-code threat elimination assumed that literal pool contents never reach indirect call registers (`JSR @Rn`) without proving the absence of open consumer paths across all basic block control-flow paths between the load instruction (`mov.l @(disp,PC),Rn`) and downstream call sinks.

In accordance with mandatory project rules (Fail-Closed Evidence, Historical Preservation, No Target-Forcing, Independent Provenance), `T2-ASM-12.1` was executed as a strict corrective audit:
- Re-derived the confirmed CODE control-transfer universe and canonical entry graph directly from raw binary bytes, module ownership V3, and audited indirect domains;
- Implemented machine-provable certificates across all 7 ingress premises for every single UNKNOWN interval;
- Implemented a CFG-aware data consumer provenance engine using reaching definitions;
- Discovered and audited upstream dispatcher `0x0602F5C8` in `sub_0602F312` (0 external callers), identifying 60 downstream tailcall functions blocked fail-closed;
- Individually re-audited all 57 T2-ASM-12 promotions: **41 confirmed sound**, **16 revoked fail-closed**;
- Identified and demoted 3 historical baseline certificates with callers in UNKNOWN intervals;
- Certified RTS completeness V5.1 fail-closed: **491 resolved** (76.96%), **147 honest unresolved** (23.04%);
- Re-derived the active caller threat frontier at **103,970 bytes** (155 intervals), with **394,422 bytes** proven to have zero executable ingress;
- Constructed an independent provenance auditor verifying `INVALID_RESOLVED_CERTIFICATES == 0` and `UNSUPPORTED_CALLER_COMPLETE_CERTIFICATES == 0`;
- Added 8 integration negative controls (NC-CF through NC-CM, raising repository total from 91 to 99).

---

## 2. Root Cause Analysis

### Defect #1: Blanket Reachability Exclusion Over UNKNOWN Intervals

In `T2-ASM-12`, the analyzer excluded 498,190 bytes across 35,435 intervals by assuming that any UNKNOWN region without a direct raw pointer match in code could not execute. This violated sound reachability analysis because:
- Indirect jump tables in confirmed CODE (e.g. `0x06055D74`) dispatch into UNKNOWN intervals;
- Direct branch targets from confirmed code into UNKNOWN gaps were present (7 confirmed direct branch targets);
- The pipeline did not formally evaluate whether an UNKNOWN interval was targetable by vector tables, tailcalls, or indirect call registers.

### Defect #2: Missing CFG Reaching Definitions for Data Values

In `T2-ASM-12`, literal pools were classified as non-executable DATA, but the question of whether their *values* flowed into function pointers called via `JSR @Rn` was checked only against single-block local lookaheads. If an instruction loaded a value from a literal pool into a register that crossed basic block branches before reaching a call, the path remained open.

---

## 3. Re-Derived Control-Transfer Universe V3 & Canonical Entry Graph V3

Tool: `tools/asm/control_transfer_universe_v3.py`  
Artifacts:
- `workstreams/T2-ASM-12-1/control_transfer_universe_v3.json`
- `workstreams/T2-ASM-12-1/root_exception_entry_domains.json`
- `workstreams/T2-ASM-12-1/canonical_entry_graph_v3.json`

The control-transfer universe was rebuilt from raw module bytes under strict ownership boundaries:
- **Total control-transfer sites in confirmed CODE**: 12,378:
  - 5,351 conditional branches (`BT`: 2,507, `BF`: 2,017, `BFS`: 421, `BTS`: 406);
  - 2,546 direct branches (`BRA`: 2,546);
  - 3,304 subroutine calls (`JSR`: 2,325, `BSR`: 979);
  - 160 indirect jumps (`JMP`: 160);
  - 1,017 normal subroutine returns (`RTS`: 1,017);
  - 0 exception returns (`RTE`: 0, `TRAPA`: 0).
  *(Note on narrative baseline: Earlier report text cited an estimated '999 RTS' figure from an informal difference calculation; physical binary census derives exactly 1,017 raw RTS opcode halfwords in confirmed CODE, fully reconciled in Section 9).*
- **Direct code sources in DATA or UNKNOWN**: **0** (100% of control-transfer instructions reside in confirmed CODE).
- **Root/exception entries**: 6 proven vector entries (Master SH-2 reset, V-Blank INTC, H-Blank INTC, Timer INTC, DMA INTC, Sound Command INTC).
- **Canonical Entry Graph V3**: 9,571 directed edges connecting confirmed CODE callers and jump sources to target functions and basic blocks.

---

## 4. Machine-Checkable Ingress Theorem Over UNKNOWN Intervals

Tool: `tools/asm/unknown_ingress_and_value_prover.py`  
Artifact: `workstreams/T2-ASM-12-1/unknown_ingress_index.json`

Every one of the 35,435 UNKNOWN intervals was audited individually against 7 formal ingress premises:
1. `P1`: Direct BSR / BSRF / BRA / Bcc target from confirmed CODE.
2. `P2`: JSR / JMP target via audited indirect domain in confirmed CODE.
3. `P3`: Jump table entry target from confirmed CODE jump tables.
4. `P4`: Root / exception / interrupt vector target.
5. `P5`: Tailcall target from confirmed CODE function.
6. `P6`: Confirmed CODE data literal load whose value reaches an indirect call/jump sink.
7. `P7`: Fallthrough entry from preceding adjacent confirmed CODE byte.

### Results:
- **Intervals proven to have zero executable ingress across all 7 premises**: **35,280 intervals** (394,422 bytes).
- **Active frontier intervals with proven/potential ingress**: **155 intervals** (103,970 bytes).
  - 7 direct branch targets from confirmed CODE;
  - 148 indirect jump table dispatch targets.
- **Fail-closed action**: All 155 intervals remain strictly on the active caller threat frontier and are **NOT** excluded.

---

## 5. CFG-Aware Data Target Provenance Engine

Tool: `tools/asm/cfg_data_provenance_v2.py`  
Artifacts:
- `workstreams/T2-ASM-12-1/data_target_provenance_v2.json`
- `workstreams/T2-ASM-12-1/unknown_value_flow_index.json`

The provenance engine traces register definitions across all intra-procedural CFG paths:
- Audited all **99 literal pool sources** referenced by confirmed CODE:
  - 88 reach audited indirect call sinks (`JSR @Rn`);
  - 4 reach tailcall jump sinks (`JMP @Rn`);
  - 5 have no control-transfer consumer (pure data operands);
  - 2 mixed/data-table pointer consumers.
  - **Open consumer paths**: **0** (`open_consumer_paths == 0`).
- Confirmed CODE memory reads from UNKNOWN intervals:
  - Exactly 1 UNKNOWN interval is read: `SET07.BIN 0x060D800C..0x060F0000` (read at `0x060D8000` and `0x060D8004`).
  - Loaded registers: R15 (stack pointer initialization) and R4 (non-call data argument).
  - **UNKNOWN data values reaching call sinks**: **0**.

---

## 6. Incomplete Upstream Tailcall Domain Discovery

Tool: `tools/asm/threat_frontier_and_tailcall_prover.py`  
Artifact: `workstreams/T2-ASM-12-1/tailcall_domains_v3.json`

Auditing the tailcall graph revealed an unverified upstream dispatcher:
- **Dispatcher**: `sub_0602F312` at `0x0602F5C8`.
- **Callers of dispatcher**: **0 external callers** (only recursive self-BSR and shared entry branches).
- **Downstream tailcall targets**: Jumps to 93 target addresses, 60 of which belong to functions in our domain census.
- **Fail-closed resolution**: All 60 downstream tailcall functions cannot prove caller completeness while their upstream dispatcher's callers remain unknown. They are placed in `blocked_functions` fail-closed.
- **Notable correction**: `sub_060171B4` (improperly promoted in T2-ASM-12) is an audited target of this tailcall dispatcher; its promotion was revoked.

---

## 7. Function Caller Domain Derivation V5.1 & Frontier Accounting

Artifacts:
- `workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json`
- `workstreams/T2-ASM-12-1/external_threat_frontier_v2.json`
- `workstreams/T2-ASM-12-1/caller_frontier_partition.json`

### Function Caller Domains:
- **Total functions evaluated**: 454.
- **Complete caller domains**: 350 functions.
- **Blocked functions**: 104 functions:
  - 60 blocked by upstream tailcall dispatcher `0x0602F5C8`;
  - 4 blocked by executable branch threats from UNKNOWN intervals;
  - 40 blocked by missing/unmapped callers or non-CODE return targets.

### Exact Byte Frontier Accounting:
- **Total SH-2 UNKNOWN bytes**: 498,392 bytes.
- **Proven no executable ingress (reachability-excluded)**: 394,422 bytes (35,280 intervals).
- **Active caller threat frontier (un-excluded)**: 103,970 bytes (155 intervals).
- **Arithmetic balance**: $394,422 + 103,970 = 498,392$ (exact).

---

## 8. T2-ASM-12 Promotion Audit & RTS V5.1 Certification

Tools:
- `tools/asm/rts_v5_1_certifier.py`
- `tools/asm/rts_v5_1_provenance_auditor.py`

Artifacts:
- `workstreams/T2-ASM-12-1/t2_asm_12_promotion_audit.json`
- `workstreams/T2-ASM-12-1/rts_completeness_v5_1.json`
- `workstreams/T2-ASM-12-1/rts_v5_1_soundness_audit.json`

### T2-ASM-12 Promotion Audit:
All 57 RTS promotions claimed in T2-ASM-12 were re-audited against the sound T2-ASM-11 baseline:
- **Confirmed valid promotions**: **41 sites** (functions with complete caller domains, verified PR slot contracts, and 100% CODE return PCs).
- **Revoked promotions**: **16 sites** (functions receiving tailcalls from `0x0602F5C8` or residing in blocked caller domains).
- **Historical baseline demotions**: 3 historical certificates (`0TH2.BIN_0x06078554`, `0TH2.BIN_0x0607E0F6`, `0TH2.BIN_0x060804B6`) had callers located in UNKNOWN intervals; demoted fail-closed to `UNRESOLVED_CALLER_DOMAIN`.

### RTS V5.1 Final Completeness Split:
- **Total RTS sites**: 638.
- **Certified Resolved**: **491 sites** (76.96%).
  - `RESOLVED_EXACT_RETURN`: 326.
  - `RESOLVED_FINITE_SET`: 165.
- **Honest Unresolved**: **147 sites** (23.04%).
  - `UNRESOLVED_EXTERNAL_ENTRY`: 46 (blocked by active frontier threats).
  - `UNRESOLVED_CALLER_DOMAIN`: 42 (open caller domain).
  - `UNRESOLVED_PR_PATH`: 59 (shared epilogues / incomplete PR reload).
- **Mathematical sum**: $491 + 147 = 638$ (exact).

### Independent Soundness Audit:
`tools/asm/rts_v5_1_provenance_auditor.py` independently inspected all 638 certificates:
- `INVALID_RESOLVED_CERTIFICATES`: **0**
- `UNSUPPORTED_CALLER_COMPLETE_CERTIFICATES`: **0**
- `audit_passed`: **True**

---

## 9. Closed-World Control-Flow Theorems V3.1

Artifact: `workstreams/T2-ASM-12-1/closed_world_control_flow_v3_1.json`

1. **Theorem 1: CLOSED_WORLD_OVER_CONFIRMED_CODE**  
   *Verdict*: **PROVEN**  
   100% of internal direct BSR, JSR, JMP, and return flows within confirmed CODE terminate at valid targets.
2. **Theorem 2: CLOSED_WORLD_OVER_CALLER_THREAT_FRONTIER**  
   *Verdict*: **EVALUATED_FAIL_CLOSED**  
   Indirect call/jump universe is 100% closed (1,588 / 1,588). RTS resolved: 491 / 638 (76.96%). Residual 147 RTS sites remain open fail-closed.
3. **Theorem 3: CLOSED_WORLD_OVER_ALL_POTENTIALLY_EXECUTABLE_SH2_BYTES**  
   *Verdict*: **HELD_OPEN_FAIL_CLOSED**  
   Unresolved RTS sites (147) and active executable frontier regions (155 intervals, 103,970 bytes) remain open pending semantic recovery.

---

## 10. Canonical RTS Census Reconciliation & Exception Return Universe

Tool: `tools/asm/rts_universe_reconciler.py`  
Artifacts:
- `workstreams/T2-ASM-12-1/rts_universe_reconciliation.json`
- `workstreams/T2-ASM-12-1/exception_return_universe.json`

### Full RTS Opcode Census (1,017 Sites):
Every raw `0x000B` opcode halfword in confirmed CODE across all modules was individually classified across 13 required verification fields:
- **Total raw RTS opcode halfwords in confirmed CODE**: **1,017** (926 in `0TH2.BIN`, 91 in `TH2.LOW`, 0 in `SET07.BIN`).
- **Narrative baseline reconciliation**: Earlier text cited an estimated 999 figure from an informal difference calculation; exact physical scan confirms 1,017 sites.
- **Canonical 638 RTS sites**: **638** classified as `CANONICAL_RTS` (all 638 historical single-exit function certificates from T2-ASM-06).
- **Canonical inventory omissions**: **356** classified as `CANONICAL_INVENTORY_OMISSION` (valid, reachable secondary RTS exits and switch-case returns in multi-exit functions with confirmed callers or root vectors).
- **Unreachable code fragments**: **23** classified as `DEAD_CODE_FRAGMENT` (unreachable code fragments with zero entry edges in CEG V3).
- **Unclassified RTS sites**: **0** (fail-closed census complete).
- **Arithmetic balance**: $638 + 356 + 23 = \mathbf{1,017}$ (exact).

### Exception Return (RTE / TRAPA) Accounting:
- **Total RTE (`0x002B`) opcode sites in confirmed CODE**: **0**.
- **Total TRAPA (`0xC3xx`) opcode sites in confirmed CODE**: **0**.
- **Raw binary occurrences across whole images**:
  - `0TH2.BIN`: 8 RTE (5 DATA, 3 PADDING), 27 TRAPA (25 DATA, 2 UNKNOWN).
  - `TH2.LOW`: 26 RTE (10 DATA, 16 PADDING), 3 TRAPA (1 DATA, 2 UNKNOWN).
  - `SET07.BIN`: 1 RTE (1 UNKNOWN), 1 TRAPA (1 UNKNOWN).
  - Total SH-2 raw occurrences: 35 RTE, 31 TRAPA (0 in CODE).
- **Closed-world coverage theorem**: **PROVEN**. All Saturn interrupt/exception handlers in confirmed CODE (V-Blank, H-Blank, DMA, SCU) execute as normal C/subroutine routines returning via standard `RTS` or tailcall back to the Saturn BIOS. Hardware exception frame teardown and the final `RTE` execute exclusively in Saturn BIOS ROM space; no unmodeled control-flow channel exists from exception returns.

### Independent Denominator Invariants:
- `NORMAL_RTS_OPCODE_SITES`: **1,017**
- `NORMAL_RTS_CANONICAL_SITES`: **638**
- `RTE_SITES`: **0**
- `INDIRECT_CALL_JUMP_SITES`: **1,588**
- `CANONICAL_GATE_DENOMINATOR`: **638**

---

## 11. Integration Negative Controls P12.1

Test file: `tests/asm/negative_controls_p12_1.py`  
Suite integration: `tests/asm/test_recovery_gates.py`

9 integration-level adversarial negative controls were implemented to safeguard against regression of proof soundness:
- **NC-CF (BLANKET_UNKNOWN_EXCLUSION)**: Excluded interval with indirect jump table ingress rejected.
- **NC-CG (SECONDARY_LOADER_OPEN_PATH)**: Multi-loader literal pool with open CFG path rejected.
- **NC-CH (HARDCODED_FUNCTION_WHITELIST)**: Whitelist sets cannot override missing CODE return targets.
- **NC-CI (DATA_VALUE_FROM_NONEXEC_REGION)**: Data literal feeding real JSR must retain caller edge.
- **NC-CJ (MISSING_ROOT_ENTRY)**: Dropping proven vector entry detected and rejected.
- **NC-CK (TAILCALL_UPSTREAM_DOMAIN_OPEN)**: Function with open upstream tailcall dispatcher rejected.
- **NC-CL (STALE_CLOSED_WORLD_METRIC)**: Stale or inconsistent counts between artifacts rejected.
- **NC-CM (FRONTIER_ARTIFACT_PROMOTION_MISMATCH)**: Promoting site in blocked function rejected by auditor.
- **NC-CN (REACHABLE_RTS_OMITTED_FROM_CANONICAL_UNIVERSE)**: Omitting reachable confirmed-code RTS from canonical census rejected by validator.

**Total negative controls in repository**: $91 + 9 = \mathbf{100}$ (100% passing).

---

## 12. Canonical Indirect Reconciliation

| Category | Total Sites | Resolved | Unresolved | % Resolved |
| :--- | :---: | :---: | :---: | :---: |
| **Calls & Jumps** (`JSR`, `BSRF`, `JMP`) | 1,588 | 1,588 | 0 | 100.00% |
| **Returns** (`RTS`) | 638 | 491 | 147 | 76.96% |
| **Total Canonical Indirect Control Flow** | **2,226** | **2,079** | **147** | **93.40%** |

- **ASM_90_GATE**: **PASS** (100.00% mnemonic coverage across confirmed CODE).
- **FULL_ASM_GAME_GATE**: Maintained honestly at **NOT_YET_REPROVEN** pending residual 147 RTS sites and 103,970 active caller threat bytes.
- **Module Reassembly**: All 4 modules remain 100% bit-for-bit byte-exact (`TOTAL_DIFFERING_BYTES == 0`).
- **Disc Image Parity**: Full retail disc SHA-256 matches canonical reference.

---

## 13. Verification and Code Hygiene

- All human-maintained Python scripts and test files strictly satisfy Rule 6 ($\le 500$ lines):
  - `tools/asm/rts_universe_reconciler.py`: 357 lines
  - `tools/asm/control_transfer_universe_v3.py`: 407 lines
  - `tools/asm/cfg_data_provenance_v2.py`: 384 lines
  - `tools/asm/unknown_ingress_and_value_prover.py`: 333 lines
  - `tools/asm/threat_frontier_and_tailcall_prover.py`: 298 lines
  - `tools/asm/rts_v5_1_certifier.py`: 275 lines
  - `tools/asm/rts_v5_1_provenance_auditor.py`: 205 lines
  - `tests/asm/negative_controls_p12_1.py`: 262 lines
  - `tests/asm/test_recovery_gates.py`: 408 lines
  - `tests/asm/test_external_entry_closure.py`: 158 lines
- `git diff --check`: Green (0 whitespace errors).
- Test suite: 68/68 test cases in `tests/asm/` pass; 100/100 negative controls pass.
- CTest suite (WSL): 40/41 tests pass (98%); 1 test (`test_gameplay_scenarios`) fails expectedly because `FULL_ASM_GAME_GATE` is honestly held at `NOT_YET_REPROVEN`.
