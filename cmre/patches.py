"""Patches as build options (ADR 0037, proposed): prototype of the recompiler-input route.

A patch is a JSON file of same-length byte edits at VAs of the pinned executable:
`{"name", "summary", "sites": [{"va", "original_sha256", "replacement"}]}`. The edits are applied to a copy of
the image in memory, and the recompiler reads that copy, so the generated C contains them. The supplied
executable is never written. With no patch files nothing here changes what the recompiler does.

Prototype: `transliterate` is a `cpurec.generate_dir` target that takes the patch files from the environment
variable `CMRE_PATCHES` (paths separated by os.pathsep) in each generating worker process. The hybrid build does
not use it yet, so it accepts only what the build's scans of the original stay right for: every instruction of a
generated function keeps its address, size, kind and target. In a generate_dir with a timeout or several jobs a
refusal is that function's `error` row in generate.json; in-process it is raised. Tooling, not harness: nothing here is read by `cmre accept`.
"""
from __future__ import annotations

import bisect
import hashlib
import json
import multiprocessing
import os
import re
from dataclasses import dataclass
from pathlib import Path

import pefile

from . import cpurec, env, hybrid, image, inventory
from . import translit as T

ENV = "CMRE_PATCHES"
_HEX_VA = re.compile(r"0x[0-9a-f]{8}")
_SHA256 = re.compile(r"[0-9a-f]{64}")
# (patches, original image, patched image) once this process has installed a set
_installed: tuple[tuple["Patch", ...], image.Image, image.Image] | None = None


class PatchError(Exception):
    pass


@dataclass(frozen=True)
class Site:
    va: int
    original_sha256: str
    replacement: bytes


@dataclass(frozen=True)
class Patch:
    name: str
    summary: str
    sites: tuple[Site, ...]


def parse(data: dict) -> Patch:
    """One patch file's content; anything but the stated fields is refused."""
    try:
        if set(data) != {"name", "summary", "sites"} or not data["sites"]:
            raise ValueError("a patch has a name, a summary and at least one site")
        sites = []
        for row in data["sites"]:
            if set(row) != {"va", "original_sha256", "replacement"}:
                raise ValueError("a site has va, original_sha256 and replacement")
            if not _HEX_VA.fullmatch(row["va"]) or not _SHA256.fullmatch(row["original_sha256"]):
                raise ValueError("va is 0x and 8 hex digits, original_sha256 64 hex digits")
            replacement = bytes.fromhex(row["replacement"])
            if not replacement:
                raise ValueError("empty replacement")
            sites.append(Site(int(row["va"], 16), row["original_sha256"], replacement))
        return Patch(str(data["name"]), str(data["summary"]), tuple(sites))
    except (TypeError, ValueError, KeyError) as exc:
        raise PatchError(f"malformed patch: {exc}") from exc


def load(path: Path) -> Patch:
    try:
        return parse(json.loads(Path(path).read_text(encoding="utf-8")))
    except (OSError, ValueError, PatchError) as exc:
        raise PatchError(f"{path}: {exc}") from exc


def resolve(patches: list[Patch], read) -> dict[int, bytes]:
    """The edits (VA -> new bytes) of these patches together. `read(va, size)` gives the pinned original's bytes.
    Refused: a patch named twice, a site whose original bytes are not the stated ones, and any two sites that
    share a byte, even with equal replacements (switching one patch off would then not undo what it states)."""
    names = [p.name for p in patches]
    if len(set(names)) != len(names):
        raise PatchError("a patch is named twice")
    spans = []
    for patch in patches:
        for site in patch.sites:
            size = len(site.replacement)
            try:
                original = read(site.va, size)
            except KeyError as exc:
                raise PatchError(f"{patch.name}: {site.va:#010x} is not backed by the file") from exc
            if hashlib.sha256(original).hexdigest() != site.original_sha256:
                raise PatchError(f"{patch.name}: the original bytes at {site.va:#010x} are not the ones it states")
            spans.append((site.va, site.va + size, patch.name, site.replacement))
    spans.sort()
    for (_, end, first, _), (start, _, second, _) in zip(spans, spans[1:]):
        if start < end:
            raise PatchError(f"{first} and {second} overlap at {start:#010x}")
    return {va: replacement for va, _, _, replacement in spans}


def check_instructions(patches: list[Patch], instructions: dict[int, int]) -> None:
    """Refuse two patches that edit one instruction (VA -> size, from the lift): together they would make an
    instruction that neither states."""
    owner: dict[int, str] = {}
    for patch in patches:
        for site in patch.sites:
            for va, size in instructions.items():
                if va < site.va + len(site.replacement) and site.va < va + size:
                    if owner.setdefault(va, patch.name) != patch.name:
                        raise PatchError(f"{owner[va]} and {patch.name} edit one instruction at {va:#010x}")


