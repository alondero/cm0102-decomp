"""64-bit integers. The compiler keeps one in two registers and works on the halves with a carry between them; `settle` puts
the halves together wherever both go to the same place: two words stored side by side, two words handed on to a function, the
arguments of the compiler's own functions for products and quotients. What it makes are ordinary values of width 64.

A pair of halves is only believed if something was calculated with both. Two loaded words next to each other may be two
variables, so they are one value only as a part of such a calculation or in a place that holds one.
"""
from __future__ import annotations

import lift

HELPERS = {"__allmul": "mul", "__alldiv": "sdiv", "__allrem": "smod", "__aulldiv": "udiv", "__aullrem": "umod"}


def settle(blocks, make, join: bool = True) -> dict:
    """The parameters that are 64-bit integers: number -> type. Raises lift.LeftOver if a half is used by itself; without
    `join` everything stays in halves."""
    halves = Halves(blocks, make)
    if join:
        halves.run()
    elif name := next((halves.names[e.target[1]] for b in blocks for e in b.effects if halves.helper(e)), None):
        raise lift.Unsupported(f"compiler helper {name}")
    return {n: "s64" for n in halves.params}


def calculates(va: int) -> bool:
    """Does the function work on 64-bit integers, so that its result may be one?"""
    img, names = lift.match.game(), lift.helpers()
    return any(name == "adc" or name == "call" and op.startswith("0x") and names.get(int(op, 16)) in HELPERS
               for _, _, name, op in lift.match.fast().disasm_lite(img.read(va, img.functions[va]), va))


def half_test(low, high) -> bool:
    """`x & mask` of a 64-bit integer leaves one half 0 if the mask has no bits there, and that 0 is still put in with `or`."""
    return any(lift.is_const(x, 0) and y.op == "and" and y.w == 32 and y.a[1].op == "const" for x, y in ((low, high), (high, low)))


def terms(n, sign: int, out: list) -> int:
    """The parts of a sum as (sign, value), and its constant."""
    lift.limits.tick()
    if n.op == "const":
        return sign * lift.signed(n.v, 32)
    if n.op in ("add", "sub"):
        return terms(n.a[0], sign, out) + terms(n.a[1], sign if n.op == "add" else -sign, out)
    if n.op == "neg":
        return terms(n.a[0], -sign, out)
    out.append((sign, n))
    return 0


