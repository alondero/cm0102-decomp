# ADR 0022: Native hybrid executable as integration oracle

Status: accepted (2026-12-05) after six independent review rounds; every
finding of the last round is fixed with a regression test. Engineering change
under [ADR 0011](0011-engineering-decision-rights.md); tooling, not a harness
release: no module in `recover.HARNESS_MODULES` changes and no gate result,
ledger or acceptance depends on it. Later reviews judge the guard against the
threat model below and the audit against its rule: an unsupported form is
unknown or reported, never sized.

## Context

Every accepted C tier was compared with the original instructions one function
at a time, inside Unicorn, on synthesized or captured entry states. That gate
cannot observe three things:

1. Paths its inputs never reach. Reviews keep finding defects there (about a
   third of ADR 0018 candidates on 2026-12-04).
2. Effects that only matter after the function returns into real callers, or
   that an epilogue hides. At -O0, `leave` restores ESP, so a callee declared
   with the wrong stack cleanup passes the end-of-call comparison while later
   pushes overwrite live locals.
3. Composition: recovered C calling recovered C under real game state.

The farm is input-bound (handoff 2026-12-05), and the remaining 891 KB are
mostly functions whose inputs the emulator cannot synthesize. M4 (recovered
routines execute within a working original process) had no mechanism.

Recovered C already targets the original process: globals are `CM_GLOBAL` at
preferred-image VAs and every callee is a `cm_fn_<va>` boundary bound to the
original address. The primary executable has no relocations and no dynamic
base, so a copy always loads at 0x00400000.

## Decision

`cmre hybrid build` compiles every accepted C tier whose source matches its
ledger hash, with the gate's own flags, renames each entry to a private
`_cmre_hybrid_<va>`, binds every `cm_fn_<va>` reference to its original VA, and
links one image placed at the original image end (0x00DE7000). It appends that
image to a copy of the pinned executable as section `.cmre` and writes a 5-byte
`JMP rel32` at each replaced entry. Calls always enter through the original
entry, so replacing or restoring a function is a 5-byte change:
`cmre hybrid variant` restores chosen entries without relinking.

Excluded with a recorded reason: sources needing an emulator-only transport
(original/indirect CALL, jump, x87) or inline assembly; entries whose 5-byte
window holds another inventory entry or the target of a direct branch from
another function (linear decode per function, erring towards exclusion).
SizeOfStackCommit is raised to SizeOfStackReserve because the gate compiles
without stack probes. The manifest records every window's original and new
bytes, each object's compiled `.text` range, the toolchain and both hashes;
`cmre hybrid verify` re-reads the output and proves that no byte outside the
windows, the section and the header fields changed.

`cmre hybrid run` starts a game copy as a debuggee. It records first-chance
faults in recovered code and every second-chance exception, attributed to a
`fn_XXXXXXXX` through the manifest ranges; one-shot INT3 reach on every
original entry that is not replaced (restored at first hit, all restored before
detaching; kill-on-exit while attached); sampled EIP regions; and optional
watched memory. The reach list is the M4 "remaining original-code dependency"
list for a scenario.

`cmre callee-abi` (`cmre/callee_abi.py`) audits every declared callee's stack
cleanup against the original callee's `ret`/`ret N`. Declared cleanup comes from
the preprocessed source: convention and `regparm` attributes, parameter sizes
(struct-by-value parameters sized from their typedef). Original cleanup comes
from the validated lift, else from a complete recursive decode of the pinned
image bounded by the inventory, following tail jumps; anything else is
`unknown`. It exits 1 on a mismatch.

A hybrid run is evidence about integration, never acceptance: it cannot accept
or retract a ledger. Defects it reveals go through the normal fix, gate and
accept path, with a regression test.

## Consequences

- First result (2026-12-05): 4,595 functions (3,076,712 body bytes) replaced;
  the hybrid starts and reaches the main menu with no fault. Restoring a save
  faulted in `fn_007f7bb0`: it declared the stdcall `fn_009463af` (RET 0x14)
  as cdecl, so ESP drifted up and a later argument overwrote its receiver. The
  audit then found 26 mismatched declarations in 18 accepted functions;
  excluding them, the hybrid restores the save and enters the game.
