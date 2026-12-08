"""Detect calls into DLL code that bypass the import traps (ADR 0025 rule 3).

COM vtables (DirectDraw, DirectSound), `GetProcAddress` pointers and callbacks reach DLL code without passing an
IAT slot, so phase A would run them unrecorded and phase B would repeat them. While a sample runs, the executable
pages of every loaded DLL lose all access; the first fetch from one that is not an IAT call is a bypassed call and
the sample is not a case.

An IAT call itself must reach its trap, which sits inside DLL code: the guard comes down when game code enters an
import (the trap fires, or the fetch faults at a trap address) and goes up again at the import's return site in
game code. Pure mechanism; the runner supplies `protect` (VirtualProtectEx) and the debugger wiring. Unverified
against a live game as of 2026-12-07.
"""
from __future__ import annotations

NOACCESS = 0x01
MEM_IMAGE = 0x1000000
_EXECUTABLE = {0x10, 0x20, 0x40, 0x80}


def dll_code_regions(regions, exclude=()) -> list[tuple[int, int, int]]:
    """(base, size, protection) of executable image regions outside the `exclude` [lo, hi) ranges (the game's own
    image and the candidates' section)."""
    out = []
    for base, size, kind, protect in regions:
        if kind != MEM_IMAGE or (protect & 0xFF) not in _EXECUTABLE:
            continue
        if any(lo <= base < hi for lo, hi in exclude):
            continue
        out.append((base, size, protect))
    return out


def escape_reason(address: int) -> str:
    return f"call into DLL code outside the import traps (COM, callback or GetProcAddress) at {address:#010x}"


class DllGuard:
    def __init__(self, regions, protect):
        self.regions = [tuple(r) for r in regions]
        self.protect = protect
        self.armed = False
        self.returns_to: int | None = None

    def contains(self, address: int) -> bool:
        return any(base <= address < base + size for base, size, _ in self.regions)

    def arm(self) -> list[int]:
        """Remove all access; returns the bases that could not be protected."""
        failed = [base for base, size, _ in self.regions if not self.protect(base, size, NOACCESS)]
        self.armed = True
        return failed

    def disarm(self) -> list[int]:
        """Restore every region's protection; returns the bases that could not be restored."""
        if not self.armed:
            return []
        failed = [base for base, size, old in self.regions if not self.protect(base, size, old)]
        self.armed = bool(failed)
        return failed

    def is_escape(self, access: str, data: int, eip: int) -> bool:
        """A fetch from guarded DLL code: an execute fault, or a read fault at the faulting instruction's own address
        (how a non-DEP fetch is reported). Game code reading DLL bytes as data is not a call."""
        return self.armed and self.contains(eip) and (access == "execute" or data == eip)

    def enter_import(self, return_site: int) -> list[int]:
        """Game code called an import: lower the guard until control returns to `return_site`."""
        self.returns_to = return_site
        return self.disarm()

    def leave_import(self) -> list[int]:
        self.returns_to = None
        return self.arm()
