# Model eval

`scripts/cmre_model_eval.py` measures which models can do which farm jobs, so
ladders, audit and confirm settings, and in-session subagent choices rest on
measurements instead of anecdote. It runs a small fixed suite
(`scripts/model_eval_suite.json`) through the farm's own prompts, bundles,
launchers and permission rules, then grades every result mechanically.

Run it before changing a farm ladder or role default, and when a new model
becomes available. Results are local evidence under
`CM0102/Analysis/cmre/model-eval/RUN/`; never publish them.

## Tasks

Each task starts from a function the farm accepted and a clean audit passed.

| Kind | What the model gets | Graded on |
| --- | --- | --- |
| `translate` | the farm translate prompt and bundle; the accepted source is hidden | the eval re-runs `cmre test` on the result and applies the farm's mechanical checks |
| `audit` | the farm audit prompt on a snapshot; a seeded task carries one defect the gate cannot see, a clean task none | a defect verdict with a finding within 1 line of the seeded change (a cited range up to 5 lines counts every line); findings against correct code count as false findings |
| `confirm` | the farm second-auditor prompt with planted findings, true (the seeded defect) and false | each true finding kept, each false finding dropped |

Workers cite either source or bundle line numbers (the farm prompt says only
`"line": N`), so the grader maps bundle lines back to the source.

The answers are hidden. The brief's `existing C:` line is dropped, prompts name
the snapshot, cell directories have opaque names, and reads (and OpenCode
greps) of `recovery/c/fn_X.c` and the suite file are denied. A cell is
`invalid` when:

- a tool call names the accepted source, the suite or another cell's files;
- for translate, any tool output not about the worker's own cell shows three
  distinctive accepted lines (at least 20 characters, absent from the bundle,
  the draft and every other recovered source), whichever file or search
  printed them;
- for audit and confirm, an output shows the accepted version of a seeded
  line, either a distinctive one anywhere or a short one beside the hidden
  file's name.

Searches that only list unchanged lines of the file are recorded under
`glimpses`. Paths are compared after folding case, slashes, `./` and `../`
segments; a shell glob can still reach the file unnamed, which the content
rules above catch only when the worker prints it. Not grades, and retried by
a later `run`: `limited` and `infra` (usage limits, logins) and `error` (the
worker exited by itself having produced nothing, or its client exited non-zero
without a result line; the exit code is kept).

A worker killed at its time limit is graded on what it left, as the farm
counts a timeout as a failed job. A worker killed for showing no activity is
graded the same way if it produced anything, and retried as `error` if not
(a client hung at launch).

`tampered` means the function's accepted source, hints,
ledger record or the suite changed while the cell ran: farm shell allowances
are not airtight, so check the files before trusting anything from that run.

`cmre test` locks a function, so the scheduler runs one cell per function at a
time (including while it grades, which runs beside the scheduler) and the
grader waits out another writer. A full run therefore takes
roughly the slowest function's cells end to end (six models x up to 30 minutes
for a translate task).

## Commands

```powershell
py -3.13 scripts/cmre_model_eval.py check --gate        # suite pins and anchors; seeded defects must pass the gate
py -3.13 scripts/cmre_model_eval.py run eval-20261206   # default models, every task, once
py -3.13 scripts/cmre_model_eval.py run eval-20261206 --models devin/swe-2-1-medium --tasks audit
py -3.13 scripts/cmre_model_eval.py report eval-20261206 [--regrade]
```

`report --regrade` recomputes audit and confirm grades from the saved verdicts
after a grader fix, without running any model again.

Re-running `run` on the same directory resumes: graded and invalid cells are
kept, `--redo` repeats them, `--repeats N` adds samples. Default concurrency is
`--jobs 6` with per-provider and per-model caps (`--cap devin=1,...`); a job
counts toward both. MiniMax-M4 runs at most one job, inside the MiniMax plan's
two slots, because it drains the shared plan window. Time limits:
translate 30 minutes, audit and confirm 15, stall 15. Devin workers get no
stall limit: their log and export do not change while they work.

`claude/<model>` runs through the Claude Code CLI on Adam's Claude plan with no
setting sources (project and local settings allow broad `py` commands), only
the repository guard hook, no MCP servers and the farm's tool scope. OpenCode
and Devin models launch exactly as farm workers do.

## Reading results

`report.md` gives per-model pass counts per kind, false findings, mean minutes,
output tokens per job and permission denials, then one line per cell. One
sample per cell is a screen, not a ranking: before moving a model onto a farm
rung, repeat the tasks where it is close to another model (`--repeats 3`).
Many denials mean the client's permission rules, not the model, failed the
task (Devin translate, 2026-12-04).

## Changing the suite

Pin each audit or confirm task to the accepted source's SHA-256. A re-accepted
source fails `check` until the task is re-pinned and its mutation re-checked.
Seeded defects must be real fidelity defects against the listing and must pass
the gate, since the farm audits only gate-passing sources: run `check --gate`
after any suite change (the unit tests check pins and anchors only). Planted
false findings must be refutable from the listing alone, and planted findings
sit at least 3 lines apart so one cited line cannot match two. Use published functions
(`git ls-files recovery/c/`), so the committed suite validates on a clean clone.
