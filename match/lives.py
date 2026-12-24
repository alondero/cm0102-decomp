"""Where the value of a variable is still needed, on the tree of a draft: which two variables can be one.

A draft gives every value a variable of its own. The source often uses one variable again for something else, and the compiler then
needs one register or one word on the stack less. Two variables can be one if none of them is set while the value of the other is
still needed."""
from __future__ import annotations

from copy import deepcopy

import rewrite
from pycparser import c_ast as A
from pycparser import c_generator

STEPS = ("++", "--", "p++", "p--")
RANGES = {"bool": (0, 1), "s8": (-0x80, 0x7f), "u8": (0, 0xff), "s16": (-0x8000, 0x7fff), "u16": (0, 0xffff), "s32": (-0x80000000, 0x7fffffff)}
SAME = {"int": "s32", "short": "s16"}


def types(fn) -> dict[str, str]:
    """Name -> type of the simple variables and parameters; without those declared twice with different ones."""
    out: dict = {}
    for d in [*(fn.decl.type.args.params if fn.decl.type.args else ()), *(d for d in rewrite.walk(fn.body) if isinstance(d, A.Decl))]:
        if getattr(d, "name", None):
            simple = isinstance(d.type, A.TypeDecl) and isinstance(d.type.type, A.IdentifierType) and len(d.type.type.names) == 1
            kind = SAME.get(d.type.type.names[0], d.type.type.names[0]) if simple else None
            out[d.name] = kind if out.get(d.name, kind) == kind else None
    return out


def type_of(node, kinds: dict) -> str | int | None:
    """The type of a calculation, the number itself for one that is written there; None if it is not known or not a whole number of 32 bits."""
    def whole(*nodes):              # as the operands of + become one type
        found = [type_of(n, kinds) for n in nodes]
        if any(t is None or t in ("float", "double") or isinstance(t, str) and t not in RANGES and t != "u32" for t in found):
            return None
        return "u32" if any(t == "u32" or isinstance(t, int) and t > 0x7fffffff for t in found) else "s32"

    if isinstance(node, A.Constant):
        return int(node.value.rstrip("uUlL"), 0) if node.type in ("int", "unsigned int", "long int", "unsigned long int") else None
    if isinstance(node, A.ID):
        return kinds.get(node.name)
    if isinstance(node, A.Cast):
        simple = isinstance(node.to_type.type, A.TypeDecl) and isinstance(node.to_type.type.type, A.IdentifierType) and len(node.to_type.type.type.names) == 1
        return SAME.get(name := node.to_type.type.type.names[0], name) if simple else None
    if read := rewrite.loaded_type(node):
        return read[0] if len(read) == 1 else None
    if isinstance(node, A.UnaryOp) and node.op in ("-", "~", "+"):
        inner = type_of(node.expr, kinds)
        return -inner if node.op == "-" and isinstance(inner, int) and inner <= 0x7fffffff else whole(node.expr)
    if isinstance(node, A.UnaryOp) and node.op == "!" or isinstance(node, A.BinaryOp) and node.op in ("==", "!=", "<", "<=", ">", ">=", "&&", "||"):
        return "bool"
    if isinstance(node, A.BinaryOp):
        return whole(node.left) if node.op in ("<<", ">>") else whole(node.left, node.right)
    if isinstance(node, A.TernaryOp):
        return whole(node.iftrue, node.iffalse)
    return None


def holds_all(kind: str | None, value: str | int | None) -> bool:
    """A variable of this type keeps every value of the other, and it counts the same in a calculation."""
    if kind is None or value is None:
        return False
    if isinstance(value, int):
        low, high = RANGES.get(kind, (0, 0xffffffff if kind == "u32" else -1))
        return low <= value <= high
    return kind == value or kind in RANGES and value in RANGES and RANGES[kind][0] <= RANGES[value][0] and RANGES[value][1] <= RANGES[kind][1]


