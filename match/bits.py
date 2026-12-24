"""A value put into some bits of a word:  r->field = x;  in the source.

The compiler reads the word, clears the bits of the field, puts the value in and writes the word back; a field of a
byte also with two xor. It treats each field by itself, while masks written by hand are folded into one, so the masks
of a draft never give these instructions. A field of 16 bits is read as 32: also from a record that nobody has filled.
"""
from __future__ import annotations

import lift
from lift import MASK, Effect, Node, linear, same


def run(mask: int, w: int) -> tuple[int, int] | None:
    """(shift, width) of a mask that is one run of bits, but no whole byte, word or more: these are plain stores."""
    if not mask:
        return None
    shift = (mask & -mask).bit_length() - 1
    width = (mask >> shift).bit_length()
    if mask >> shift != (1 << width) - 1 or width == w or width in (8, 16) and shift % 8 == 0:
        return None
    return shift, width


def may_be(n: Node) -> int:
    """The bits of n that can be set."""
    if n.op == "const":
        return n.v & MASK[n.w]
    if n.op == "bool":
        return 1
    if n.op == "and":
        return may_be(n.a[0]) & may_be(n.a[1])
    if n.op in ("zext", "trunc"):
        return may_be(n.a[0]) & MASK[n.w]
    if n.op == "sext" and not may_be(n.a[0]) >> (n.a[0].w - 1):
        return may_be(n.a[0])
    if n.op == "mul" and n.a[1].op == "const" and n.a[1].v and not n.a[1].v & (n.a[1].v - 1):
        return may_be(n.a[0]) * n.a[1].v & MASK[n.w]
    if n.op in ("or", "xor"):
        return may_be(n.a[0]) | may_be(n.a[1])
    return MASK[n.w]


def low(n: Node, w: int) -> Node:
    """n without the casts that leave the lowest w bits as they are."""
    while n.op in ("trunc", "zext", "sext") and n.w >= w and n.a[0].w >= w:
        n = n.a[0]
    return n


def shifted_back(x: Node, shift: int) -> Node | None:
    """The value that was moved up by `shift` bits."""
    if not shift:
        return x
    if x.op in ("trunc", "zext"):
        return shifted_back(x.a[0], shift)
    if x.op == "const":
        return lift.const(x.v >> shift, x.w, x.pos, x.blk)
    return x.a[0] if x.op == "mul" and x.a[1].op == "const" and x.a[1].v == 1 << shift else None


def sum_at(n: Node, at: int, top: bool = True) -> Node:
    """An address of its own for a statement at that position: the sum is made there, from values that are known before."""
    if n.op not in ("add", "sub", "neg", "mul", "frame", "const") or n.op == "mul" and n.a[1].op != "const" or not top and n.pos <= at:
        return n                            # what is there already may be a variable, as the pointer to a row
    if n.pos <= at and not (n.op == "add" and n.a[1].op == "const"):
        return n
    return Node(n.op, [sum_at(a, at, False) for a in n.a], n.v, n.w, at, n.blk)


def core(n: Node, bits: int) -> Node:
    """n without the casts that leave its lowest bits as they are."""
    while n.op in ("trunc", "zext", "sext") and min(n.w, n.a[0].w) >= bits:
        n = n.a[0]
    return n


def masked(n: Node, w: int) -> tuple[int, Node] | None:
    """(mask, value) of a value of w bits that is a mask; one in the lowest byte alone may be calculated in this byte."""
    n = low(n, w)
    while n.op == "zext":
        n = n.a[0]
    if n.op != "and" or n.a[1].op != "const":
        return None
    mask = n.a[1].v & MASK[n.w]
    return mask, core(n.a[0], mask.bit_length())


def same_field(x: Node, shift: int, width: int, w: int) -> Node | None:
    """x holds the field of another byte in its place:  r->field = q->field;  where a signed one was moved up and down again."""
    signed = 0
    if x.op == "sar" and x.w == w and x.a[1].op == "const" and x.a[0].op == "mul" and x.a[0].a[1].op == "const" and x.a[0].a[1].v == 1 << x.a[1].v:
        if x.a[1].v != w - shift - width:
            return None
        x, signed = x.a[0].a[0], 1
    return Node("field", [x], (shift, width, signed), w, x.pos, x.blk) if x.op == "load" and x.w == w else None


