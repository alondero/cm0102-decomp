"""Compare the stack of a draft with the stack of the game, slot by slot.

    slots.py VA            the table for one function (its source in match/src or the partial folder, else a fresh draft)
    slots.py --all [N]     one line per drafted function whose stack has another size, and totals; N takes every Nth

An offset is relative to the return address: negative below it (locals), positive above it (arguments).
Two instructions belong together when they are equal apart from their stack offsets."""
from __future__ import annotations

import argparse
import copy
import difflib
import re
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from dataclasses import dataclass, field

import lift
import match


@dataclass
class Slot:
    at: int
    reads: int = 0
    writes: int = 0
    taken: int = 0                  # how often its address is used
    widths: set = field(default_factory=set)
    first: int = 1 << 30
    last: int = 0

    def __str__(self) -> str:
        widths = ",".join(map(str, sorted(self.widths))) or "-"
        return f"{-self.at if self.at < 0 else self.at:5x}{'' if self.at < 0 else '+'} width {widths:5} read {self.reads:2} written {self.writes:2} " \
               f"address {self.taken:2} from {self.first:4x} to {self.last:4x}"


class Side:
    """The instructions of one version, each with the slot it uses."""

    def __init__(self, va: int, code: bytes | None = None):
        img, self.va = match.game(), va
        if code is not None:
            img = Changed(img, va, code)
        size = img.functions[va]
        kept, match.game = match.game, lambda: img
        try:
            flow = lift.explore(va, False)
        finally:
            match.game = kept
        self.frame = flow.frame is not None
        self.rows: dict[int, tuple] = {}            # address -> (text without the offset, slot)
        self.slots: dict[int, Slot] = {}
        self.size = 0
        for block in flow.blocks.values():
            for i in block.insns:
                if i.address in self.rows:
                    continue
                note = flow.notes[block.key, i.address]
                self.size = max(self.size, -note["esp"])
                text, slot = f"{i.mnemonic} {i.op_str}", None
                if i.mnemonic[0] == "j" and i.op_str.startswith("0x") and va <= int(i.op_str, 16) < va + size + 16:
                    text = f"{i.mnemonic} *"
                for n, op in enumerate(i.operands):
                    if op.type == 3 and n in note:
                        slot = note[n]
                        text = re.sub(r"\[[^]]*\]", "[S*]" if note["indexed"] else "[S]", text)
                        self.use(slot, i, n, op, i.mnemonic == "lea" or note["indexed"])
                if i.mnemonic in ("sub", "add") and i.op_str.startswith("esp"):
                    text = f"{i.mnemonic} esp"
                self.rows[i.address] = text, slot
        self.order = sorted(self.rows)

    def use(self, slot: int, i, n: int, op, taken: bool) -> None:
        s = self.slots.setdefault(slot, Slot(slot))
        s.first, s.last = min(s.first, i.address - self.va), max(s.last, i.address - self.va)
        if taken:
            s.taken += 1
            return
        s.widths.add(op.size)
        s.reads += op.access & 1 or i.mnemonic in ("cmp", "test", "push")
        s.writes += bool(op.access & 2)

    def texts(self) -> list[str]:
        return [self.rows[a][0] for a in self.order]


class Changed:
    """The game with other code for one function."""

    def __init__(self, img, va: int, code: bytes):
        self.__dict__.update(copy.copy(img).__dict__)
        self.img, self.va, self.code = img, va, code
        self.functions = {**img.functions, va: len(code)}

    def read(self, at: int, size: int) -> bytes:
        if self.va <= at < self.va + len(self.code):
            return self.code[at - self.va:at - self.va + size].ljust(size, b"\xcc")
        return self.img.read(at, size)

    def __getattr__(self, name):
        return getattr(self.img, name)


@dataclass
class Comparison:
    game: Side
    ours: Side
    equal: int                      # instructions that are equal apart from their stack offsets
    pairs: dict                     # slot of the game -> Counter of slots of ours

    @property
    def neutral(self) -> float:
        return self.equal / max(len(self.game.order), len(self.ours.order))


def compare(va: int, code: bytes) -> Comparison:
    game, ours = Side(va), Side(va, code)
    pairs, equal = defaultdict(Counter), 0
    for a, b, n in difflib.SequenceMatcher(None, game.texts(), ours.texts(), autojunk=False).get_matching_blocks():
        equal += n
        for k in range(n):
            x, y = game.rows[game.order[a + k]][1], ours.rows[ours.order[b + k]][1]
            if x is not None and y is not None:
                pairs[x][y] += 1
    return Comparison(game, ours, equal, pairs)


