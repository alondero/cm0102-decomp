"""Read a function's machine code and write C that Visual C++ 6 compiles back to the same bytes.

    py -3.13 match/decomp.py VA...                          print the C++ of the best draft and how it compares
    py -3.13 match/decomp.py --all [--min B] [--max B]      draft every plain function; EXACT goes to src, the rest to partial
        [--sample N] [--rounds N] [--dry]                   every Nth function only; search rounds; write nothing

lift.py supplies the values and effects. Here they become variables, expressions and structured statements, in the
dialect of C that importer.py turns into C++. rewrite.py then searches small changes to the closest draft.
"""
from __future__ import annotations

import argparse
import difflib
import functools
import itertools
import pickle
import re
import sys
import time
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor

from pycparser import c_ast as A
from pycparser import c_parser

import apart
import bits
import chains
import buffers
import dates
import declared
import eh
import importer
import lift
import limits
import lives
import match
import meaning
import order
import patterns
import reach
import records
import rewrite
from same import compared as run_both
import steps
import wide
import x87
from lift import MASK, NOT, SIGNED, UNSIGNED, Node, Unsupported, linear, same, signed

sys.setrecursionlimit(20000)
DIVISIONS = {"sdiv", "udiv", "smod", "umod"}
LEAF = {"const", "fconst", "param", "entry", "frame", "undef"}
EDGES = (0, 64, 128, 256, 512, 1024, 2048, 1 << 30)
LIBRARY = {"memset": "s32 *memset(s32 *, s32, u32)", "memcpy": "s32 *memcpy(s32 *, s32 *, u32)", "strlen": "u32 strlen(s8 *)", "strcmp": "s32 strcmp(s8 *, s8 *)", "memcmp": "s32 memcmp(s32 *, s32 *, u32)",
           "strcpy": "s8 *strcpy(s8 *, s8 *)", "strcat": "s8 *strcat(s8 *, s8 *)", "abs": "s32 abs(s32)",
           "date_later": "s32 date_later(u32, u32)", "date_earlier": "s32 date_earlier(u32, u32)", **x87.LIBRARY}


def b_is_const(n: Node) -> bool:
    return n.a[1].op == "const"


def flip(cond):
    if isinstance(cond, tuple):
        return ("||" if cond[0] == "&&" else "&&", flip(cond[1]), flip(cond[2]))
    if cond.op == "const":
        return Node("const", (), 1 - cond.v, 1, cond.pos, cond.blk)
    return Node(NOT[cond.op], cond.a, cond.v, 1, cond.pos, cond.blk)


AMOUNT = 500_000        # a multiple of this is a sum of money, also where the game's data lies: 0x989680 is ten million pounds