class Flow:
    """The statements of a function as steps: what each reads and sets, and which steps can follow it."""

    def __init__(self, fn, names: set):
        self.names = names
        self.kinds = types(fn)
        self.effect: dict[int, tuple[set, bool]] = {}
        self.reads: list[set] = []
        self.sets: list[set] = []           # surely set
        self.may_set: list[set] = []        # perhaps set
        self.inside: list[set] = []         # set in the middle of a statement: f(n++)
        self.then: list[list] = []
        self.nodes: list[tuple] = []        # the parts of the tree a step stands for
        self.texts: dict[int, str] = {}
        self.made_of: dict[str, tuple] = {}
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

    def known(self) -> list[frozenset]:
        """For each step the pairs (variable, what it surely holds before it); what it holds is a text."""
        reach: list = [None for _ in self.reads]
        reach[self.begin] = frozenset()
        todo = [self.begin]
        while todo:
            at = todo.pop()
            out = self.behind(at, reach[at])
            for then in self.then[at]:
                new = out if reach[then] is None else reach[then] & out
                if new != reach[then]:
                    reach[then] = new
                    todo.append(then)
        return [some or frozenset() for some in reach]

    def behind(self, at: int, some: frozenset) -> frozenset:
        """What is known after a step."""
        may, clean = self.changed(at)
        kept = {(a, b) for a, b in some if not may & {a, *self.about(b)[0]} and (clean or not self.about(b)[1])}
        only = self.nodes[at][0] if len(self.nodes[at]) == 1 else None
        to = only.lvalue.name if isinstance(only, A.Assignment) and only.op == "=" and isinstance(only.lvalue, A.ID) else None
        if to in self.names and to not in self.inside[at]:
            value = self.text(only.rvalue)
            names, memory, call = self.about(value)
            if not call and not may & names and (clean or not memory) and holds_all(self.kinds.get(to), type_of(only.rvalue, self.kinds)):
                kept |= {(to, value)} | {(to, b) for a, b in kept if a == value} | {pair for a, b in kept if b == value for pair in ((a, to), (to, a))}
                kept |= {(value, to)} if value in self.names else set()
        return frozenset(kept)

    def text(self, node) -> str:
        """The text of a calculation; what it is made of is kept for `about`."""
        if id(node) not in self.texts:
            text = c_generator.CGenerator().visit(node)
            all_in = list(rewrite.walk(node))
            self.made_of[text] = ({n.name for n in all_in if isinstance(n, A.ID)},
                                  any(isinstance(n, (A.StructRef, A.ArrayRef)) or isinstance(n, A.UnaryOp) and n.op == "*" or isinstance(n, A.ID) and n.name not in self.names for n in all_in),
                                  any(isinstance(n, (A.FuncCall, A.Assignment)) or isinstance(n, A.UnaryOp) and n.op in STEPS for n in all_in))
            self.texts[id(node)] = text
        return self.texts[id(node)]

    def about(self, text: str) -> tuple[set, bool, bool]:
        """(the names in it, does it read memory, does it do something)"""
        return self.made_of.get(text, ({text}, False, False))

    def changed(self, at: int) -> tuple[set, bool]:
        """The names a step may set, also those that are not looked after, and whether memory stays as it is."""
        if at in self.effect:
            return self.effect[at]
        may, clean = set(self.may_set[at]), True
        for n in (n for part in self.nodes[at] for n in rewrite.walk(part)):
            target = n.lvalue if isinstance(n, A.Assignment) else n.expr if isinstance(n, A.UnaryOp) and n.op in STEPS else None
            if isinstance(target, A.ID):
                may.add(target.name)
            if isinstance(n, A.FuncCall) or target is not None and not (isinstance(target, A.ID) and target.name in self.names):
                clean = False
        self.effect[at] = may, clean
        return may, clean


