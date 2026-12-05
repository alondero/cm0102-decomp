# ADR 0023: Time imports write their documented outputs (opt-in)

Status: proposed (2026-12-05). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md); harness release under
[ADR 0007](0007-harness-releases.md), pending independent review. Opt-in pattern
from [ADR 0016](0016-controlled-file-inputs.md) and [ADR 0017](0017-controlled-allocation-inputs.md).

## Context

`GetSystemTimeAsFileTime`, `GetSystemTime` and `GetLocalTime` cannot fail: Windows
always fills the caller's FILETIME or SYSTEMTIME. The differential-test stubs in
`cmre/imports.py` return a seeded value but write no output, so the caller's
buffer keeps whatever an earlier frame left on the stack. Original callees then
turn those stale bytes into results the gate compares. The bytes depend on the
absolute stack depth, and recovered C frames are rarely the same size as the
original's, so a correct translation fails.

Observed on the pinned 3.9.68 image (SHA-256
`0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`, preferred-image VAs):

- The millisecond helper at 0x009472dc calls `[0x967144]`
  (GetSystemTimeAsFileTime) into `[ebp-8]`, converts it and stores the result
  at 0x00b67a08.
- `fn_006b4360`, case 600: every access to page 0xb67000 matches except
  0x00b67a08, 0xdf30e42a in the original and 0xdd590835 in the C. The values
  pushed into the conversion differ by 0x48, which is exactly the
  difference in stack depth between the two sides (0x203e540 and 0x203e4f8).
- `fn_007fc7e0`, case 602: the same single write differs (0x15811359 and
  0x12200019).
- `fn_0068d370` is held for the same write (cases 535 and 567) under the
  `stale-stack-callee-read` group.

## Decision

1. A boolean hint key, `"time_outputs"`, accepted at the top level or in
   `c_hints`. Absent or `false`, every case runs the previous stubs byte for byte.
   Task-worker hints cannot set it, and it cannot be combined with an
   `import_transcript` (a transcript already supplies every output).
2. With the key set, `imports.outputs` writes, at the call's first argument:
   - for `GetSystemTimeAsFileTime`, the 8-byte FILETIME `seeded_filetime(seed, index)`,
     built like `find_data`'s times (`0x01C0000000000000 + (mix << 20) + mix`);
   - for `GetSystemTime` and `GetLocalTime`, `systemtime()` of that FILETIME
     (local time has a zero bias, as the `FileTimeToLocalFileTime` stub already assumes).

   Both sides receive the same bytes. This is scaffolding, not a model of the
   clock: the comparison only needs the buffer to be written, as Windows writes it.
3. `_entry_policy` sets `Case.time_outputs` from the effective hints; the machine
   reads it per run. Composition strips it (`without_controlled_files`), as it
   strips controlled files and heaps, because composition has not adopted it.
4. Members opt in through `c_hints`, so their lifted tiers keep their evidence.

## Release evidence

Every new branch is guarded by the key (`imports.outputs` keyword default `False`,
`Case.time_outputs` default `False`, `_entry_policy` sets it only for `True`), and no
hint file on 2026-12-05 contains it. Every carried-forward tier therefore executes the
previous code path; only its harness digest changes. This repeats the ADR 0016/0017
clearance argument; the mechanical form of it is plan package P-COMPAT.

- `tests/test_cmre_time_outputs.py` (13 tests, failing before the change): the
  stubs write nothing without the key; with it, valid seeded outputs at the first
  argument; no other import changes; hint validation (boolean, worker refusal,
  transcript conflict); cases carry the key and composition strips it; a machine
  writes the outputs only for an opted-in run and the switch is not sticky.
- Retained candidates gated under the release harness with coordinator data
  (`-O0` and `-O2`, fresh):
  - `fn_0068d370`: key off fail, key on pass.
  - `fn_006b4360` and `fn_007fc7e0`: see the release record.

## Out of scope

Failed `FindFirstFileA`/`FindNextFileA` calls leave their output unspecified, and
the current stubs deliberately write nothing for them. The shutdown-path
find-output holds (`shutdown-uninitialized-find-output`, `unwritten-find-output`)
stay with the stale-stack waiver work.

## Consequences

- The three members can be accepted after opting in; `cmre work retry` releases
  their holds once the release is on `main` and the farm runs it.
- An opted-in function's C tier evidence depends on the key; removing it later
  is a hint change that re-gates the tier.
- Composition still sees unwritten buffers for these functions; a composed run
  that reaches the timer path keeps the previous behaviour until composition
  adopts controlled inputs.