- After parser fixes (braces in literals, `regparm`, struct sizes) and the
  image fallback, the audit covered 26,177 declarations: 26,054 consistent,
  106 unknown, 17 mismatched in 12 functions plus `fn_008c7950` (found while
  widening). With the first three `fn_009463af` callers, 17 functions were
  fixed and gated, and 16 re-accepted. Fifteen were wrong at run time;
  `fn_004849f0` called through a correctly typed thiscall pointer (only its
  declaration was wrong) and `fn_0072c1f0` was a net-zero pair whose
  arguments were attributed to the wrong call. Its fix passed the gate but
  stopped at `__ftol` operand evidence (an equivalent mutant), so its
  accepted source keeps the pair, pinned as the audit's one known exception.
  Three families:
  - Callers that copied a `regparm(3)` callee's `eax_in, edx_in, self`
    parameter list without the attribute, so register inputs went on the
    stack and ECX was never set (8 functions).
  - Callers that declared a thiscall callee cdecl and passed no receiver
    (`fn_0047a9e0`, `fn_00859fe0`).
  - MSVC push interleaving: an argument pushed early for the *next* call was
    translated as an extra argument of the current one (`fn_006ae2a0`,
    `fn_009064a0`, `fn_008c7950`, and the compensated pair in `fn_0072c1f0`).
  The gate passed all of them because the paths were uncovered or the
  `leave` epilogue hid the drift. Run the audit before trusting new C.