def patched_bytes(data: bytes, edits: dict[int, bytes]) -> bytes:
    """`data` (a PE file) with the edits at their file offsets; the same bytes when there are none."""
    pe = pefile.PE(data=data, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    out = bytearray(data)
    for va, replacement in edits.items():
        rva = va - base
        section = next((s for s in pe.sections
                        if s.VirtualAddress <= rva and rva + len(replacement) <= s.VirtualAddress + s.SizeOfRawData),
                       None)
        if section is None:
            raise PatchError(f"{va:#010x} is not backed by the file")
        at = section.PointerToRawData + rva - section.VirtualAddress
        out[at:at + len(replacement)] = replacement
    return bytes(out)


def check_scan(edits: dict[int, bytes], original: image.Image, patched: image.Image) -> None:
    """Refuse an edit that changes what the build's entry-window scan (hybrid.external_branch_targets, which reads
    the pinned original) finds in the code holding it: it decides which entries get a jump and which computed
    calls are dispatched."""
    text = original.text
    entries = sorted(inventory.load().functions)
    for va, new in edits.items():
        if not text.va <= va < text.va + len(text.raw):
            continue
        first = max(bisect.bisect_right(entries, va) - 1, 0)
        for k in range(first, bisect.bisect_left(entries, va + len(new))):
            end = entries[k + 1] if k + 1 < len(entries) else text.va + len(text.raw)
            before, after = (hybrid.external_branch_targets(img.text.raw, text.va, [entries[k]], end)
                             for img in (original, patched))
            if before != after:
                raise PatchError(f"the edit at {va:#010x} changes a direct branch or call target")


def install(patches: tuple[Patch, ...]) -> None:
    """Make this process's image the patched one. Only in a generating worker that has lifted nothing: lifts are
    cached by address, and the process that runs the build keeps the pinned image. One set per process."""
    global _installed
    if _installed is not None:
        if _installed[0] != patches:
            raise PatchError("one patch set per process")
        return
    if multiprocessing.parent_process() is None:
        raise PatchError("patches are installed only in a generating worker process (generate_dir with a timeout)")
    if T._facts is not None:
        raise PatchError("this process has already lifted from the unpatched image")
    original = image.primary()
    edits = resolve(list(patches), original.read)
    patched = image.Image(patched_bytes(env.target_bytes(), edits), env.IMAGE_BASE)
    check_scan(edits, original, patched)
    image.primary = lambda: patched
    _installed = (patches, original, patched)


def _on(img: image.Image, action):
    """`action()` with `img` as the image and no lift cached, before or after."""
    current = image.primary
    image.primary, T._facts = (lambda: img), None
    try:
        return action()
    finally:
        image.primary, T._facts = current, None


def _layout(va: int, img: image.Image):
    """(instruction VA -> size, kind, target; jump tables) of the generator's lift of `va` from `img`, or None
    where it refuses to lift."""
    try:
        lifted = _on(img, lambda: cpurec.discover(va))
    except T.Refuse:
        return None
    return ({a: (i.size, i.kind, i.target) for a, i in lifted.insns.items()},
            {first: tuple(t.targets) for first, t in lifted.tables.items()})


def check_function(va: int) -> None:
    """Refuse the installed patches for `va` unless its lift keeps every instruction's address, size, kind and
    target, and no two patches edit one of those instructions. Only generated functions are checked."""
    patches, original, patched = _installed
    before, after = _layout(va, original), _layout(va, patched)
    if before is None and after is None:
        return                              # cpurec refuses it with or without the patches
    if before is None or after is None:
        raise PatchError(f"fn_{va:08x} no longer lifts the same way: it lifts only "
                         f"{'without' if after is None else 'with'} the patches")
    (old, old_tables), (new, new_tables) = before, after
    if {a: i[0] for a, i in old.items()} != {a: i[0] for a, i in new.items()}:
        raise PatchError(f"fn_{va:08x}: the patches move instruction boundaries")
    if old != new or old_tables != new_tables:
        raise PatchError(f"fn_{va:08x}: the patches change control flow")
    check_instructions(list(patches), {a: i[0] for a, i in old.items()})


def transliterate(va: int, pins: dict[int, int] | None = None):
    """`cpurec.transliterate` of the image with the patches `CMRE_PATCHES` names."""
    files = [f for f in os.environ.get(ENV, "").split(os.pathsep) if f]
    named = tuple(load(Path(f)) for f in files)
    if named:
        install(named)
    elif _installed is not None:
        raise PatchError("one patch set per process: this one has patches installed and CMRE_PATCHES names none")
    if _installed is None:
        return cpurec.transliterate(va, pins)
    check_function(va)
    source, why = cpurec.transliterate(va, pins)
    # the same lift can still be refused at emission (an edit making an unsupported instruction)
    if source is None and _on(_installed[1], lambda: cpurec.transliterate(va, pins))[0] is not None:
        raise PatchError(f"fn_{va:08x} generates only without the patches: {why}")
    return source, why
