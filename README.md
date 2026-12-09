# Sega-Thor-2

Evidence-driven reverse engineering and progressive recompilation research for **The Story of Thor 2 / The Legend of Oasis** on Sega Saturn.

This repository contains only legal-safe source, tooling, configuration, documentation, hashes/manifests, and derived metadata. Original commercial disc images, extracted retail binaries, save states, RAM dumps, and other copyrighted game data stay outside GitHub.

## Current status

**Active path: direct SH-2 to C++ AOT, verified on Windows first.** A synthetic Saturnkit build has passed its upstream vectors. Independent comparison and the PC runtime milestone remain open. [Current task](TASK.md) · [ADR D-021](docs/DECISIONS.md)

## Autonomous Recompilation Conveyor ("продолжай работу")

Start from `TASK.md`. The coordinator uses the existing [conveyor](pipeline/README.md) for active AOT packets, dispatches Gemini directly through PowerShell, independently verifies submissions and records a checkpoint before shutdown or account changes. The old ASM-first backlog remains an evidence archive.

## Start here

- `pipeline/README.md` — **autonomous multi-agent recompilation conveyor loop (start here on "продолжай работу")**
- `AGENTS.md` — mandatory project rules
- `docs/PROJECT_STATE.md` — current verified state
- `docs/PIPELINE_VALIDATION_PLAN.md` — sequential experiment plan
- `docs/REVERSE_ENGINEERING.md` — evidence index
- `workstreams/T2-M0-disc-census/README.md` — completed first workstream
- `tools/disc/census_saturn_cd.py` — reproducible legal-safe disc census tool
