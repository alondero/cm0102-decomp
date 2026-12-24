"""Where the value of a variable is still needed, on the tree of a draft: which two variables can be one.

A draft gives every value a variable of its own. The source often uses one variable again for something else, and the compiler then
needs one register or one word on the stack less. Two variables can be one if none of them is set while the value of the other is
still needed."""
from __future__ import annotations

from copy import deepcopy

import rewrite
from pycparser import c_ast as A

STEPS = ("++", "--", "p++", "p--")


class Flow:
    """The statements of a function as steps: what each reads and sets, and which steps can follow it."""

    def __init__(self, fn, names: set):
        self.names = names
        self.reads: list[set] = []
        self.sets: list[set] = []           # surely set
        self.may_set: list[set] = []        # perhaps set
        self.inside: list[set] = []         # set in the middle of a statement: f(n++)
        self.copies: list[tuple | None] = []        # (to, from) of a plain copy
        self.then: list[list] = []
        self.nodes: list[tuple] = []        # the parts of the tree a step stands for
        self.labels: dict[str, int] = {}
        self.jumps: list[tuple[int, str]] = []
        self.end = self.step(())
        self.begin = self.build(fn.body, self.end, None, None, None)
        for at, name in self.jumps:
            self.then[at].append(self.labels[name])

    def step(self, then, *parts) -> int:
        reads, sets, may, inside = set(), set(), set(), set()
        for part in parts:
            value = part.rvalue if isinstance(part, A.Assignment) and isinstance(part.lvalue, A.ID) else part.init if isinstance(part, A.Decl) else None
            if value is not None:
                self.look(value, reads, sets, may, True)
                inside |= sets | may
            if part is not None:
                self.look(part, reads, sets, may, True)
            if value is None:
                inside |= sets | may
        self.inside.append(inside)
        self.reads.append(reads)
        self.sets.append(sets)
        self.may_set.append(may | sets)
        only = parts[0] if len(parts) == 1 else None
        plain = isinstance(only, A.Assignment) and only.op == "=" and isinstance(only.lvalue, A.ID) and isinstance(only.rvalue, A.ID)
        self.copies.append((only.lvalue.name, only.rvalue.name) if plain else None)
        self.then.append(list(then))
        self.nodes.append(tuple(part for part in parts if part is not None))
        return len(self.reads) - 1

    def look(self, node, reads: set, sets: set, may: set, always: bool) -> None:
        if isinstance(node, A.ID):
            if node.name in self.names:
                reads.add(node.name)
        elif isinstance(node, A.Assignment) and isinstance(node.lvalue, A.ID):
            self.look(node.rvalue, reads, sets, may, always)
            if node.lvalue.name in self.names:
                (sets if always else may).add(node.lvalue.name)
                if node.op != "=":
                    reads.add(node.lvalue.name)
        elif isinstance(node, A.UnaryOp) and node.op in STEPS and isinstance(node.expr, A.ID):
            if node.expr.name in self.names:
                reads.add(node.expr.name)
                (sets if always else may).add(node.expr.name)
        elif isinstance(node, A.BinaryOp) and node.op in ("&&", "||"):
            self.look(node.left, reads, sets, may, always)
            self.look(node.right, reads, sets, may, False)
        elif isinstance(node, A.TernaryOp):
            self.look(node.cond, reads, sets, may, always)
            self.look(node.iftrue, reads, sets, may, False)
            self.look(node.iffalse, reads, sets, may, False)
        elif isinstance(node, A.StructRef):
            self.look(node.name, reads, sets, may, always)
        elif isinstance(node, A.Decl):
            if node.init is not None:
                self.look(node.init, reads, sets, may, always)
                if node.name in self.names:
                    (sets if always else may).add(node.name)
        else:
            for _, child in node.children():
                self.look(child, reads, sets, may, always)

    def build(self, s, after: int, leave: int | None, again: int | None, cases: list | None) -> int:
        """The first step of a statement; `after` follows it, `leave` and `again` are where break and continue go."""
        if s is None or isinstance(s, A.EmptyStatement):
            return after
        if isinstance(s, A.Compound):
            return self.row(s.block_items or [], after, leave, again, cases)
        if isinstance(s, A.If):
            return self.step((self.build(s.iftrue, after, leave, again, cases), self.build(s.iffalse, after, leave, again, cases)), s.cond)
        if isinstance(s, (A.While, A.DoWhile)):
            test = self.step((after,), s.cond)
            first = self.build(s.stmt, test, after, test, cases)
            self.then[test].append(first)
            return test if isinstance(s, A.While) else first
        if isinstance(s, A.For):
            test = self.step((after,), s.cond) if s.cond is not None else self.step(())
            step = self.step((test,), s.next)
            self.then[test].append(self.build(s.stmt, step, after, step, cases))
            return self.step((test,), s.init)
        if isinstance(s, A.Switch):
            own: list = []
            self.build(s.stmt, after, after, again, own)
            return self.step([at for at, _ in own] + ([] if any(last for _, last in own) else [after]), s.cond)
        if isinstance(s, (A.Case, A.Default)):
            first = self.row(s.stmts or [], after, leave, again, cases)
            cases.append((first, isinstance(s, A.Default)))
            return first
        if isinstance(s, A.Label):
            here = self.step(())
            self.labels[s.name] = here
            self.then[here].append(self.build(s.stmt, after, leave, again, cases))
            return here
        if isinstance(s, A.Goto):
            here = self.step(())
            self.jumps.append((here, s.name))
            return here
        if isinstance(s, A.Break):
            return leave
        if isinstance(s, A.Continue):
            return again
        if isinstance(s, A.Return):
            return self.step((self.end,), s.expr)
        return self.step((after,), s)

    def row(self, items: list, after: int, leave, again, cases) -> int:
        for s in reversed(items):
            after = self.build(s, after, leave, again, cases)
        return after

    def needed(self) -> list[set]:
        """For each step the variables whose value is needed before it."""
        before: list[set] = [set() for _ in self.reads]
        changed = True
        while changed:
            changed = False
            for at in range(len(self.reads)):
                new = self.reads[at] | self.after(at, before) - self.sets[at]
                if new != before[at]:
                    before[at], changed = new, True
        return before

    def after(self, at: int, before: list[set]) -> set:
        return set().union(*(before[t] for t in self.then[at]))