class Halves:
    def __init__(self, blocks, make):
        self.blocks, self.make = blocks, make
        self.names = lift.helpers()
        self.done: dict = {}            # (lower half, upper half) -> the value and whether something was calculated, or None
        self.never: set = set()         # pairs that do not belong together, whatever else is found out
        self.unsure = False             # did the last answer depend on one that was still being looked for?
        self.results: dict = {}         # call -> its whole result
        self.places: list = []          # addresses that hold a 64-bit integer
        self.params: dict = {}          # number of a parameter -> its value
        self.near: set = set()          # blocks of one comparison: nothing happens between them

    def helper(self, e) -> str | None:
        return HELPERS.get(self.names.get(e.target[1])) if e.kind == "call" and e.target[0] == "fn" else None

    def run(self) -> None:
        for b in self.blocks:
            for e in b.effects:
                if op := self.helper(e):
                    x, y = (self.whole(*e.a[k:k + 2]) for k in (0, 2)) if len(e.a) == 4 else (None, None)
                    if not x or not y:
                        raise lift.Unsupported(f"compiler helper {self.names[e.target[1]]} of unknown halves")
                    self.results[e] = lift.Node(op, (x[0], y[0]), None, 64, e.pos, self.blocks.index(b))
        for n, b in enumerate(self.blocks):
            self.result(b)
            self.hand_on(b)
            self.store(n, b)
        for n in range(len(self.blocks)):
            self.order(n)
        for n in range(len(self.blocks)):
            self.equal(n)
        self.real_numbers()
        for n, b in enumerate(self.blocks):     # copies of what turned out to be one
            self.store(n, b)
        self.finish()

    def finish(self) -> None:
        """What is still used of a whole result by itself is one of its halves."""
        upper = [n for n in lift.reachable(self.blocks) if n.op == "high" and n.v.kind == "call" and not self.helper(n.v)]
        for n in upper:
            if n.v not in self.results:
                self.results[n.v] = self.node("result", v=n.v, at=n)
        half = lambda x, n: lift.Node("trunc", (self.node("sar", x, self.node("const", v=32, at=n), at=n),), None, 32, n.pos, n.blk)  # noqa: E731
        halves = {n: half(self.results[n.v], n) for n in upper}
        converted = {id(n.a[0]): self.node("ftol", n.a[0], at=n) for n in lift.reachable(self.blocks) if n.op == "ftolhigh"}
        for n in lift.reachable(self.blocks) if converted else ():
            if n.op in ("ftol", "ftolhigh") and n.w == 32 and id(n.a[0]) in converted:
                x = converted[id(n.a[0])]
                halves[n] = half(x, n) if n.op == "ftolhigh" else lift.Node("trunc", (x,), None, 32, n.pos, n.blk)
        lift.substitute(self.blocks, halves)
        made = self.places or self.results or self.params
        tests = {n: n.a[lift.is_const(n.a[0], 0)] for n in lift.reachable(self.blocks) if n.op == "or" and n.v == "halves"}
        if tests and not made:
            raise lift.LeftOver("a test of one half")
        lift.substitute(self.blocks, tests)
        gone = {e for e in self.results if self.helper(e)}
        self.lower_halves(gone)
        for b in self.blocks:
            b.effects = [e for e in b.effects if e not in gone]
        used = {n.id for n in lift.reachable(self.blocks)}
        calls = {e for e, whole in self.results.items() if whole.id in used and e not in gone}
        self.lower_halves(calls)
        for e in calls:
            e.result = self.results[e]
        left = lift.reachable(self.blocks)
        used = {n.id for n in left}
        self.params = {k: n for k, n in self.params.items() if n.id in used}
        lower = {n: lift.Node("trunc", (self.params[n.v],), None, n.w, n.pos, n.blk) for n in left if n.op == "param" and n.w <= 32 and n.v in self.params}
        lower |= {n: lift.Node("trunc", (self.params[n.a[0].v],), None, 32, n.pos, n.blk) for n in left
                  if n.op == "half" and not n.v and n.a[0].op == "param" and n.a[0].v in self.params}
        if lower:
            lift.substitute(self.blocks, lower)
            left = lift.reachable(self.blocks)
        if any(n.op == "high" and n.v in self.results or n.op == "half" and n.a[0].op == "param" and n.a[0].v in self.params or n.op == "param" and n.w <= 32 and (n.v in self.params or n.v - 1 in self.params) for n in left):
            raise lift.LeftOver("half of a 64-bit value")

    def lower_halves(self, calls: set) -> None:
        replaced = {n: lift.Node("trunc", (self.results[n.v],), None, n.w, n.pos, n.blk) for n in lift.reachable(self.blocks)
                    if n.op == "result" and n.w <= 32 and n.v in calls}
        if replaced:
            lift.substitute(self.blocks, replaced)

    # --- where both halves go ---

    def result(self, b) -> None:
        if b.effects and b.effects[-1].kind == "halves":
            found = self.whole(*b.effects.pop().a)
            if not found:
                raise lift.Unsupported("64-bit result of unknown halves")
            self.remember(found[0])
            b.term = ("ret", found[0])

    def store(self, blk: int, b) -> None:
        k = 0
        while k < len(b.effects):
            e = b.effects[k]
            k += 1
            if e.kind != "store" or e.w != 32 or e.a[1].w != 32:
                continue
            for other in b.effects[k:]:
                if other.kind != "store":
                    break
                if other.w != 32 or other.a[1].w != 32:
                    continue
                low, high = (e, other) if self.behind(e.a[0], other.a[0]) else (other, e) if self.behind(other.a[0], e.a[0]) else (None, None)
                if low is None:
                    continue
                if low.a[1].op == high.a[1].op == "half" and (low.a[1].v, high.a[1].v) == (0, 1) and low.a[1].a[0] is high.a[1].a[0] \
                        and not self.read_between(blk, low.a[0], e.pos, other.pos):
                    other.a, other.w = [low.a[0], low.a[1].a[0]], 64            # a double is copied like that as well
                    b.effects.remove(e)
                    k -= 1
                    break
                found = self.whole(low.a[1], high.a[1])
                if found and (found[1] or self.is_place(low.a[0])) and not self.read_between(blk, low.a[0], e.pos, other.pos):
                    other.a, other.w = [low.a[0], found[0]], 64
                    b.effects.remove(e)
                    k -= 1
                    self.places.append(low.a[0])
                    self.remember(found[0])
                break

    def read_between(self, blk: int, address, first: int, last: int) -> bool:
        """Is the lower half read again before the upper one is stored?"""
        return any(n.op == "load" and n.blk == blk and first < n.pos < last and lift.same(n.a[0], address) for n in lift.reachable(self.blocks))

    def hand_on(self, b) -> None:
        for e in b.effects:
            if e.kind != "call" or self.helper(e):
                continue
            k = 0
            while k + 1 < len(e.a):
                low, high = e.a[k:k + 2]
                if low.w == high.w == 32 and (found := self.whole(low, high)) and found[1]:
                    e.a[k:k + 2] = [found[0]]
                    for row in (e.types, e.pushes):
                        if len(row) > k + 1:
                            del row[k + 1]
                    e.negative = {n - (n > k) for n in e.negative if n not in (k, k + 1)}
                    self.remember(found[0])
                k += 1

    def real_numbers(self) -> None:
        """An integer stored on the stack only to be loaded as a floating-point number."""
        for n in lift.reachable(self.blocks):
            if n.op == "fild64" and n.a[0].op == "pair" and (found := self.whole(*n.a[0].a)):
                n.a = [found[0]]
                self.remember(found[0])
            elif n.op == "fild64" and n.a[0].op == "param" and n.a[0].v in self.params:
                n.a = [self.params[n.a[0].v]]

    # --- comparisons ---

    def test(self, n: int, wanted: tuple, first: int | None = None) -> tuple | None:
        """(operator, the two sides, where the block goes if it holds, where if not) for a block that ends in one of the wanted
        comparisons. With `first` the block must do nothing else and only be entered from there."""
        b = self.blocks[n]
        if len(b.term) < 2 or b.term[0] != "br" or b.succs[0] == b.succs[1] or first is not None and (b.effects or b.preds != [first]):
            return None
        c, (true, false) = b.term[1], b.succs
        if c.op in wanted:
            return c.op, *c.a, true, false
        return (lift.NOT[c.op], *c.a, false, true) if lift.NOT.get(c.op) in wanted else None

    def order(self, n: int) -> None:
        """The upper halves decide if one is greater, and if one is less; if they are equal the lower halves decide, unsigned."""
        for first, second in (("sgt", "slt"), ("slt", "sgt"), ("ugt", "ult"), ("ult", "ugt")):
            if not (one := self.test(n, (first,))):
                continue
            _, x, y, true, middle = one
            two = self.test(middle, (second,), n)
            if not two or not (lift.same(two[1], x) and lift.same(two[2], y)):
                continue
            false, end = two[3:]
            for last in ("u" + first[1:], "u" + first[1] + "e"):
                three = self.test(end, (last,), middle)
                if three and three[3:] == (true, false) and true != false:
                    keep = {true: (n, end), false: (middle, end)}
                    self.join_blocks(n, (middle, end), keep, (three[1], x), (three[2], y), first[0] + last[1:])
                    return

    def equal(self, n: int) -> None:
        """Both halves are compared, or put together with `or` if the other side is 0. Two variables are tested like that as well,
        so one side must be known to be one integer."""
        c = self.blocks[n].term[1] if self.blocks[n].term[:1] == ("br",) else None
        if c is not None and c.op in ("eq", "ne") and lift.is_const(c.a[1], 0) and c.a[0].op == "or":
            for low, high in (c.a[0].a, c.a[0].a[::-1])[:1 if c.a[0].v == "halves" else 2]:
                if (x := self.whole(low, high)) and (c.a[0].v == "halves" or self.is_one(x)):
                    self.blocks[n].term = ("br", self.compare(c.op, x[0], self.node("const", v=0, at=low), n))
                    return
        if not (one := self.test(n, ("ne",))):
            return
        _, x, y, other, middle = one
        two = self.test(middle, ("ne",), n)
        if two and two[3] == other != two[4]:
            for a, b in ((one, two), (two, one)):
                if self.join_blocks(n, (middle,), {other: (n, middle)}, (a[1], b[1]), (a[2], b[2]), "ne", two[4]):
                    return

    def is_one(self, found: tuple) -> bool:
        return found[1] or found[0].op == "load" and self.is_place(found[0].a[0])

    def compare(self, op: str, x, y, n: int):
        return lift.Node(op, (x, y), 64, 1, self.blocks[n].end - 1, n)

    def join_blocks(self, n: int, gone: tuple, keep: dict, left: tuple, right: tuple, op: str, target: int | None = None) -> bool:
        """The first block compares the whole values, and the others disappear. `keep`: target -> (the block that still leads there, the
        one that no longer does)."""
        blocks, b = self.blocks, self.blocks[n]
        nodes = lift.reachable(blocks) + [found[0] for found in self.done.values() if found]
        phis = list({p.id: p for p in nodes if p.op == "phi" and p.blk in keep}.values())
        for p in phis:
            old, last = (p.a[blocks[p.blk].preds.index(k)] for k in keep[p.blk])
            if not lift.same(old, last):
                return False
        kept, self.near, self.never = self.done, {n, *gone}, set()
        self.done = {k: found for k, found in kept.items() if found}
        x, y = self.whole(*left), self.whole(*right)
        self.near, self.never = set(), set()
        if not x or not y or target is not None and not self.is_one(x) and not self.is_one(y) or \
                any(self.read_too_early(m, k, b) for m, halves in ((x[0], left), (y[0], right)) for k in halves):
            self.done = kept
            return False
        for p in phis:
            del p.a[blocks[p.blk].preds.index(keep[p.blk][1])]
        for k, (stays, goes) in keep.items():
            blocks[k].preds.remove(goes)
            blocks[k].preds = [n if q == stays else q for q in blocks[k].preds]
        if target is None:
            true, false = keep
        else:
            true, false = *keep, target
            blocks[false].preds = [n if q == gone[-1] else q for q in blocks[false].preds]
        b.term, b.succs = ("br", self.compare(op, x[0], y[0], n)), [true, false]
        for m in lift.reachable(blocks):        # loaded for the comparison, and used again behind it
            if m.blk in gone:
                m.blk, m.pos = n, b.end - 1
        for k in gone:
            blocks[k].term, blocks[k].succs, blocks[k].preds = ("stop",), [], []
        self.remember(x[0])
        self.remember(y[0])
        return True

    @staticmethod
    def read_too_early(whole, half, b) -> bool:
        """The value is read where its first half was; a half read in a later block may have been changed before that."""
        return whole.op == half.op == "load" and half.blk != whole.blk and any(e.pos > whole.pos for e in b.effects)

    def remember(self, n) -> None:
        """The places a value was loaded from hold 64-bit integers."""
        todo, seen = [n], set()
        while todo:
            n = todo.pop()
            if n.w == 64 and n.id not in seen:
                seen.add(n.id)
                if n.op == "load":
                    self.places.append(n.a[0])
                todo += n.a

    def is_place(self, address) -> bool:
        return any(lift.same(address, x) for x in self.places)

    @staticmethod
    def behind(low, high) -> bool:
        (where, at), (other, there) = lift.linear(low), lift.linear(high)
        return where == other and there == at + 4 & 0xFFFFFFFF

    # --- two halves ---

    def whole(self, low, high) -> tuple | None:
        """(the value of width 64, was anything calculated with both halves), or None if they do not belong together."""
        key = low.id, high.id
        if key in self.never:
            return None
        if key not in self.done:
            before, self.unsure = self.unsure, False
            self.done[key] = None
            found = self.join(low, high)
            if not found and not self.unsure:
                self.never.add(key)
            self.unsure |= before
            begun = self.done.get(key)          # by a variable that depends on this value
            self.done[key] = found if not begun or found and found[0] is begun[0] else begun
        elif not self.done[key]:
            self.unsure = True                  # perhaps only because the answer is still being looked for
        return self.done[key]

    def node(self, op: str, *a, v=None, at) -> object:
        return lift.Node(op, a, v, 64, at.pos, at.blk)

    def join(self, low, high) -> tuple | None:
        lift.limits.tick()
        if low.op == high.op == "const":
            return self.node("const", v=low.v | high.v << 32, at=low), False
        if low.op == high.op == "load" and low.w == high.w == 32:
            first = min(low, high, key=lambda n: n.pos)
            return (self.node("load", low.a[0], at=first), False) if (low.blk == high.blk or {low.blk, high.blk} <= self.near) and self.behind(low.a[0], high.a[0]) else None
        if low.op == high.op == "param" and high.v == low.v + 1 and low.w == high.w == 32:
            return self.params.setdefault(low.v, self.node("param", v=low.v, at=low)), False
        if low.op == high.op == "half" and (low.v, high.v) == (0, 1) and low.a[0] is high.a[0] and low.a[0].op == "param":
            return self.params.setdefault(low.a[0].v, self.node("param", v=low.a[0].v, at=low)), False
        if low.op == "ftol" and high.op == "ftolhigh" and low.a[0] is high.a[0]:
            return self.node("ftol", low.a[0], at=low), True
        if high.op == "smulhi" and low.op == "mul" and any(lift.same(low.a[0], x) and lift.same(low.a[1], y) for x, y in (high.a, high.a[::-1])):
            return self.node("mul", *(self.node("sext", x, at=x) for x in low.a), at=low), True
        if low.op == "result" and high.op == "high" and low.v is high.v:
            if low.v not in self.results:
                self.results[low.v] = self.node("result", v=low.v, at=low)
            return self.results[low.v], True
        if lift.is_sign(high, low) or high.op == "sar" and lift.is_const(high.a[1], 31) and lift.same(high.a[0], low):
            return self.node("sext", low, at=high), True
        if "and" in (low.op, high.op) and (found := self.masked(low, high)):
            return found
        if low.op == high.op == "phi" and low.blk == high.blk:
            return self.variable(low, high)
        if found := self.total(low, high):
            return found, True
        if lift.is_const(high, 0):
            return self.node("zext", low, at=low), False
        return None

    def masked(self, low, high) -> tuple | None:
        """A 64-bit integer & a constant that may be 0 in one half."""
        (x, m), (y, k) = ((n.a[0], n.a[1].v) if n.op == "and" and n.a[1].op == "const" else (None, n.v) for n in (low, high))
        if x is y or x is None and low.op != "const" or y is None and high.op != "const":
            return None
        x, y = x or self.partner(y, 0), y or self.partner(x, 1)
        found = x and y and self.whole(x, y)
        return found and (self.node("and", found[0], self.node("const", v=m | k << 32, at=low), at=low), True)

    def partner(self, n, wanted: int):
        """The other half of a result, a parameter or a loaded value."""
        self.make.pos, self.make.blk = n.pos, n.blk
        if n.op == ("high", "result")[wanted] and n.w == 32:
            return self.make.raw(("result", "high")[wanted], v=n.v)
        if n.op == "load" and n.w == 32:
            return self.make.raw("load", self.make.bin("add", n.a[0], self.make.c((-4, 4)[wanted])))
        return None

    def variable(self, low, high) -> tuple | None:
        """In a loop the value depends on itself: it is taken for one until an input says otherwise. What is being joined at
        the moment may depend on it too, so that is begun again."""
        kept, phi = dict(self.done), self.node("phi", v=low.v, at=low)
        self.done = {k: found for k, found in kept.items() if found}
        self.done[low.id, high.id] = phi, False
        parts = [self.whole(x, y) for x, y in zip(low.a, high.a)]
        if None in parts:
            self.done = kept
            return None
        phi.a = [p[0] for p in parts]
        return phi, any(p[1] for p in parts)

    def total(self, low, high):
        """A sum, a difference or a change of sign: the upper half takes in the carry of the lower one."""
        parts: list = []
        constant = terms(high, 1, parts)
        for k, (sign, carry) in enumerate(parts):
            if carry.op != "bool" or carry.a[0].op not in ("ult", "ne"):
                continue
            c, rest = carry.a[0], parts[:k] + parts[k + 1:]
            if c.op == "ult" and lift.same(*c.a):               # 0 was added
                return (self.whole(low, self.sum(rest, constant, high)) or (None,))[0]
            if c.op == "ne":
                if sign < 0 and low.op == "neg" and lift.is_const(c.a[1], 0) and lift.same(low.a[0], c.a[0]) \
                        and (x := self.whole(low.a[0], self.sum([(-s, n) for s, n in rest], -constant, high))):
                    return self.node("neg", x[0], at=high)
            elif sign > 0 and low.op == "add" and lift.same(c.a[0], low):
                first, second = low.a
                if not lift.same(c.a[1], first) and not lift.same(c.a[1], second):
                    continue
                for y, others, k0 in self.splits(rest, constant, 1):
                    for a, b in ((first, second), (second, first)):
                        q = self.whole(b, self.sum([(1, y)] if y is not None else [], constant - k0, high))
                        p = q and self.whole(a, self.sum(others, k0, high))
                        if p:
                            return self.node("add", *((p[0], q[0]) if a is first else (q[0], p[0])), at=high)
            elif sign < 0 and lift.same(low, self.sum([(1, c.a[0]), (-1, c.a[1])], 0, high)):
                for y, others, k0 in self.splits(rest, constant, -1):
                    q = self.whole(c.a[1], self.sum([(1, y)] if y is not None else [], k0 - constant, high))
                    p = q and self.whole(c.a[0], self.sum(others, k0, high))
                    if p:
                        return self.node("sub", p[0], q[0], at=high)
        return None

    @staticmethod
    def splits(rest: list, constant: int, sign: int):
        """Which part of the upper half belongs to the second operand: (that part, the others, their constant)."""
        for k, (s, y) in enumerate(rest):
            if s == sign:
                yield y, rest[:k] + rest[k + 1:], constant
        yield None, rest, 0

    def sum(self, parts: list, constant: int, at):
        self.make.pos, self.make.blk = at.pos, at.blk
        total = None
        for sign, n in sorted(parts, key=lambda p: -p[0]):
            total = n if total is None and sign > 0 else self.make.neg(n) if total is None else self.make.bin("add" if sign > 0 else "sub", total, n)
        return self.make.c(constant) if total is None else self.make.bin("add", total, self.make.c(constant)) if constant else total


