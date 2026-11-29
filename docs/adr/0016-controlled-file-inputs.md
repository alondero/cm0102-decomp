# ADR 0016: Controlled read-file inputs in fixtures

Status: proposed harness release (2026-11-27); implementation under independent
review, not deployed and not evidence for current acceptances.

## Context

Some custom packed-file readers, including the blocked fn_00528540 (21,564 B in
the pinned 3.9.68 image), pass caller-selected output buffers to `ReadFile`.
Those buffers may be in the test arena, on the test stack, or in writable
original-image memory. Exact `import_transcript` scripts are a poor fit here:
they require the whole call sequence and argument tuple in advance, so one
compiler-specific stack address or a harmless variation in seek/read order makes
the fixture brittle. Seeded `ReadFile` bytes are likewise insufficient because
the reader's control flow depends on consistent file contents across repeated
reads and seeks.

This is not a request to model the Windows filesystem. The harness needs only a
narrow, deterministic, fixture-local way to supply bytes for paths the original
code already opens.

## Decision

Add optional fixture-local `file_inputs`. It is a list of at most 8 objects.
Each object has exactly these keys:

```json
{
  "path_hex": "444154415c46494c452e42494e",
  "handle": 16660,
  "size": 4096,
  "segments": [
    {"offset": 0, "data": "aabbccdd"},
    {"offset": 128, "data": "0102"}
  ]
}
```

- `path_hex` is the exact case-sensitive guest path bytes, encoded as hex,
  without a NUL terminator. It is non-empty, at most 260 bytes, and contains no
  NUL byte.
- `handle` is the explicit controlled nonzero unsigned dword returned when that
  exact path is opened. Zero and `0xffffffff` are rejected. Paths and handles
  must not duplicate another controlled entry.
- `size` is the logical file size, from 0 to 64 MiB.
- `segments` is a list of sparse byte runs. Each segment has exactly `offset`
  and hex `data`; data is non-empty and must fit inside `size`. Segments must
  not overlap. Holes read as zero. One fixture may contain at most 256 segments
  and 256 KiB of inline segment bytes in total.
- Validation canonicalizes hex to lowercase without spaces and sorts segments
  by offset. All bytes remain inline in canonical hints/fixtures, so provenance
  and run keys include them. There are no external fixture files.

`file_inputs` is fixture-local only. Version 1 rejects any combination with an
`import_transcript`, whether the transcript is fixture-local or top-level. It is
also rejected as a top-level input-policy field.

## Runtime contract

Each machine run constructs fresh controlled state. The contract recognizes
only these operations:

- `CreateFileA`: an exact case-sensitive path-byte match opens the controlled
  file and returns its declared handle. Opening an already open controlled path
  is a controlled-input error. Unmatched paths keep the old seeded stub behavior
  exactly.
- `ReadFile` on an open controlled handle: synchronous only. It reads at most
  the requested count, the remaining bytes, and 64 KiB. End of file is a short
  or zero read. Sparse holes are zero. The cursor advances by the number of
  bytes returned. The byte-count output and file bytes are written to the
  guest-supplied addresses with `_transcript_write`, so ordered write events,
  dirty memory and reset behave like other explicit harness output writes.
- `SetFilePointer`: methods start (`0`), current (`1`) and end (`2`) with a
  null high-pointer argument. The low distance is a signed 32-bit value. A
  negative resulting position, overflow, an unknown method or a high-pointer
  seek is unsupported and fails closed. Seeking beyond end is allowed; a later
  read observes end of file.
- `GetFileType` returns disk (`1`).
- `CloseHandle` closes the handle and returns `1`. Opening the path again starts
  with cursor zero. Using a declared handle while it is not open is a
  controlled-input error.
- `WriteFile`, `FlushFileBuffers`, `SetEndOfFile`, null byte-count outputs, overlapping byte-count/data output ranges and
  overlapped I/O are unsupported on controlled handles and fail closed.

Every controlled output range must be wholly inside the test arena, the test
stack, or the writable original-image page spans already represented by
`Machine._writable_image`. Read-only, unmapped, recovered-image-only,
captured-page-only and range-straddling outputs are controlled-input errors.
No partial output write is made after validation fails.

Handles and paths absent from the fixture are uncontrolled and preserve the
previous seeded scaffolding bit for bit. An empty or absent `file_inputs` field
does not alter behavior.

A controlled-input failure is reported as an error whose detail starts with
`controlled file input:`. Comparison classifies it as the distinct mismatch
kind `controlled-file-input`. It can never compare equal or pass, even when the
original and recovered sides reject in exactly the same way.

## Input lane

For the controlled-files release scoped by this ADR, `cmre_input_probe.py` is
version `input-probe/4`. Its compact fixture schema accepts `file_inputs` in
exactly the canonical schema above, validates it, and emits normalized inline
JSON in the fixture. Probe provenance therefore records `input-probe/4`, while
the fixture bytes themselves remain in the proposal and hint hashes. `vary`
cannot rewrite file inputs.

A hint containing `file_inputs` is invalid unless its `fixture_provenance` has
either an `authored-structured-entry-inputs` entry with tool `input-probe/4`
(or `input-probe/5` after [ADR 0017](0017-controlled-allocation-inputs.md)),
the pinned target hash and a 64-hex spec hash, or a
`reviewed-controlled-file-input` entry with the pinned target hash, a named
reviewer and a specific reason. This is a fail-closed provenance check for the
controlled bytes, not a claim that metadata cannot be copied; the review and
input-lane receipts remain the evidence for how the entry was produced.