class Draft:
    """One function as C. `style` holds the choices that can only be made here, before the values have names."""

    def __init__(self, graph: lift.Graph, style: dict):
        self.g, self.style, self.blocks = graph, style, graph.blocks
        if not style.get("masks"):
            bits.Fields(self.blocks).rewrite()
        self.nodes = lift.reachable(self.blocks)
        self.barriers = {n: sorted(bits.Fields.barrier(e, self.nodes) if e.kind == "store" and e.target else e.pos for e in b.effects if e.kind != "state")
                         for n, b in enumerate(self.blocks)}
        self.block_at = {}
        self.budget = 40 * len(self.nodes) + 2000
        self.find_users()
        self.overtaken: set = set()
        self.choose_names()
        while self.read_before_call():
            self.choose_names()
        self.share_names()
        self.vote()

    # --- which values get a name ---

    def find_users(self) -> None:
        users: dict = defaultdict(list)
        self.uses = users
        for n in self.nodes:
            for k, a in enumerate(n.a):
                if n.op == "ins" and not n.v and not k:
                    continue            # what the register held before is not written (see expr)
                if n.op == "phi":
                    users[a].append(("point", self.blocks[self.blocks[n.blk].preds[k]].end, n))
                elif not any(u[0] == "node" and u[1] is n for u in users[a]):
                    users[a].append(("node", n))
        for b in self.blocks:
            for e in b.effects:
                values = e.a + [x for x in (e.this, e.edx) if x is not None]
                if e.kind == "call" and e.target[0] == "pointer":
                    values.append(e.target[1])
                for a in {id(v): v for v in values}.values():
                    users[a].append(("point", e.pos, e))
            if len(b.term) > 1 and b.term[1] is not None:
                users[b.term[1]].append(("point", b.end + 1, b))

    def choose_names(self) -> None:
        self.named: set = set()
        self.where: dict = {}
        self.standing: dict = {}        # value -> how often it stands in the text if it gets no name
        self.inline_calls: set = set()
        self.sunk: set = set()
        order, seen = [], set()

        def visit(n):
            stack = [(n, iter([u[1] for u in self.uses[n] if u[0] == "node"]))]
            seen.add(n)
            while stack:
                at, rest = stack[-1]
                for u in rest:
                    if u not in seen:
                        seen.add(u)
                        stack.append((u, iter([x[1] for x in self.uses[u] if x[0] == "node"])))
                        break
                else:
                    order.append(at)
                    stack.pop()

        for n in self.nodes:
            if n not in seen:
                visit(n)
        for n in order:
            places = set()
            for u in self.uses[n]:
                if u[0] == "point":
                    places.add(u[1])
                elif u[1] in self.named:
                    places.add(u[1].pos)
                else:
                    places |= self.where[u[1]]
            self.where[n] = places
            self.standing[n] = sum(1 if u[0] == "point" or u[1] in self.named else self.standing[u[1]] for u in self.uses[n])
            if self.needs_name(n, places):
                self.named.add(n)
            elif n.op == "result" and places:
                self.inline_calls.add(n.v)

    def read_before_call(self) -> bool:
        """A call written where its result is used comes after the variables read from memory in between, which it may have filled,
        and after the step of a variable it is given (00586330): its result needs a variable, too. Were there any?"""
        reads = [v for v in self.named if v.op != "phi" and self.reads_memory(v)]
        stepped = {v: phis for v in self.named if (phis := {u[2] for u in self.uses[v] if u[0] == "point" and isinstance(u[2], Node)})}
        between = lambda n, v, p: n.v.pos < v.pos < p and n not in v.a and (v.blk == n.blk or v.blk in self.straight(n.blk, self.block_of(p)))  # noqa: E731
        found = {n for n in self.nodes if n.op == "result" and n not in self.named and n not in self.overtaken and any(
            between(n, v, p) for p in self.where.get(n, ()) for v in (*reads, *(v for v, phis in stepped.items() if phis & self.given(n.v))))}
        self.overtaken |= found
        return bool(found)

    def given(self, call) -> set:
        """The variables of loops and joins that a call reads where it stands: not through a variable of its own."""
        todo, found = [x for x in (*call.a, call.this, call.edx) if x is not None], set()
        while todo:
            x = todo.pop()
            limits.tick()
            if x.op == "phi":
                found.add(x)
            elif x not in self.named:
                todo += x.a
        return found

    def needs_name(self, n: Node, places: set) -> bool:
        op = n.op
        to_phi = [u for u in self.uses[n] if u[0] == "point" and isinstance(u[2], Node)]
        if op == "phi" or op == "result" and n.v.kept:
            return True
        if op in x87.CONSTANTS:
            return len(self.uses[n]) == 1 == len(to_phi)
        if op in LEAF or op in NOT or n.v == "index":
            return False
        if to_phi:
            if op in x87.LOADS and len(self.uses[n]) == 1 and self.after_test(n) and to_phi[0][2].blk in self.blocks[n.blk].succs:
                self.sunk.add(n)
                return False
            return True
        if op == "bool" and n.v in ("byte", "byte alone") and any(u[0] == "point" and isinstance(u[2], lift.Block) for u in self.uses[n]):
            return True
        if op == "bool" and not self.reads_memory(n):
            return False
        if op == "result":
            if not places:
                return False
            return n in self.overtaken or len(places) > 1 or self.blocked(n, places) or len(self.uses[n]) > 1 or self.standing[n] > 1 or self.before_pushes(n) or self.argument_again(n)
        if op in ("load", "fload", "strlen", "strcmp", "memcmp"):
            if len(places) == 1 and not self.blocked(n, places):
                return self.style.get("temps", False) and len(self.uses[n]) > 1 or bool(self.style.get("read first")) and self.before_pushes(n, 2)
            if op in x87.LOADS and self.after_test(n) and all(self.block_of(p) != n.blk for p in places) and self.unchanged(n, places):
                return False
            return not (self.style.get("reload") and self.unchanged(n, places))
        if op == "fvar" and self.blocked(n, places):
            return True
        if op == "trunc" and n.a[0].op in lift.WHOLE:
            return len(places) > 1
        if n.w == x87.WIDE and op in x87.WORK and (len(self.uses[n]) > 1 or any(u[0] == "node" and sum(a is n for a in u[1].a) > 1 for u in self.uses[n])):
            return True             # kept on the x87 stack, not calculated again
        if self.changed_itself(n):
            return True
        if op in DIVISIONS and len(places) == 1 and self.before_pushes(n):
            return True
        if len(places) <= 1:
            return self.style.get("early", True) and op in lift.POLY and len(places) == 1 and self.reads_memory(n) and self.blocked(n, places)
        if self.style.get("reload"):
            return False
        if op in ("sext", "zext") and n.a[0].op == "load" and n.a[0].pos == n.pos and len(self.uses[n.a[0]]) == 1:
            return True             # movsx esi, word ptr [...]: the variable itself is wide
        return not (op == "trunc" or op in ("sext", "zext") and n.a[0].op in ("load", "result", "param", "phi"))

    def changed_itself(self, n: Node) -> bool:
        """`x += 25; f(x); g(x + 35)`: a number was added to the register itself, and later sums start from there. The compiler
        would calculate x + 25 and x + 60 from x."""
        return n.op == "add" and n.a[1].op == "const" and n.pos in self.g.changed and any(map(self.calculated, self.sums_on(n)))

    def sums_on(self, n: Node) -> list:
        """The sums of the source on n. A copy moves its pointers on by itself: that is none."""
        copies = {e.pos for b in {u[1].blk for u in self.uses[n] if u[0] == "node"} for e in self.blocks[b].effects if e.kind in ("copy", "set")}
        return [u[1] for u in self.uses[n] if u[0] == "node" and u[1].op == "add" and u[1].a[1].op == "const" and u[1].pos not in copies]

    def calculated(self, n: Node) -> bool:
        """Is the sum a value of the source? An address may be a field, and what is only compared may be a step of a switch."""
        for u in self.uses[n]:
            if u[0] == "node":
                if u[1].op not in ("load", "fload", "add", *NOT) or u[1].op == "add" and u[1].a[1].op != "const":
                    return True
            elif not isinstance(u[2], lift.Block) and not (isinstance(u[2], lift.Effect) and u[2].kind == "store" and u[2].a[1] is not n):
                return True
        return any(map(self.calculated, self.sums_on(n)))

    def after_test(self, n: Node) -> bool:
        """A value fetched between the comparison and the jump comes from the branches that use it."""
        return self.blocks[n.blk].term[0] == "br" and (n.pos > self.g.written.get((n.blk, "flags"), 1 << 30) or self.after_tested_call(n))

    def after_tested_call(self, n: Node) -> bool:
        """The same between a call and the comparison of its result, when nothing else is done in between."""
        call = max((e for e in self.blocks[n.blk].effects if e.kind != "state"), key=lambda e: e.pos, default=None)
        todo, seen = [self.blocks[n.blk].term[1]], set()
        while todo:
            at = todo.pop()
            if at.op == "result" and call is not None and at.v is call and call.pos < n.pos:
                return True
            if at.op != "phi" and at not in seen:
                seen.add(at)
                todo += at.a
        return False

    def unchanged(self, n: Node, places: set) -> bool:
        """Would reading again at each of these places give the same value? A store to another field does no harm."""
        written = lambda at: (e for e in self.barriers[at] if not self.apart(n, e))  # noqa: E731
        for p in places:
            b = self.block_of(p)
            if b == n.blk and p >= n.pos:
                if any(n.pos < e < p for e in written(b)):
                    return False
                continue
            if any(e < p for e in written(b)) or any(e > n.pos for e in written(n.blk)):
                return False
            seen, todo = {n.blk}, list(self.blocks[b].preds)
            while todo:
                at = todo.pop()
                if at not in seen:
                    seen.add(at)
                    if any(True for _ in written(at)):
                        return False
                    todo += self.blocks[at].preds
        return True

    def before_pushes(self, n: Node, many: int = 1) -> bool:
        """C evaluates the last argument first: a result used in a call belongs in a variable of its own when an argument
        after it, or any argument where it is the object, was pushed only after the call that gave it. So does a quotient.
        A value read from memory may do so when it was there before two pushes: over one the compiler moves the reading itself."""
        at = n
        while len(self.uses[at]) == 1 and self.uses[at][0][0] == "node" and self.uses[at][0][1] not in self.named:
            at = self.uses[at][0][1]
        if len(self.uses[at]) != 1 or self.uses[at][0][0] != "point" or not isinstance(e := self.uses[at][0][2], lift.Effect) or e.kind != "call":
            return False
        later = e.pushes if e.this is at else e.pushes[next((k for k, a in enumerate(e.a) if a is at), len(e.a)) + 1:]
        return sum(p > n.pos for p in later) >= many

    def argument_again(self, n: Node) -> bool:
        """Is the result combined with a value that the call got as an argument, and that is read again after the call?
        In one expression the compiler would use the value it read before the call."""
        if self.uses[n][0][0] != "node":
            return False
        same = lambda x, y: x.w == y.w and lift.linear(x.a[0]) == lift.linear(y.a[0])  # noqa: E731
        given = [x for a in n.v.a for x in self.loads(a)]
        return any(same(x, y) for a in self.uses[n][0][1].a if a is not n for x in self.loads(a) if x.pos > n.pos for y in given)

    def loads(self, n: Node) -> list:
        limits.tick()
        return [n] * (n.op == "load") + [x for a in n.a if a.op != "phi" for x in self.loads(a)]

    def reads_memory(self, n: Node) -> bool:
        limits.tick()
        return n.op in ("load", "fload", "strlen", "strcmp", "memcmp", "result") or any(self.reads_memory(a) for a in n.a if a.op != "phi")

    def blocked(self, n: Node, places: set) -> bool:
        """Is there a store or call, or a block that can be reached in another way, between the value and its use? Branches that
        share the end of a call go straight on into it: the value stands where it is used."""
        for p in places:
            way = [n.blk] if n.pos <= p <= self.blocks[n.blk].end + 1 else self.straight(n.blk, self.block_of(p))
            if not way:
                return True
            for at in way:
                if any((at != n.blk or n.pos < e) and (at != way[-1] or e < p) for e in self.barriers[at]
                       if not (n.op == "result" and e == n.v.pos) and not self.apart(n, e)):
                    return True
        return False

    def straight(self, first: int, last: int) -> list:
        """The blocks from one to the other if there is only this one way, without a branch; else nothing."""
        way = [last]
        while way[-1] != first:
            before = self.blocks[way[-1]].preds
            if len(before) != 1 or before[0] in way or len(self.blocks[before[0]].succs) != 1:
                return []
            way.append(before[0])
        return way[::-1]

    def apart(self, n: Node, at: int) -> bool:
        """The statement there stores to another place than the one the value was loaded from."""
        if n.op != "load":
            return False
        e = next((e for e in self.blocks[self.block_of(at)].effects if e.pos == at), None)
        if e is None or e.kind != "store":
            return False
        (base, at_), (other, to) = lift.linear(n.a[0]), lift.linear(e.a[0])
        if n.a[0].op == e.a[0].op == "frame":
            base, at_, other, to = {}, n.a[0].v, {}, e.a[0].v
        return base == other and (at_ + n.w // 8 <= to or to + e.w // 8 <= at_)

    # --- which values share a variable ---

    def share_names(self) -> None:
        self.size = self.blocks[-1].end + 4
        values = [n for n in self.nodes if n in self.named]
        leaves: dict = {}
        for n in self.nodes:
            if n.op in ("param", "entry"):
                leaves.setdefault((n.op, n.v), []).append(n)
        self.leaf_value = {}
        for key, group in leaves.items():
            for n in group:
                self.leaf_value[n] = group[0]
            values.append(group[0])
        self.values = values
        self.advanced = {} if self.style.get("separate") else self.find_advanced()
        while failed := self.join_all(values, leaves):
            for n in failed:
                del self.advanced[n]
        self.place_copies(values)

    def find_advanced(self) -> dict:
        """f(n++): the register already holds the next value when the call runs. old value -> (next value, call or store)"""
        out = {}
        for new in self.values:
            if new.op != "add" or new.a[1].op != "const" or signed(new.a[1].v, new.w) not in (1, -1):
                continue
            old = self.leaf_value.get(new.a[0], new.a[0])
            e = next((e for e in self.blocks[new.blk].effects if e.pos > new.pos and e.kind in ("call", "store")), None)
            if old in self.values and old.w == new.w and e is not None and self.count_in(old, e) == 1:
                out[old] = new, e
        return out

    def count_in(self, n: Node, e) -> int:
        """How often the text of a statement will mention the variable."""
        def count(x, depth=0) -> int:
            if self.leaf_value.get(x, x) is n:
                return 1
            if x in self.named or depth > 12:
                return 0
            inner = x.v.a if x.op == "result" else x.a
            return sum(count(a, depth + 1) for a in inner)

        return sum(count(a) for a in (*e.a, *(x for x in (e.this, e.edx) if x is not None)))

    def join_all(self, values, leaves) -> list:
        live, defs = {}, {}
        for n in values:
            points = set()
            for m in (leaves[n.op, n.v] if n.op in ("param", "entry") else [n]):
                for u in self.uses[m]:
                    points |= {u[1]} if u[0] == "point" else {u[1].pos} if u[1] in self.named else self.where[u[1]]
            if n.op in ("param", "entry"):
                at = (0, 0)
            elif n.op == "phi":
                at = (n.blk, self.blocks[n.blk].start)
            else:
                at = (n.blk, n.pos + 1)
            if n in self.advanced:
                new, e = self.advanced[n]
                points = {new.pos if p == e.pos else p for p in points}
            defs[n] = 1 << at[1]
            live[n] = self.live_range(at, points)
        self.leader = {n: n for n in values}
        self.live, self.defs = live, defs
        for phi in sorted((n for n in values if n.op == "phi"), key=lambda n: n.pos):
            for a, pred in zip(phi.a, self.blocks[phi.blk].preds):
                a = self.leaf_value.get(a, a)
                if a in self.leader and self.join(phi, a):
                    continue
        for n in values:
            if self.changed_itself(n) and (old := self.leaf_value.get(n.a[0], n.a[0])) in self.leader:
                self.join(old, n)
        return [old for old, (new, _) in self.advanced.items() if self.root(old) is not self.root(new)]

    def place_copies(self, values) -> None:
        self.copies: dict = defaultdict(list)
        self.edge_copies: dict = defaultdict(list)
        self.first: dict = defaultdict(list)        # block -> variables that take their first value in it, long before its use
        first_spans: dict = defaultdict(int)
        self.phis_in: dict = defaultdict(list)
        for n in values:
            if n.op == "phi":
                self.phis_in[n.blk].append(n)
        for phi in (n for n in values if n.op == "phi"):
            for a, pred in zip(phi.a, self.blocks[phi.blk].preds):
                source = self.leaf_value.get(a, a)
                if source in self.leader and self.root(source) is self.root(phi):
                    continue
                if a.op in x87.CONSTANTS and a in self.named:
                    self.named.discard(a)
                    self.leader.pop(a)
                end = self.blocks[pred].end
                if a.op in x87.CONSTANTS and a.blk != pred and self.g.written.get((a.blk, phi.v)) == a.pos and self.early(phi, a, pred, first_spans):
                    if not any(self.root(p) is self.root(phi) and x is a for p, x in self.first[a.blk]):
                        self.first[a.blk].append((phi, a))
                    continue
                if a in self.sunk or self.taken_elsewhere(phi, pred) or self.live[self.root(phi)] >> (end + 1) & 1 and any(self.live_in(self.root(phi), t, phi) for t in self.blocks[pred].succs) \
                        or self.live[self.root(phi)] >> (end + 1) & 1 and self.blocks[pred].term[0] != "jmp":
                    self.edge_copies[pred, phi.blk].append((phi, a))
                else:
                    self.copies[pred].append((phi, a))

    def taken_elsewhere(self, phi: Node, pred: int) -> bool:
        """The other way out of the block ends in a phi that reads or fills the same variable."""
        root = self.root(phi)
        for t in set(self.blocks[pred].succs) - {phi.blk}:
            k = self.blocks[t].preds.index(pred)
            for other in self.phis_in[t]:
                source = self.leaf_value.get(other.a[k], other.a[k])
                if self.root(other) is root or source in self.leader and self.root(source) is root:
                    return True
        return False

    def early(self, phi: Node, a: Node, pred: int, spans: dict) -> bool:
        """Can the variable take its first value where the register did, in an earlier block?"""
        if any(x.op in x87.CONSTANTS and x is not a and x.v != a.v for x in phi.a):
            return False
        if not self.always_before(a.blk, pred):
            return False
        root = self.root(phi)
        span = self.live_range((a.blk, a.pos), {self.blocks[pred].end + 1})
        if span & (self.live[root] & ~spans[root, a] | self.defs[root]) & ~(1 << self.blocks[phi.blk].start):
            return False
        self.live[root] |= span
        spans[root, a] |= span
        return True

    def always_before(self, a: int, b: int) -> bool:
        if self.block_dominators is None:
            self.block_dominators = lift.dominators(self.blocks)
        return bool(self.block_dominators[b] >> a & 1)

    block_dominators = copied = last_used = None

    def live_in(self, root, block, phi) -> bool:
        return block != phi.blk and bool(self.live[root] >> self.blocks[block].start & 1)

    def live_range(self, at, points) -> int:
        blk, start = at
        mask, seen, todo = 0, set(), []
        for p in points:
            b = self.block_of(p)
            if b == blk and p >= start:
                mask |= (1 << p + 1) - (1 << start + 1)
                continue
            s = self.blocks[b].start
            mask |= (1 << p + 1) - (1 << s)
            todo += self.blocks[b].preds
        while todo:
            limits.tick()
            b = todo.pop()
            if b in seen:
                continue
            seen.add(b)
            s, e = self.blocks[b].start, self.blocks[b].end + 1
            if b == blk:
                mask |= (1 << e + 1) - (1 << start + 1)
                continue
            mask |= (1 << e + 1) - (1 << s)
            todo += self.blocks[b].preds
        return mask

    def block_of(self, point) -> int:
        if point not in self.block_at:
            self.block_at[point] = next(n for n, b in enumerate(self.blocks) if point <= b.end + 1 and (b.start <= point or n == 0))
        return self.block_at[point]

    def root(self, n: Node) -> Node:
        while self.leader[n] is not n:
            n = self.leader[n]
        return n

    def join(self, a: Node, b: Node) -> bool:
        a, b = self.root(a), self.root(b)
        if a is b:
            return True
        if a.w != b.w or a.op in ("param", "entry") and b.op in ("param", "entry"):
            return False
        if self.defs[a] & self.live[b] or self.defs[b] & self.live[a] or self.defs[a] & self.defs[b]:
            return False
        if b.op in ("param", "entry"):
            a, b = b, a
        self.leader[b] = a
        self.live[a] |= self.live[b]
        self.defs[a] |= self.defs[b]
        return True

    # --- types and names ---

    def vote(self) -> None:
        self.votes: dict = defaultdict(int)
        for n in self.nodes:
            s = 1 if n.op in SIGNED or n.op in ("sext", "sar", "sdiv", "smod", "abs") else \
                -1 if n.op in UNSIGNED or n.op in ("zext", "shr", "udiv", "umod") else 0
            if s:
                for a in n.a[:2 if n.op in NOT else 1]:
                    self.votes[self.owner(a)] += s
        self.names: dict = {}
        self.real_types: dict = {}
        self.locals: list = []
        for n in self.values:
            if n not in self.leader:
                continue
            r = self.root(n)
            if r not in self.names:
                if r.op == "param":
                    self.names[r] = f"a{r.v + 1}"
                elif r.op == "entry":
                    self.names[r] = "self" if r.v == "ecx" else "second"
                else:
                    self.names[r] = f"v{len(self.locals) + 1}"
                    self.locals.append(r)
        self.library: set = set()
        self.fields: set = set()
        self.externs: dict = {}
        self.objects: set = set()
        self.words: set = set()         # structures of so many words that are copied
        self.unset: set = set()
        self.spares: dict = {}          # variables that hold a value while two others change places -> type

    def owner(self, n: Node):
        n = self.leaf_value.get(n, n)
        return self.root(n) if n in self.leader else n

    def type_of(self, n: Node) -> str:
        n = self.owner(n)
        if n.w == x87.WIDE:
            return x87.type_of(self, n)
        return ("u" if self.votes[n] < 0 else "s") + str(n.w)

    # --- expressions: (text, precedence, type). A type wider than the node means the upper bits are left over. ---

    def number(self, v: int, w: int, sign: str) -> str:
        if w == 64:
            return wide.number(v)
        if w == 32 and (lift.DATA <= v < lift.HIGH and v % AMOUNT or v in match.game().functions and v & 0xFFFFF):       # 0x800000 is a flag
            return f"0x{v:08x}"
        if w == 32 and lift.DATA <= v < lift.HIGH:
            return str(v)                           # in hexadecimal it would be read as an address again
        if sign == "s":
            v = signed(v, w)
            return str(v) if abs(v) < 4096 else f"{'-' if v < 0 else ''}{hex(abs(v))}" if v != -(1 << 31) else "0x80000000u"
        return (str(v) if v < 4096 else hex(v)) + ("u" if w == 32 and v > 0x7FFFFFFF else "")

    def expr(self, n: Node) -> tuple[str, int, str]:
        if (m := self.leaf_value.get(n, n)) in self.leader:
            r = self.root(m)
            if m in self.advanced and self.advanced[m][1] is self.current:
                return self.names[r] + ("++" if signed(self.advanced[m][0].a[1].v, m.w) > 0 else "--"), 14, self.type_of(r)
            return self.names[r], 16, self.type_of(r)
        return self.compute(n)

    def value(self, n: Node, sign: str | None = None) -> tuple[str, int]:
        """Text whose C value is exactly the node's, read with this sign."""
        if n.w == x87.WIDE:
            return self.expr(n)[:2]
        if n.op == "const":
            text = self.number(n.v, n.w, sign or "s")
            return text, 14 if text[0] == "-" else 16
        text, level, t = self.expr(n)
        if int(t[1:]) > n.w or sign and t[0] != sign and not (n.w == 32 and int(t[1:]) < 32 and t[0] == "u"):
            return self.cast((sign or t[0]) + str(n.w), text, level), 14
        return text, level

    @staticmethod
    def cast(t: str, text: str, level: int) -> str:
        return f"({t}){text if level >= 14 else '(' + text + ')'}"

    @staticmethod
    def paren(part: tuple, level: int) -> str:
        return part[0] if part[1] >= level else f"({part[0]})"

    def loose(self, n: Node) -> tuple[str, int]:
        """Text of which only the node's own bits matter."""
        if n.op == "const":
            return self.value(n)
        return self.expr(n)[:2]

    def compute(self, n: Node) -> tuple[str, int, str]:
        op, w = n.op, n.w
        if op in ("add", "sub", "mul", "and", "or", "neg") and (two := self.two_way(n)) and str(two[3]).endswith("sbb"):
            n, op = Node("select", [two[0], lift.const(two[1], w), lift.const(two[2], w)], None, w), "select"
        self.budget -= 1
        if self.budget < 0:
            raise Unsupported("expressions repeat too much")
        if (w == 64 or op == "trunc") and (found := wide.compute(self, n)):
            return found
        if w == x87.WIDE or op in ("ftol", "bits", "half"):
            return x87.compute(self, n)
        if op == "product":
            a, b = self.loose(n.a[0]), self.loose(n.a[1])
            return f"{self.paren(a, 13)} * {self.paren(b, 14)}", 13, "s32"
        if op == "const":
            return (*self.value(n), "s32")
        if op == "load":
            sign = "u" if self.votes[n] < 0 else "s"
            return f"*({sign}{w} *){self.pointer(n.a[0])}", 14, f"{sign}{w}"
        if op in ("sext", "zext"):
            sign = "s" if op == "sext" else "u"
            text, level = self.value(n.a[0], sign)
            return text, level, f"{sign}{n.a[0].w}"
        if op == "trunc":
            text, level = self.loose(n.a[0])
            return text, level, "s32"
        if op in ("add", "sub", "mul", "neg") and (w == 32 or w == 16 and self.repeats(n)):
            return (*self.sum(n), "s32")
        if op in ("add", "sub", "mul", "and", "or", "xor"):
            if op == "add" and b_is_const(n) and n.a[0].op == "bool" and n.a[0] not in self.leader:
                k = n.a[1].v
                return self.compute(Node("select", [n.a[0].a[0], lift.const(k + 1, w), lift.const(k, w)], None, w))
            symbol, level = {"add": ("+", 12), "sub": ("-", 12), "mul": ("*", 13), "and": ("&", 8), "or": ("|", 6), "xor": ("^", 7)}[op]
            a, b = n.a
            if op == "and" and n.v == "byte" and (field := self.bit_field(a, b)):
                return field
            if op == "add" and b.op == "const" and signed(b.v, w) < 0:
                symbol, b = "-", lift.const(-b.v, w)
            right = (self.number(b.v, w, "u" if op != "add" else "s"), 16) if b.op == "const" else self.loose(b)
            return f"{self.paren(self.loose(a), level)} {symbol} {self.paren(right, level + 1)}", level, "s32"
        if op in ("neg", "not"):
            return f"{'-' if op == 'neg' else '~'}{self.paren(self.loose(n.a[0]), 15)}", 14, "s32"
        if op == "shr" and w == 8 and (field := self.bit_field(n, None)):
            return field
        if op == "field":               # see bits.same_field
            load, (shift, width, sign) = n.a[0], n.v
            if load in self.leader:         # it is only stored in a field again, which drops the bits above it
                return (f"{self.paren(self.value(load, 'u'), 11)} >> {shift}", 11, "s32") if shift else self.expr(load)
            self.fields.add((shift, width, w, "S" if sign else ""))
            return f"((struct {'S' if sign else ''}Bits{'' if w == 8 else f'{w}_'}{shift}_{width} *){self.pointer(load.a[0])})->field", 15, f"{'s' if sign else 'u'}{w}"
        if op in ("shl", "shr", "sar"):
            left = self.loose(n.a[0]) if op == "shl" else self.value(n.a[0], "u" if op == "shr" else "s")
            return f"{self.paren(left, 11)} {'<<' if op == 'shl' else '>>'} {self.paren(self.loose(n.a[1]), 12)}", 11, \
                "u32" if op == "shr" else "s32"
        if op in ("sdiv", "smod", "udiv", "umod"):
            left, right = self.value(n.a[0], op[0]), self.value(n.a[1], op[0])
            return f"{self.paren(left, 13)} {'/' if op.endswith('div') else '%'} {self.paren(right, 14)}", 13, op[0] + "32"
        if op == "ins":
            # A narrow result in a register that held something else: only the narrow part was ever meant.
            text, level = self.value(n.a[1], "u")
            if not n.v:
                return text, level, f"u{n.a[1].w}"
            low = self.paren(self.loose(n.a[0]), 9)
            return f"{low} & {hex(MASK[32] & ~(MASK[n.a[1].w] << n.v))}u | {self.paren((text, level), 11)} << {n.v}", 6, "s32"
        if op == "bool":
            return (*self.condition(n.a[0]), "s32")
        if op == "select":
            c, a, b = self.condition(n.a[0]), self.loose(n.a[1]), self.loose(n.a[2])
            return f"{self.paren(c, 4)} ? {self.paren(a, 4)} : {self.paren(b, 4)}", 3, "s64" if w == 64 else "s32"
        if op == "frame":
            return f"(u32){self.local(n.v)}", 14, "u32"
        if op == "result":
            return (*self.call(n.v), self.externs[n.v.target][0] if n.v.target[0] == "fn" else self.returned(n.v))
        if op == "strlen":
            self.library.add("strlen")
            return f"strlen({self.pointer(n.a[0], 's8')})", 15, "u32"
        if op == "strcmp":
            self.library.add("strcmp")
            return f"strcmp({self.pointer(n.a[0], 's8')}, {self.pointer(n.a[1], 's8')})", 15, "s32"
        if op == "memcmp":
            self.library.add("memcmp")
            return f"memcmp({self.pointer(n.a[0], 's32')}, {self.pointer(n.a[1], 's32')}, {self.loose(n.a[2])[0]})", 15, "s32"
        if op == "abs":
            self.library.add("abs")
            return f"abs({self.value(n.a[0], 's')[0]})", 15, "s32"
        if op == "undef":
            name = f"unset{w}"
            self.unset.add((name, w))
            return name, 16, f"s{w}"
        raise Unsupported(f"no C for {op}")

    def two_way(self, n: Node) -> tuple | None:
        """(condition, value if true, value if false, mark) of arithmetic on the outcome of one comparison."""
        limits.tick()
        if n.op == "const":
            return None, n.v, n.v, None
        if n.op == "bool":
            return n.a[0], 1, 0, n.v
        if n.op == "select" and n.a[1].op == n.a[2].op == "const":
            return n.a[0], n.a[1].v, n.a[2].v, n.v
        if n.op not in ("add", "sub", "mul", "and", "or", "neg", "trunc", "zext", "sext"):
            return None
        parts = [None if a in self.leader and a.op != "const" else self.two_way(a) for a in n.a]
        if None in parts or sum(p[0] is not None for p in parts) != 1:
            return None
        cond, _, _, mark = next(p for p in parts if p[0] is not None)
        work = {"add": lambda a, b: a + b, "sub": lambda a, b: a - b, "mul": lambda a, b: a * b, "and": lambda a, b: a & b,
                "or": lambda a, b: a | b, "neg": lambda a: -a, "trunc": lambda a: a, "zext": lambda a: a, "sext": lambda a: signed(a, n.a[0].w)}[n.op]
        return cond, work(*(p[1] for p in parts)) & lift.MASK[n.w], work(*(p[2] for p in parts)) & lift.MASK[n.w], mark

    def bit_field(self, n: Node, mask: Node | None) -> tuple | None:
        """Byte-sized shifts and masks of a loaded byte are what the compiler makes of a bit field."""
        shift = 0
        if n.op == "shr" and n.w == 8 and n.a[1].op == "const" and n not in self.leader:
            n, shift = n.a[0], n.a[1].v
        elif mask is None or self.style.get("masks"):
            return None
        if n.op != "load" or n.w != 8 or n in self.leader:
            return None
        width = 8 - shift
        if mask is not None:
            if mask.op != "const" or mask.v & (mask.v + 1) or not mask.v:
                return None
            width = min(width, mask.v.bit_length())
        self.fields.add((shift, width, 8, ""))
        return f"((struct Bits{shift}_{width} *){self.pointer(n.a[0])})->field", 15, "u8"

    def local(self, off: int) -> str:
        start = next((o for o, s in self.g.objects.items() if o <= off < o + s), None)
        if start is None:
            raise Unsupported("address outside every local")
        self.objects.add(start)
        name = self.object_name(start)
        if self.g.frame and start in self.g.frame:
            return f"(frame + {self.place(start) + off - start})"
        if self.g.objects[start] in (1, 2, 4) or start >= 0:            # the name of an argument is no array
            start = start & ~3 if start >= 0 else start                 # an argument begins at a whole word, wherever the object does
            if off != start:
                return f"((u8 *)&{name} + {off - start})"
            return f"&{name}"
        return f"({name} + {off - start})" if off != start else name

    def place(self, start: int) -> int:
        """Where an object lies in the array for all of them: as on the original's stack, those of our own behind."""
        own = [o for o in self.g.frame if o < lift.APART]
        real = [o for o in self.g.frame if o not in own]
        if start in real:
            return start - min(real)
        return max((o + s - min(real) for o, s in self.g.frame.items() if o in real), default=0) + start - min(own)

    @staticmethod
    def object_name(start: int) -> str:
        return f"local_{-start:x}" if start < 0 else f"a{start // 4}"

    def pointer(self, n: Node, t: str | None = None) -> str:
        """The address as the operand of a cast to a pointer."""
        cast = f"({t} *)" if t else ""
        if n.op == "frame" and n not in self.leader:
            return cast + self.local(n.v)
        text, level = self.value(n)
        return cast + (text if level >= 14 else f"({text})")

    def repeats(self, n: Node) -> bool:
        """x + x * 4: the parts of one product by a constant."""
        terms: list = []
        self.collect(n, 1, terms, True)
        return any(same(a, b) for k, (a, _) in enumerate(terms) for b, _ in terms[:k])

    def sum(self, n: Node) -> tuple[str, int]:
        terms: list = []
        total = self.collect(n, 1, terms, True)
        merged: list = []
        for node, coef in terms:
            for entry in merged:
                if entry[0] is node or node.op == entry[0].op in ("param", "entry") and node.v == entry[0].v or n.w < 32 and same(node, entry[0]) \
                        or node.op == entry[0].op == "product" and all(x is y for x, y in zip(node.a, entry[0].a)):
                    entry[1] += coef
                    break
            else:
                merged.append([node, coef])
        merged = [(m, signed(c & 0xFFFFFFFF, 32)) for m, c in merged if c & 0xFFFFFFFF]
        merged.sort(key=lambda m: m[1] < 0)
        if self.style.get("scaled_first"):
            merged.sort(key=lambda m: (m[1] < 0, abs(m[1]) == 1))
        if not merged:
            return self.number(total & 0xFFFFFFFF, 32, "s"), 14
        if len(merged) == 1 and merged[0][0].op == "bool" and merged[0][0] not in self.leader:
            chosen = lift.const(total + merged[0][1], 32), lift.const(total, 32)
            if chosen[0].v != 1 or chosen[1].v:
                return self.compute(Node("select", [merged[0][0].a[0], *chosen]))[:2]
        parts = []
        for node, coef in merged:
            part = self.loose(node)
            if abs(coef) != 1:
                part = f"{self.paren(part, 13)} * {self.number(abs(coef), 32, 's')}", 13
            parts.append((coef < 0, part))
        if len(parts) == 1 and not parts[0][0] and not total:
            return parts[0][1]
        text = ("-" if parts[0][0] else "") + self.paren(parts[0][1], 15 if parts[0][0] else 12)
        for negative, part in parts[1:]:
            text += f" {'-' if negative else '+'} {self.paren(part, 13)}"
        level = 12 if len(parts) > 1 else 14
        if total:
            value = signed(total & 0xFFFFFFFF, 32)
            address = lift.DATA <= total & 0xFFFFFFFF < lift.HIGH and total % AMOUNT
            if address:
                return f"{self.number(total, 32, 's')} + {self.paren((text, level), 13)}", 12
            text += f" {'-' if value < 0 else '+'} {self.number(abs(value), 32, 's')}"
            level = 12
        return text, level

    def collect(self, n: Node, coef: int, terms: list, top: bool = False) -> int:
        if n.op == "const":
            return signed(n.v, n.w) * coef
        if (top or self.leaf_value.get(n, n) not in self.leader) and n.w >= 16:
            if n.op in ("add", "sub"):
                total = self.collect(n.a[0], coef, terms)
                return total + self.collect(n.a[1], coef if n.op == "add" else -coef, terms)
            if n.op == "neg":
                return self.collect(n.a[0], -coef, terms)
            if n.op == "mul" and n.a[1].op == "const":
                return self.collect(n.a[0], coef * signed(n.a[1].v, n.w), terms)
            if n.op == "mul":
                name = Node("product", n.a, None, n.w)
                terms.append((name, coef))
                return 0
        terms.append((n, coef))
        return 0

    def condition(self, c) -> tuple[str, int]:
        if isinstance(c, tuple):
            level = 5 if c[0] == "&&" else 4
            parts = [self.condition(x) for x in c[1:]]
            return f" {c[0]} ".join(p[0] if p[1] >= level + (k > 0) else f"({p[0]})" for k, p in enumerate(parts)), level
        if c.op == "const":
            return str(c.v), 16
        if c.op in x87.COMPARE:
            return x87.comparison(self, c)
        if c.op not in NOT:
            raise Unsupported(f"condition {c.op}")
        a, b = c.a
        sign = "s" if c.op in SIGNED else "u" if c.op in UNSIGNED else None
        if sign is None:
            sign = self.expr(a)[2][0] if a.op != "const" else "s"
            if a.w == 32:
                sign = "s"
                left, right = self.loose(a), self.loose(b)
            else:
                left, right = self.value(a, sign), self.value(b, sign)
        else:
            left, right = self.value(a, sign), self.value(b, sign)
        if sign == "s" and c.op in SIGNED and b.op == "const" and right[0].startswith("0x00"):
            right = f"(s32){right[0]}", 14
        symbol = {"eq": "==", "ne": "!=", "lt": "<", "ge": ">=", "gt": ">", "le": "<="}[c.op if sign and c.op in ("eq", "ne") else c.op[1:]]
        level = 9 if c.op in ("eq", "ne") else 10
        return f"{self.paren(left, level)} {symbol} {self.paren(right, level + 1)}", level

    # --- calls ---

    def returned(self, e) -> str:
        if e.result is None:
            return "void"
        if e.result.w == x87.WIDE:
            known = lift.signatures()[e.target[1]].ret if e.target[0] == "fn" and not x87.unrounded(self) else ""
            return known if known in ("float", "double") else "double"
        return ("u" if self.votes[self.owner(e.result)] < 0 else "s") + str(e.result.w)

    def widest(self, e) -> str:
        """The type of the result in all calls of this function here: one declaration serves them all, whichever is written first."""
        if self.wide is None:
            self.wide, self.counts = {}, defaultdict(set)
            for x in (x for b in self.blocks for x in b.effects if x.kind == "call" and x.target[0] == "fn"):
                self.wide[x.target] = max(self.wide.get(x.target, "void"), self.returned(x), key=x87.rank)
                self.counts[x.target].add(len(x.a))
        return max(self.wide.get(e.target, "void"), self.returned(e), key=x87.rank)

    def argument_types(self, e) -> list[str]:
        sig = lift.signatures().get(e.target[1]) if e.target[0] == "fn" else None
        types, fixed = [], [t for t in sig.args or () if t != "..."] if sig else []
        for n, a in enumerate(e.a):
            k = n + sum(x.w == 64 for x in e.a[:n])
            hinted = fixed[k] if k < len(fixed) else None
            if a.w == x87.WIDE:
                types.append(e.types[n])
            else:
                types.append(hinted if hinted and hinted[0] in "su" and int(hinted[1:]) == a.w and a.w < 32 else f"s{a.w}")
        return types

    def narrowest(self, e, types: list) -> list[str]:
        """The types of the arguments in all calls of this function here: where one fills only the lower part of a register, the
        parameter is that narrow; a constant or a whole register says nothing against it."""
        if self.narrow is None:
            self.narrow = {}
            for x in (x for b in self.blocks for x in b.effects if x.kind == "call" and x.target[0] == "fn"):
                for n, (a, t) in enumerate(zip(x.a, self.argument_types(x))):
                    if a.w < 32 and a.op != "const" and int(t[1:]) < int(self.narrow.get((x.target, len(x.a), n), "s32")[1:]):
                        self.narrow[x.target, len(x.a), n] = t
        wide = [e.target[0] == "fn" and (e.target[1], n) in self.g.wide for n in range(len(types))]
        return ["s32" if w and t in lift.NARROW else self.narrow.get((e.target, len(e.a), n), t) if t in ("s32", "u32") and not w else t
                for n, (t, w) in enumerate(zip(types, wide))]

    wide = narrow = None
    current = None                  # the statement being written

    def call(self, e) -> tuple[str, int]:
        outer, self.current = self.current, e
        self.written.add(e)
        text = self.call_text(e)
        self.current = outer
        return text

    def call_text(self, e) -> tuple[str, int]:
        kind = e.target[0]
        sig = lift.signatures().get(e.target[1]) if kind == "fn" else None
        types = self.argument_types(e)
        for n in e.negative:
            self.signed.add((e.target[1], n))
        args = []
        for a, t in zip(e.a, types):
            text, level = self.loose(a) if a.w in (32, x87.WIDE) or a.op == "const" else self.value(a, None)
            args.append(text)
        ret = self.widest(e) if kind == "fn" else self.returned(e)
        if kind == "fn" and len(self.counts[e.target]) > 1 and (e.this is not None or e.cleanup == "callee"):
            # it clears the stack itself, so the calls agree on the bytes: one passes a wide value and the other its two halves
            args = [f"({'s64' if a.w == 64 else 'double'})({t})" if a.w in (64, x87.WIDE) else t for a, t in zip(e.a, args)]
        if kind == "inline":
            self.library.add(e.target[1])
            return f"{e.target[1]}({', '.join(args)})", 15
        if kind == "fn":
            first, qualifier = [], ""
            if e.this is not None:
                first.append(self.loose(e.this)[0])
                qualifier = "restrict "
            if e.edx is not None:
                first.append(self.loose(e.edx)[0])
                qualifier = "const restrict "
            if not first and (sig.pops or e.a and e.cleanup == "callee"):
                qualifier = "const "
            shape = (ret, tuple(["s32"] * len(first) + types), qualifier)
            old = self.externs.get(e.target)
            if len(shape[1]) >= len(first) + len(types):
                shape = ret, (*shape[1][:len(first)], *self.narrowest(e, types)), qualifier
            if old and old != shape:
                if len(old[1]) != len(shape[1]):
                    shape = old if sig.args is None else shape
                    self.variadic.add(e.target)
                wider = max((old[0], ret), key=x87.rank)
                shape = (wider, *(old if len(old[1]) >= len(shape[1]) else shape)[1:])
            self.externs[e.target] = shape
            return f"cm_fn_{e.target[1]:08x}({', '.join(first + args)})", 15
        if kind == "import":
            slot = match.game().imports[e.target[1]]
            quality = "" if e.cleanup == "caller" else "const "
            return f"(*({ret} (**{quality.strip()})({', '.join(types) or 'void'}))0x{slot:08x})({', '.join(args)})" if False else \
                f"(*({ret} (* {quality}*)({', '.join(types) or 'void'}))0x{slot:08x})({', '.join(args)})", 15
        if kind == "virtual":
            this = self.loose(e.this)
            text = self.paren(this, 14)
            slot = f"*(u32 *)(*(u32 *){text} + {e.target[1]})"
            return f"(({ret} (* restrict)({', '.join(['s32'] + types)})){slot})({', '.join([this[0]] + args)})", 15
        pointer = self.loose(e.target[1])
        quality = "" if e.cleanup == "caller" else "const"
        return f"(({ret} (* {quality})({', '.join(types) or 'void'})){self.paren(pointer, 14)})({', '.join(args)})", 15

    # --- statements ---

    def statement(self, e) -> str | None:
        if e.kind == "store":
            if e.target:
                _, shift, width, _ = e.target
                self.fields.add((shift, width, e.w, "S" if e.a[1].op == "field" and e.a[1].v[2] else ""))
                name = f"Bits{shift}_{width}" if e.w == 8 else f"Bits{e.w}_{shift}_{width}"
                name = "S" + name if e.a[1].op == "field" and e.a[1].v[2] else name
                return f"((struct {name} *){self.pointer(e.a[0])})->field = {self.loose(e.a[1])[0]};"
            if text := self.compound(e):
                return text
            self.current = e
            kind = x87.SIZES[e.w // 8] if e.a[1].w == x87.WIDE else f"s{e.w}"
            text = f"*({kind} *){self.pointer(e.a[0])} = {self.loose(e.a[1])[0]};"
            self.current = None
            return text
        if e.kind == "call":
            return None if e in self.inline_calls_by_id else self.call(e)[0] + ";"
        if e.kind == "state":
            if e.a[0].op != "const":
                raise Unsupported("state is not a constant")
            return f"state__({e.a[0].v & 0xFF});"
        dst, src, count = e.a
        if e.target == "structure":
            words = f"(struct Words{count.v // 4} *)"
            self.words.add(count.v // 4)
            return f"*{words}{self.pointer(dst)} = *{words}{self.pointer(src)};"
        if e.kind == "set":
            byte = lift.fill(src)
            if byte is None:
                if src.w == 8 and src.op != "const":
                    self.library.add("memset")
                    return f"memset({self.pointer(dst, 's32')}, {self.loose(src)[0]}, {self.loose(count)[0]});"
                if count.op != "const" or count.v % (e.w // 8):
                    raise Unsupported("fill with a pattern of unknown length")
                self.fills = getattr(self, "fills", 0) + 1
                to, n = f"to{self.fills}", f"n{self.fills}"
                return f"{{ s{e.w} *{to} = {self.pointer(dst, f's{e.w}')}; for (s32 {n} = {count.v // (e.w // 8)}; {n} > 0; {n}--) *{to}++ = {self.loose(src)[0]}; }}"
            self.library.add("memset")
            return f"memset({self.pointer(dst, 's32')}, {signed(byte, 8)}, {self.loose(count)[0]});"
        terms, one = linear(count)
        if one == 1 and len(terms) == 1 and (length := next(iter(terms))) != ("frame",) and length.op == "strlen" and same(length.a[0], src):
            where, rest = linear(dst)
            for k in where:
                if k != ("frame",) and k.op == "strlen" and where[k] == 1:
                    others = {x: c for x, c in where.items() if x is not k}
                    if (others, rest) == linear(k.a[0]):
                        self.library.add("strcat")
                        return f"strcat({self.pointer(k.a[0], 's8')}, {self.pointer(src, 's8')});"
            self.library.add("strcpy")
            return f"strcpy({self.pointer(dst, 's8')}, {self.pointer(src, 's8')});"
        self.library.add("memcpy")
        return f"memcpy({self.pointer(dst, 's32')}, {self.pointer(src, 's32')}, {self.loose(count)[0]});"

    def compound(self, e) -> str | None:
        """*p += x, where the value read is used for nothing else."""
        address, value = e.a
        if value.op not in ("add", "sub") or value.a[0].op != "load":
            return None
        load, other = value.a
        if load.w != e.w or load in self.leader or len(self.uses[load]) != 1 or not same(load.a[0], address):
            return None
        negative = value.op == "sub"
        if other.op == "const" and signed(other.v, other.w) < 0 and not negative:
            other, negative = lift.const(-other.v, other.w), True
        text = f"*(s{e.w} *){self.pointer(address)} {'-' if negative else '+'}= {self.loose(other)[0]}"
        if value in self.leader:
            if value not in self.delayed:
                return None
            text = f"{self.names[self.root(value)]} = ({text})"
        return text + ";"

    def body(self, n: int) -> list:
        b, rows = self.blocks[n], []
        for v in self.values:
            if v in self.leader and v.blk == n and v.op not in ("phi", "param", "entry") and not any(v is x for x, _ in self.advanced.values()):
                first = any(e.pos == v.pos in self.where[v] for e in b.effects)         # what the instruction itself reads: the length of a copy
                rows.append((v.pos, -1 if first else 1, v, self.steps(v)))
        for e in b.effects:
            if e.kind != "call" or e not in self.inline_calls_by_id and (e.result is None or e.result not in self.named):
                rows.append((e.pos, 0, e))
        rows = [(*self.after(rows, r[0], self.root(r[2])), *r[2:]) if isinstance(r[2], Node) and r[2].op in x87.CONSTANTS else r for r in rows]
        self.delayed = set()
        for e in b.effects:
            if e.kind == "store" and not e.target and e.a[1] in self.leader and e.a[1].op in ("add", "sub") and e.a[1].blk == n:
                v = e.a[1]
                self.delayed.add(v)
                between = [r for r in rows if v.pos < r[0] < e.pos]
                if between or not self.compound(e):
                    self.delayed.discard(v)
        rows = [r for r in rows if not (isinstance(r[2], Node) and r[2] in self.delayed)]
        late, read = [], " ".join(self.expr(a)[0] for _, a in self.copies[n] if a.op not in (*x87.CONSTANTS, "undef"))
        for phi, a in sorted(self.copies[n], key=lambda c: self.g.written.get((n, c[0].v), b.end)):
            at = self.g.written.get((n, phi.v), b.end)
            span = (1 << b.end) - (1 << at)
            kept = re.search(rf"\b{self.names[self.root(phi)]}\b", read)        # its old value goes to another variable here
            if a.op in x87.CONSTANTS and not kept and not self.live[self.root(phi)] & span and not self.defs[self.root(phi)] & span:
                rows.append((*self.after(rows, at, self.root(phi)), (phi, a)))
            else:
                late.append((phi, a))
        rows += [(a.pos, 1, (phi, a)) for phi, a in self.first[n]]
        out = []
        for _, _, item, *_ in sorted(rows, key=lambda r: (*r[:2], *r[3:])):
            if isinstance(item, Node):
                name = self.names[self.root(item)]
                text = self.compute(item)[0]
                if text != name:
                    out.append(("s", f"{name} = {text};"))
            elif isinstance(item, tuple):
                out += self.copy_rows([item])
            elif text := self.statement(item):
                out.append(("s", text))
        return out + self.copy_rows(late)

    def after(self, rows: list, at: int, root: Node) -> tuple[int, int]:
        """The place of a start value: the compiler moves a later instruction up into a calculation, never an earlier one down."""
        if not any(v.op == "phi" and self.root(v) is root and any(p >= v.blk for p in self.blocks[v.blk].preds) for v in self.values if v in self.leader):
            return at, 1                # no loop begins with it
        for pos in sorted((r[2].pos for r in rows if isinstance(r[2], Node) and r[2].op not in x87.CONSTANTS and self.begin(r[2]) < at < r[2].pos), reverse=True):
            span = (1 << pos) - (1 << at + 2)
            used = any(at < u[1] <= pos for v in self.values if v in self.leader and self.root(v) is root for u in self.uses[v] if u[0] == "point")
            inner = any(u[1].pos <= pos and u[1].blk == v.blk for v in self.values if v in self.leader and self.root(v) is root and v.pos == at
                        for u in self.uses[v] if u[0] == "node")
            if not self.defs[root] & span and not used and not inner:
                return pos, 2
        return at, 1

    def begin(self, n: Node) -> int:
        """The first instruction, in the same block, of the calculation of a named value."""
        return min([n.pos, *(self.begin(a) for a in n.a if a.blk == n.blk and a.pos <= n.pos and a.op not in ("phi", "const", "param", "entry", "result")
                             and a not in self.leader)])

    def steps(self, n: Node) -> int:
        """How many values made at the same instruction this one is made from."""
        return 1 + max((self.steps(a) for a in n.a if a.pos == n.pos and a.blk == n.blk and a.op != "phi"), default=0)

    def copy_rows(self, copies: list) -> list:
        out = []
        pending = [(self.names[self.root(phi)], self.expr(a)[0] if a.op != "const" else self.value(a)[0]) for phi, a in copies if a.op != "undef"]
        pending = list(dict.fromkeys(pending))
        while pending:
            for k, (name, text) in enumerate(pending):
                if not any(re.search(rf"\b{name}\b", t) for m, (_, t) in enumerate(pending) if m != k):
                    out.append(("s", f"{name} = {text};"))
                    del pending[k]
                    break
            else:
                name, text = pending.pop(0)         # variables that change places
                spare = f"v{1 + max((int(v[1:]) for v in (*self.names.values(), *self.spares) if re.fullmatch(r'v[0-9]+', v)), default=0)}"
                self.spares[spare] = next(self.type_of(self.root(phi)) for phi, _ in copies if self.names[self.root(phi)] == name)
                out += [("s", f"{spare} = {name};"), ("s", f"{name} = {text};")]
                pending = [(n, re.sub(rf"\b{name}\b", spare, t)) for n, t in pending]
        return out

    # --- control flow ---

    def structure(self) -> list:
        blocks = self.blocks
        self.inline_calls_by_id = self.inline_calls
        self.stmts = {n: self.body(n) for n in range(len(blocks))}
        self.succs = {n: list(b.succs) for n, b in enumerate(blocks)}
        self.terms = {n: b.term for n, b in enumerate(blocks)}
        self.sunk_edges: set = set()
        self.addresses = {n: (b.addr, n) for n, b in enumerate(blocks)}
        for (pred, target), copies in self.edge_copies.items():
            n = len(self.addresses)
            self.stmts[n], self.succs[n], self.terms[n] = self.copy_rows(copies), [target], ("jmp",)
            self.addresses[n] = (blocks[pred].addr, n)
            if any(a in self.sunk for _, a in copies):
                self.sunk_edges.add(n)
            self.succs[pred] = [n if t == target else t for t in self.succs[pred]]
        self.switches()
        self.entry = next(n for n, b in enumerate(blocks) if b.addr == self.g.va and b.key[1] == () and b.key[2] is None)
        self.join_conditions()
        self.dominators()
        self.labels: set = set()
        self.placed: set = set()
        out = self.emit(self.entry, None, None)
        for _ in range(12):
            before, out = out, settle(tidy(unlabelled(out, self.goto_targets(out))), self.style.get("returns", False))
            if out == before:
                if not self.style.get("ends") or (out := copy_ends(out, self.style["ends"])) == before:
                    break
        if not self.style.get("joined"):
            out = own_cases(out)
        out = same_end(out)
        if self.style.get("direct"):
            out = direct(out)
        while out and out[-1][:2] == ("ret", None):
            out.pop()
        return out

    def switches(self) -> None:
        for n, b in enumerate(self.blocks):
            if not (b.cases or b.one_case) or any(self.stmts[k] for k in b.cases):
                continue
            cases, other = defaultdict(list), None
            for k in (n, *b.cases):
                c, (true, false) = self.terms[k][1], self.succs[k]
                target, other = (true, false) if c.op == "eq" else (false, true)
                cases[target].append(signed(c.a[1].v, c.a[1].w))
            index = c.a[0]
            for k in b.cases:
                self.terms[k], self.succs[k] = ("dead",), []
            self.terms[n], self.succs[n] = ("switch", index, dict(cases), other), list(dict.fromkeys([*cases, other]))
        for n, term in list(self.terms.items()):
            if term[0] == "switch" and len(term) == 4:
                continue
            if term[0] != "switch":
                continue
            index, targets = term[1], self.succs[n]
            groups = bodies(list(range(len(targets))), targets, False)
            values = {t: [k for k, x in enumerate(targets) if x == t] for t in targets}
            inner = index.a[0].a[0] if index.op == "zext" and index.a[0].op == "load" and index.a[0].w == 8 else None
            if inner and inner.op == "add" and inner.a[1].op == "const" and inner.a[1].v >= 0x400000:       # else the byte is the value itself
                if not lift.match.game().functions:
                    raise Unsupported("switch map")
                count = self.limit(n)
                table = match.game().read(inner.a[1].v, count)
                index = inner.a[0]
                values = {t: [v for v, k in enumerate(table) if targets[k] == t] for t in targets}
                groups = bodies(list(table), targets, True)
            offset = 0
            if index.op == "add" and index.a[1].op == "const" and index not in self.leader:
                index, offset = index.a[0], signed(index.a[1].v, 32)
            self.terms[n] = ("switch", index, {t: [v - offset for v in vs] for t, vs in values.items()}, None)
            self.succs[n] = list(dict.fromkeys(targets))
            self.groups = getattr(self, "groups", {})
            self.groups[n] = groups = [[v - offset for v in g] for g in groups]
            guard = self.blocks[n].preds
            if len(guard) == 1 and self.terms[guard[0]][0] == "br" and not self.stmts[n]:
                g = guard[0]
                other = [t for t in self.succs[g] if t != n]
                if other and self.terms[g][1].op in ("ugt", "ule"):
                    cases = {t: vs for t, vs in self.terms[n][2].items() if t != other[0]}
                    self.groups[g] = groups
                    if idle := self.explicit(self.terms[n][2], other[0], groups):
                        cases[other[0]] = idle
                    self.terms[g] = ("switch", index, cases, other[0])
                    self.succs[g] = list(dict.fromkeys([*cases, other[0]]))
                    self.succs[n] = []
                    self.terms[n] = ("dead",)

    def explicit(self, cases: dict, default: int, groups: list) -> list:
        """The values that lead to the default although the source names them: the compiler begins and ends its table with a
        value that the source names. For those in between nothing shows it; the style `cases` names them all."""
        idle, others = cases.get(default, []), [v for t, vs in cases.items() if t != default for v in vs]
        if self.style.get("cases") or not others or sum(set(g) <= set(idle) for g in groups) > 1:
            return idle
        ends = {min(idle, default=0), max(idle, default=0)} & set(idle)
        return sorted(v for v in ends if not min(others) < v < max(others))

    def limit(self, n: int) -> int:
        for p in self.blocks[n].preds:
            t = self.terms[p]
            if t[0] == "br" and t[1].op in ("ugt", "ule") and t[1].a[1].op == "const":
                return t[1].a[1].v + 1
        raise Unsupported("switch without a limit")

    def join_conditions(self) -> None:
        changed = True
        while changed:
            changed = False
            preds = self.predecessors()
            for a in list(self.succs):
                if self.terms[a][0] != "br" or a not in preds and a != self.entry:
                    continue
                t, f = self.succs[a]
                for side, b in ((1, f), (0, t)):
                    if b == a or preds.get(b) != [a] or self.terms[b][0] != "br" or self.stmts[b] or t == f:
                        continue
                    c1 = self.terms[a][1] if side else flip(self.terms[a][1])
                    out = t if side else f
                    bt, bf = self.succs[b]
                    if bt == out:
                        cond, rest = ("||", c1, self.terms[b][1]), bf
                    elif bf == out:
                        cond, rest = ("||", c1, flip(self.terms[b][1])), bt
                    else:
                        continue
                    self.terms[a], self.succs[a] = ("br", cond), [out, rest]
                    self.succs.pop(b)
                    self.terms[b] = ("dead",)
                    changed = True
                    break
                if changed:
                    break

    def predecessors(self) -> dict:
        preds: dict = defaultdict(list)
        seen, todo = {self.entry}, [self.entry]
        while todo:
            n = todo.pop()
            for t in dict.fromkeys(self.succs[n]):
                preds[t].append(n)
                if t not in seen:
                    seen.add(t)
                    todo.append(t)
        return preds

    def dominators(self) -> None:
        self.preds = self.predecessors()
        order, seen = [], {self.entry}
        stack = [(self.entry, iter(self.succs[self.entry]))]
        while stack:
            at, rest = stack[-1]
            for t in rest:
                if t not in seen:
                    seen.add(t)
                    stack.append((t, iter(self.succs[t])))
                    break
            else:
                order.append(at)
                stack.pop()
        order.reverse()
        rank = {n: k for k, n in enumerate(order)}
        idom = {self.entry: self.entry}
        changed = True
        while changed:
            changed = False
            for n in order[1:]:
                new = None
                for p in self.preds[n]:
                    if p in idom:
                        if new is None:
                            new = p
                            continue
                        x, y = p, new
                        while x != y:
                            while rank[x] > rank[y]:
                                x = idom[x]
                            while rank[y] > rank[x]:
                                y = idom[y]
                        new = x
                if idom.get(n) != new:
                    idom[n], changed = new, True
        self.idom, self.rank, self.order = idom, rank, order
        self.children = defaultdict(list)
        for n in order[1:]:
            self.children[idom[n]].append(n)
        self.loops = {}
        for n in order:
            for t in self.succs[n]:
                if self.dominates(t, n):
                    nodes = self.loops.setdefault(t, {t})
                    todo = [n]
                    while todo:
                        x = todo.pop()
                        if x not in nodes:
                            nodes.add(x)
                            todo += self.preds[x]
        self.forward = {n: [p for p in self.preds[n] if not self.dominates(n, p)] for n in order}

    def dominates(self, a, b) -> bool:
        while True:
            if a == b:
                return True
            if b == self.entry:
                return False
            b = self.idom[b]

    def emit(self, n, following, loop) -> list:
        if n in self.placed:
            raise Unsupported("block placed twice")
        return [("label", n)] + self.emit_block(n, following, loop)

    def emit_block(self, n, following, loop) -> list:
        if n in self.loops and (loop is None or loop[0] != n):
            nodes = self.loops[n]
            exits = [t for m in nodes for t in self.succs[m] if t not in nodes]
            out = self.break_target(n, nodes, exits, following)
            body = self.inner(n, n, (n, out, nodes, loop))
            result = [("loop", body)]
            after = sorted((t for t in self.rank if t not in nodes and self.idom[t] in nodes and t not in self.placed
                            and (t == out or len(self.forward[t]) > 1)), key=lambda t: (t != out, self.address(t)))
            chain = after + [following]
            if out is not None and (after[0] if after else following) != out:
                result.append(("goto", out))
                self.labels.add(out)
            for t, nxt in zip(after, chain[1:]):
                result += self.emit(t, nxt, loop)
            return result
        return self.inner(n, following, loop)

    def address(self, n) -> tuple:
        return self.addresses[n]

    def break_target(self, header, nodes, exits, following):
        if not exits:
            return None
        if following in exits:
            return following
        last = max(nodes, key=self.address)
        for m in (last, header):
            for t in self.succs[m]:
                if t not in nodes:
                    return t
        counts = Counter(exits)
        return max(counts, key=lambda t: (counts[t], -self.address(t)[0]))

    def inner(self, n, following, loop) -> list:
        self.placed.add(n)
        inside = loop is not None and n in loop[2]
        merges = sorted((c for c in self.children[n] if len(self.forward[c]) > 1 and not (inside and c not in loop[2])), key=self.address)
        chain = merges + [following]
        out = list(self.stmts[n])
        term = self.terms[n]
        nxt = chain[0]
        if term[0] == "jmp":
            out += self.go(n, self.succs[n][0], nxt, loop, merges)
        elif term[0] == "stop":
            out.append(("stop",))
        elif term[0] == "ret" and term[1] is not None and term[1] not in self.leader and (two := self.two_way(term[1])) \
                and (two[3] in ("byte sbb", "byte turned") or two[3] == "byte alone" and term[1].op != "bool"):
            # a byte made from the carry comes from two returns, a whole register from a conditional expression
            test, yes, no = two[:3] if two[3] != "byte alone" else (flip(two[0]), two[2], two[1])
            yes, no = (self.number(v, term[1].w, "s") for v in (yes, no))
            out += [("if", self.condition(test)[0], [("ret", yes, False)], [], flip(test)), ("ret", no, False)]
        elif term[0] == "ret":
            out.append(("ret", None if term[1] is None else self.result(term[1]), n < len(self.blocks) and self.blocks[n].wide))
        elif term[0] == "br":
            t, f = self.succs[n]
            if t == f:
                out += self.go(n, t, nxt, loop, merges)
            else:
                first, second = self.go(n, f, nxt, loop, merges), self.go(n, t, nxt, loop, merges)
                if t in self.sunk_edges and first and second:
                    out.append(("if", self.condition(term[1])[0], second, first, flip(term[1])))
                elif first and leaves(first):
                    out += [("if", self.condition(flip(term[1]))[0], first, [], term[1])] + second
                elif first and second and leaves(second) and not (self.style.get("in order") and self.address(t) > self.address(f)):
                    out += [("if", self.condition(term[1])[0], second, [], flip(term[1]))] + first
                elif first:
                    out.append(("if", self.condition(flip(term[1]))[0], first, second, term[1]))
                elif second:
                    out.append(("if", self.condition(term[1])[0], second, [], flip(term[1])))
        elif term[0] == "switch":
            out.append(self.switch(n, term, nxt, loop, merges))
        for m, after in zip(merges, chain[1:]):
            if m not in self.placed:
                out += self.emit(m, after, loop)
        return out

    def result(self, n: Node) -> str:
        return self.loose(n)[0]

    def switch(self, n, term, nxt, loop, merges) -> tuple:
        _, index, cases, default = term
        inner = (loop[0], None, loop[2], loop[3], loop[1]) if loop else None
        rows, groups = [], getattr(self, "groups", {}).get(n, [])
        targets = sorted({*cases, *([default] if default is not None else [])}, key=self.address)
        for t in targets:
            code = self.go(n, t, nxt, inner, merges)
            if t == default and not cases.get(t) and not code:
                continue
            code = code + ([] if leaves(code) else [("break",)])
            own = [g for g in groups if set(g) <= set(cases.get(t, []))]
            copy = code[code[0][0] == "label":]
            if len(own) > 1 and not self.style.get("joined") and statements(copy) <= COPIED and "('label'" not in repr(copy):
                rest = [v for v in cases[t] if not any(v in g for g in own)]
                copies = [(g, False) for g in own] + [(rest, t == default)] * bool(rest or t == default)
                rows += [(*c, copy if k else code) for k, c in enumerate(copies)]
            else:
                rows.append((cases.get(t, []), t == default, code))
        return ("switch", self.value(index, "s")[0], rows)

    def go(self, source, target, following, loop, merges) -> list:
        if target == following:
            return []
        if loop and target == loop[0]:
            return [("continue",)]
        if loop and target == loop[1]:
            return [("break",)]
        if self.idom[target] == source and target not in merges and target not in self.placed and not (loop and target in self.loops and target == loop[0]) \
                and len(self.forward[target]) == 1:
            return self.emit(target, following, loop)
        self.labels.add(target)
        return [("goto", target)]

    # --- text ---

    def text(self) -> str:
        self.variadic: set = set()
        self.signed: set = set()        # (function, argument) that gets a negative constant
        self.written: set = set()       # calls
        tree = self.structure()
        if self.style.get("for", True):
            tree = loops(tree, lambda n: self.expr(n)[0] if re.fullmatch(r"v\d+", self.expr(n)[0]) else None)
        if self.real_types or x87.copied(self) or any(n.op == "fconst" for n in self.nodes):
            tree = x87.choices(tree, lambda c: self.condition(c)[0], flip)
        lines: list[str] = []
        show(tree, 1, lines, self.goto_targets(tree))
        if lost := [e for b in self.blocks for e in b.effects if e.kind == "call" and e not in self.written]:
            raise Unsupported(f"call left out: {lost[0].target[1]}")
        g = self.g
        params = []
        if g.this or g.edx:
            params.append("s32 self")
        if g.edx:
            params.append("s32 second")
        sig, count = lift.signatures()[g.va], parameter_count(g)
        types = {r.v: self.type_of(r) for r in map(self.owner, (n for n in self.nodes if n.op == "param"))}
        known = x87.slot_types(sig.args)
        for n in range(count):
            if g.fparams.get(n - 1) in (8, "s64"):
                continue
            hinted = known[n] if n < len(known) and "..." not in known and known[n] else "s32"
            params.append(f"{types.get(n, hinted if hinted[0] in 'su' else 's32')} a{n + 1}")
        qualifier = "const restrict " if g.edx else "restrict " if g.this else "const " if sig.pops else ""
        head = [f"extern {LIBRARY[n]};" for n in sorted(self.library)]
        for shift, width, w, sign in sorted(self.fields, key=lambda f: (f[2:], *f)):
            low, t = f"u{w} before : {shift}; " if shift else "", "s" if sign else "u"
            head.append(f"struct {sign}Bits{'' if w == 8 else f'{w}_'}{shift}_{width} {{ {low}{t}{w} field : {width}; }};")
        head += [f"struct Words{n} {{ u32 at[{n}]; }};" for n in sorted(self.words)]
        for (_, va), (ret, args, quality) in sorted(self.externs.items(), key=lambda x: x[0][1]):
            if va != g.va:
                behind = {"restrict ": 1, "const restrict ": 2}.get(quality, 0)
                args = [t.replace("u", "s") if (va, n - behind) in self.signed else t for n, t in enumerate(args)]
                known = lift.variadic().get(va) or ([*args[:2], "..."] if ("fn", va) in self.variadic else None)
                head.append(prototype(ret, args, quality, va, known))
        out = head + ["", f"{g.ret} {qualifier}cm_fn_{g.va:08x}({', '.join(params) or 'void'})", "{"]
        if g.frame is not None:     # one array for all the objects: eh.py cuts it up
            out.append(f"    u8 frame[{max((self.place(o) + s for o, s in g.frame.items()), default=4)}];")
        own = [o for o in sorted(self.objects) if o < 0 and o not in (g.frame or ())]
        sizes = {self.object_name(o): g.objects[o] for o in own if g.objects[o] not in (1, 2, 4)}
        files = {o for o in sizes if sizes[o] == 256 and any(re.search(rf"{patterns.SPLIT_PATH}\([^;]*\b{o}\b", line) for line in lines)}
        whole = set(sizes) if self.style.get("flat") else of_the_function(lines, sizes, files, g.frame is not None) | (files if self.style.get("macros") else set())
        for o in own:
            size, name = g.objects[o], self.object_name(o)
            if name not in sizes or name in whole or not declare_inside(lines, name, f"u8 {name}[{size}];"):
                out.append(f"    s{8 * size} {name};" if size in (1, 2, 4) else f"    u8 {name}[{size}];")
        out += [f"    {self.type_of(r)} {self.names[r]};" for r in self.locals]
        out += [f"    {kind} {name};" for name, kind in self.spares.items()]
        out += [f"    {'double' if w == x87.WIDE else f's{w}'} {name};" for name, w in sorted(self.unset)]
        return "\n".join(out + lines + ["}"]) + "\n"

    def goto_targets(self, tree) -> set:
        out = set()

        def visit(items):
            for s in items:
                if s[0] == "goto":
                    out.add(s[1])
                for part in s[1:]:
                    if isinstance(part, list):
                        visit([p for p in part if isinstance(p, tuple) and p and isinstance(p[0], str)])
                        for p in part:
                            if isinstance(p, tuple) and len(p) == 3 and isinstance(p[2], list) and isinstance(p[0], list):
                                visit(p[2])

        visit(tree)
        return out


def prototype(ret: str, args: list, quality: str, va: int, open_ended: list | None) -> str:
    """The declaration of a called function. The compiler clears the stack before a call with an open number of
    arguments, so that has to be said."""
    shown = [*args[:len(open_ended) - 1], "..."] if open_ended else args
    return f"extern {ret} {quality}cm_fn_{va:08x}({', '.join(shown) or 'void'});"


def parameter_count(g: lift.Graph) -> int:
    """Places on the stack that belong to parameters."""
    sig = lift.signatures()[g.va]
    count = max([sig.pops, *(n + 1 for n in g.params), *(o // 4 for o in g.objects if o >= 4), len(x87.slot_types(sig.args))])
    if count > 256:
        raise Unsupported(f"too large: {count} parameters")
    return count


def of_the_function(lines: list[str], sizes: dict, files, exceptions: bool = False) -> set:
    """The buffers (name -> size) that are declared for the whole function. Those declared in blocks share a place if the smaller has at
    least half the size of the other, unless one loop holds both blocks. With exceptions the last block does not share either: a call
    in it may leave the function while its buffer is in use. So these were not declared in blocks:
    - two that the game keeps apart although they would have shared,
    - one that has one place in the game although its blocks would not have shared.
    `files`: the buffers of assertions, which always lie in blocks."""
    inside = blocks(lines)
    loops = rounds(lines, inside)
    parts = {o: [(*scope(inside, p), came_round(lines, inside, loops, p)) for p in separate_parts(lines, o)] for o in sizes}
    alike = lambda a, b: 2 * min(sizes[a], sizes[b]) >= max(sizes[a], sizes[b])  # noqa: E731
    meet = lambda p, q: p[0] <= q[1] and q[0] <= p[1] or p[2] & q[2]  # noqa: E731
    out, last = set(), {o: max((p[1] for p in parts[o]), default=0) for o in sizes}
    for a in sizes:
        if len(parts[a]) < 2 or a in files:
            continue
        others = [b for b in sizes if b != a and len(parts[b]) > 1 and alike(a, b)]
        if any(not meet(p, q) for b in others if not any(meet(p, q) for p in parts[a] for q in parts[b]) for p in parts[a] for q in parts[b]) \
                or any(p[2] & q[2] for i, p in enumerate(parts[a]) for q in parts[a][:i]) \
                or exceptions and all(last[b] <= last[a] for b in sizes if alike(a, b)):
            out.add(a)
    return out


def blocks(lines: list[str]) -> list[tuple[int, int]]:
    """(first line, last line) of every pair of braces, the inner ones first"""
    out, open_ = [], []
    for n, line in enumerate(lines):
        if line.lstrip().startswith("}") and open_:
            out.append((open_.pop(), n))
        if line.endswith("{"):
            open_.append(n)
    return out


def scope(inside: list, part) -> tuple[int, int]:
    """The block around these lines; the lines themselves if that is the whole function."""
    return min(((first, last) for first, last in inside if first < part[0] and part[1] <= last), key=lambda b: b[1] - b[0], default=tuple(part))


def rounds(lines: list[str], inside: list) -> list[tuple[int, int, set]]:
    """(first line, last line, labels in it) of every loop, also of those that a jump makes"""
    labels = {m[1]: n for n, line in enumerate(lines) if (m := re.match(r"\s*(\w+):", line))}
    out = [(first, last) for first, last in inside if re.match(r"\s*(while|for|do)\b", lines[first])]
    out += [(labels[m[1]], n) for n, line in enumerate(lines) if (m := re.search(r"\bgoto (\w+);", line)) and labels.get(m[1], n) < n]
    return [(first, last, {name for name, n in labels.items() if first <= n <= last}) for first, last in out]


def came_round(lines: list[str], inside: list, loops: list, part) -> frozenset:
    """The loops (first line) in which these lines can run again: no block around them ends by leaving the loop."""
    def leaves_it(s: str, labels: set) -> bool:
        return s == "break;" or s.startswith("return") or bool(m := re.fullmatch(r"goto (\w+);", s)) and m[1] not in labels

    return frozenset(first for first, end, labels in loops if first <= part[0] and part[1] <= end and not any(
        leaves_it(lines[b - 1].strip(), labels) for a, b in inside if first < a < part[0] and part[1] <= b <= end))


def separate_parts(lines: list[str], name: str) -> list[list[int]]:
    """[first line, last line] of each separate part of the function that uses a buffer; none if they belong together."""
    word, open_, inside, ends = re.compile(rf"\b{name}\b"), [-1], {}, {}
    direct: dict[int, list[int]] = defaultdict(list)
    for n, line in enumerate(lines):
        if line.lstrip().startswith("}"):
            ends[open_.pop()] = n
        inside[n] = open_[-1]
        if word.search(line):
            direct[open_[-1]].append(n)
        if line.endswith("{"):
            open_.append(n)
    # a part that does not begin by handing the buffer to a call reads what an earlier one left in it
    fills = re.compile(rf"\w\([^;]*(?<!\*\))(?<!\*\)\()\b{name}\b")
    formats = "|".join(f"{va:08x}" for va in lift.variadic())     # these fill their first argument and read the others
    reads = re.compile(rf"cm_fn_(?:{formats})\((?!(?:\(u32\))?&?{name}\b)[^;]*\b{name}\b")
    again = re.compile(rf"cm_fn_00944cff\(|cm_fn_(?:{formats})\((?:\(u32\))?&?{name}\b")      # the first takes a path apart
    parts = []
    for block, used in sorted(direct.items(), key=lambda x: x[1][0]):
        first, last = used[0], used[-1]
        while last in ends:
            last = ends[last]
        outer = next((p for p in reversed(parts) if block > p[2] and block < ends.get(p[2], len(lines)) and p[0] < first), None)
        if not fills.search(lines[first]) or reads.search(lines[first]) or outer and not again.search(lines[first]):
            if outer is None:
                return []
            while inside[last] != outer[2] or lines[last].endswith("{"):
                last += 1
            outer[1] = max(outer[1], last)
        parts.append([first, last, block])
    around = lambda n: [n, *around(inside[n])] if n in inside else [n]  # noqa: E731    the lines that open the blocks around n
    opened = {end: begin for begin, end in ends.items()}
    labels = {m[1]: n for n, line in enumerate(lines) if (m := re.match(r"\s*(\w+):", line))}
    jumps = [(n, labels[m[1]]) for n, line in enumerate(lines) if (m := re.search(r"\bgoto (\w+);", line)) and m[1] in labels]
    while True:                     # whoever jumps into a part may have filled the buffer before: one part for both
        part, n = next(((p, n) for p in parts for n, to in jumps if p[0] < to <= p[1] and not p[0] <= n <= p[1]), (None, 0))
        if part is None:
            break
        low, high = min(part[0], n), max(part[1], n)
        block = next(b for b in around(inside[low]) if b in around(inside[high]))
        low, high = (next(x for x in around(n) if inside[x] == block) for n in (low, high))
        while low in opened:
            low = opened[low]
        while high in ends:
            high = ends[high]
        part[:] = low, high, block
    parts = [p[:2] for p in parts if not any(q != p and q[0] <= p[0] and p[1] <= q[1] for q in parts)]
    if len(parts) < 2 or any(p[0] < q[0] <= p[1] < q[1] for p in parts for q in parts):
        return []
    return parts


def declare_inside(lines: list[str], name: str, declaration: str) -> bool:
    """Declare a buffer once in each separate part of the function that uses it: the compiler places the buffers of
    every block anew, which shows in the addresses."""
    parts = separate_parts(lines, name)
    for first, last in sorted(parts, reverse=True):
        pad = " " * (len(lines[first]) - len(lines[first].lstrip()))
        lines[first:last + 1] = [pad + "{", f"{pad}    {declaration}", *("    " + x for x in lines[first:last + 1]), pad + "}"]
    return bool(parts)


def leaves(items: list) -> bool:
    if not items:
        return False
    s = items[-1]
    if s[0] in ("ret", "goto", "break", "continue", "stop"):
        return True
    if s[0] == "if":
        return bool(s[3]) and leaves(s[2]) and leaves(s[3])
    return s[0] == "loop" and not has(s[1], "break")


def has(items: list, kind: str) -> bool:
    """Does a break or continue in here belong to the loop around these statements?"""
    for s in items:
        if s[0] == kind:
            return True
        if s[0] == "if" and (has(s[2], kind) or has(s[3], kind)):
            return True
        if s[0] == "switch" and kind == "continue" and any(has(r[2], kind) for r in s[2]):
            return True
    return False


def unlabelled(items: list, targets: set) -> list:
    out = []
    for s in items:
        if s[0] == "if":
            out.append(("if", s[1], unlabelled(s[2], targets), unlabelled(s[3], targets), s[4]))
        elif s[0] == "loop":
            out.append(("loop", unlabelled(s[1], targets)))
        elif s[0] == "do":
            out.append(("do", unlabelled(s[1], targets), s[2]))
        elif s[0] == "while":
            out.append(("while", s[1], unlabelled(s[2], targets)))
        elif s[0] == "switch":
            out.append(("switch", s[1], [(v, d, unlabelled(c, targets)) for v, d, c in s[2]]))
        elif s[0] != "label" or s[1] in targets:
            out.append(s)
    return out


def settle(items: list, copies: bool = False) -> list:
    """A jump to where control goes anyway is left out; one to the end of the loop around it is `break`, one to its
    condition `continue`. One to a plain return is that return; one to a return with a value only with `copies`,
    because the compiler does not join what the source has twice."""
    returns: dict = {}

    def find(rows: list) -> None:
        for i, s in enumerate(rows):
            if s[0] == "label":
                end = next((x for x in rows[i:] if x[0] != "label"), None)
                if end and end[0] == "ret" and (copies or end[1] is None):
                    returns[s[1]] = end
            for part in parts(s):
                find(part)

    def leading(rows: list) -> set:
        return {s[1] for s in itertools.takewhile(lambda s: s[0] == "label", rows)}

    def visit(rows: list, after: set, end: set, again: set) -> list:
        out: list = []
        for i in range(len(rows) - 1, -1, -1):
            s, rest = rows[i], out[::-1]
            here = leading(rest)
            if len(here) == len(rest):
                here = here | after
            match s[0]:
                case "goto":
                    s = None if s[1] in here else ("break",) if s[1] in end else ("continue",) if s[1] in again else returns.get(s[1], s)
                case "if":
                    s = ("if", s[1], visit(s[2], here, end, again), visit(s[3], here, end, again), s[4])
                case "loop":
                    s = ("loop", visit(s[1], leading(s[1]), here, leading(s[1])))
                case "do":
                    s = ("do", visit(s[1], set(), here, leading(s[1][::-1])), s[2])
                case "while":
                    s = ("while", s[1], visit(s[2], set(), here, leading(s[2][::-1])))
                case "switch":
                    cases, below_ = [], here
                    for values, default, code in reversed(s[2]):
                        code = visit(code, below_, here, again)
                        below_ = leading(code) if len(leading(code)) < len(code) else leading(code) | below_
                        cases.insert(0, (values, default, code))
                    s = ("switch", s[1], cases)
            if s is not None:
                out.append(s)
        return out[::-1]

    find(items)
    return visit(items, set(), set(), set())


def statements(items: list) -> int:
    return sum((s[0] != "label") + sum(map(statements, parts(s))) for s in items)


NEW_LABELS = 1_000_000          # higher than the number of any block


def copy_ends(items: list, most: int) -> list:
    """The compiler joins equal ends of cases and branches: an end of at most so many statements that leaves the function, or the
    branch it stands in, is written out wherever it is jumped to."""
    ends: dict = {}
    added: dict = {}                # (list, index) -> the new label behind this statement

    def behind(rows: list, i: int, leave) -> tuple | None:
        """The jump to what follows the statement."""
        if i + 1 == len(rows):
            return leave() if leave else None
        if rows[i + 1][0] == "label":
            return "goto", rows[i + 1][1]
        return "goto", added.setdefault((id(rows), i), NEW_LABELS + len(added) + most_label)

    def find(rows: list, leave=None) -> None:
        for i, s in enumerate(rows):
            if s[0] == "label":
                last = next((k for k in range(i, len(rows)) if leaves([rows[k]])), None)
                code = [x for x in rows[i:last + 1] if x[0] != "label"] if last is not None else []
                if code and code[-1][0] != "goto" and short(code):
                    ends[s[1]] = code
                elif leave and last is None and s[1] < NEW_LABELS and not any(x[0] == "label" for x in rows[i + 1:]):
                    code = rows[i + 1:]
                    if code and short(code) and (jump := leave()):
                        ends[s[1]] = [*code, jump]
            for part in parts(s):
                find(part, functools.partial(behind, rows, i, leave) if s[0] == "if" else None)

    def short(code: list) -> bool:
        return statements(code) <= most and not has(code, "break") and not has(code, "continue") and not labelled(code)

    def labels(rows: list) -> list:
        return [n for s in rows for n in ([s[1]] if s[0] == "label" else []) + [x for part in parts(s) for x in labels(part)]]

    def labelled(rows: list) -> bool:
        return any(s[0] == "label" or any(map(labelled, parts(s))) for s in rows)

    def targets(rows: list) -> set:
        return {s[1] for s in rows if s[0] == "goto"}.union(*(targets(part) for s in rows for part in parts(s)))

    def write(rows: list) -> list:
        out = []
        for i, s in enumerate(rows):
            out += ends[s[1]] if s[0] == "goto" and s[1] in ends else [changed(s, write)]
            if (id(rows), i) in added:
                out.append(("label", added[id(rows), i]))
        return out

    def reachable(rows: list) -> list:
        out: list = []
        for s in rows:
            if s[0] == "label" and s[1] not in wanted:
                continue
            if s[0] == "label" or not leaves(out):
                out.append(changed(s, reachable))
        return out

    most_label = max([n - NEW_LABELS + 1 for n in labels(items) if n >= NEW_LABELS], default=0)
    find(items)
    if not ends:
        return items
    items = write(items)
    wanted = targets(items)
    return reachable(items)


COPIED = 4        # a longer body stood in the source once: the longest ones carry an assertion with its line number


def bodies(entries: list, targets: list, mapped: bool) -> list:
    """The values of a table in groups, one for each body in the source. The compiler takes a map of bytes when that is smaller, and
    counts the bodies before it joins equal ones: a whole table that a map would make smaller had a body for each value."""
    n, d = len(entries), len(set(targets))
    alone = not mapped and 3 * n - 4 * d > 12
    groups = defaultdict(list)
    for v, k in enumerate(entries):
        groups[k if mapped else v if alone else targets[k]].append(v)
    return list(groups.values())


def own_cases(items: list, most: int = COPIED) -> list:
    """`case 0: default:` with one body would drop out of the compiler's table: a value named beside the default had its own copy
    of what the default does, or of the end behind the switch."""
    out = []
    for i, s in enumerate(items):
        s = changed(s, own_cases)
        if s[0] == "switch":
            rows = []
            idle = sum(code == [("break",)] for _, _, code in s[2])
            for values, default, code in s[2]:
                if values and (default or idle > 1 and code == [("break",)]):
                    last = next((k for k in range(i + 1, len(items)) if leaves([items[k]])), i)
                    own = [x for x in items[i + 1:last + 1] if x[0] != "label"] if code == [("break",)] else code
                    if own and leaves(own) and statements(own) <= most and not has(own, "break") and not has(own, "continue"):
                        rows += [(values, False, own)] + [([], True, code)] * default
                        continue
                rows.append((values, default, code))
            s = ("switch", s[1], rows)
        out.append(s)
    return out


def same_end(items: list, after: tuple | None = (("ret", None),)) -> list:
    """while (1) { A; if (c) return; }  ->  do { A } while (!c);  where the code behind the loop returns the same.

    `after` is what follows these statements, up to the return; None where that is not a return."""
    out: list = []
    for s in reversed(items):
        follows = tuple(x[:2] if x[0] == "ret" else x for x in out[::-1]) + (after or ())
        first = follows[0] if follows and (out or after) else None
        if s[0] == "loop":
            body, last = s[1], s[1][-1] if s[1] else None
            if last and last[0] == "if" and not last[3] and len(last[2]) == 1 and last[2][0][0] == "ret" and first == last[2][0][:2] \
                    and not has(body, "continue"):
                s = ("do", body[:-1], last[4])           # the condition to leave
        elif s[0] == "if":
            s = ("if", s[1], *(same_end(x, follows[:1] if first and first[0] == "ret" else None) for x in s[2:4]), s[4])
        out.append(s)
    return out[::-1]


def direct(items: list) -> list:
    """v = 0; at a place from which control goes straight to the last return, `return v;`   ->   return 0;"""
    if not items or items[-1][0] != "ret" or not re.fullmatch(r"v\d+", items[-1][1] or ""):
        return items
    given = re.compile(rf"{items[-1][1]} = (-?(?:0x[0-9a-f]+|\d+));")

    def visit(rows: list) -> list:
        if rows and rows[-1][0] == "s" and (m := given.fullmatch(rows[-1][1])):
            return [*rows[:-1], ("ret", m[1], False)]
        return [*rows[:-1], ("if", rows[-1][1], visit(rows[-1][2]), visit(rows[-1][3]), rows[-1][4])] if rows and rows[-1][0] == "if" else rows

    out = visit(items[:-1])
    return out if out != items[:-1] and leaves(out) else [*out, items[-1]]


def changed(s: tuple, change) -> tuple:
    """A statement with `change` made to every list of statements inside it."""
    match s[0]:
        case "if":
            return (*s[:2], change(s[2]), change(s[3]), *s[4:])
        case "loop" | "do":
            return (s[0], change(s[1]), *s[2:])
        case "while":
            return (*s[:2], change(s[2]))
        case "switch":
            return (*s[:2], [(values, default, change(code)) for values, default, code in s[2]])
    return s


def parts(s: tuple) -> list[list]:
    """The lists of statements inside a statement."""
    match s[0]:
        case "if":
            return [s[2], s[3]]
        case "loop" | "do":
            return [s[1]]
        case "while":
            return [s[2]]
        case "switch":
            return [code for *_, code in s[2]]
    return []


def way_out_first(body: list) -> list:
    """if (a) { x; if (c) break; } else { return 1; }   ->   if (!a) { return 1; } x; if (c) break;   at the end of a loop."""
    last = body[-1] if body else None
    if not last or last[0] != "if" or not last[2] or not last[3]:
        return body
    for on, out, there in ((last[2], last[3], False), (last[3], last[2], True)):
        while on and on[-1] == ("continue",):
            on = on[:-1]
        test = on[-1] if on else None
        if test and test[0] == "if" and test[2] == [("break",)] and not test[3] and leaves(out) and not has(out, "continue") \
                and not has([*body[:-1], *on], "continue"):
            return [*body[:-1], ("if", last[1], out, [], last[4]) if there else ("if", CONDITION(last[4]), out, [], flip(last[4])), *on]
    return body


def tidy(items: list) -> list:
    """Loops with a condition at either end, no jump to where control goes anyway, equal ends of branches only once."""
    out: list = []
    for s in items:
        if s[0] == "if":
            a, b = tidy(s[2]), tidy(s[3])
            tail = []
            while a and b and a[-1] == b[-1] and a[-1][0] == "ret":
                tail.insert(0, a.pop())
                b.pop()
            text, cond = s[1], s[4]
            if a or b:
                out.append(("if", text, a, b, cond))
            out += tail
        elif s[0] == "loop":
            body = tidy(s[1])
            while body and body[-1] == ("continue",):
                body.pop()
            body = way_out_first(body)
            last = body[-1] if body else None
            if last and last[0] == "if" and last[2] == [("break",)] and not last[3] and not has(body[:-1], "continue"):
                out.append(("do", body[:-1], last[4]))
            elif last and last[0] == "if" and last[3] == [("break",)] and not has(body[:-1], "continue") and False:
                out.append(("do", body[:-1], last[4]))
            elif body and body[0][0] == "if" and body[0][2] == [("break",)] and not body[0][3]:
                out.append(("while", body[0][4], body[1:]))
            else:
                out.append(("loop", body))
        elif s[0] == "switch":
            out.append(("switch", s[1], [(v, d, tidy(c)) for v, d, c in s[2]]))
        elif s[0] == "do":
            out.append(("do", tidy(s[1]), s[2]))
        elif s[0] == "while":
            out.append(("while", s[1], tidy(s[2])))
        else:
            out.append(s)
    if len(out) > 1 and out[-1][0] == "ret" and out[-1][2] and out[-2][0] == "if" and not out[-2][3] and len(out[-2][2]) == 1 \
            and isinstance(out[-2][4], tuple):
        yes, no = out[-2][2][0], out[-1]
        if yes[0] == "ret" and yes[2] and {yes[1], no[1]} == {"0", "1"}:
            out[-2:] = [("ret", ("&&&", flip(out[-2][4]) if yes[1] == "1" else out[-2][4]), True)]
    # a constant that fills the whole register, though the result is narrow, was chosen by a condition
    if len(out) > 1 and out[-1][0] == "ret" and not out[-1][2] and out[-1][1] and out[-2][0] == "if" and not out[-2][3] and len(out[-2][2]) == 1:
        yes = out[-2][2][0]
        if yes[0] == "ret" and yes[2] and isinstance(yes[1], str) and isinstance(out[-1][1], str):
            if re.fullmatch(r"[av]\d+", out[-1][1]):
                out[-2] = (*out[-2][:2], [("s", f"{out[-1][1]} = {yes[1]};")], *out[-2][3:])
            else:
                out[-2:] = [("ret", f"{out[-2][1]} ? {yes[1]} : {out[-1][1]}", False)]
    # if (c) { a; return x; } return x;
    k = 0
    while k + 1 < len(out):
        s = out[k]
        if s[0] == "if" and not s[3] and s[2] and s[2][-1][0] == "ret" and out[k + 1] == s[2][-1] and k + 2 == len(out):
            out[k] = ("if", s[1], s[2][:-1], [], s[4])
            if not out[k][2]:
                out.pop(k)
        k += 1
    return out


def loops(items: list, name_of) -> list:
    """do { ... } while (n < 20) with a way out in its middle, and n = 0 before it: the test came first, or the compiler would
    have put the way out before the jump back. `name_of` gives the variable of a value."""
    out: list = []
    for s in items:
        if s[0] == "if":
            s = (*s[:2], loops(s[2], name_of), loops(s[3], name_of), *s[4:])
        elif s[0] in ("loop", "do"):
            s = (s[0], loops(s[1], name_of), *s[2:])
        elif s[0] == "while":
            s = (*s[:2], loops(s[2], name_of))
        elif s[0] == "switch":
            s = (*s[:2], [(v, default, loops(code, name_of)) for v, default, code in s[2]])
        if s[0] == "do" and any(has(s[1], kind) for kind in ("ret", "goto", "break")) and runs_once(s[2], out, name_of):
            s = ("while", s[2], s[1])
        out.append(s)
    return out


def runs_once(cond, before: list, name_of) -> bool:
    """Is the condition true for the constant its variable was given in the statements before?"""
    if isinstance(cond, tuple) or cond.op not in NOT or cond.a[1].op != "const" or not (name := name_of(cond.a[0])):
        return False
    for s in reversed(before):
        if s[0] != "s":
            return False
        if m := re.fullmatch(rf"{name} = (-?\w+);", s[1]):
            try:
                start = int(m[1], 0)
            except ValueError:
                return False
            limit = signed(cond.a[1].v, cond.a[1].w) if cond.op[0] != "u" else cond.a[1].v
            return {"lt": start < limit, "le": start <= limit, "gt": start > limit, "ge": start >= limit, "ne": start != limit,
                    "eq": start == limit}[cond.op[-2:]]
    return False


def show(items: list, depth: int, lines: list, targets: set) -> None:
    pad = "    " * depth
    for s in items:
        match s[0]:
            case "s":
                lines.append(pad + s[1])
            case "ret":
                text = CONDITION(s[1][1]) if isinstance(s[1], tuple) else s[1]
                lines.append(pad + ("return;" if text is None else f"return {text};"))
            case "break" | "continue":
                lines.append(pad + s[0] + ";")
            case "goto":
                lines.append(f"{pad}goto L{s[1]};")
            case "label":
                if s[1] in targets:
                    lines.append(f"L{s[1]}: ;")
            case "if":
                lines.append(f"{pad}if ({s[1]}) {{")
                show(s[2], depth + 1, lines, targets)
                if s[3]:
                    lines.append(pad + "} else {")
                    show(s[3], depth + 1, lines, targets)
                lines.append(pad + "}")
            case "loop":
                lines.append(pad + "while (1) {")
                show(s[1], depth + 1, lines, targets)
                lines.append(pad + "}")
            case "do":
                lines.append(pad + "do {")
                show(s[1], depth + 1, lines, targets)
                lines.append(f"{pad}}} while ({CONDITION(s[2])});")
            case "while":
                lines.append(f"{pad}while ({CONDITION(s[1])}) {{")
                show(s[2], depth + 1, lines, targets)
                lines.append(pad + "}")
            case "switch":
                lines.append(f"{pad}switch ({s[1]}) {{")
                for values, default, code in s[2]:
                    lines += [f"{pad}case {v}:" for v in values] + ([pad + "default:"] if default else [])
                    show(code, depth + 1, lines, targets)
                lines.append(pad + "}")


CONDITION = None


# --- drafts ----------------------------------------------------------------------------------------------------------

RETURNS = ("s32", "void", "s8", "s16")
STYLES = ({}, {"split": False}, {"split": True}, {"index": True}, {"reload": True}, {"index": True, "reload": True}, {"parts": True}, {"parts": True, "reload": True}, {"parts": True, "index": True, "reload": True}, {"flat": True}, {"separate": True}, {"wide": True}, {"named": True}, {"returns": True}, {"direct": True}, {"read first": True}, {"still": True}, {"early": False}, {"early": False, "reload": True}, {"half": True}, {"amounts": True}, {"amounts": True, "index": True}, {"joined": True}, {"ends": 3}, {"reload": True, "ends": 3}, {"once": True}, {"once": True, "reload": True}, {"in order": True, "reload": True}, {"built inside": True}, {"rules": "azvgitfnrsem"}, {"rules": "avgitfnrsexm"}, {"rules": "avgitfnrseym"}, {"rules": "avgitfqnrsem"}, {"rules": "avgitfqnrseym"}, {"rules": "avgithnrsem"}, {"reload": True, "rules": "avgithnrsem"}, {"in order": True}, {"in order": True, "rules": "avgitfnrsexm"},
          {"rules": "a"}, {"rules": ""}, {"rules": "ag"}, {"rules": "agf"}, {"rules": "agipfn"}, {"rules": "agibfn"}, {"rules": "agibfn", "reload": True}, {"rules": "agiubfn"}, {"rules": "agiubfn", "reload": True}, {"rules": "agifc"}, {"rules": "agc"}, {"rules": "agk"}, {"rules": "ago"}, {"rules": "af"}, {"rules": "afc"},
          {"index": True, "rules": "ag"}, {"index": True, "rules": "agifc"},
          {"index": True, "rules": "agfl"}, {"index": True, "reload": True, "rules": "agfl"}, {"index": True, "reload": True, "rules": "agflj"})


def draft(va: int, style: dict) -> str:
    global CONDITION
    limits.start()
    try:
        graph = lift.lift(va, ret=style.get("ret"), split_returns=style.get("split"), options=style)
        d = Draft(graph, style)
        CONDITION = lambda c: d.condition(c)[0]  # noqa: E731
        return d.text()
    finally:
        limits.stop()


def parse(text: str):
    types = "".join(f"typedef int {n};" for n in (*importer.BASE, importer.DRAFTED))
    tree = c_parser.CParser().parse(types + text)
    del tree.ext[:len(importer.BASE)]           # what stays is the mark of a draft
    return tree


def temporaries(tree, placed: bool = True) -> None:
    """An object that ends right after the one statement that uses its address once was built inside that statement."""
    fn = [n for n in tree.ext if isinstance(n, A.FuncDef)][-1]
    name = lambda s: s.name.name if isinstance(s, A.FuncCall) and isinstance(s.name, A.ID) else ""  # noqa: E731

    def visit(node) -> None:
        for child in node:
            visit(child)
        rows = node.block_items if isinstance(node, A.Compound) else node.stmts if isinstance(node, (A.Case, A.Default)) else None
        for i in range(len(rows or []) - 4, -1, -1) if rows else ():
            begin, made, user, end = rows[i:i + 4] if len(rows) >= i + 4 else [None] * 4
            m = re.fullmatch(r"(object|made)__([A-Z]\w*?)__(\w+)", name(made))
            if name(begin) != "scope__begin" or name(end) != "scope__end" or not m or not isinstance(user, (A.Assignment, A.FuncCall, A.Cast)):
                continue
            places = [(n, slot, k) for n in below(user) for slot in n.__slots__[:-2] for k, x in enumerate(children(n, slot))
                      if isinstance(x, A.UnaryOp) and x.op == "&" and isinstance(x.expr, A.ID) and x.expr.name == m[3]]
            if len(places) != 1 or placed and eh.read_in_place(user, m[3]) or sum(isinstance(n, A.ID) and n.name == m[3] for n in below(fn.body)) != 1:
                continue
            if m[1] == "made":
                made = made.args.exprs[0]
            else:
                made.name.name = f"temp__{m[2]}"
                tree.ext.insert(0, A.Decl(made.name.name, [], [], [], [], A.FuncDecl(None, eh.type_node(importer.VOID)), None, None))
            n, slot, k = places[0]
            value = A.FuncCall(A.ID("address__"), A.ExprList([made]))
            if isinstance(getattr(n, slot), list):
                getattr(n, slot)[k] = value
            else:
                setattr(n, slot, value)
            rows[i:i + 4] = [user]
            tree.ext.insert(0, A.Decl("address__", [], [], [], [], A.FuncDecl(None, eh.type_node(importer.UINT)), None, None))

    visit(fn.body)


def guards(tree) -> int:
    """if (c) { ... return; } else { B }  ->  if (c) { ... return; } B
    Behind a switch only where the compiler would refuse the depth."""
    count, deep = 0, patterns.depth(rewrite.function(tree).body) > 100
    for items in patterns.blocks(rewrite.function(tree).body):
        at = 0
        while at < len(items):
            s = items[at]
            if isinstance(s, A.If) and s.iffalse is not None and not patterns.goes_on(s.iftrue, deep):
                rest = s.iffalse.block_items or [] if isinstance(s.iffalse, A.Compound) else [s.iffalse]
                if not any(isinstance(x, A.Decl) for x in rest):
                    s.iffalse, count = None, count + 1
                    items[at + 1:at + 1] = rest
            at += 1
    return count


def below(node):
    yield node
    for child in node:
        yield from below(child)


def children(node, slot: str) -> list:
    value = getattr(node, slot)
    return value if isinstance(value, list) else [value]


RULES = {"g": guards, "z": patterns.same_arguments, "i": patterns.scaled_indexes, "p": patterns.whole_pointers, "n": patterns.running_index, "b": patterns.tables, "u": patterns.counts_up, "f": patterns.for_loops, "h": lambda tree: patterns.for_loops(tree, start_stays=True), "c": patterns.carried_values, "k": lambda tree: patterns.carried_values(tree, rise=False), "o": patterns.bytes_of_ones,
         "l": lambda tree: patterns.counted_loops(tree) + patterns.conditions_in_head(tree), "j": patterns.one_counter,
         "r": patterns.table_rows, "s": patterns.skipped_rests, "e": patterns.one_ending, "x": patterns.early_exits, "y": patterns.own_returns, "q": patterns.while_loops, "m": patterns.arguments_read, "v": patterns.flat_switches, "t": patterns.ends_of_loops}
FAR = 250       # a first draft this far off gains nothing from another style
MOVES_THE_STACK = {"flat", "separate", "wide", "named", "still", "joined", "built inside"}     # but it may from these, if its frame is another
FORMS_BY_SIZE = ((2048, MOVES_THE_STACK), (4096, {"separate", "still", "flat"}), (1 << 30, {"separate"}))      # a form of a large function takes half a minute


@functools.cache
def short_places(va: int) -> dict:
    """patterns.short_places with the names and arguments of the draft, in which the object is the first one"""
    found = {}
    for (target, spots), calls in patterns.short_places(match.original_tokens(va)).items():
        called = lift.signatures().get(target)
        if called and called.args is not None:
            built = target in eh.CONSTRUCTORS
            before = 0 if built else called.ecx + called.edx
            found[eh.CONSTRUCTORS[target] if built else f"cm_fn_{target:08x}", len(called.args) + before, tuple(k + before for k in spots)] = calls
    return found


def drafts(va: int, styles: list, seen: set, trees: dict) -> tuple[list, str]:
    """[(C++ source, tree, style)] for each style that works, and why the first did not."""
    out, why = [], ""
    for style in styles:
        try:
            has_frame = eh.frame(match.game(), va) is not None
            rules = style.get("rules", "avgitfnrsem")
            text = draft(va, {**style, "macros": "a" in rules})
            objects = has_frame and tuple(bool(style.get(k)) for k in ("still", "named", "built inside", "amounts"))
            if (text, rules, objects) in seen:
                continue
            seen.add((text, rules, objects))
            if (text, "a" in rules) not in trees:
                tree = parse(text)
                patterns.disc_check(tree)
                if "a" in rules and not has_frame:       # eh.py does it for itself
                    patterns.assertions(tree)
                    if any(isinstance(n, A.FuncCall) and patterns.site(n) and not isinstance(n.args.exprs[3], A.ID) for n in below(tree)):     # one stays a plain call: each its own buffers
                        tree = parse(draft(va, style))
                        patterns.disc_check(tree)
                        patterns.assertions(tree)
                trees[text, "a" in rules] = pickle.dumps(tree)
            tree = pickle.loads(trees[text, "a" in rules])
            if has_frame:
                eh.with_objects(tree, va, None if style.get("in order") else not style.get("still"), not style.get("built inside"), bool(style.get("amounts")))
                if not style.get("named"):
                    temporaries(tree, not style.get("built inside"))
            if rules:
                chains.tested_again(tree)
            for rule in rules.replace("a", ""):
                RULES[rule](tree)
            steps.stepped_in_place(tree)
            patterns.summed_before_step(tree)
            patterns.shallower(tree)
            rewrite.shared_functions(tree)
            if has_frame:
                patterns.narrow_scopes(tree)
            source = importer.emit(tree, False, va)
            if source not in seen:
                seen.add(source)
                out.append((source, tree, {**style, "rules": rules}))
        except (Unsupported, importer.Unsupported) as e:
            why = why or str(e)
        except MemoryError:
            why = why or f"too large: {limits.MEGABYTES} MB"
        except (importer.ParseError, KeyError, AttributeError, TypeError, ValueError, IndexError, RecursionError, StopIteration, AssertionError) as e:
            why = why or f"{type(e).__name__}: {str(e)[:60]}"
    return out, why


@limits.deep
def solve(job) -> tuple:
    """(va, score of the best draft, score after the search, C++ source, reason for having none, moves, seconds)."""
    va, rounds = job
    started = time.time()
    row = solve_one(va, rounds)
    return *row, time.time() - started


READS = re.compile(r"\b(?:eax|ax|al|ah)\b")
ONLY_SET = re.compile(r"(?:mov|movsx|movzx|lea) (?:eax|ax|al), |xor (eax|ax|al), \1$|or eax, 0xffffffff$")


def sets_result(va: int) -> bool:
    """Is a value put into eax that nothing reads before the return, straight or by a jump to the end that several ways share? The
    compiler leaves out what nobody uses, so it is the result: of the exact functions that leave with a number in eax, 1,660 of 1,667
    give a value back."""
    rows = [t for _, t in match.original_tokens(va)]
    for i, text in enumerate(rows):
        if text.startswith("ret"):
            for before in reversed(rows[:i]):
                if ONLY_SET.match(before):
                    return True
                if before[0] == "j" or before.startswith(("call", "ret", "f", "mul", "imul", "div", "idiv", "cdq", "rep", "stos", "movs")) or READS.search(before):
                    break
    return leaves_with_number(list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va)))


NUMBER = re.compile(r"mov (?:eax|ax|al), (?:0x)?[0-9a-f]+$|or (?:eax|ax|al), 0xf+$|or (?:eax|ax|al), -1$|xor (eax|ax|al), \1$")
CLEARING = re.compile(r"pop (?!eax)|leave|nop|add esp,|mov (?:e?[bcd]x|e?[sd]i|e?[sb]p|[bcd][lh]), (?!.*\b(?:eax|ax|al|ah)\b)|mov dword ptr fs:\[0\], (?!eax)")


def leaves_with_number(code: list) -> bool:
    """mov eax, -11; jmp to the end; pop esi; ret: a number in eax and nothing behind it but the clean-up"""
    at = {i.address: k for k, i in enumerate(code)}
    for start, i in enumerate(code):
        if not NUMBER.match(f"{i.mnemonic} {i.op_str}"):
            continue
        k, seen = start + 1, set()
        while k is not None and k < len(code) and k not in seen:
            seen.add(k)
            text = f"{code[k].mnemonic} {code[k].op_str}"
            if text.startswith("ret"):
                return True
            k = at.get(code[k].operands[0].imm) if code[k].mnemonic == "jmp" and code[k].operands[0].type == 2 else k + 1 if CLEARING.match(text) else None
    return False


def best_draft(va: int) -> tuple:
    """styled_draft; where every style refuses to place an object, once more with that object left as it is."""
    found = styled_draft(va)
    if found[0] is None and found[4] in eh.PLACING:
        eh.LOOSE = True
        try:
            found = styled_draft(va)
        finally:
            eh.LOOSE = False
    return found


CHECKED = 4         # of the nearest forms, how many run against the game's function
WORSE = 12          # a form that does what the game does may be this much farther than one that does not


def differs(va: int, source: str) -> bool:
    """Is it shown that this does something else than the game's function? What cannot be judged passes."""
    return run_both(va, source)[0] == "different"


def nearest(va: int, rows: list[tuple], best: int | None, altered: bool) -> tuple | None:
    """(the nearest row (score, source, ...) that does what the game's function does, False), else the nearest one nearer than `best`
    with True, else None. `altered`: what we have so far does something else, so that a farther form is welcome too."""
    rows = sorted((row for row in rows if best is None or altered or row[0] < best), key=lambda row: row[0])
    for row in rows[:CHECKED]:
        if not row[0] or not differs(va, row[1]):
            return row, False
    return (rows[0], True) if rows and (best is None or altered and rows[0][0] < best) else None


def styled_draft(va: int) -> tuple:
    """(score, C++ source, tree, style, reason for having none)"""
    seen, trees = set(), {}
    best, source, tree, chosen, reason, altered = None, "", None, {}, "", False
    hinted = lift.signatures()[va].ret
    returns = [{"ret": t} for t in dict.fromkeys((hinted if hinted in lift.INTEGERS else "s32", *RETURNS, "float", "double"))]
    if sets_result(va):
        returns = [s for s in returns if s["ret"] != "void"]
    if wide.calculates(va):
        returns.append({"ret": "s64"})
    todo = [returns, STYLES[1:]]
    while todo:
        styles = todo.pop(0)
        found, why = drafts(va, [{**chosen, **s} for s in styles], seen, trees)
        reason = reason or why
        scores = rewrite.trial(va, [s for s, _, _ in found]) if found else []
        if choice := nearest(va, [(score, *row) for score, row in zip(scores, found) if score is not None], best, altered):
            (best, source, tree, chosen), altered = choice
        far = best is not None and best % rewrite.OTHER_FRAME > max(FAR, len(match.original_tokens(va)) // 2)
        if far and best < rewrite.OTHER_FRAME:
            break
        if best is not None and best >= rewrite.OTHER_FRAME and (far or match.game().functions[va] >= FORMS_BY_SIZE[0][0]):
            forms = next(f for size, f in FORMS_BY_SIZE if match.game().functions[va] < size)
            todo = [[s for s in rest if forms & s.keys()] for rest in todo]
        if best == 0:
            break
        if best is None:
            if found:
                reason = "does not compile: " + match.run_compiler({"x": found[0][0]}, match.FLAGS)["x"][1][:80]
            return None, "", None, {}, reason or "no draft"
    return best, source, tree, chosen, ""


def unset_locals(tree) -> list[str]:
    """The simple variables of the function that are read, though no statement sets them or takes their address: wrong code, unless
    the game itself does so."""
    body = rewrite.function(tree).body
    kinds = [d for d in rewrite.walk(body) if isinstance(d, A.Decl) and isinstance(d.type, A.TypeDecl) and rewrite.identifier(d) and d.init is None]
    return sorted({d.name for d in kinds if rewrite.uses(body, d.name) and not patterns.sets(body, d.name)})


# Changes that help one function and harm another: tried on the finished draft, alone and in pairs; those of one loop, one after the other.
LAST = (*dates.CHANGES, patterns.source_loops, patterns.one_counter, patterns.wider_bits, patterns.one_step, patterns.own_tails, patterns.cases_apart, lambda tree: patterns.cases_apart(tree, True),
        patterns.ends_together, patterns.all_indexed, patterns.all_count_up, patterns.checked_loops, lambda tree: patterns.checked_loops(tree, True),
        patterns.written_products, lambda tree: patterns.written_products(tree, 24))
CAN_ALTER = (patterns.one_value,)       # tried in front of those, but counted only if meaning.py sees the same program or the function becomes exact
CLOSE = 60       # up to this score the many places of a number are tried; farther off they cost more time than all the rest
SELF = "    s32 self = (s32)this;\n"


def this_itself(source: str) -> str | None:
    """Without the copy of `this`, whose register the compiler would put into an address as the first of two."""
    head, copied, body = source.partition(SELF)
    if not copied or re.search(r"(?<!\*\))\bself (?:[-+*/|&^]|<<|>>)?= |&self\b|\bself(?:\+\+|--)|(?:\+\+|--)self\b", body):
        return None
    return head + re.sub(r"\bself\b", "((s32)this)", body)


def result_unused(va: int) -> bool:
    """Every call that is known drops what it leaves in eax."""
    known = lift.signatures().get(va)
    return known is not None and len(known.uses) > 0 and not any(known.uses)


def place_by_place(va: int, best: int, tree) -> list:
    """The changes of one place of the finished draft each"""
    out = [*patterns.loop_changes(tree), *rewrite.place_changes(tree), *patterns.offset_changes(tree), *patterns.set_before_test(tree),
           *patterns.pair_arguments(tree), *patterns.narrow_variables(tree), *patterns.choices(tree), *patterns.starts_sooner(tree), *patterns.one_way_out(tree), *patterns.one_result(tree),
           *patterns.callee_results(tree, declared.votes()), *patterns.other_bounds(tree), *patterns.wide_zeros(tree)]
    if best <= CLOSE:
        out += [*patterns.set_later(tree), *patterns.set_sooner(tree)]
    if result_unused(va) and not sets_result(va):
        out.append(lambda tree: rewrite.no_result(tree) or True)
    return out


def values_held(tree, singly: bool) -> list:
    """What `lives` proves to be the same: one variable for two, a variable for its calculation, another type, and the calculation for
    all variables that are not needed, or singly for one of them."""
    return lives.without(tree, singly=True) if singly else [*lives.changes(tree), *lives.narrower(tree), *lives.wider(tree), *lives.without(tree)]


def finished(va: int, best: int, source: str, tree) -> tuple:
    """(score, source, tree) after every change that brings the best draft nearer."""
    seen, last = {source}, (*CAN_ALTER, *LAST, lambda tree: patterns.short_arguments(tree, short_places(va)))
    altered = bool(best) and differs(va, source)
    while best:
        saved, before = pickle.dumps(tree), rewrite.wrong(tree)
        single = [*last, *place_by_place(va, best, tree), *(patterns.called_flags(tree) if altered else ())]
        limit = best + WORSE if altered else best - 1
        acts = set()

        @functools.cache
        def unaltered(k: int) -> bool:
            if k >= len(CAN_ALTER):
                return True
            single[k](new := pickle.loads(saved))
            return meaning.keeps_meaning(pickle.loads(saved), new)

        def attempts(groups) -> list:
            """(score, source, tree, group) of each group of changes that gives a new source"""
            tried = []
            for group in groups:
                new = pickle.loads(saved)
                try:
                    if not all([single[k](new) for k in group]) or any(now > then for now, then in zip(rewrite.wrong(new), before)):
                        continue
                    text = importer.emit(new, False, va)
                except (importer.Unsupported, LookupError, AttributeError, TypeError, ValueError):
                    continue
                acts.update(group)
                for form in (text, this_itself(text)):
                    if form and form not in seen:
                        seen.add(form)
                        tried.append((form, new, group))
            scores = rewrite.trial(va, [form for form, *_ in tried]) if tried else []
            return [(score, *t) for score, t in zip(scores, tried)
                    if score is not None and score <= limit and (not score or all(map(unaltered, t[-1])))]

        good = attempts([(), *((k,) for k in range(len(single)))])
        good += attempts(itertools.combinations([k for k in range(len(last)) if k in acts], 2))
        # those of single places together, the last place first: what stands before it keeps its number
        places = list(dict.fromkeys(g[0] for _, _, _, g in sorted(good, key=lambda x: x[0]) if len(g) == 1 and g[0] >= len(last)))
        sizes = sorted({*(1 << n for n in range(1, len(places).bit_length())), len(places)} - {1, 0})
        good += attempts([tuple(sorted(places[:n], reverse=True)) for n in sizes])
        choice = nearest(va, good, best, altered)
        if not choice:          # nothing else helps
            first = len(single)
            single += values_held(tree, False)
            good = attempts([(k,) for k in range(first, len(single))])
            if any(k == len(single) - 1 for _, _, _, (k,) in good):
                first = len(single)
                single += values_held(tree, True)
                good += attempts([(k,) for k in range(first, len(single))])
            choice = nearest(va, good, best, altered)
        if not choice:
            break
        (best, source, tree, _), altered = choice
    return best, source, tree


def with_records(va: int, best: int, source: str) -> tuple:
    """(score, source, way), each record that is copied field by field as one statement where that is nearer"""
    forms = records.forms(source) if records.WAY is None else {}
    forms |= {form: way for f, way in forms.items() if (form := this_itself(f))}
    scores = rewrite.trial(va, list(forms)) if forms else []
    return min([(best, source, records.WAY), *((score, *form) for score, form in zip(scores, forms.items()) if score is not None)], key=lambda x: x[0])


def solve_one(va: int, rounds: int) -> tuple:
    records.WAY = None
    try:
        return solved(va, rounds)
    finally:
        records.WAY = None


def solved(va: int, rounds: int) -> tuple:
    best, source, tree, _, reason = best_draft(va)
    if best is None:
        return va, None, None, "", reason, []
    first, log = best, []
    best, source, tree = finished(va, best, source, tree)
    if best:
        best, source, records.WAY = with_records(va, best, source)
    if not best:
        return va, first, best, source, "", log
    before = best, source
    best, source, tree = order.arrange(va, source, tree, best)
    if best and rounds:
        rewrite.tidy(tree)
        score, text, _ = rewrite.improve(va, tree, False, rounds=rounds, log=log)
        if score < best:
            best, source = score, text
    if best:
        best, source = buffers.settled(va, source, best)
        best, source = buffers.search(va, source, best, log=log)
    best, source = buffers.settled(va, source, best)
    if best and rounds:
        best, source = apart.search(va, source, best, log=log)
    if best:
        best, source, _ = with_records(va, best, source)
    # whatever stands above has the last word only if it does not spoil what the draft does
    if best and source != before[1] and differs(va, source) and not differs(va, before[1]):
        best, source = before
    return va, first, best, source, "", log


def framed(va: int, real: bool = False) -> bool:
    """With a C++ exception frame, with or without floating point."""
    img = match.game()
    try:
        return va < importer.RUNTIME and eh.frame(img, va) is not None and \
            any(m[0] == "f" for _, _, m, _ in match.fast().disasm_lite(img.read(va, img.functions[va]), va)) == real
    except ValueError:
        return False


def plain(va: int, real: bool = False) -> bool:
    """A function of the game proper: no exception frame, with or without floating point, not a piece of another function."""
    img = match.game()
    if va >= importer.RUNTIME:
        return False
    code = [(m, o) for _, _, m, o in match.fast().disasm_lite(img.read(va, img.functions[va]), va)]
    return not any("fs:" in o for _, o in code[:12]) and any(m[0] == "f" for m, _ in code) == real


def changes(va: int, code: bytes) -> list[tuple[list[str], list[str]]]:
    """(instructions of the game, instructions of the draft in their place), in the order of the code."""
    ours, theirs = [t for _, t in match.tokens(code, va)], [t for _, t in match.original_tokens(va)]
    found = difflib.SequenceMatcher(None, theirs, ours, autojunk=False).get_opcodes()
    return [(theirs[a:b], ours[c:d]) for op, a, b, c, d in found if op != "equal"]


def unequal(change: list) -> int:
    """How many instructions differ, are missing or are too many."""
    return sum(max(len(a), len(b)) for a, b in change)


def shape(change: tuple) -> str:
    """A difference without its registers and numbers, for counting how many functions share a cause."""
    def plain_text(t: str) -> str:
        t = re.sub(r"\be?(?:[abcd]x|[sd]i|bp)\b", "R", re.sub(r"\b[abcd][lh]\b", "r8", t))
        return re.sub(r"0x[0-9a-f]+|\b\d+\b", "#", t.replace("dword ptr ", ""))

    game, draft_ = ([plain_text(t) for t in part] for part in change)
    if game == draft_:
        return "other register or number: " + game[0]
    return " / ".join(game[:2]) + "   ->   " + " / ".join(draft_[:2])


def run_all(args) -> None:
    match.in_background()
    sizes = match.game().functions
    reach.lists()
    wanted = [va for va, n in sizes.items() if args.min <= n < args.max and (framed if args.frames else plain)(va, args.float)][::args.sample]
    wanted.sort(key=lambda va: -sizes[va])
    already = {va for va in wanted if (match.SRC / f"fn_{va:08x}.cpp").exists()}
    started, rows = time.time(), []
    with ProcessPoolExecutor(args.workers, initializer=limits.cap_memory) as pool:
        for row in pool.map(solve, [(va, args.rounds) for va in wanted], chunksize=2):
            rows.append(row)
            if len(rows) % 100 == 0:
                print(f"  {len(rows)} of {len(wanted)} functions, {time.time() - started:.0f} s", flush=True)
    sources = {va: s for va, _, _, s, *_ in rows if s}
    results = match.check(sources) if args.dry else match.keep(sources)
    exact = {va for va, r in results.items() if r.status == "EXACT"}
    differ = {va: changes(va, r.code) for va, r in results.items() if va not in exact and r.code}
    close = {va for va, change in differ.items() if unequal(change) < 10}
    for low, high in zip(EDGES, EDGES[1:]):
        among = [r for r in rows if low <= sizes[r[0]] < high]
        if not among:
            continue
        hit = [r[0] for r in among if r[0] in exact]
        compiled = sum(r[2] is not None for r in among)
        drafted = compiled + sum(r[4].startswith("does not compile") for r in among)
        size = sum(sizes[va] for va in hit)
        print(f"{low:>5}{'+' if high > 9999 else '-' + str(high - 1):<6} {len(among):4} functions: {drafted:4} drafted, {compiled:4} compiled, "
              f"{len(hit):4} exact, {sum(r[0] in close for r in among):4} with under 10 instructions different; "
              f"{size:7} of {sum(sizes[r[0]] for r in among):7} bytes; new {len(set(hit) - already):4}, {sum(sizes[v] for v in set(hit) - already):6} bytes")
    print(f"exact {len(exact)} of {len(rows)}, {sum(sizes[v] for v in exact)} bytes, new {len(exact - already)}, "
          f"{sum(sizes[v] for v in exact - already)} bytes; {time.time() - started:.0f} s")
    reasons: dict = defaultdict(list)
    for va, _, best, _, why, *_ in rows:
        if best is None:
            reasons[re.sub(r"0x[0-9a-f]+|\d{3,}", "#", why)].append(va)
    for why, group in sorted(reasons.items(), key=lambda x: -len(x[1]))[:args.reasons]:
        print(f"  {len(group):4} {sum(sizes[v] for v in group):7} bytes  {why}   e.g. " + " ".join(f"{v:08x}" for v in group[-2:]))
    causes: dict = defaultdict(list)
    for va, change in differ.items():
        if change:
            causes[shape(change[0])].append((unequal(change), va))
    if causes:
        print("first difference, game -> draft:")
    for text, group in sorted(causes.items(), key=lambda x: -len(x[1]))[:args.causes]:
        print(f"  {len(group):4} {sum(sizes[v] for _, v in group):7} bytes  {text}   e.g. " + " ".join(f"{v:08x}:{n}" for n, v in sorted(group)[:3]))
    print("slowest: " + " ".join(f"{r[0]:08x}:{r[6]:.0f}s" for r in sorted(rows, key=lambda r: -r[6])[:5]))
    if args.near:
        near = sorted((r[2], sizes[r[0]], r[0]) for r in rows if r[2])[:args.near]
        print("nearest: " + " ".join(f"{va:08x}:{s}" for s, _, va in near))
    moves = Counter(m for r in rows if r[2] == 0 for m in r[5])
    if moves:
        print("moves in exact functions: " + ", ".join(f"{m} {n}" for m, n in moves.most_common(12)))
    if odd := [va for va, _, best, *_ in rows if best == 0 and va not in exact]:
        print("scored 0 but not exact: " + " ".join(f"{va:08x} {results[va].status} {results[va].why}" for va in odd[:10]))


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("va", nargs="*", type=lambda s: int(s.removeprefix("fn_"), 16))
    parser.add_argument("--all", action="store_true")
    parser.add_argument("--frames", action="store_true", help="the functions with an exception frame instead of the plain ones")
    parser.add_argument("--min", type=int, default=0)
    parser.add_argument("--max", type=int, default=1 << 30)
    parser.add_argument("--sample", type=int, default=1)
    parser.add_argument("--rounds", type=int, default=0)
    parser.add_argument("--workers", type=int, default=4)
    parser.add_argument("--reasons", type=int, default=25)
    parser.add_argument("--causes", type=int, default=0, help="group the inexact ones by their first difference")
    parser.add_argument("--near", type=int, default=0)
    parser.add_argument("--float", action="store_true", help="the functions with floating point instead")
    parser.add_argument("--dry", action="store_true")
    parser.add_argument("--draft", action="store_true", help="print the first draft in the importer's dialect")
    args = parser.parse_args(argv)
    if args.all:
        run_all(args)
        return 0
    for va in args.va:
        if args.draft:
            print(draft(va, {}))
            continue
        _, first, best, source, why, log, _ = solve((va, args.rounds))
        if best is None:
            print(f"fn_{va:08x}: {why}")
            continue
        print(source)
        match.show(va, source)
        print(f"score {first} -> {best} {' '.join(log)}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
