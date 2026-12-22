"""Which inventory answers a gap selection probe read, so that its result can be kept until one of them changes.

A probe (`gaps._discover_one`) is decided by the pinned image, the generator's code, the function's address, the
check-order flag, and what the extended inventory and the hint files answer while it runs. A selection runs in one
process tree over one checkout, so the image and the code are fixed, and between rounds only the inventory's added
entries (and, if someone edits one, a hint) can differ. A stale result cannot be reused, by construction:

- the probe is given `Recorded`, a view of the inventory, in place of the inventory. Every answer it takes is noted
  with the question. Anything the view cannot put as a question that can be asked again (iterating or counting a
  container, any attribute it does not wrap) marks the whole result as never reusable;
- a memo over several probes (lift's callee returns) hands each later caller the questions behind its answer;
- `Probes` returns a stored result only when every one of its questions, asked of this round's inventory, gets the
  stored answer. The probe is a deterministic function of those answers: given the same ones it takes the same path,
  asks the same questions and returns the same result.

The store lives in the selection's memory and is never written to disk."""
from __future__ import annotations

import bisect
from array import array
from dataclasses import replace

from . import env


def hint_text(va: int) -> str | None:
    path = env.HINTS_DIR / f"fn_{va:08x}.json"
    return path.read_text(encoding="utf-8") if path.exists() else None


def copied(inv):
    """A copy `inv.extend` can add to without touching `inv`."""
    return replace(inv, functions=dict(inv.functions), bodies=dict(inv.bodies),
                   entries_sorted=list(inv.entries_sorted), supplementary=set(inv.supplementary),
                   _owner_index=None if inv._owner_index is None else list(inv._owner_index))


def entry_at_or_before(inv, va: int) -> int | None:
    i = bisect.bisect_right(inv.entries_sorted, va)
    return inv.entries_sorted[i - 1] if i else None


# the questions a view records; `Probes` asks the same ones of a later inventory
ASK = {
    "f": lambda inv, va: inv.functions.get(va),
    "b": lambda inv, va: inv.bodies.get(va),
    "s": lambda inv, va: va in inv.supplementary,
    "n": lambda inv, va: inv.next_entry_after(va),
    "p": entry_at_or_before,
    "o": lambda inv, va: inv.body_owner(va),
    "h": lambda inv, va: hint_text(va),
}


class _Container:
    """One of the inventory's containers: membership and lookup are recorded, any other use opens the record."""

    def __init__(self, view, real):
        self._view, self._real = view, real

    def __getattr__(self, name):
        self._view.open()
        return getattr(self._real, name)

    def __iter__(self):
        self._view.open()
        return iter(self._real)

    def __len__(self):
        self._view.open()
        return len(self._real)


class _Map(_Container):
    def __init__(self, view, real, kind):
        super().__init__(view, real)
        self._kind = kind

    def get(self, va, default=None):
        got = self._view.ask(self._kind, va)
        return default if got is None else got

    def __contains__(self, va):
        return self._view.ask(self._kind, va) is not None

    def __getitem__(self, va):
        got = self._view.ask(self._kind, va)
        if got is None:
            raise KeyError(va)
        return got


class _Set(_Container):
    def __contains__(self, va):
        return self._view.ask("s", va)