- Independent review (Devin SWE-2.1, 2026-12-05) rejected the first version.
  It found seven tooling defects, all fixed test-first: shared-extern
  declarators skipped, typedef aliases and unsized aggregates sized as 4
  bytes, tail jumps ignored beside a RET, an unchecked `--workdir` (it let a
  test create an empty directory under `CM0102/Game`), a `verify` that read
  only section bytes (it now re-splices and compares the whole file), and a
  detach after a failed breakpoint restore. The second round approved those
  fixes with changes. It found six more defects, also fixed test-first:
  parenthesised and function-pointer declarators in shared externs; typedef
  pointer names, multi-declarator typedefs and aggregates with a layout
  attribute mis-sized; and a lease rule that quoting, `CMRE\`, `cd cmre` or
  `cp` bypassed while `grep rm cmre/...` was refused. The guard now reads
  each shell segment's command word, its redirections and the copy
  destination. Round 3 confirmed those fixes and rejected on ten more
  edge cases, all fixed test-first:
  - Guard: paths are now normalised from the hook's `cwd`, through `cd`,
    `git -C` and variables assigned in the same command. Git subcommands
    are classified by what they write, so `reset --hard`, `restore .`, a
    branch checkout, stash and pull all count as whole-tree writes, while
    `reset HEAD <file>` and `restore --staged` do not. `xcopy` and
    `robocopy` destinations are read correctly, and heredoc bodies are
    treated as data.
  - Parser: an unsupported declarator or typedef form now yields unknown
    rather than a guess, and any `cm_fn_` named in an `extern` that
    produced no declaration is reported as unknown. That rule surfaced
    five declarations that every earlier version had skipped silently,
    hidden by a preceding `#pragma`; all five are consistent.
  - Hybrid: `verify` bounds every jump target to its compiled range in
    `.cmre` and checks the manifest's target hash. Builds refuse a planted
    link in the output or work directory. The runner stays attached if a
    thread cannot be suspended or a detach call fails.

  Round 4 found all 13 earlier items fixed or partly fixed, and eleven
  narrower findings. These were fixed test-first:
  - `verify` now bounds jump targets by the file's own section end.
  - The guard tracks a `cwd` outside the checkout and follows links.
  - Git `worktree`, `checkout-index`, `bisect`, `sparse-checkout`,
    `submodule` and `read-tree -u` count as writes; `clean -n` does not.
  - Abbreviated `-Dest` and CRLF here-documents are handled.
  - The declaration rule now looks at the whole prefix. With attributes
    removed, a declaration prefix holds only names and declarator
    punctuation, never `sizeof`, `typedef` or `return`.
  - `long double` and complex types are unknown.

  Decision (2026-12-05, under ADR 0011): the guard's shell analysis
  defends against mistakes by a cooperative agent, not against an
  adversary. No lexical analysis can see writes made by arbitrary
  programs, so later reviews judge it against that threat model (now in
  the guard's docstring), not against unbounded shell syntax.

  Round 5 was scoped that way. It confirmed 14 of 18 items fixed and found
  in-scope defects, all fixed test-first:
  - A parameter named like a typedef took that typedef's size, while a
    keyword-only `long long` must not lose a word. A keyword is never a
    name.
  - Nested typedef aggregates and unknown scalar names (`_Bool`, any
    identifier that is not a typedef) are now unknown, not 4 bytes.
  - `typedef` text inside string literals is ignored, and non-`extern`
    file-scope declarations are reported if unparsed.
  - The guard models `popd`, `git --work-tree`, `-Dest:value` and
    `restore -S`.
  - `verify` rejects rows whose compiled ranges overlap.

  Round 6 confirmed 14 of those 15 fixed and found ten narrower defects,
  all fixed test-first:
  - Parser: specifiers are read in any order (`long unsigned long`,
    `double long`). Over-aligned scalar typedefs make an enclosing struct
    unknown. A name that a block-scope typedef redefines is unknown.
    Declarations inside a function without `extern` are parsed, or
    reported if they cannot be.
  - Guard: `&>`/`*>` redirections, `cp -a`/`rsync -a` as tree copies, a
    bare `pushd` swap, and `rsync --dry-run` as a read.
  - Runner: threads stay suspended when a restore fails.
  - `verify`: the section size and the linked `.text` ranges are checked.

  `verify` proves that a file matches its manifest and that each jump stays
  inside its own compiled code. Catching a wholesale-rewritten manifest
  takes a rebuild: builds are deterministic, so compare `output_sha256`.
  Replaying the session's 792 distinct shell commands flags exactly the
  seven that really wrote `cmre/`. The audit reads 26,233 declarations: 26,123
  consistent, 108 unknown (import thunks and jump-table bodies), and the
  two of the pinned `fn_0072c1f0` pair.
- Open defect class, not audited yet: register inputs. `regparm` callees
  such as the widget constructors `fn_0055f990` and `fn_0055fba0` return
  part of the incoming EAX on their table-full path, and hundreds of
  callers declare them plain `thiscall`, so that EAX is compiler residue.
  The review confirmed that the stack shapes are right; only these rare-path
  return bits differ. A register-input audit (which callee inputs reach an
  output, and whether the caller supplies the original value) is the next
  tool. A prototype found 82 accepted `regparm` definitions; callers of 47
  of them (730 declarations) omit the attribute. Most are harmless: the
  bounded PRNG `fn_0090cfc0` (276 callers) passes entry EDX only into the
  high half of a result its callers read as 32 bits. The audit must
  therefore also check that the caller consumes the reached register.
  A second prototype computes live-in registers from the original
  instructions: registers read before a full write on some path, through
  calls and tail jumps (`push ecx` slot reservations ignored). It narrows
  the class to 166 declarations in 23 callees where the original callee
  reads a register the C caller never sets, and to 88 where the caller also
  uses the result. A sample (`fn_006c38c0`, 16 callers) returns only the
  incoming EAX's high 16 bits, on an out-of-range guard, to a caller that
  tests bit 0: harmless. The tool needs bit-level consumption at each call
  site; until then, divergence in a hybrid run is the detector.
- Reach instrumentation writes 0xCC at watched entries until their first hit: a
  code-as-data read of such a byte would observe it. Unreplaced C that relies on
  SEH unwinding through recovered frames is unproven natively (ADR 0003).
- Screen captures of a DirectDraw window can show other applications when the
  window is DPI-virtualised; runs pin `__COMPAT_LAYER=HighDpiAware` and refuse
  any capture whose client area is not the unscaled 800x600 surface.