### Relation to input-probe/5

[ADR 0017](0017-controlled-allocation-inputs.md) defines the strict
`input-probe/5` extension for controlled heap inputs and probe-added
`arena_size`. That later version also satisfies the structured-entry provenance
rule for controlled files because it is a strict extension; `input-probe/4`
provenance remains valid for file-only fixtures. This note does not change the
controlled-file schema, the ADR 0016 harness transition, or its release scope.

## Validation evidence

Focused coverage is in `tests/test_cmre_controlled_files.py` (41 tests) and the
input-lane tests. It covers schema validation, holes, EOF, cursor reset,
open/read/seek behavior, output writes to arena/stack/writable image memory,
read-only and unmapped output refusal, forced mismatch on identical controlled
failures, unchanged behavior without `file_inputs`, per-run independence,
input-probe normalization/provenance, refusal of `vary` axes in file inputs,
and the provider/native diagnostic boundary.

Two real release-blocker proofs ran on this implementation:

- `fn_008b0e00`: the existing hinted entry input opens `C:\CM0102.sav`. A
  143-byte controlled file whose first bytes are the instruction-required magic
  `cb 00 02 00` and version byte `01` covers the successful `ReadFile` path.
  Before the input, both C builds failed at coverage 0.5862 with the whole
  success branch uncovered. With it, both -O0 and -O2 pass at coverage 1.0,
  zero mismatches (`CM0102/Analysis/cmre/fn008b0e00-controlled-test2.json`).
- `fn_00922810`: the weather loader opens `data\weather.cfg`. A controlled
  297-byte text input follows the `%ld`, `%ld %s` and weather-row format strings
  in the original instructions; `import_seed` 319 makes the seeded heap results
  needed by the original CRT allocations nonzero arena pointers. Before the
  input, both C builds failed at coverage 0.2704. With it, both builds pass at
  coverage 0.6156, zero mismatches
  (`CM0102/Analysis/cmre/fn00922810-controlled-test2.json`).

These are differential input proofs, not new acceptance evidence: deployment
still requires the release-scope validation below and the affected functions'
own revalidation/acceptance path. Their edited hint files remain local proof
artifacts. Before any acceptance repair, the controlled bytes must be carried
in an append-only fixture proposal with `input-probe/4` or explicit reviewed
evidence; the proof artifacts themselves are not publication provenance.

## Fidelity boundary

This is controlled input plumbing, not evidence about Windows or game data. It
does not invent allocation, directory, file-writing, sharing, security,
overlapped I/O, long-path, error-code or host filesystem behavior. The original
instructions remain the oracle for what the game does with the supplied bytes.
Authors must derive paths, sizes and byte segments from original-instruction or
other retained evidence; the schema only carries those authored inputs.

## Invalidated evidence and validation scope

The harness identity changes from
`0fae83e7c45b5de207d09b014047f42e03427052a6cd850cd15f76a75d032650` to
`8f90814778ebeb02747d3e1896833ed3c9a7d2a9247b9508254253f398b427f8`
(`imports.py`, `emu.py` and `difftest.py` are harness modules). No published
hint in the pre-release tree contains `file_inputs`; the schema rejected the
field before this release. Every already accepted tier therefore has identical
case bytes and seeded import behavior by construction. Only a tier whose author
opts in with fixture-local `file_inputs` can execute differently.

Automatic reuse is still lost because the global harness digest is part of each
execution identity. At the pre-release baseline there are 8,923 lifted records
and 4,598 C records (4,649 accepted C/legacy functions, 3,101,563 inventory
body bytes). Composition reports, run caches, work-queue identities, pilot and
job receipts, return-screen receipts, mutation control plans and operand/`__ftol`
mutation evidence keep their old identities as described in prior harness
releases. Composition execution explicitly strips `file_inputs` from its random cases and
therefore retains seeded import behavior until composition adopts the same
fixture schema in its own release.

Because this release changes global emulation/import/comparison modules, the
safe validation scope is one complete dependency-aware inventory sweep rather
than a selective reuse claim. That sweep should re-run the seven historical
file-I/O coverage failures with their new inputs and may reuse only tiers whose
dependency-aware evidence the validator itself proves unchanged. A tier that
newly fails is named in the release record and resolved through `cmre`, never
hidden.

## Release and validation consequences

Changed harness modules are `cmre/imports.py`, `cmre/emu.py` and
`cmre/difftest.py`; the run-key input serialization path in
`cmre/pipeline_flow.py` and ordinary-fixture recognition in
`cmre/fixture_kits.py` also change. A pipeline seed may carry controlled bytes
as canonical input context. Provider/native diagnostic probes strip
`file_inputs` before validation and execution (`native_diagnostic_fixture` in
`cmre/provider_broker.py`): like composition, that diagnostic boundary has not
adopted controlled files and keeps pre-release seeded-import behavior rather
than borrowing unrelated provenance. Under ADR 0007 this is a global harness
identity change. It must not be deployed while recovery writers hold the lease.
Before use as acceptance evidence it needs independent review, the release-scope
decision, focused regression tests, relevant existing harness/input-lane tests,
full pytest, `cmre verify`, and any inventory revalidation required by the
scope procedure.

Focused coverage must include schema validation, holes, EOF, cursor reset,
open/read/seek behavior, output writes to arena/stack/writable image memory,
read-only and unmapped output refusal, forced mismatch on identical controlled
failures, unchanged behavior without `file_inputs`, per-run independence,
input-probe normalization/provenance, and refusal of `vary` axes in file inputs.