class Recorded:
    """An inventory as a probe sees it, between `begin` and `end`."""

    __slots__ = ("_real", "_reads", "_open", "_memo", "functions", "bodies", "supplementary")

    def __init__(self, real):
        self._real, self._reads, self._open, self._memo = real, {}, False, {}
        self.functions = _Map(self, real.functions, "f")
        self.bodies = _Map(self, real.bodies, "b")
        self.supplementary = _Set(self, real.supplementary)

    def begin(self) -> None:
        self._reads, self._open = {}, False

    def end(self) -> dict | None:
        """(question, argument) -> answer for everything read since `begin`, or None if it cannot be told."""
        return None if self._open else self._reads

    def open(self) -> None:
        self._open = True

    def ask(self, kind: str, va: int):
        try:
            got = ASK[kind](self._real, va)
        except BaseException:          # no answer to compare a later one with: nothing of this probe is kept
            self.open()
            raise
        self._note({(kind, va): got})
        return got

    def _note(self, reads: dict) -> None:
        """Add answers to the record; a question answered two ways (a hint written meanwhile) cannot be kept."""
        for question, answer in reads.items():
            if self._reads.setdefault(question, answer) != answer:
                self.open()

    def next_entry_after(self, va):
        return self.ask("n", va)

    def entry_at_or_before(self, va):
        return self.ask("p", va)

    def body_owner(self, va):
        return self.ask("o", va)

    def hint_text(self, va):
        return self.ask("h", va)

    # Ghidra's defined data is a pinned export that `extend` never changes: nothing to record
    def in_defined_data(self, va):
        return self._real.in_defined_data(va)

    def defined_data_item(self, va):
        return self._real.defined_data_item(va)

    def memo(self, key, compute):
        hit = self._memo.get(key)
        if hit is None:
            outer, was_open = self._reads, self._open
            self.begin()
            try:
                got = compute()
                hit = self._memo[key] = (got, self._reads, self._open)
            finally:
                inner, inner_open = self._reads, self._open
                self._reads, self._open = outer, was_open
                self._note(inner)
                self._open |= inner_open
        else:
            self._note(hit[1])
            self._open |= hit[2]
        return hit[0]

    def extend(self, entries):
        """A probe that changes the inventory has read two of them: nothing of it, or of the memo, is kept."""
        self._memo.clear()
        self.open()
        return self._real.extend(entries)

    @property
    def __dict__(self):
        # lift keeps callee answers in inv.__dict__, which would hide their reads: each use gets an empty one, and
        # `memo` (the worker's wrapper of lift._callee_returns) is what keeps them
        return {}

    def __getattr__(self, name):
        self.open()
        return getattr(self._real, name)


def _differs(ask, inv, va: int, answer) -> bool:
    """Whether the question now has another answer; one that raises has, and the probe run again meets the error."""
    try:
        return ask(inv, va) != answer
    except Exception:
        return True


class Probes:
    """Probe results with the answers each rests on, kept across the rounds of one selection."""

    def __init__(self, pinned):
        self._pinned = pinned                  # the inventory before any entry is added
        self._kept: dict[tuple, tuple] = {}    # (va, check_order) -> (result, ids of its (question, answer) pairs)
        self._ids: dict[tuple, int] = {}       # ((question, argument), answer) -> id, one for all results
        self._asked: dict[str, list] = {kind: [] for kind in ASK}  # question -> (argument, answer, id)

    def split(self, entries: dict[int, int], vas: list[int], check_order) -> tuple[dict, list[int]]:
        """(va -> result for the probes whose answers all still hold under `entries`, the vas to run)."""
        inv = copied(self._pinned)
        inv.extend(entries)
        changed = {i for kind, asked in self._asked.items() for ask in (ASK[kind],)
                   for va, answer, i in asked if _differs(ask, inv, va, answer)}
        hits, misses = {}, []
        for va in vas:
            kept = self._kept.get((va, check_order(va)))
            if kept and changed.isdisjoint(kept[1]):
                hits[va] = kept[0]
            else:
                misses.append(va)
        return hits, misses

    def store(self, va: int, check_order: bool, result: tuple, reads: dict | None) -> None:
        if reads is None:
            self._kept.pop((va, check_order), None)
        else:
            self._kept[va, check_order] = result, array("I", map(self._id, reads.items()))

    def _id(self, item: tuple) -> int:
        i = self._ids.get(item)
        if i is None:
            (kind, va), answer = item
            i = self._ids[item] = len(self._ids)
            self._asked[kind].append((va, answer, i))
        return i
