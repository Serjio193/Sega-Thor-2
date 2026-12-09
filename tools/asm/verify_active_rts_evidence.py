#!/usr/bin/env python3
"""Verify the active RTS evidence pins and structural accounting, without writing artifacts.

Passing this check does not establish CFG reachability, caller coverage, saved PR
provenance, or the full ASM/native gate. The canonical inputs remain read-only.
"""

import argparse
from collections import Counter
import hashlib
import json
import math
from pathlib import Path, PurePosixPath
import re
import sys

REPO_ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO_ROOT))

from tools.asm.rts_v6_1_soundness_auditor import RTSV61SoundnessAuditor


class ActiveRTSEvidenceError(ValueError):
    """Invalid or inconsistent evidence selected by the scorecard."""


def _object(value, field):
    if not isinstance(value, dict):
        raise ActiveRTSEvidenceError(f"{field} must be a JSON object")
    return value


def _count(obj, key, context):
    value = obj.get(key)
    if type(value) is not int or value < 0:
        raise ActiveRTSEvidenceError(f"{context}.{key} must be a nonnegative integer")
    return value


def _check_counts(obj, expected, context):
    for key, value in expected.items():
        actual = _count(obj, key, context)
        if actual != value:
            raise ActiveRTSEvidenceError(f"{context}.{key}: expected {value}, got {actual}")


def _check_ratio(obj, key, expected, context):
    value = obj.get(key)
    if (type(value) not in (float, int) or not 0 <= value <= 100
            or not math.isclose(value, expected, rel_tol=0, abs_tol=1e-12)):
        raise ActiveRTSEvidenceError(f"{context}.{key}: expected {expected}, got {value!r}")


def _load_json(data, context):
    def unique_keys(pairs):
        result = {}
        for key, value in pairs:
            if key in result:
                raise ActiveRTSEvidenceError(f"{context}: duplicate JSON key {key!r}")
            result[key] = value
        return result

    try:
        return _object(json.loads(data, object_pairs_hook=unique_keys), context)
    except (UnicodeError, json.JSONDecodeError) as exc:
        raise ActiveRTSEvidenceError(f"{context}: invalid JSON ({exc})") from exc


def _load_pinned_document(root, value, label, filename_stem):
    pin = _object(value, f"active_rts_evidence.{label}")
    version = pin.get("version")
    digest = pin.get("sha256")
    path_value = pin.get("path")
    if not isinstance(version, str) or not re.fullmatch(r"[0-9]+\.[0-9]+", version):
        raise ActiveRTSEvidenceError(f"{label} pin requires a numeric major.minor version")
    if not isinstance(digest, str) or not re.fullmatch(r"[0-9a-f]{64}", digest):
        raise ActiveRTSEvidenceError(f"{label} pin requires a lowercase SHA-256")
    if not isinstance(path_value, str) or "\\" in path_value or ":" in path_value:
        raise ActiveRTSEvidenceError(f"{label} pin requires a repo-relative path")
    relative = PurePosixPath(path_value)
    if relative.is_absolute() or ".." in relative.parts or relative.as_posix() != path_value:
        raise ActiveRTSEvidenceError(f"{label} pin requires a normalized repo-relative path")

    expected_name = f"{filename_stem}_v{version.replace('.', '_')}.json"
    if relative.name != expected_name:
        raise ActiveRTSEvidenceError(f"{label} path must name {expected_name}")
    try:
        path = (root / relative).resolve(strict=True)
        if not path.is_relative_to(root):
            raise ActiveRTSEvidenceError(f"{label} path resolves outside the repository")
        data = path.read_bytes()
    except (OSError, RuntimeError) as exc:
        raise ActiveRTSEvidenceError(f"{label} pin cannot be read: {path_value}") from exc
    if hashlib.sha256(data).hexdigest() != digest:
        raise ActiveRTSEvidenceError(f"{label} pin SHA-256 mismatch: {path_value}")

    document = _load_json(data, label)
    if document.get("version") != version:
        raise ActiveRTSEvidenceError(f"{label} document version does not match its pin")
    return document