def plain(fn) -> dict[str, str]:
    """Name -> type, for the simple variables declared in the function whose address nobody takes."""
    kinds = [d for d in rewrite.walk(fn.body) if isinstance(d, A.Decl)]
    found = {d.name: d.type.type.names[0] for d in kinds if isinstance(d.type, A.TypeDecl) and isinstance(d.type.type, A.IdentifierType)}
    taken = {n.name for x in rewrite.walk(fn.body) if isinstance(x, A.UnaryOp) and x.op == "&" for n in rewrite.walk(x.expr) if isinstance(n, A.ID)}
    twice = {d.name for k, d in enumerate(kinds) if d.name in {e.name for e in kinds[:k]}}
    return {name: kind for name, kind in found.items() if name not in taken | twice}


def given(fn) -> set[str]:
    """The parameters whose address nobody takes"""
    taken = {n.expr.name for n in rewrite.walk(fn.body) if isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(n.expr, A.ID)}
    return {p.name for p in (fn.decl.type.args.params if fn.decl.type.args else ()) if getattr(p, "name", None)} - taken


def in_each_others_way(fn, names: set) -> set[tuple[str, str]]:
    """Pairs of which one is set while the value of the other is still needed; each pair in both orders."""
    flow = Flow(fn, names)
    before = flow.needed()
    same = [flow.behind(at, some) for at, some in enumerate(flow.known())]
    out = set()

    def add(one: str, others: set) -> None:
        for other in others - {one}:
            out.update(((one, other), (other, one)))

    for at, may in enumerate(flow.may_set):
        behind = flow.after(at, before)
        for name in may:
            add(name, behind - {b for a, b in same[at] if a == name})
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


def held(tree) -> list[tuple[str, str]]:
    """(variable, calculation): the calculation stands somewhere although the variable surely holds its result there."""
    return list(dict.fromkeys((name, text) for name, text, _ in holders(tree)))


def use(tree, name: str, text: str) -> None:
    """The variable in the places where the calculation stands."""
    found = {id(n) for a, b, n in holders(tree) if (a, b) == (name, text)}
    for n in rewrite.walk(rewrite.function(tree).body):
        for slot, child in n.children():
            if id(child) in found:
                at = slot.rstrip("]").split("[")
                if len(at) == 1:
                    setattr(n, at[0], A.ID(name))
                else:
                    getattr(n, at[0])[int(at[1])] = A.ID(name)


def holders(tree):
    """(variable, calculation, the node of the calculation), the largest calculation of each place."""
    fn = rewrite.function(tree)
    flow = Flow(fn, set(plain(fn)) | given(fn))
    for at, some in enumerate(flow.known()):
        rows: dict = {}
        for name, text in sorted(some):
            if name not in flow.inside[at]:
                rows.setdefault(text, name)
        may, clean = flow.changed(at)

        def look(node, value: bool):
            if value and isinstance(node, (A.BinaryOp, A.UnaryOp, A.Cast, A.StructRef, A.ArrayRef, A.TernaryOp)):
                text = flow.text(node)
                if text in rows and not may & flow.about(text)[0] and (clean or not flow.about(text)[1] or read_first(flow.nodes[at], node)):
                    yield rows[text], text, node
                    return
            for slot, child in node.children():
                stored = isinstance(node, A.Assignment) and slot == "lvalue" or isinstance(node, A.UnaryOp) and node.op in (*STEPS, "&", "sizeof")
                yield from look(child, not stored)

        for part in flow.nodes[at]:
            yield from look(part, True)