def plain(fn) -> dict[str, str]:
    """Name -> type, for the simple variables declared in the function whose address nobody takes."""
    kinds = [d for d in rewrite.walk(fn.body) if isinstance(d, A.Decl)]
    found = {d.name: d.type.type.names[0] for d in kinds if isinstance(d.type, A.TypeDecl) and isinstance(d.type.type, A.IdentifierType)}
    taken = {n.name for x in rewrite.walk(fn.body) if isinstance(x, A.UnaryOp) and x.op == "&" for n in rewrite.walk(x.expr) if isinstance(n, A.ID)}
    twice = {d.name for k, d in enumerate(kinds) if d.name in {e.name for e in kinds[:k]}}
    return {name: kind for name, kind in found.items() if name not in taken | twice}


def in_each_others_way(fn, names: set) -> set[tuple[str, str]]:
    """Pairs of which one is set while the value of the other is still needed; each pair in both orders."""
    flow = Flow(fn, names)
    before = flow.needed()
    out = set()

    def add(one: str, others: set) -> None:
        for other in others - {one}:
            out.update(((one, other), (other, one)))

    for at, may in enumerate(flow.may_set):
        behind = flow.after(at, before)
        for name in may:
            copied = flow.copies[at]
            add(name, behind - ({copied[1]} if copied and copied[0] == name else set()))
            add(name, may)
            if name in flow.inside[at]:             # what the statement reads besides may be read later
                add(name, flow.reads[at])
    for name in before[flow.begin]:                 # not set before its first use: what it holds is not known
        add(name, before[flow.begin])
    return out


def pairs(tree) -> list[tuple[str, str]]:
    """Variables of one type that can be one, those used close to each other first."""
    fn = rewrite.function(tree)
    kinds = plain(fn)
    places: dict = {}
    for at, n in enumerate(n for n in rewrite.walk(fn.body) if isinstance(n, A.ID)):
        if n.name in kinds:
            places.setdefault(n.name, []).append(at)
    apart = in_each_others_way(fn, set(places))
    rows = sorted(places, key=lambda name: places[name][0])
    out = [(min(abs(x - y) for x in (places[a][0], places[a][-1]) for y in (places[b][0], places[b][-1])), a, b)
           for k, a in enumerate(rows) for b in rows[k + 1:] if kinds[a] == kinds[b] and (a, b) not in apart]
    return [(a, b) for _, a, b in sorted(out)]