def _site_identity(row):
    # V6.1 records omit the generation for the original loaded module instance.
    module = row["module"]
    generation = row.get("generation", 0)
    if not isinstance(module, str) or not module or type(generation) is not int or generation < 0:
        raise ValueError("invalid module or generation")
    pc = row["runtime_pc"]
    if not isinstance(pc, str) or not re.fullmatch(r"0[xX][0-9a-fA-F]{1,8}", pc) or int(pc, 16) & 1:
        raise ValueError("invalid SH-2 RTS address")
    return module, generation, int(pc, 16)


def _audit_certificate(root, certificate):
    try:
        auditor = RTSV61SoundnessAuditor(root)
        auditor.rts_doc = certificate
        rows = certificate["certificates"]
        active_records = [row for row in auditor.universe["records"]
                          if row["in_conservative_active_denominator"] is True]
        observed = Counter(_site_identity(row) for row in rows)
        expected = Counter(_site_identity(row) for row in active_records)
        if observed != expected:
            raise ActiveRTSEvidenceError("certificate sites do not match the canonical active RTS universe")
        audit = auditor.audit_soundness(write_output=False)
    except ActiveRTSEvidenceError:
        raise
    except (OSError, KeyError, AttributeError, TypeError, ValueError) as exc:
        raise ActiveRTSEvidenceError(f"certificate structural audit could not run: {exc}") from exc

    if not audit["all_soundness_invariants_hold"]:
        failures = [key for key in ("invalid_resolved_certificates", "unsupported_caller_domains",
                                     "unsupported_pr_proofs", "missing_active_certificates",
                                     "dead_fragment_leakage", "return_pcs_out_of_code") if audit[key]]
        failures.extend(key for key in ("denominator_consistency", "fail_closed_integrity") if not audit[key])
        raise ActiveRTSEvidenceError("certificate structural audit failed: " + ", ".join(failures))
    return rows, auditor.universe


def _verify_open_coverage_claims(scorecard, aggregate, unresolved):
    if not unresolved:
        return
    gates = _object(scorecard.get("gates", {}), "scorecard.gates")
    full_gate = _object(gates.get("FULL_ASM_GAME_GATE", {}), "scorecard FULL_ASM_GAME_GATE")
    if scorecard.get("overall_status") == "COMPLETE" or full_gate.get("status") == "PASS":
        raise ActiveRTSEvidenceError("unresolved active continuations prohibit a full-gate completion claim")

    open_theorems = {"CLOSED_WORLD_OVER_CALLER_THREAT_FRONTIER",
                     "CLOSED_WORLD_OVER_ALL_POTENTIALLY_EXECUTABLE_SH2_BYTES"}
    theorems = aggregate.get("theorems", [])
    if not isinstance(theorems, list):
        raise ActiveRTSEvidenceError("aggregate.theorems must be a list")
    for record in theorems:
        theorem = _object(record, "aggregate theorem record")
        name = theorem.get("name")
        if not isinstance(name, str):
            raise ActiveRTSEvidenceError("aggregate theorem requires a name")
        if name in open_theorems and theorem.get("verdict") == "PROVEN":
            raise ActiveRTSEvidenceError(f"unresolved active continuations contradict {name}")


