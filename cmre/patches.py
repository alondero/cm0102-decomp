"""Patches as build options (ADR 0037, proposed): prototype of the recompiler-input route.

A patch is a JSON file of same-length byte edits at VAs of the pinned executable:
`{"name", "summary", "sites": [{"va", "original_sha256", "replacement"}]}`. The edits are applied to a copy of
the image in memory, and the recompiler reads that copy, so the generated C contains them. The supplied
executable is never written. With no patch files nothing here changes what the recompiler does.

Prototype: `transliterate` is a `cpurec.generate_dir` target that takes the patch files from the environment
variable `CMRE_PATCHES` (paths separated by os.pathsep) in each generating process. The hybrid build does not
use it yet. Tooling, not harness: nothing here is read by `cmre accept`.
"""
from __future__ import annotations

import hashlib
import json
import os
import re
from dataclasses import dataclass
from pathlib import Path

import pefile

from . import cpurec, env, image

ENV = "CMRE_PATCHES"
_HEX_VA = re.compile(r"0x[0-9a-f]{8}")
_SHA256 = re.compile(r"[0-9a-f]{64}")
_installed: dict[int, bytes] | None = None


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
    return parse(json.loads(Path(path).read_text(encoding="utf-8")))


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
            if hashlib.sha256(read(site.va, size)).hexdigest() != site.original_sha256:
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


class Recorder(image.Image):
    """An image that notes what is read through `read` (also `read_upto` and `dword`). A generation that read no
    edited byte gives the same source with and without the edit. It does not see a scan of `Section.raw`
    (translit's `address_taken`, which the CPU-state form does not call)."""

    def __init__(self, inner: image.Image):
        self.__dict__.update(inner.__dict__)
        self.spans: list[tuple[int, int]] = []

    def read(self, va: int, size: int) -> bytes:
        self.spans.append((va, va + size))
        return super().read(va, size)

    def touched(self, edits: dict[int, bytes]) -> list[int]:
        return sorted(va for va, new in edits.items()
                      if any(start < va + len(new) and va < end for start, end in self.spans))


def install(edits: dict[int, bytes]) -> None:
    """Make this process's image the patched one, before anything is lifted. One set per process: lifts and
    analyses are cached by address."""
    global _installed
    if _installed is not None:
        if _installed != edits:
            raise PatchError("one patch set per process")
        return
    patched = image.Image(patched_bytes(env.target_bytes(), edits), env.IMAGE_BASE)
    image.primary = lambda: patched
    _installed = dict(edits)


def transliterate(va: int, pins: dict[int, int] | None = None):
    """`cpurec.transliterate` of the image with the patches `CMRE_PATCHES` names."""
    files = [f for f in os.environ.get(ENV, "").split(os.pathsep) if f]
    if files and _installed is None:
        original = image.primary()
        install(resolve([load(Path(f)) for f in files], original.read))
    return cpurec.transliterate(va, pins)