class Facts:
    """What `reads` asks for each variable, worked out once for the function"""

    def __init__(self, tree):
        fn = rewrite.function(tree)
        self.kinds = plain(fn)
        self.flow = Flow(fn, set(self.kinds) | given(fn))
        self.known = self.flow.known()
        self.values: dict = {}          # name -> the calculations it is given, by their text
        self.places: dict = {}          # name -> step -> where it is read
        self.stay: set = set()          # set inside a statement, or with a call: the store cannot go
        for at, parts in enumerate(self.flow.nodes):
            stored = [n for part in parts for n in rewrite.walk(part) if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID)]
            for n in stored:
                if n is not parts[0] or n.op != "=" or self.flow.about(self.flow.text(n.rvalue))[2]:
                    self.stay.add(n.lvalue.name)
                if rewrite.loaded_type(n.rvalue) or isinstance(n.rvalue, (A.BinaryOp, A.TernaryOp)):
                    self.values.setdefault(n.lvalue.name, {})[self.flow.text(n.rvalue)] = n.rvalue
            targets = {id(n.lvalue) for n in stored if n.op == "="}
            for n in (n for part in parts for n in mentions(part, self.kinds) if id(n) not in targets):
                self.places.setdefault(n.name, {}).setdefault(at, []).append(n)


def reads(facts: Facts, name: str) -> list[tuple] | None:
    """(place, the calculation that stands for the variable there) for each read of a variable; None where one has no calculation of its type"""
    flow, values, out = facts.flow, facts.values.get(name), []
    if not values or name in facts.stay:
        return None
    for at, nodes in facts.places.get(name, {}).items():
        may, clean = flow.changed(at)
        only = flow.nodes[at][0]
        if isinstance(only, A.Assignment) and isinstance(only.lvalue, A.ID) and only.lvalue.name not in flow.inside[at]:
            may = may - {only.lvalue.name}              # set when everything is read
        text = next((b for a, b in sorted(facts.known[at]) if a == name and b in values), None)
        if text is None or name in may or may & flow.about(text)[0] or flow.about(text)[1] and not (clean or all(read_first(flow.nodes[at], n) for n in nodes)):
            return None
        out += [(n, values[text]) for n in nodes]
    return out


def read_first(parts, node) -> bool:
    """The node is read before the statement changes any memory: what the only call is given, or a statement without a call and with one store."""
    calls, stores = [], 0
    for n in (n for part in parts for n in rewrite.walk(part)):
        calls += [n] * isinstance(n, A.FuncCall)
        stores += isinstance(n, A.Assignment) and not isinstance(n.lvalue, A.ID) or isinstance(n, A.UnaryOp) and n.op in STEPS and not isinstance(n.expr, A.ID)
    return stores <= 1 and not calls or stores == 0 and len(calls) == 1 and calls[0].args is not None and any(n is node for n in rewrite.walk(calls[0].args))


def spelled(tree) -> list[str]:
    """Variables that are not needed: at each use the calculation they hold can stand itself."""
    facts = Facts(tree)
    return [name for name in facts.kinds if reads(facts, name)]


def spell(tree, name: str) -> None:
    """The calculation at each use of the variable, which is gone then."""
    found = {id(n): value for n, value in reads(Facts(tree), name)}
    fn = rewrite.function(tree)
    for n in list(rewrite.walk(fn.body)):
        for slot, child in n.children():
            if id(child) in found:
                at = slot.rstrip("]").split("[")
                new = deepcopy(found[id(child)])
                if len(at) == 1:
                    setattr(n, at[0], new)
                else:
                    getattr(n, at[0])[int(at[1])] = new
    for n in rewrite.walk(fn.body):
        rows = n.block_items if isinstance(n, A.Compound) else n.stmts if isinstance(n, (A.Case, A.Default)) else None
        if rows:
            rows[:] = [s for s in rows if not (isinstance(s, A.Decl) and s.name == name) and not (
                isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name == name)]


MOST = 20       # so many changes of one kind are tried


def together(tree) -> list[tuple[str, str]]:
    """Pairs of variables that can be one and hold the same number somewhere: the draft made a copy where the source may have none."""
    fn = rewrite.function(tree)
    flow = Flow(fn, set(plain(fn)))
    same = {pair for some in flow.known() for pair in some if pair[1] in flow.names}
    return [pair for pair in pairs(tree) if pair in same or pair[::-1] in same]