def join(tree, first: str, second: str) -> None:
    """One variable in place of two."""
    fn = rewrite.function(tree)
    for n in rewrite.walk(fn.body):
        if isinstance(n, A.ID) and n.name == second:
            n.name = first
    for n in rewrite.walk(fn.body):
        rows = n.block_items if isinstance(n, A.Compound) else n.stmts if isinstance(n, (A.Case, A.Default)) else None
        if rows:
            rows[:] = [s for s in rows if not (isinstance(s, A.Decl) and s.name == second and s.init is None) and not (
                isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and isinstance(s.rvalue, A.ID) and s.lvalue.name == s.rvalue.name == first)]


def mentions(part, names: set):
    """The nodes that name one of these variables, without the fields of structures; a declaration that sets it too."""
    if isinstance(part, A.ID) and part.name in names or isinstance(part, A.Decl) and part.init is not None and part.name in names:
        yield part
    for slot, child in part.children():
        if not (isinstance(part, A.StructRef) and slot == "field"):
            yield from mentions(child, names)


def webs(tree) -> dict[str, list[list]]:
    """Name -> the separate parts of the variable, each a list of nodes: no store of one part reaches a read of another."""
    fn = rewrite.function(tree)
    names = set(plain(fn))
    flow = Flow(fn, names)
    leader: dict = {}

    def find(x):
        while leader.setdefault(x, x) != x:
            x = leader[x]
        return x

    stores: list[dict] = []         # for each step: name -> its place there, if it is set
    held: dict = {}                 # place -> its nodes
    for at, parts in enumerate(flow.nodes):
        only = parts[0] if len(parts) == 1 else None
        target = only.lvalue if isinstance(only, A.Assignment) and only.op == "=" and isinstance(only.lvalue, A.ID) else only if isinstance(only, A.Decl) else None
        own = {}
        for node in (n for part in parts for n in mentions(part, names)):
            alone = node is target and node.name not in flow.inside[at]         # v = ... v ...: the old value on the right, the new one on the left
            place = at, node.name, alone
            held.setdefault(place, []).append(node)
            leader[find(id(node))] = find(place)                                # the same node in two places of the tree
            if alone or node.name in flow.may_set[at] and (at, node.name, True) not in held:
                own[node.name] = place
        stores.append(own)
    reach: list[dict] = [{} for _ in flow.nodes]
    reach[flow.begin] = {name: {name} for name in names}                        # what it holds at the start is a store too
    todo = [flow.begin]
    while todo:
        at = todo.pop()
        out = {name: {stores[at][name]} | (set() if name in flow.sets[at] else some) if name in stores[at] else some for name, some in reach[at].items()}
        for then in flow.then[at]:
            new = {name: some | reach[then].get(name, set()) for name, some in out.items()}
            if new != reach[then]:
                reach[then] = new
                todo.append(then)
    for at, some in enumerate(reach):
        for name in flow.reads[at]:
            for store in some.get(name, ()):
                leader[find(store)] = find((at, name, False))
    out: dict = {}
    for place, nodes in held.items():
        out.setdefault(place[1], {}).setdefault(find(place), []).extend(nodes)
    order = {id(n): k for k, n in enumerate(rewrite.walk(fn.body))}
    return {name: sorted(groups.values(), key=lambda nodes: min(order[id(n)] for n in nodes)) for name, groups in out.items()}


def parts(tree) -> list[tuple[str, int]]:
    """Variables that are several things one after the other, with the number of separate parts."""
    return [(name, len(groups)) for name, groups in webs(tree).items() if len(groups) > 1]


def split(tree, name: str, which: int | None = None) -> list[str]:
    """A variable of its own for one part, or for every part behind the first; the new names."""
    fn, new = rewrite.function(tree), []
    used = {n.name for n in rewrite.walk(fn) if isinstance(n, (A.ID, A.Decl))}
    for k, nodes in enumerate(webs(tree)[name]):
        if (k == which or which is None and k) and not any(isinstance(n, A.Decl) for n in nodes):
            fresh = next(x for x in (f"{name}_{n}" for n in range(1, len(used) + 2)) if x not in used)
            used.add(fresh)
            new.append(fresh)
            for n in nodes:
                n.name = fresh
    for n in rewrite.walk(fn.body):
        rows = n.block_items if isinstance(n, A.Compound) else n.stmts if isinstance(n, (A.Case, A.Default)) else None
        at = next((k for k, s in enumerate(rows or []) if isinstance(s, A.Decl) and s.name == name), None)
        if at is not None:
            for fresh in reversed(new):
                other = deepcopy(rows[at])
                other.name = other.type.declname = fresh
                other.init = None
                rows.insert(at + 1, other)
            break
    return new