def verify_active_rts_evidence(repo_root: Path, scorecard: dict, *, allow_legacy: bool = False) -> dict:
    """Verify the selected evidence version and derive the active scorecard counts."""
    _object(scorecard, "scorecard")
    if "active_rts_evidence" not in scorecard:
        if allow_legacy:
            return {"active": False, "proof_scope": "no_active_selector"}
        raise ActiveRTSEvidenceError("scorecard.active_rts_evidence is required")

    root = Path(repo_root).resolve()
    selector = _object(scorecard["active_rts_evidence"], "scorecard.active_rts_evidence")
    certificate = _load_pinned_document(root, selector.get("certificate"), "certificate", "rts_completeness")
    aggregate = _load_pinned_document(root, selector.get("aggregate"), "aggregate", "closed_world_control_flow")
    rows, universe = _audit_certificate(root, certificate)

    states = [row.get("resolution_status") for row in rows if row["is_certified_resolved"] is False]
    if any(not isinstance(state, str) or not state.startswith("UNRESOLVED_") for state in states):
        raise ActiveRTSEvidenceError("every unresolved certificate requires an UNRESOLVED status")
    breakdown = dict(Counter(states))
    total_rts = len(rows)
    unresolved_rts = len(states)
    resolved_rts = total_rts - unresolved_rts
    _check_counts(certificate, {
        "total_active_rts_certificates": total_rts,
        "resolved_count": resolved_rts,
        "unresolved_count": unresolved_rts,
    }, "certificate")
    _check_ratio(certificate, "resolution_rate_percent", round(100 * resolved_rts / total_rts, 2), "certificate")

    metrics = _object(aggregate.get("metrics"), "aggregate.metrics")
    call_jump_total = _count(universe, "canonical_call_jump_sites", "canonical RTS universe")
    call_jump_resolved = _count(metrics, "canonical_indirect_call_jump_resolved", "aggregate.metrics")
    if call_jump_resolved > call_jump_total:
        raise ActiveRTSEvidenceError("aggregate call/jump resolved count exceeds the canonical denominator")
    total = call_jump_total + total_rts
    resolved = call_jump_resolved + resolved_rts
    unresolved = total - resolved
    _check_counts(universe, {"canonical_indirect_denominator": total}, "canonical RTS universe")
    _check_counts(metrics, {
        "physical_rts_opcode_sites": universe["total_physical_rts_opcodes"],
        "proven_unreachable_dead_rts": universe["proven_unreachable_rts_count"],
        "conservative_active_rts_denominator": total_rts,
        "resolved_rts_sites": resolved_rts,
        "unresolved_rts_sites": unresolved_rts,
        "canonical_indirect_call_jump_sites": call_jump_total,
        "canonical_indirect_call_jump_unresolved": call_jump_total - call_jump_resolved,
        "canonical_indirect_universe_denominator": total,
        "canonical_indirect_universe_resolved": resolved,
        "canonical_indirect_universe_unresolved": unresolved,
    }, "aggregate.metrics")
    for key, source in (("active_normal_rts", "active_normal_rts_count"),
                        ("unresolved_reachability_rts", "unresolved_reachability_count")):
        if key in metrics:
            _check_counts(metrics, {key: _count(universe, source, "canonical RTS universe")}, "aggregate.metrics")
    _check_ratio(metrics, "canonical_indirect_resolution_ratio", resolved / total, "aggregate.metrics")
    declared = _object(metrics.get("unresolved_breakdown"), "aggregate.metrics.unresolved_breakdown")
    if set(declared) != set(breakdown):
        raise ActiveRTSEvidenceError("aggregate unresolved breakdown statuses do not match the certificate")
    _check_counts(declared, breakdown, "aggregate.metrics.unresolved_breakdown")

    accounting = {
        "indirect_sites_total": total,
        "indirect_sites_resolved": resolved,
        "indirect_sites_unresolved": unresolved,
    }
    _check_counts(_object(scorecard.get("metrics"), "scorecard.metrics"), accounting, "scorecard.metrics")
    _verify_open_coverage_claims(scorecard, aggregate, unresolved)

    return {
        "active": True,
        "proof_scope": "structural_and_aggregate_consistency",
        "certificate_version": certificate["version"],
        "aggregate_version": aggregate["version"],
        "active_rts_sites": total_rts,
        "resolved_rts_sites": resolved_rts,
        "unresolved_rts_sites": unresolved_rts,
        "unresolved_breakdown": breakdown,
        **accounting,
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--scorecard", type=Path, default=REPO_ROOT / "workstreams/ASM_RECOVERY_SCORECARD.json")
    parser.add_argument("--allow-legacy", action="store_true", help="report explicitly that no active selector exists")
    args = parser.parse_args()
    try:
        scorecard = _load_json(args.scorecard.read_bytes(), "scorecard")
        result = verify_active_rts_evidence(REPO_ROOT, scorecard, allow_legacy=args.allow_legacy)
    except (ActiveRTSEvidenceError, OSError) as exc:
        print(exc, file=sys.stderr)
        return 1
    print(json.dumps(result, indent=2))
    return 0


if __name__ == "__main__":
    sys.exit(main())