# --- C++ (decomp.Draft) ----------------------------------------------------------------------------------------------

SYMBOLS = {"add": ("+", 12), "sub": ("-", 12), "mul": ("*", 13), "sdiv": ("/", 13), "smod": ("%", 13), "udiv": ("/", 13), "umod": ("%", 13),
           "and": ("&", 8), "or": ("|", 6), "xor": ("^", 7)}


def number(v: int) -> str:
    """With the suffix of a 64-bit constant if it needs one, or could be mistaken for an address."""
    v = lift.signed(v, 64)
    text = str(v) if abs(v) < 4096 else f"{'-' if v < 0 else ''}{hex(abs(v))}"
    return text if -1 << 31 < v < 1 << 31 and not lift.match.game().low <= v < lift.match.game().high else text + "LL"


def compute(d, n) -> tuple[str, int, str] | None:
    """The text of a value of width 64 or of its lower half, or None if it is written like the narrower ones."""
    if n.op == "trunc":
        if n.a[0].w != 64:
            return None
        text, level, _ = d.expr(n.a[0])
        return d.cast(f"s{n.w}", text, level), 14, f"s{n.w}"
    if n.op == "const":
        text = number(n.v)
        return text, 14 if text[0] == "-" else 16, "s64" if text.endswith("LL") else "s32"
    if n.op == "ftol":
        return f"(s64){d.paren(d.expr(n.a[0])[:2], 14)}", 14, "s64"
    if n.op == "neg":
        return f"-{operand(d, n.a[0], 15, True)}", 14, "s64"
    if n.op in SYMBOLS:
        symbol, level = SYMBOLS[n.op]
        a, b = n.a
        if n.op == "add" and b.op == "const" and lift.signed(b.v, 64) < 0:
            symbol, b = "-", lift.Node("const", (), -b.v & lift.MASK[64], 64, b.pos, b.blk)
        both_narrow = not is_wide(d, a) and not is_wide(d, b)
        return f"{operand(d, a, level, both_narrow)} {symbol} {operand(d, b, level + 1)}", level, "u64" if n.op[0] == "u" else "s64"
    return None


def is_wide(d, n) -> bool:
    return d.expr(n)[2][1:] == "64"


def operand(d, n, level: int, cast: bool = False) -> str:
    text, own, t = d.expr(n)
    if cast and t[1:] != "64":
        text, own = d.cast("s64", text, own), 14
    return d.paren((text, own), level)