def report(c: Comparison) -> None:
    print(f"stack: game {c.game.size:#x}, ours {c.ours.size:#x}; {c.equal} of {len(c.game.order)} instructions (ours {len(c.ours.order)}) "
          f"equal without stack offsets: {c.neutral:.0%}")
    back = defaultdict(Counter)
    for x, ys in c.pairs.items():
        for y, n in ys.items():
            back[y][x] += n
    print("game" + " " * 73 + "ours")
    for at in sorted(c.game.slots):
        if at < 0:
            print(f"{c.game.slots[at]}  -> " + (", ".join(f"{-y:x} ({n})" for y, n in c.pairs[at].most_common()) if c.pairs.get(at) else "none"))
    print("ours")
    for at in sorted(c.ours.slots):
        if at < 0:
            print(f"{c.ours.slots[at]}  <- " + (", ".join(f"{-x:x} ({n})" for x, n in back[at].most_common()) if back.get(at) else "none"))


def kinds(c: Comparison) -> list[str]:
    """What makes the two stacks differ, in words that can be counted."""
    out, back = [], defaultdict(set)
    for x, ys in c.pairs.items():
        for y in ys:
            if x < 0 and y < 0:
                back[y].add(x)
    def name(s: Slot) -> str:
        return "address" if s.taken else "spill"
    used = {y for ys in c.pairs.values() for y in ys}
    for at, s in c.game.slots.items():
        if at < 0 and not c.pairs.get(at):
            out.append(f"only in the game: {name(s)}")
        elif at < 0 and len([y for y in c.pairs[at] if y < 0]) > 1:
            out.append(f"one in the game, several here: {name(s)}")
        elif at < 0 and all(y > 0 for y in c.pairs[at]):
            out.append(f"local in the game, argument place here: {name(s)}")
    for at, s in c.ours.slots.items():
        if at < 0 and at not in used:
            out.append(f"only here: {name(s)}")
        elif at < 0 and len(back[at]) > 1:
            out.append(f"one here, several in the game: {name(s)}")
    for at in c.game.slots:
        if at > 0 and any(y < 0 for y in c.pairs.get(at, ())):
            out.append("argument place in the game, local here: " + name(c.game.slots[at]))
    return out


def source_of(va: int) -> str:
    import decomp

    for folder in (match.SRC, match.PARTIAL):
        if (path := folder / f"fn_{va:08x}.cpp").exists():
            return path.read_text(encoding="utf-8")
    return decomp.solve((va, 0))[3]


def one(va: int):
    try:
        result = match.check({va: source_of(va)})[va]
        if not result.code or result.status == "EXACT":
            return va, None, result.status
        c = compare(va, result.code)
        return va, (c.game.size, c.ours.size, c.neutral, kinds(c)), ""
    except (lift.Unsupported, AssertionError, KeyError, ValueError, IndexError, StopIteration) as e:
        return va, None, f"{type(e).__name__}: {e}"[:80]


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("va", nargs="?")
    parser.add_argument("--all", nargs="?", const=1, type=int, metavar="N")
    parser.add_argument("--fresh", action="store_true", help="draft again, whatever is stored")
    parser.add_argument("--workers", type=int, default=3)
    args = parser.parse_args()
    if args.va:
        import decomp
        va = int(args.va, 16)
        source = decomp.solve((va, 0))[3] if args.fresh else source_of(va)
        return report(compare(va, match.check({va: source})[va].code))
    import decomp

    sizes = match.game().functions
    wanted = [int(p.stem[3:], 16) for p in sorted(match.PARTIAL.glob("fn_*.cpp"))]
    wanted = sorted((va for va in wanted if not (match.SRC / f"fn_{va:08x}.cpp").exists()), key=sizes.get)[::args.all]
    match.in_background()
    with ProcessPoolExecutor(args.workers) as pool:
        rows = list(pool.map(one, wanted, chunksize=4))
    groups, shares, why = defaultdict(list), Counter(), Counter()
    for va, row, reason in rows:
        if row is None:
            why[reason] += 1
            continue
        game, ours, neutral, found = row
        shares[sizes[va].bit_length(), int(neutral * 10)] += 1
        print(f"{va:08x} {sizes[va]:5} bytes  stack {game:#6x} {ours:#6x}  equal {neutral:4.0%}  " + "; ".join(f"{n} {k}" for k, n in Counter(found).items()))
        for kind in set(found) or ({"same slots, other places"} if game != ours else {"same size"}):
            groups[kind].append(va)
    print("size class: functions by share of instructions that are equal without stack offsets")
    for bits in sorted({b for b, _ in shares}):
        print(f"{1 << bits - 1:6}+ " + "  ".join(f"{10 * t}%:{shares[bits, t]}" for t in range(11) if shares[bits, t]))
    for kind, vas in sorted(groups.items(), key=lambda x: -len(x[1])):
        print(f"{len(vas):5} functions {sum(map(sizes.get, vas)):7} bytes  {kind}  e.g. " + " ".join(f"{v:08x}" for v in vas[:4]))
    print(*(f"{n:5} {reason}" for reason, n in why.most_common(12)), sep="\n")


if __name__ == "__main__":
    main()