def every(found, act):
    """All of a kind in one change"""
    def change(tree) -> bool:
        for n in range(MOST):
            rows = found(tree)
            if not rows:
                return n > 0
            act(tree, *rows[0])
        return True
    return change


def one(found, act, row: tuple):
    """One of a kind, refused where it no longer holds after another change"""
    def change(tree) -> bool:
        if row not in found(tree):
            raise LookupError
        act(tree, *row)
        return True
    return change


def not_needed(tree) -> list[tuple]:
    return [(name,) for name in spelled(tree)]


WHOLE = {**RANGES, "u32": (0, 0xffffffff)}
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}


def number_range(node, kinds: dict, spans: dict) -> tuple[int, int]:
    """The smallest and the largest number a calculation can give; `spans` has those of the variables."""
    kind = type_of(node, kinds)
    if isinstance(kind, int):
        return kind, kind
    whole = WHOLE.get(kind, (-0x80000000, 0xffffffff))

    def of(n) -> tuple[int, int]:
        return number_range(n, kinds, spans)

    def fits(low: int, high: int) -> tuple[int, int]:
        return (low, high) if whole[0] <= low and high <= whole[1] else whole

    if isinstance(node, A.ID):
        return spans.get(node.name) or whole
    if isinstance(node, A.Cast) and kind in WHOLE and type_of(node.expr, kinds) not in (None, "float", "double"):
        return fits(*of(node.expr))
    if isinstance(node, A.TernaryOp):
        a, b = of(node.iftrue), of(node.iffalse)
        return fits(min(a[0], b[0]), max(a[1], b[1]))
    if isinstance(node, A.BinaryOp) and kind in ("s32", "u32"):
        (a, b), (c, d) = of(node.left), of(node.right)
        if node.op == "+":
            return fits(a + c, b + d)
        if node.op == "-":
            return fits(a - d, b - c)
        if node.op == "*":
            ends = [x * y for x in (a, b) for y in (c, d)]
            return fits(min(ends), max(ends))
        if node.op == "&" and (c >= 0 or a >= 0):
            return fits(0, min(x for x, low in ((b, a), (d, c)) if low >= 0))
        if node.op == "%" and c > 0 and a >= 0:
            return fits(0, min(b, d - 1))
        if node.op == "%" and c > 0 and kind == "s32":
            return fits(1 - d, d - 1)
        if node.op == "/" and c > 0 and a >= 0:
            return fits(a // d, b // c)
        if node.op == ">>" and a >= 0 and 0 <= c <= d < 32:
            return fits(a >> d, b >> c)
    return whole


def counted(tree, kinds: dict) -> dict[int, int]:
    """The steps `v = v + 1` that come once in each round of a loop that goes on only while v is below some number: id -> the largest result"""
    out: dict = {}
    if any(isinstance(n, (A.Goto, A.Label)) for n in rewrite.walk(rewrite.function(tree).body)):
        return out

    def stores(part, name: str) -> list:
        return [n for n in rewrite.walk(part) if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name
                or isinstance(n, A.UnaryOp) and n.op in STEPS and isinstance(n.expr, A.ID) and n.expr.name == name
                or isinstance(n, A.Decl) and n.name == name and n.init is not None]

    def tests(cond) -> list:                    # all of which hold where the loop goes on
        return [*tests(cond.left), *tests(cond.right)] if isinstance(cond, A.BinaryOp) and cond.op == "&&" else [cond]

    for loop, parent, slot, index in rewrite.nodes(tree):
        if not isinstance(loop, (A.While, A.DoWhile, A.For)) or loop.cond is None:
            continue
        for test in tests(loop.cond):
            if not (isinstance(test, A.BinaryOp) and test.op in ("<", "<=") and isinstance(test.left, A.ID) and kinds.get(test.left.name) in WIDTH):
                continue
            name, (low, high) = test.left.name, number_range(test.right, kinds, {})
            inside = stores(A.Compound([x for x in (loop.stmt, getattr(loop, "next", None), loop.cond) if x is not None]), name)
            if len(inside) != 1 or low < 0 or any(inside[0] is n for deep in rewrite.walk(loop.stmt) if isinstance(deep, (A.While, A.DoWhile, A.For))
                                                  for n in rewrite.walk(deep)):
                continue
            step = inside[0]
            if not (isinstance(step, A.UnaryOp) and "+" in step.op or isinstance(step, A.Assignment) and step.op == "=" and isinstance(step.rvalue, A.BinaryOp)
                    and step.rvalue.op == "+" and isinstance(step.rvalue.left, A.ID) and step.rvalue.left.name == name and type_of(step.rvalue.right, kinds) == 1):
                continue
            if isinstance(loop, A.DoWhile):     # the first round is not tested: it has to begin below
                ahead = [s for s in (getattr(parent, slot)[:index] if index is not None else []) if any(mentions(s, {name}))]
                begin = ahead[-1] if ahead else None
                if not (isinstance(begin, A.Assignment) and begin.op == "=" and isinstance(begin.lvalue, A.ID) and begin.lvalue.name == name
                        and isinstance(first := type_of(begin.rvalue, kinds), int) and first < low):
                    continue
            out[id(step)] = high + (test.op == "<=")
    return out


def spans(tree) -> dict[str, tuple[int, int]]:
    """Name -> the smallest and the largest number that is ever stored in the variable, for those whose every store is known."""
    fn = rewrite.function(tree)
    kinds, stores = types(fn), []
    names = {n for n in plain(fn) if kinds.get(n) in WIDTH and n not in given(fn)}
    flow, ends = Flow(fn, names), counted(tree, kinds)
    names -= flow.needed()[flow.begin]                          # read before anything is stored: unknown
    for n in rewrite.walk(fn.body):
        if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name in names:
            stores.append((n.lvalue.name, n.rvalue if n.op == "=" else A.BinaryOp(n.op[:-1], n.lvalue, n.rvalue), ends.get(id(n))))
        elif isinstance(n, A.UnaryOp) and n.op in STEPS and isinstance(n.expr, A.ID) and n.expr.name in names:
            stores.append((n.expr.name, A.BinaryOp(n.op.strip("p")[0], n.expr, A.Constant("int", "1")), ends.get(id(n))))
        elif isinstance(n, A.Decl) and n.name in names and n.init is not None:
            stores.append((n.name, n.init, None))
    found: dict = {}
    for turn in range(8):
        before = dict(found)
        for name, value, end in stores:
            if any(x.name not in found for x in mentions(value, names)):         # nothing is stored there yet
                continue
            low, high = number_range(value, kinds, found)
            if end is not None:
                low = found[name][0]
                high = max(low, end)
            least, most = WHOLE[kinds[name]]
            if low < least or high > most:
                low, high = least, most
            old = found.get(name, (low, high))
            wide = min(low, old[0]), max(high, old[1])
            found[name] = (least, most) if turn > 3 and wide != old else wide           # it grows with every round
        if found == before:
            break
    else:
        return {}
    return found


def low_part(fn, kinds: dict, name: str) -> int:
    """How many bytes of the variable its reads look at; what is stored in it again does not count."""
    result, width = type_of(A.Cast(A.Typename(None, [], None, fn.decl.type.type), A.Constant("int", "0")), kinds), 0

    def cut(node, kind) -> int:                 # what a store in this type leaves of a whole number
        inner = type_of(node, kinds)
        return WIDTH.get(kind, 4) if isinstance(inner, int) or inner in WIDTH or inner == "bool" else 4

    def look(node, wanted: int) -> None:
        nonlocal width
        if isinstance(node, A.ID):
            if node.name == name:
                width = max(width, wanted)
        elif isinstance(node, A.Cast):
            look(node.expr, min(wanted, cut(node.expr, type_of(node, kinds))) if cut(node.expr, "u8") == 1 else 4)
        elif isinstance(node, A.Assignment) and isinstance(node.lvalue, A.ID) and node.lvalue.name == name:
            if node.op in ("=", "+=", "-=", "*=", "&=", "|=", "^="):
                look(node.rvalue, 0 if mentions(node.rvalue, {name}) and linear(node.rvalue) else 4)
            else:
                width = 4
            width = max(width, wanted)
        elif isinstance(node, A.Assignment) and node.op == "=":
            look(node.lvalue, 4)
            look(node.rvalue, cut(node.rvalue, type_of(node.lvalue, kinds)))
        elif isinstance(node, A.UnaryOp) and node.op in STEPS and isinstance(node.expr, A.ID) and node.expr.name == name:
            width = max(width, wanted)
        elif isinstance(node, A.BinaryOp) and node.op in ("+", "-", "*", "&", "|", "^"):
            other = min((n for x in (node.left, node.right) if isinstance(n := type_of(x, kinds), int) and n >= 0), default=1 << 31)
            if node.op == "&":
                wanted = min(wanted, 1 if other < 0x100 else 2 if other < 0x10000 else 4)
            look(node.left, wanted)
            look(node.right, wanted)
        elif isinstance(node, A.Return) and node.expr is not None:
            look(node.expr, cut(node.expr, result))
        elif node is not None:
            for _, child in node.children():
                look(child, 0 if isinstance(child, (A.Assignment, A.UnaryOp)) and isinstance(node, (A.Compound, A.ExprList)) else 4)

    def linear(node) -> bool:                   # the low part of the result comes from the low parts alone
        return isinstance(node, (A.ID, A.Constant)) or isinstance(node, A.BinaryOp) and node.op in ("+", "-", "*", "&", "|", "^") and \
            linear(node.left) and linear(node.right)

    look(fn.body, 0)
    return width


def narrow_enough(tree) -> list[tuple[str, str]]:
    """(variable, narrower type) where the type keeps every number stored in the variable, or all that is ever read of it."""
    fn = rewrite.function(tree)
    kinds, known = types(fn), spans(tree)
    free, out = plain(fn), []
    for name, (low, high) in known.items():
        if name not in free:
            continue
        kept = low_part(fn, kinds, name)
        out += [(name, kind) for kind in ("u8", "s8", "s16", "u16") if WIDTH[kind] < WIDTH[kinds[name]]
                and (RANGES[kind][0] <= low and high <= RANGES[kind][1] or kept <= WIDTH[kind])]
    return sorted(out, key=lambda x: [k for n, k in out if n == x[0]].index(x[1]))         # one type of each variable first


def narrow(tree, name: str, kind: str) -> None:
    fn = rewrite.function(tree)
    before = types(fn)[name]
    if before == "u32":                         # it counts without a sign in every calculation
        for node, parent, slot, index in list(rewrite.nodes(tree)):
            if isinstance(node, A.ID) and node.name == name and not (isinstance(parent, A.Assignment) and slot == "lvalue") and \
                    not (isinstance(parent, A.UnaryOp) and parent.op in STEPS) and \
                    not (isinstance(parent, A.Cast) and type_of(parent, {}) in WIDTH):
                wide = A.Cast(A.Typename(None, [], None, A.TypeDecl(None, [], None, A.IdentifierType(["u32"]))), node)
                setattr(parent, slot, wide) if index is None else getattr(parent, slot).__setitem__(index, wide)
    for d in rewrite.walk(fn.body):
        if isinstance(d, A.Decl) and d.name == name:
            rewrite.identifier(d).names = [kind]


def changes(tree) -> list:
    """For the last stage: one variable for two that hold the same, and a variable in place of the calculation it holds. The exact sources
    know both ways of writing, so each is tried, and in front all of a kind together."""
    out = []
    for found, act in ((together, join), (held, use)):
        rows = found(tree)[:MOST]
        out += [every(found, act)] * (len(rows) > 1) + [one(found, act, row) for row in rows]
    return out


def without(tree, singly: bool = False) -> list:
    """The calculation in place of each variable that is not needed: all together, or one at a time."""
    rows = not_needed(tree)[:MOST]
    return [one(not_needed, spell, row) for row in rows] if singly else [every(not_needed, spell)] * bool(rows)


def wide_enough(tree) -> list[tuple[str, str]]:
    """(variable, "s32") for each narrower variable; a step inside a calculation has no place for the cast."""
    fn = rewrite.function(tree)
    kinds, free = types(fn), plain(fn)
    inner = {n.expr.name for n, parent, slot, _ in uncut(tree) if isinstance(n, A.UnaryOp) and slot not in ("block_items", "next", "stmt", "iftrue", "iffalse")}
    inner |= {d.name for d in rewrite.walk(fn.body) if isinstance(d, A.Decl) and d.init is not None}
    return [(name, "s32") for name in free if WIDTH.get(kinds.get(name), 4) < 4 and name not in inner]


def uncut(tree) -> list[tuple]:
    """The stores of numbers that need not fit into the variable, with their places"""
    fn = rewrite.function(tree)
    kinds, known, ends = types(fn), spans(tree), counted(tree, types(fn))
    out = []
    for n, parent, slot, index in rewrite.nodes(tree):
        if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID):
            name, value = n.lvalue.name, n.rvalue if n.op == "=" else A.BinaryOp(n.op[:-1], n.lvalue, n.rvalue)
        elif isinstance(n, A.UnaryOp) and n.op in STEPS and isinstance(n.expr, A.ID):
            name, value = n.expr.name, A.BinaryOp(n.op.strip("p")[0], n.expr, A.Constant("int", "1"))
        else:
            continue
        if WIDTH.get(kinds.get(name), 4) < 4:
            low, high = number_range(value, kinds, known)
            least, most = WHOLE[kinds[name]]
            if (low < least or high > most) and not (id(n) in ends and ends[id(n)] <= most and name in known):
                out.append((n, parent, slot, index))
    return out