class Fields:
    def __init__(self, blocks: list):
        self.blocks = blocks
        self.effects = sorted((e for b in blocks for e in b.effects), key=lambda e: e.pos)
        self.done: list = []            # (store, its value) of the stores that became fields

    def untouched(self, address: Node, w: int, first: int, last: int) -> bool:
        """No effect between the two positions changes the word."""
        terms, at = linear(address)
        for e in self.effects:
            if not first < e.pos < last or e.kind == "state":
                continue
            if e.kind != "store":
                return False
            other, where = linear(e.a[0])
            if other == terms:
                away = lift.signed(where - at & MASK[32], 32)
                if -(e.w // 8) < away < w // 8:
                    return False
            elif (("frame",) in other) == (("frame",) in terms):
                return False
        return True

    def old(self, n: Node, e: Effect) -> bool:
        """n is what the word holds before e."""
        if n.op == "load" and n.w >= e.w and same(n.a[0], e.a[0]):
            return self.untouched(e.a[0], e.w, n.pos, e.pos)
        return any(n is value and s.w == e.w and s.pos < e.pos and same(s.a[0], e.a[0]) and self.untouched(e.a[0], e.w, s.pos, e.pos) for s, value in self.done)

    def split(self, n: Node, e: Effect) -> list | None:
        """[(shift, width, value, position)], in the order of the source, that make n out of the old word."""
        n = low(n, e.w)
        if self.old(n, e):
            return []
        whole = MASK[e.w]
        if n.op == "and" and n.a[1].op == "const":
            field = run(~n.a[1].v & whole, e.w)
            before = field and self.split(n.a[0], e)
            return None if before is None or not field else [*before, (*field, lift.const(0, 32, n.pos, n.blk), n.pos)]
        if n.op == "or":
            for kept, new in (n.a, n.a[::-1]):
                kept = low(kept, e.w)
                if kept.op != "and" or kept.a[1].op != "const" or core(new, 1).op == "or":     # two parts put together: a calculation of the source
                    continue
                cleared, put = ~kept.a[1].v & whole, may_be(new) & whole
                field = run(cleared | (put if new.op == "const" else 0), e.w)
                if not field or put & ~cleared and new.op != "const" or (value := shifted_back(new, field[0])) is None:
                    continue
                if (before := self.split(kept.a[0], e)) is not None:
                    return [*before, (*field, value, n.pos)]
        if n.op == "xor":
            for part, word in (n.a, n.a[::-1]):
                mask, mixed = masked(part, e.w) or (0, part)
                if not (field := run(mask, e.w)) or mixed.op != "xor":
                    continue
                for new, again in (mixed.a, mixed.a[::-1]):
                    if core(again, mask.bit_length()) is not low(word, e.w):
                        continue
                    value = same_field(core(new, mask.bit_length()), *field, e.w)
                    value = shifted_back(new, field[0]) if value is None else value
                    if value is not None and (before := self.split(word, e)) is not None:
                        return [*before, (*field, value, n.pos)]
                    if (rest := run(~mask & whole, e.w)) and (value := same_field(low(word, e.w), *rest, e.w)) is not None \
                            and (before := self.split(new, e)) is not None:         # the other way round: the bits of the mask are kept
                        return [*before, (*rest, value, n.pos)]
        return None

    @staticmethod
    def barrier(e: Effect, nodes: list) -> int:
        """Where a read may not pass a field that is set: at the one store of the word, unless the read is of this word."""
        terms, at = linear(e.a[0])
        for n in nodes:
            if n.op == "load":
                other, where = linear(n.a[0])
                if other == terms and -(n.w // 8) < lift.signed(where - at & MASK[32], 32) < e.w // 8:
                    return e.pos
        return e.target[3]

    def rewrite(self) -> int:
        """Every such store becomes one store for each field. A mask alone stays: it gives the same instructions as a field set to 0."""
        for b in self.blocks:
            out = []
            for e in b.effects:
                if e.kind != "store" or e.w > 32:
                    out.append(e)
                    continue
                fields, word = self.split(e.a[1], e), low(e.a[1], e.w)
                follows = any(word is not v and e.pos > s.pos and same(s.a[0], e.a[0]) for s, v in self.done)
                if not fields or not follows and all(v.op == "const" for _, _, v, _ in fields):
                    out.append(e)
                    continue
                self.done.append((e, word))
                known, early = max([b.start, *(t.pos for t in linear(e.a[0])[0] if isinstance(t, Node))]), True
                for shift, width, v, at in fields:          # the compiler writes the word later; the statement stands where the value is ready
                    early = early and known < at and not (follows and v.op == "const") and self.untouched(e.a[0], e.w, at, e.pos)
                    at = at if early else e.pos
                    out.append(Effect("store", [sum_at(e.a[0], at), v], at, e.w, target=("field", shift, width, e.pos)))
            b.effects = sorted(out, key=lambda e: e.pos)
        return len(self.done)
