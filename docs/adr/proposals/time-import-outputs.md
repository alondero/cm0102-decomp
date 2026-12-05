# Proposal: time imports write their documented outputs (opt-in)

Status: proposal (2026-12-05). Decision rights: [ADR 0011](../0011-engineering-decision-rights.md).
Release rules: [ADR 0007](../0007-harness-releases.md); opt-in pattern from
[ADR 0016](../0016-controlled-file-inputs.md) and [ADR 0017](../0017-controlled-allocation-inputs.md).

## Problem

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
  0x12200019). Case 600 now passes.
- `fn_0068d370` is held for the same write (cases 535 and 567) under the
  `stale-stack-callee-read` group.
- `fn_00718930` declares that it waits on the "paired file-search/time OUT policy".

The holds for `fn_006b4360` and `fn_007fc7e0` are grouped as
`filetime-stub-no-output`.

## Proposal

1. Add a function-level hint key, `"time_outputs": true`. It is inert unless
   present: cases without it run the current stubs byte for byte.
2. With the key set, `imports.outputs` writes:
   - for `GetSystemTimeAsFileTime`, an 8-byte FILETIME derived from
     `(seed, index)` and bounded below `_FILETIME_MAX`;
   - for `GetSystemTime` and `GetLocalTime`, a 16-byte SYSTEMTIME from
     `systemtime()` of such a FILETIME.

   Both sides receive the same bytes. This is scaffolding, not a model of the
   clock: it closes the unwritten buffer the same way `FileTimeTo*` already does.
3. Plumbing follows `file_inputs`: `validate_hints` accepts the key,
   `Options.for_function` carries it, and `Case` exposes it to `Emulator`.
   Composition strips it, as it strips controlled inputs.
4. Opt in the members named above by hint, re-gate their retained
   candidates and explain any remaining case.

## Release evidence

The change is guarded entirely by the new key, so no carried-forward tier's
effective hints contain it. This is the argument P-COMPAT
([PLAN-TO-100.md](../../PLAN-TO-100.md)) is meant to mechanise. The release
should land that proof first, or repeat the ADR 0017 clearance by hand:

- re-execute a sample of tiers under the new identity and match each on outcome;
- gate the opted-in functions fresh at both tiers.

An independent review clears the release.

## Out of scope

Failed `FindFirstFileA`/`FindNextFileA` calls leave their output unspecified, and
the current stubs deliberately write nothing for them. The shutdown-path
find-output holds (`shutdown-uninitialized-find-output`, `unwritten-find-output`)
stay with the stale-stack waiver work (`tooling/stale-stack-waiver-20261204`).