def widen(tree, name: str, kind: str) -> None:
    """The variable in the wider type; what its own type cut off is cut off by a cast in the store."""
    fn = rewrite.function(tree)
    before = types(fn)[name]
    for n, parent, slot, index in uncut(tree):
        if (n.lvalue if isinstance(n, A.Assignment) else n.expr).name != name:
            continue
        if isinstance(n, A.UnaryOp):
            value = A.BinaryOp(n.op.strip("p")[0], A.ID(name), A.Constant("int", "1"))
        else:
            value = n.rvalue if n.op == "=" else A.BinaryOp(n.op[:-1], A.ID(name), n.rvalue)
        cut = A.Assignment("=", A.ID(name), A.Cast(A.Typename(None, [], None, A.TypeDecl(None, [], None, A.IdentifierType([before]))), value))
        setattr(parent, slot, cut) if index is None else getattr(parent, slot).__setitem__(index, cut)
    for d in rewrite.walk(fn.body):
        if isinstance(d, A.Decl) and d.name == name:
            rewrite.identifier(d).names = [kind]


def wider(tree) -> list:
    """For the last stage: whole numbers in 32 bits, each variable and in front all of them together."""
    rows = wide_enough(tree)[:MOST]
    return [every(wide_enough, widen)] * (len(rows) > 1) + [one(wide_enough, widen, row) for row in rows]


def narrower(tree) -> list:
    """For the last stage: a narrower type for each variable that needs no more, and in front all of them together."""
    rows = narrow_enough(tree)[:MOST]
    return [every(narrow_enough, narrow)] * (len({name for name, _ in rows}) > 1) + [one(narrow_enough, narrow, row) for row in rows]
