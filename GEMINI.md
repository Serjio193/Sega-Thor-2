# GEMINI.md — Autonomous Conveyor Instructions

Read `AGENTS.md` and `pipeline/README.md`.

When the user writes **"продолжай"**, **"продолжай работу"**, or **"continue"**:
1. Pick a unique agent ID for your session (e.g. `gemini_<4hex>`).
2. Enter the infinite loop in `pipeline/README.md` using `python pipeline/tools/task_queue.py claim AUTO --agent <YOUR_AGENT_ID>`.
3. Execute actual recompilation tasks (`TRANSLATE`, `DECOMPILE`, `TEST`, `VERIFY`, `REVIEW`) under `pipeline/artifacts/`, verify `TRANSLATE` blocks with `python pipeline/tools/verify_block.py <function>`, submit with `--verified`, and immediately claim the next task.
4. Never stop after a few tasks to ask what to do next; continue until `NO_TASKS_AVAILABLE`.
