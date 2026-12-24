"""General patterns: what the compiler made of ordinary source, turned back into that source.

Loops.
The accepted C repeats what the compiler made of it: a test in front, the body, and the test again at the end.

    if (n > 0) { i = 0; do { ...; i++; count = n; } while (i < count); }   ->   for (i = 0; i < n; i++) { ... }
"""
import collections
import copy
import dataclasses
import itertools
import math
import re
from collections import Counter

from pycparser import c_ast as A
from pycparser.c_parser import CParser

import importer
import keeping
import rewrite

SMALL = {("u16", "s16"), ("u8", "s8"), ("s16", "u16"), ("s8", "u8"), ("u32", "s32"), ("s32", "u32")}
SWAPPED = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}
WHOLE = ("s8", "u8", "s16", "u16", "s32", "u32")


def for_loops(tree, start_stays: bool = False) -> int:
    """Rewrite every such loop; returns how many."""
    fn, count = rewrite.function(tree), 0
    for items in blocks(fn.body):
        for at in range(len(items) - 1, -1, -1):
            count += at < len(items) and one(tree, items, at, start_stays)
    return count


def blocks(node) -> list[list]:
    out = []
    if isinstance(node, A.Compound):
        node.block_items = node.block_items or []
        out.append(node.block_items)
    elif isinstance(node, (A.Case, A.Default)):
        out.append(node.stmts)
    for child in node:
        out += blocks(child)
    return out


def one(tree, items: list, at: int, start_stays: bool = False) -> bool:
    outer = items[at]
    if not isinstance(outer, A.If) or outer.iffalse is not None or not isinstance(outer.iftrue, A.Compound):
        return False
    inner = outer.iftrue.block_items or []
    end = next((k for k, s in enumerate(inner, 1) if isinstance(s, A.DoWhile)), 0)
    if not end or not isinstance(inner[end - 1].stmt, A.Compound) or not all(idle(s, items[:at]) for s in inner[end:]):
        return False
    inner, behind = inner[:end], inner[end:]
    loop, body = inner[-1], list(inner[-1].stmt.block_items or [])
    condition = loop.cond
    if number(condition) not in (None, 0):  # do { ...; if (!condition) break; } while (1)
        if not body or not isinstance(body[-1], A.If) or body[-1].iffalse is not None or not only_break(body[-1].iftrue):
            return False
        condition = rewrite.negated(body.pop().cond)
    condition = copy.deepcopy(condition)
    more = []
    for at_, s in enumerate(body[:-1]):         # the compiler may take the step before the last statements
        if (early := stepped(s)) and reads(condition, early) and not any(reads(x, early) for x in body[at_ + 1:]):
            more = body[at_ + 1:] if all(steps(x) for x in body[at_ + 1:]) else []      # for (...; i++, p += 581)
            body.append(body.pop(at_))
            break
    loads = {}
    step = index = None
    while body and step is None:
        s = body.pop()
        if name := stepped(s):
            step, index = s, name
        elif isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name not in loads:
            loads[s.lvalue.name] = s.rvalue
        else:
            return False
    if step is None or not isinstance(condition, A.BinaryOp) or condition.op not in SWAPPED:
        return False
    while body and isinstance(body[-1], A.Assignment) and body[-1].op == "=" and isinstance(body[-1].lvalue, A.ID) \
            and reads(condition, body[-1].lvalue.name) and body[-1].lvalue.name != index and body[-1].lvalue.name not in loads:
        s = body.pop()
        loads[s.lvalue.name] = s.rvalue
    if not is_index(condition.left, index):
        condition = A.BinaryOp(SWAPPED[condition.op], condition.right, condition.left)
    if not is_index(condition.left, index) or condition.op not in ("<", "<=") or reads(condition.right, index):
        return False
    if any(isinstance(n, A.Continue) for s in body for n in below(s, (A.For, A.While, A.DoWhile))):
        return False

    if any((s := next((x for x in body if reads(x, name)), None)) and not sets_first(s, name) for name in loads):       # the value from the last pass
        return False

    # What stands in front of the loop: the first value of the index, and the count for the test.
    before = {}
    first, walkers, fetched, starts_at = None, [], {}, []
    for s in inner[:-1]:
        if first is None and starts(s, index):
            first = s
        elif walks(rewrite.function(tree), s, body, False):
            fetched[s.lvalue.name] = s.rvalue
        elif walks(rewrite.function(tree), s, body):
            walkers.append(s)
            by = rewrite.bare(s.rvalue)
            name = s.lvalue.name
            deeper = any(n is not x and isinstance(n, (A.Assignment, A.UnaryOp)) and isinstance(getattr(n, "lvalue", getattr(n, "expr", None)), A.ID)
                         and getattr(n, "op", "") not in ("*", "-", "~", "!") and getattr(n, "lvalue", getattr(n, "expr", None)).name == name
                         for x in body for n in below(x, ()))
            if isinstance(by, A.BinaryOp) and by.op == "+" and number(by.right) and not deeper:     # added after the test: it is the offset of what is read
                body = [x if (steps(x) or "?")[0] == name else put(x, {name: A.BinaryOp("+", A.ID(name), by.right)}) for x in body]
                starts_at.append((s, by.left))
        else:
            return False
    k = at - 1
    while k >= 0 and isinstance(items[k], A.Assignment) and items[k].op == "=" and isinstance(items[k].lvalue, A.ID):
        s = items[k]
        if first is None and starts(s, index):
            first = s
        elif reads(outer.cond, s.lvalue.name) and s.lvalue.name not in before:
            before[s.lvalue.name] = s
        else:
            break
        k -= 1
    while first is None and k >= 0 and not isinstance(items[k], A.Label):      # the compiler may set it earlier than the source
        if starts(items[k], index):
            first = items[k]
        elif reads(items[k], index):
            break
        k -= 1
    if first is None:
        return False
    limit = put(condition.right, loads)
    if isinstance(rewrite.bare(limit), A.ID):       # the count was fetched once, in front of the loop
        written = [n for s in body for n in below(s, ()) if changes_memory(n)]
        before = {n: s for n, s in before.items() if not any(called(x) or written and reads_memory(x) for x in below(s.rvalue, ()))}
        limit = put(limit, {n: s.rvalue for n, s in before.items()})        # with a call, or a store in the loop, only a variable keeps it
    start = put(outer.cond, {n: s.rvalue for n, s in before.items()})
    if not isinstance(start, A.BinaryOp) or start.op not in SWAPPED:
        return False
    if number(start.left) is not None:
        start = A.BinaryOp(SWAPPED[start.op], start.right, start.left)
    start.left = simple(start.left)
    if start.op != SWAPPED[condition.op] or number(start.right) != number(first.rvalue) or \
            not rewrite.equal(normal(start.left), normal(limit)):
        return False
    signed = {*map(cast_name, (condition.left, condition.right, start.left, limit))} & {"s32", "s16", "s8"}

    body = [put(s, fetched) for s in body] if fetched else body
    more = [s for s in more if any(s is x for x in body)]
    if more:
        body, step = [s for s in body if not any(s is x for x in more)], A.ExprList([step, *more])
    counted = lambda name: sum(1 for _ in rewrite.uses(rewrite.function(tree).body, name))  # noqa: E731
    again = []                      # what the test loaded last is used behind the loop: load it there
    for name, value in reversed(loads.items()):
        if counted(name) > sum(1 for x in (outer.cond, inner[-1], *([before[name]] if name in before else ())) for _ in rewrite.uses(A.Compound([x]), name)):
            again.append(A.Assignment("=", A.ID(name), copy.deepcopy(value)))
    stays = start_stays and any(s is first for s in items) and items[at - 1] is not first
    loop = A.For(None if stays else first, A.BinaryOp(condition.op, A.ID(index), limit), step, A.Compound(body))
    for s, value in starts_at:          # only now: a loop that is refused stays as it was
        s.rvalue = value
    items[at:at + 1] = [*walkers, loop, *again, *behind]
    afresh = {s.lvalue.name for s in again}
    for s in [*([] if stays else [first]), *before.values()]:
        if any(s is x for x in items) and (s is first or not rewrite.uses(loop, s.lvalue.name) and (s.lvalue.name in afresh or counted(s.lvalue.name) == 1)):
            del items[next(i for i, x in enumerate(items) if x is s)]
    d = rewrite.declared(tree, index)
    if signed and d is not None and (kind := rewrite.identifier(d)) and kind.names[0] == "u32":
        kind.names = ["s32"]
    return True


def changes_memory(n) -> bool:
    target = n.lvalue if isinstance(n, A.Assignment) else n.expr if isinstance(n, A.UnaryOp) and n.op in ("++", "--", "p++", "p--") else None
    return bool(called(n)) or target is not None and not isinstance(rewrite.bare(target), A.ID)


def reads_memory(n) -> bool:
    return isinstance(n, A.UnaryOp) and n.op == "*" or isinstance(n, (A.ArrayRef, A.StructRef))


def idle(s, before: list) -> bool:
    """Does a statement behind the loop do nothing where the loop does not run? if (n == 14) { ... } after n = 0"""
    if not isinstance(s, A.If) or s.iffalse is not None:
        return isinstance(s, A.EmptyStatement)
    test = rewrite.negated(s.cond)
    name = rewrite.bare(test.left).name if isinstance(test, A.BinaryOp) and isinstance(rewrite.bare(test.left), A.ID) else None
    last = next((x for x in reversed(before) if isinstance(x, A.Label) or name and sets(x, name)), None)
    return last is not None and rewrite.true_at_start(test, [last])


def walks(fn, s, body: list, stepping: bool = True) -> bool:
    """p = table;  in front of a loop with  p = p + 581;  in it, where nothing else uses p.
    With `stepping` False: a value the compiler fetches once for the whole loop, which never changes it."""
    if not isinstance(s, A.Assignment) or s.op != "=" or not isinstance(s.lvalue, A.ID):
        return False
    name = s.lvalue.name
    if not any((steps(x) or "?")[0] == name for x in body) if stepping else any(sets(x, name) for x in body):
        return False
    return sum(1 for _ in rewrite.uses(fn.body, name)) == sum(1 for _ in rewrite.uses(A.Compound([s, *body]), name))


def below(node, stop):
    yield node
    for child in node:
        if not isinstance(child, stop):
            yield from below(child, stop)


def number(node) -> int | None:
    node = rewrite.bare(node)
    if isinstance(node, A.Constant):
        try:
            return int(node.value.rstrip("uUlL"), 0)
        except ValueError:
            return None
    return None


def only_break(node) -> bool:
    if isinstance(node, A.Compound):
        return len(node.block_items or []) == 1 and only_break(node.block_items[0])
    return isinstance(node, A.Break)


def stepped(s) -> str | None:
    """The variable that `s` makes one greater."""
    if isinstance(s, A.UnaryOp) and s.op in ("++", "p++") and isinstance(s.expr, A.ID):
        return s.expr.name
    if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID):
        if s.op == "+=" and number(s.rvalue) == 1:
            return s.lvalue.name
        v = rewrite.bare(s.rvalue)
        if s.op == "=" and isinstance(v, A.BinaryOp) and v.op == "+" and number(v.right) == 1 and is_index(v.left, s.lvalue.name):
            return s.lvalue.name
    return None


def starts(s, index: str) -> bool:
    return isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == index and number(s.rvalue) is not None


def is_index(node, index: str) -> bool:
    node = rewrite.bare(node)
    return isinstance(node, A.ID) and node.name == index


def reads(node, name: str) -> bool:
    return bool(rewrite.uses(A.Compound([node]), name))


def cast_name(node) -> str | None:
    """The type a value is seen as: of a cast, or of the memory it is read from."""
    if isinstance(node, A.Cast):
        kind = rewrite.identifier(node.to_type)
        return kind.names[0] if kind else None
    if isinstance(node, A.UnaryOp) and node.op == "*" and isinstance(node.expr, A.Cast):
        t = node.expr.to_type.type
        if isinstance(t, A.PtrDecl) and isinstance(t.type, A.TypeDecl) and isinstance(t.type.type, A.IdentifierType):
            return t.type.type.names[0]
    return None


def put(node, values: dict):
    """A copy of node with variables replaced by the values just loaded into them."""
    holder = A.Compound([copy.deepcopy(node)])
    for name, value in values.items():
        for parent, slot, index in rewrite.uses(holder, name):
            if index is None:
                setattr(parent, slot, copy.deepcopy(value))
            else:
                getattr(parent, slot)[index] = copy.deepcopy(value)
    return simple(holder.block_items[0])


def simple(node):
    """(s16)*(u16 *)p  ->  *(s16 *)p,   and   (s32)x of a smaller signed x  ->  x"""
    while isinstance(node, A.Cast) and (outer := cast_name(node)):
        node.expr = simple(node.expr)
        inner = cast_name(node.expr)
        if inner is None:
            break
        if inner == outer or outer == "s32" and inner in ("s16", "s8", "u16", "u8"):
            node = node.expr
        elif (inner, outer) in SMALL and isinstance(node.expr, A.UnaryOp):
            node.expr.expr.to_type.type.type.type.names = [outer]
            node = node.expr
        elif outer in ("s16", "u16", "s8", "u8") and isinstance(node.expr, A.Cast) and inner in ("s32", "u32"):
            node.expr = node.expr.expr
        else:
            break
    return node


def normal(node):
    """For comparing two spellings of a place: without casts between plain types."""
    node = copy.deepcopy(node)

    def visit(n):
        for slot in n.__slots__[:-2]:
            child = getattr(n, slot)
            if isinstance(child, list):
                setattr(n, slot, [plain(c) if isinstance(c, A.Node) else c for c in child])
            elif isinstance(child, A.Node):
                setattr(n, slot, plain(child))
        return n

    def plain(n):
        n = rewrite.bare(n)
        if isinstance(n, A.Constant) and number(n) is not None:
            return A.Constant("int", str(number(n)))
        return visit(n)

    return plain(node)


# --- values on their way to their only use ----------------------------------------------------------------------------

def carried_values(tree, keep=(), rise: bool = True) -> int:
    """x = E; ...; f(x);  ->  ...; f(E);   where nothing reads x afterwards and only plain stores stand between.
    A store that got its value this way rises to where the value was loaded, or stays where it is without `rise`: the
    compiler loads early and stores late, so the code does not say which it was."""
    fn, count = rewrite.function(tree), 0
    names = {d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl) and simple_type(d)} - set(keep)
    names -= {n.expr.name for n in below(fn.body, ()) if isinstance(n, A.UnaryOp) and n.op in ("&", "++", "--", "p++", "p--") and isinstance(n.expr, A.ID)}
    jumps = any(isinstance(n, (A.Goto, A.Label)) for n in below(fn.body, ()))
    if jumps:
        counts: dict = {}
        names = {n for n in names if set_before_use(fn.body, n, counts)}
    changed = True
    while changed:
        changed, seen = False, {}
        for items, after in places(fn.body, []):
            after = [] if jumps else after
            for at in range(len(items) - 2, -1, -1):
                if carry(tree, items, at, after, names, seen, rise):
                    count, changed = count + 1, True
    return count


def count_uses(node, counts: dict) -> collections.Counter:
    """How often each variable is named below `node`; kept in `counts` for every statement of a block."""
    out: collections.Counter = collections.Counter()
    for slot in node.__slots__[:-2]:
        child = getattr(node, slot)
        for c in child if isinstance(child, list) else (child,):
            if isinstance(c, A.ID):
                if not (isinstance(node, A.StructRef) and slot == "field"):
                    out[c.name] += 1
            elif isinstance(c, A.Node):
                below_it = count_uses(c, counts)
                if isinstance(child, list):
                    counts[id(c)] = below_it
                out.update(below_it)
    return out


def set_before_use(body, name: str, counts: dict | None = None) -> bool:
    """Does every use stand after a store to the variable in the same block, with no label in between?"""
    counts = {} if counts is None else counts           # shared by the calls for several variables
    if not counts:
        counts[id(body)] = count_uses(body, counts)
    fine = 0
    for items, _ in places(body, []):
        known = False
        for s in items:
            if isinstance(s, A.Label):
                known = False
            if known:
                fine += counts[id(s)][name] if id(s) in counts else isinstance(s, A.ID) and s.name == name
            elif isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name \
                    and not reads(s.rvalue, name):
                known, fine = True, fine + 1
            if known and any(isinstance(n, A.Label) for n in below(s, ())):
                return False
    return fine == counts[id(body)][name]


def simple_type(d) -> bool:
    t = d.type
    while isinstance(t, A.PtrDecl):
        t = t.type
    return isinstance(t, A.TypeDecl) and isinstance(t.type, A.IdentifierType)


def places(node, after):
    """(block, what runs after it: (statements, index of the first), innermost first), inner blocks before outer ones"""
    if isinstance(node, A.Compound) or isinstance(node, (A.Case, A.Default)):
        items = node.block_items if isinstance(node, A.Compound) else node.stmts
        items = items or []
        for i, s in enumerate(list(items)):  # innermost blocks change first, this one after all of them
            rest = [(items, i + 1)] + after
            if isinstance(s, (A.Compound, A.Case, A.Default)):
                yield from places(s, rest)
                continue
            if isinstance(s, A.Switch):
                rest = [(SwitchEnd(), 0)] + rest
            for child in s:
                yield from places(child, [(way_back(s), 0)] + rest if isinstance(s, (A.For, A.While, A.DoWhile)) else rest)
        yield items, after
    else:
        for child in node:
            yield from places(child, after)


def may_rise(s, passed) -> bool:
    """Can the statement go in front of the ones `passed`? Only past stores to memory: variables keep their order."""
    if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and any(reads(x, s.lvalue.name) for x in passed):
        return False
    inside = {n.expr.name for x in passed for n in below(x.lvalue, ()) if isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(n.expr, A.ID)}
    if any(isinstance(n, A.ID) and n.name in inside for n in below(s, ())):         # *(u32 *)&x = ... sets x
        return False
    return not any(isinstance(n, A.FuncCall) for n in below(s, ())) and not any(isinstance(x.lvalue, A.ID) for x in passed)


class WayBack(list):
    pass


class SwitchEnd(list):
    """Marks in `after` where a break of the switch leads to."""


def way_back(loop) -> WayBack:
    """What runs between the end of a loop's body and its next end."""
    body = loop.stmt.block_items or [] if isinstance(loop.stmt, A.Compound) else [loop.stmt]
    return WayBack([n for n in (getattr(loop, "next", None), loop.cond) if n is not None] + body)


def named(s, seen: dict) -> frozenset:
    """The variables a statement mentions. What is remembered of the statements around a change holds a name too many
    at most, which only delays that change to the next pass."""
    if id(s) not in seen:
        seen[id(s)] = s, frozenset(n.name for n in below(s, ()) if isinstance(n, A.ID))
    return seen[id(s)][1]


def carry(tree, items, at, after, names, seen, rise: bool = True) -> bool:
    s = items[at]
    if not isinstance(s, A.Assignment) or s.op != "=" or not isinstance(s.lvalue, A.ID) or s.lvalue.name not in names:
        return False
    name = s.lvalue.name
    if reads(s.rvalue, name) or called(s.rvalue) in ("date_later", "date_earlier"):     # lift.py names only the answers the game kept
        return False
    calls = any(isinstance(n, A.FuncCall) for n in below(s.rvalue, ()))
    inputs = {n.name for n in below(s.rvalue, ()) if isinstance(n, A.ID)}
    j = at + 1
    while j < len(items) and name not in named(items[j], seen):
        x = items[j]
        if called(x) == "state__":  # a note of eh.py, no call
            j += 1
            continue
        if calls or not isinstance(x, A.Assignment) or any(isinstance(n, A.FuncCall) for n in below(x, ())) \
                or isinstance(x.lvalue, A.ID) and x.lvalue.name in inputs:
            return False
        j += 1
    if j == len(items):
        return False
    target = items[j]
    if isinstance(target, A.If):
        if reads(A.Compound([n for n in (target.iftrue, target.iffalse) if n is not None]), name):
            return False
        holder = target
        found = [p for p in rewrite.uses(target, name)]
    elif isinstance(target, (A.Assignment, A.FuncCall, A.Cast, A.Return, A.UnaryOp)):
        if isinstance(target, A.Assignment) and isinstance(target.lvalue, A.ID) and target.lvalue.name == name:
            return False
        holder = A.Compound([target])
        found = rewrite.uses(holder, name)
    else:
        return False
    if len(found) != 1 or not dead(items, j + 1, after, name, seen):
        return False
    passed = [x for x in items[at + 1:j] if not called(x)]
    up = rise and j > at + 1 and isinstance(target, A.Assignment) and may_rise(target, passed) and may_rise(s.rvalue, passed)
    if passed:
        memory = seen.setdefault("memory", None) or seen.update(memory=keeping.Memory(tree)) or seen["memory"]
        between = memory.touched(*passed)
        up = up and not memory.collide(memory.touched(target), between)
        if not up and memory.collide(memory.touched(s.rvalue), between):
            return False                    # neither can the statement go up nor the value down
    rewrite.put_value(tree, found, name, s.rvalue)
    if holder is not target:
        items[j] = holder.block_items[0]
    seen.pop(id(target), None)
    if up:
        items.insert(at + 1, items.pop(j))  # the statement stood where its values were loaded
    del items[at]
    return True


def dead(items, start, after, name: str, seen: dict) -> bool:
    """Is the variable written before it is read again on every way?"""
    for group, first in [(items, start), *after]:
        out = isinstance(group, WayBack)  # a loop also ends: what follows it counts too
        for k in range(first, len(group)):
            s = group[k]
            if name in named(s, seen):
                if not (isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name
                        and not reads(s.rvalue, name)):
                    return False
                if not out:
                    return True
                break
            out = out or any(isinstance(n, (A.Break, A.Continue)) for n in below(s, ()))
    return True


# --- calls in both branches --------------------------------------------------------------------------------------------

@dataclasses.dataclass(frozen=True)
class MergedCall:
    """`push A; jmp L; push B; L: push ...; call target`: the argument that differs, what each branch passes (None when
    it is no number), and the numbers among the arguments before it."""
    target: int
    argument: int
    first: int | None
    second: int | None
    known: tuple = ()


def merged_calls(va: int) -> list[MergedCall]:
    import match

    img = match.game()
    code = list(match.detail().disasm(img.read(va, img.functions[va]), va))
    index, out = {i.address: k for k, i in enumerate(code)}, []

    def pushed(i) -> int | None:
        return i.operands[0].imm & 0xFFFFFFFF if i.operands[0].type == 2 else None

    for k, i in enumerate(code[1:-1], 1):
        if i.mnemonic != "jmp" or code[k - 1].mnemonic != "push" or i.operands[0].type != 2:
            continue
        at = index.get(i.operands[0].imm, 0)
        if at <= k + 1 or code[at - 1].mnemonic != "push" or \
                any(x.mnemonic[0] == "j" or x.mnemonic in ("push", "call", "ret") for x in code[k + 1:at - 1]):
            continue
        rest = list(itertools.takewhile(lambda x: x.mnemonic[0] != "j" and x.mnemonic not in ("call", "ret"), code[at:]))
        end = code[at + len(rest)] if at + len(rest) < len(code) else None
        if end is None or end.mnemonic != "call" or end.operands[0].type != 2:
            continue
        others = [pushed(x) for x in rest if x.mnemonic == "push"][::-1]
        out.append(MergedCall(end.operands[0].imm, len(others), pushed(code[k - 1]), pushed(code[at - 1]),
                              tuple((n, v) for n, v in enumerate(others) if v is not None)))
    return out


def calls_in_branches(tree, merged: list[MergedCall] | None = None) -> int:
    """if (c) x = A; else x = B;  f(1, x);   ->   if (c) f(1, A); else f(1, B);
    The compiler merges the equal ends of the two calls; what is left looks as if only the argument was chosen. The
    game's code tells which calls these are; `f(1, c ? A : B)` and `f(1, c)` are other ways the accepted C has for them."""
    fn, count = rewrite.function(tree), 0
    if merged is None:
        merged = merged_calls(int(fn.decl.name[-8:], 16))
    if not merged:
        return 0
    members = {d.name for d in tree.ext if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) and "restrict" in quals(d.type)}
    count += into_branches(tree, lambda call, k: any(is_merged(call, k, m, members) for m in merged))
    for items in blocks(fn.body):
        for at, s in enumerate(items):
            for m in merged:
                if (new := divided(s, m, members)) is not s:
                    items[at], count = new, count + 1
                    break
    return count


def quals(function) -> list:
    t = function.type
    while isinstance(t, A.PtrDecl):
        t = t.type
    return [*function.type.quals, *getattr(t, "quals", [])] if hasattr(function.type, "quals") else []


def is_merged(call, k: int, m: MergedCall, members) -> bool:
    """Is argument k of the call the one that differs in m?"""
    if called(call) != f"cm_fn_{m.target:08x}" or call.args is None:
        return False
    args = call.args.exprs[1:] if called(call) in members else call.args.exprs
    return k - (len(call.args.exprs) - len(args)) == m.argument and all(
        n >= len(args) or (v := number(args[n])) is None or v & 0xFFFFFFFF == value for n, value in m.known)


def divided(s, m: MergedCall, members):
    """The statement with one chosen argument as two statements."""
    call = rewrite.bare(s.rvalue if isinstance(s, A.Assignment) else s.expr if isinstance(s, A.Return) and s.expr else s)
    k = next((k for k in range(len(call.args.exprs)) if is_merged(call, k, m, members)), None) if isinstance(call, A.FuncCall) and call.args else None
    if k is None:
        return s
    whole = call.args.exprs[k]
    value = rewrite.bare(whole)
    if isinstance(value, A.TernaryOp):
        cond, sides = value.cond, [value.iftrue, value.iffalse]
    elif {m.first, m.second} == {0, 1} and (isinstance(value, A.BinaryOp) and value.op in (*rewrite.NEGATE, "&&", "||")
                                            or isinstance(value, A.UnaryOp) and value.op == "!"):
        cond, sides = value, [A.Constant("int", "1"), A.Constant("int", "0")]
    else:
        return s
    have = [None if (n := number(x)) is None else n & 0xFFFFFFFF for x in sides]
    if have != [m.first, m.second] and have[::-1] == [m.first, m.second]:
        cond, sides = rewrite.negated(cond), sides[::-1]
    out = []
    for side in sides:
        call.args.exprs[k] = side
        out.append(A.Compound([divided(copy.deepcopy(s), m, members)]))
    call.args.exprs[k] = whole
    return A.If(cond, *out)


def into_branches(tree, wanted=lambda call, k: True) -> int:
    """if (c) { ...; x = A; } else x = B;  f(x);   ->   if (c) { ...; f(A); } else f(B);   where nothing reads x afterwards"""
    fn, count = rewrite.function(tree), 0
    names = {d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl) and simple_type(d)}
    names = {n for n in names if not any(isinstance(p[0], A.UnaryOp) and p[0].op in ("&", "++", "--", "p++", "p--") for p in rewrite.uses(fn.body, n))}
    jumps = any(isinstance(n, (A.Goto, A.Label)) for n in below(fn.body, ()))
    if jumps:
        counts: dict = {}
        names = {n for n in names if set_before_use(fn.body, n, counts)}
    for items, after in places(fn.body, []):
        for at in range(len(items) - 1, -1, -1):
            count += at < len(items) and into(tree, items, at, [] if jumps else after, names, wanted)
    return count


def into(tree, items, at, after, names, wanted) -> bool:
    s = items[at]
    if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and isinstance(rewrite.bare(s.rvalue), A.TernaryOp):
        target = next((x for x in items[at + 1:] if s.lvalue.name in named(x, {})), None)
        return s.lvalue.name in argument_names(target, wanted) and carry(tree, items, at, after, names, {})
    if not isinstance(s, A.If):
        return False
    end = next((k for k in range(at + 1, len(items)) if argument_names(items[k], wanted)), at)
    if not at < end <= at + 3 or not all(isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and not any(isinstance(n, A.FuncCall) for n in below(x, ()))
                                         for x in items[at + 1:end]):
        return False
    before = items[at - 1] if at else None
    for name in argument_names(items[end], wanted) & names:
        default = s.iffalse is None and isinstance(before, A.Assignment) and isinstance(before.lvalue, A.ID) and before.lvalue.name == name \
            and not reads(s.cond, name) and not any(isinstance(n, (A.FuncCall, A.Assignment)) for n in below(before.rvalue, ()))
        other = before if default else s.iffalse
        if other is None or not sets_last(s.iftrue, name) or not sets_last(other, name) or not dead(items, end + 1, after, name, {}) \
                or any(name in named(x, {}) for x in items[at + 1:end]):
            continue
        tail = items[at + 1:end + 1]
        new = A.If(s.cond, with_tail(tree, s.iftrue, name, tail), with_tail(tree, other, name, tail))
        items[at - default:end + 1] = [new]
        return True
    return False


def argument_names(s, wanted) -> set:
    """The variables that are, by themselves, an argument of the call which the statement is, or whose result it keeps."""
    s = rewrite.bare(s.rvalue if isinstance(s, A.Assignment) else s.expr if isinstance(s, A.Return) and s.expr else s) if s is not None else None
    if not isinstance(s, A.FuncCall) or s.args is None:
        return set()
    names = [(k, a.name) for k, x in enumerate(s.args.exprs) if isinstance(a := rewrite.bare(x), A.ID)]
    return {n for k, n in names if len(rewrite.uses(s.args, n)) == 1 and wanted(s, k)}


def sets_last(s, name: str) -> bool:
    """Does every way through the statement end by setting the variable, or leave?"""
    if isinstance(s, A.Compound):
        return bool(s.block_items) and sets_last(s.block_items[-1], name)
    if isinstance(s, A.If):
        return s.iffalse is not None and sets_last(s.iftrue, name) and sets_last(s.iffalse, name)
    return isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name or not goes_on(s)


def with_tail(tree, s, name: str, tail: list):
    if isinstance(s, A.Compound):
        return A.Compound([*s.block_items[:-1], *with_tail(tree, s.block_items[-1], name, tail).block_items])
    if isinstance(s, A.If):
        return A.Compound([A.If(s.cond, with_tail(tree, s.iftrue, name, tail), with_tail(tree, s.iffalse, name, tail))])
    if not isinstance(s, A.Assignment):
        return A.Compound([s])
    whole = A.Compound(copy.deepcopy(tail))
    declared = rewrite.identifier(rewrite.declared(tree, name))
    whole_word, value = declared and declared.names[0] in ("s32", "u32"), s.rvalue
    while whole_word and isinstance(value, A.Cast) and cast_name(value) in ("s32", "u32"):
        value = value.expr
    for parent, slot, index in rewrite.uses(whole.block_items[-1], name):
        new = copy.deepcopy(value) if whole_word else rewrite.value_for(tree, name, value)
        setattr(parent, slot, new) if index is None else getattr(parent, slot).__setitem__(index, new)
    return whole


# --- loops: what stands in their head ----------------------------------------------------------------------------------

def counted_loops(tree, only=None) -> int:
    """if (n > 0) { do { ...; i = i + 1; } while (i < n); }   ->   for (i = 0; i < n; i = i + 1) { ... }
    where for_loops sees none, because the compiler moved the start of i further up or loads out of the loop."""
    fn, count = rewrite.function(tree), 0
    fixed = importer.single_definitions(fn.body)
    kinds = {d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl)}

    def visit(items: list, around: list) -> None:
        nonlocal count
        for at in range(len(items) - 1, -1, -1):
            if at < len(items):
                s = items[at]
                for inner in blocks_of(s):
                    visit(inner, [*around, (items, s)])
                if only is None or s is only or isinstance(s, A.If) and any(x is only for x in contents(s.iftrue)):
                    count += counted_loop(fn, items, s, around, fixed, kinds)

    visit(fn.body.block_items, [])
    return count


def blocks_of(s) -> list[list]:
    """The blocks directly inside a statement."""
    if isinstance(s, A.Compound):
        s.block_items = s.block_items or []
        return [s.block_items]
    if isinstance(s, (A.Case, A.Default)):
        return [s.stmts]
    return [b for child in s for b in blocks_of(child)] if isinstance(s, (A.If, A.For, A.While, A.DoWhile, A.Switch, A.Label)) else []


def counted_loop(fn, items: list, s, around: list, fixed: dict, kinds: set) -> bool:
    inner = contents(s.iftrue) if isinstance(s, A.If) and s.iffalse is None else [s]
    if not inner or not isinstance(loop := inner[-1], A.DoWhile) or not isinstance(loop.stmt, A.Compound) or not loop.stmt.block_items:
        return False
    body, before = list(loop.stmt.block_items), inner[:-1]
    if (index := stepped(body[-1])) not in kinds or not isinstance(cond := rewrite.bare(loop.cond), A.BinaryOp) or cond.op not in SWAPPED:
        return False
    if not is_index(cond.left, index):
        cond = A.BinaryOp(SWAPPED[cond.op], cond.right, cond.left)
    if not is_index(cond.left, index) or cond.op not in ("<", "<=") or reads(cond.right, index) or \
            any(isinstance(n, A.Continue) for x in body for n in below(x, (A.For, A.While, A.DoWhile))) or \
            not all(isinstance(x, A.Assignment) and x.op == "=" and isinstance(x.lvalue, A.ID) and not reads(x, index) for x in before):
        return False

    def known(e):
        return put(e, {n: v for n, v in fixed.items() if n in kinds and rewrite.uses(A.Compound([e]), n)})

    def again(e):
        """The bound with those values written out that are the same in every turn."""
        busy = any(isinstance(n, A.FuncCall) or isinstance(n, A.Assignment) and not isinstance(n.lvalue, A.ID) for n in rewrite.walk(loop))
        same = {n: v for n, v in fixed.items() if not any(
            isinstance(x, A.FuncCall) or busy and (isinstance(x, (A.ArrayRef, A.StructRef)) or isinstance(x, A.UnaryOp) and x.op == "*") or
            isinstance(x, A.ID) and sets(loop, x.name) for x in rewrite.walk(v))}
        return put(e, {n: v for n, v in same.items() if n in kinds and rewrite.uses(A.Compound([e]), n)})

    first = None            # the last statement on the way here that mentions the index
    for block, here in [(items, s), *reversed(around)]:
        for x in reversed(block[:next(k for k, y in enumerate(block) if y is here)]):
            if reads(x, index):
                first = (block, x) if starts(x, index) else None
                break
        else:
            continue
        break
    if first is None:
        return False
    start = number(first[1].rvalue)
    if isinstance(s, A.If):
        test = rewrite.bare(s.cond)
        if not isinstance(test, A.BinaryOp) or test.op not in SWAPPED:
            return False
        if number(test.left) is not None:
            test = A.BinaryOp(SWAPPED[test.op], test.right, test.left)
        if test.op != SWAPPED[cond.op] or number(test.right) != start or \
                not rewrite.equal(normal(simple(known(test.left))), normal(known(cond.right))):
            return False
    elif number(cond.right) is None or not (start < number(cond.right) or cond.op == "<=" and start == number(cond.right)):
        return False

    values, stay = {}, []
    for x in before:
        name = x.lvalue.name
        whole = len(list(rewrite.uses(fn.body, name)))
        if name in kinds and whole == 1 + sum(len(list(rewrite.uses(b, name))) for b in loop.stmt.block_items) and \
                not any(isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name for b in body for n in below(b, ())):
            values[name] = x.rvalue
        else:
            stay.append(x)
    block, begin = first
    if len(list(rewrite.uses(fn.body, index))) == 1 + len(list(rewrite.uses(A.Compound([s]), index))):
        block[:] = [x for x in block if x is not begin]
    new = A.For(copy.deepcopy(begin), A.BinaryOp(cond.op, A.ID(index), again(cond.right)), body[-1], put(A.Compound(body[:-1]), values))
    place = next(k for k, y in enumerate(items) if y is s)
    items[place:place + 1] = [*stay, new]
    return True


def conditions_in_head(tree) -> int:
    """for (; a; ) { if (b) break; ... }   ->   for (; a && !b; ) { ... }   and the same for while"""
    count = 0
    for loop, *_ in rewrite.nodes(tree):
        if not isinstance(loop, (A.For, A.While)) or loop.cond is None or not isinstance(loop.stmt, A.Compound):
            continue
        items = loop.stmt.block_items or []
        while items and isinstance(items[0], A.If) and items[0].iffalse is None and only_break(items[0].iftrue):
            loop.cond = A.BinaryOp("&&", loop.cond, rewrite.negated(items.pop(0).cond))
            count += 1
    return count


def one_step(tree, only=None) -> int:
    """do { w = v + 1; ... v ...; v = w; } while (w < n);   ->   do { ... v ...; v++; } while (v < n);
    The compiler counts up before it uses a copy of the old value."""
    fn, count = rewrite.function(tree), 0
    for loop in [n for n in rewrite.walk(fn.body) if isinstance(n, A.DoWhile) and isinstance(n.stmt, A.Compound) and only in (None, n)]:
        items = loop.stmt.block_items or []
        last = items[-1] if items else None
        if not (isinstance(last, A.Assignment) and last.op == "=" and isinstance(last.lvalue, A.ID) and isinstance(last.rvalue, A.ID)):
            continue
        old, new = last.lvalue.name, last.rvalue.name
        at = next((k for k, s in enumerate(items) if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == new), None)
        step = items[at].rvalue if at is not None else None
        if not (isinstance(step, A.BinaryOp) and step.op in "+-" and isinstance(step.left, A.ID) and step.left.name == old and isinstance(step.right, A.Constant)):
            continue
        in_head, between = list(rewrite.uses(loop.cond, new)), items[at + 1:-1]
        kinds = [(kind := rewrite.identifier(d)) and kind.names if (d := rewrite.declared(tree, x)) is not None else None for x in (old, new)]
        if old == new or kinds[0] is None or kinds[0] != kinds[1] or not in_head or list(rewrite.uses(loop.cond, old)) \
                or len(list(rewrite.uses(fn.body, new))) != len(in_head) + 2 or any(changes(s, old) for s in between):
            continue
        loop.cond = put(loop.cond, {new: A.ID(old)})
        items[-1] = A.UnaryOp("p" + step.op * 2, A.ID(old)) if number(step.right) == 1 else A.Assignment(step.op + "=", A.ID(old), step.right)
        del items[at]
        count += 1
    return count


def advances(s) -> tuple[str, int] | None:
    """(variable, step) of a statement that adds a number to a variable."""
    if isinstance(s, A.UnaryOp) and s.op in ("++", "p++", "--", "p--") and isinstance(s.expr, A.ID):
        return s.expr.name, 1 if "+" in s.op else -1
    if not (isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID)):
        return None
    name, op, by = s.lvalue.name, s.op[:-1], s.rvalue
    if not op:
        v = rewrite.bare(s.rvalue)
        if not (isinstance(v, A.BinaryOp) and is_index(v.left, name)):
            return None
        op, by = v.op, v.right
    step = number(by)
    return (name, step if op == "+" else -step) if op in ("+", "-") and step else None


def indexed(tree) -> int:
    """a = list; for (i = 0; ...; i++, a = a + 4) { f(a); }   ->   for (i = 0; ...; i++) { f(list + i * 4); }
    The compiler makes the pointer that walks beside the counter by itself."""
    fn = rewrite.function(tree)
    return in_every_loop(tree, lambda loop, chain: one_walking(fn, loop, chain))


def jumps_over(body: list) -> bool:
    """Can a turn of the loop leave out its last statements and still go on?"""
    return any(isinstance(n, A.Continue) for x in body for n in below(x, (A.For, A.While, A.DoWhile)))


def steps_of(fn, loop) -> dict:
    """variable -> (list, statement, step) for each local variable that every turn moves on by the same number, after its last use."""
    kinds = {d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl)}
    body, out = loop.stmt.block_items or [], {}
    head = [] if not isinstance(loop, A.For) or loop.next is None else loop.next.exprs if isinstance(loop.next, A.ExprList) else [loop.next]
    for items in (head, [] if jumps_over(body) else body):
        for at, s in enumerate(items):
            if (step := advances(s)) and step[0] in kinds and (items is head or not any(reads(x, step[0]) for x in items[at + 1:])) and \
                    sum(isinstance(n, (A.Assignment, A.UnaryOp)) and sets_itself(n, step[0]) for part in (loop.cond, loop.stmt, *head)
                        if part is not None for n in rewrite.walk(part)) == 1:
                out[step[0]] = items, s, step[1]
    return out


def leaves(s) -> bool:
    return any(isinstance(n, (A.Break, A.Goto, A.Return, A.Label)) for n in rewrite.walk(s))


def one_walking(fn, loop, chain: list, only: tuple | None = None, named: bool = False) -> bool:
    """Turn one pointer of the loop, or only the given (pointer, counter), into an index; `named`: calculate it once in each turn."""
    steps = steps_of(fn, loop)
    counters = [n for n, (_, _, step) in steps.items() if step == 1]
    counters.sort(key=lambda n: loop.cond is None or not reads(loop.cond, n))
    for counter in counters:
        own, its_step, _ = steps[counter]
        later = own[next(k for k, x in enumerate(own) if x is its_step) + 1:] if own is loop.stmt.block_items else []
        if any(map(leaves, later)):
            continue
        head = [] if not isinstance(loop, A.For) or loop.init is None else loop.init.exprs if isinstance(loop.init, A.ExprList) else [loop.init]
        begins = next(((head, s) for s in head if isinstance(s, A.Assignment) and s.op == "=" and is_index(s.lvalue, counter)), None) or first_value(counter, chain)
        start = number(begins[1].rvalue) if begins else None
        for name, (items, s, step) in steps.items():
            if name == counter or only and only != (name, counter) or (first := first_value(name, chain)) is None or \
                    len(list(rewrite.uses(fn.body, name))) != 1 + len(list(rewrite.uses(A.Compound([loop]), name))):
                continue
            block, begin = first
            behind = block[next(k for k, x in enumerate(block) if x is begin) + 1:]
            way = [x for x in behind if not any(n is loop for n in rewrite.walk(x))]
            value, gone = None, True
            if fixed_value(fn, begin.rvalue, counter) and not any(sets(x, n.name) for n in rewrite.walk(begin.rvalue)
                                                                  if isinstance(n, A.ID) and n.name != counter for x in behind):
                if reads(begin.rvalue, counter):        # it begins at the place of the counter, wherever that is
                    if at_counter(begin.rvalue, counter, step) and not any(sets(x, counter) for x in way):
                        value = begin.rvalue
                elif start is not None:
                    value = moved(begin.rvalue, counter, start, step)
            elif start is not None and not reads(begin.rvalue, counter):
                value, gone = moved(A.ID(name), counter, start, step), False
            if value is None or named and (not gone or loop.cond is not None and reads(loop.cond, name) or
                                           len(list(rewrite.uses(loop.stmt, name))) < 2 + 2 * (items is loop.stmt.block_items)):
                continue
            if gone:
                block[:] = [x for x in block if x is not begin]
            if later:                                   # the pointer still stands at the place before the step
                own[:] = [x for x in own if x is not its_step] + [its_step]
            items[:] = [x for x in items if x is not s]
            if isinstance(loop, A.For) and isinstance(loop.next, A.ExprList) and len(loop.next.exprs) < 2:
                loop.next = loop.next.exprs[0] if loop.next.exprs else None
            elif isinstance(loop, A.For) and loop.next is s:
                loop.next = None
            if named:
                loop.stmt.block_items.insert(0, A.Assignment("=", A.ID(name), value))
                return True
            for parent, slot, index in list(rewrite.uses(A.Compound([loop]), name)):
                if index is None:
                    setattr(parent, slot, copy.deepcopy(value))
                else:
                    getattr(parent, slot)[index] = copy.deepcopy(value)
            return True
    return False


def moved(base, counter: str, start: int, step: int):
    """The base plus as many steps as the counter has made."""
    turn = A.ID(counter) if not start else A.BinaryOp("-", A.ID(counter), A.Constant("int", str(start)))
    way = turn if abs(step) == 1 else A.BinaryOp("*", turn, A.Constant("int", str(abs(step))))
    return way if number(base) == 0 and step > 0 else A.BinaryOp("+" if step > 0 else "-", base, way)


def at_counter(e, counter: str, step: int) -> bool:
    """Is it a sum with counter * step as one of its terms, and the counter nowhere else?"""
    if len(list(rewrite.uses(A.Compound([e]), counter))) != 1:
        return False
    e = rewrite.bare(e)
    while isinstance(e, A.BinaryOp) and e.op == "+":
        e = rewrite.bare(e.left if reads(e.left, counter) else e.right)
    return step == 1 and is_index(e, counter) or isinstance(e, A.BinaryOp) and e.op == "*" and is_index(e.left, counter) and number(e.right) == step


def one_scaled_counter(fn, loop, chain: list) -> bool:
    """for (i = 0; i < 12; i = i + 4) { f(i); }   ->   for (i = 0; i < 3; i = i + 1) { f(i * 4); }"""
    cond = rewrite.bare(loop.cond) if loop.cond is not None else None
    if not isinstance(cond, A.BinaryOp) or cond.op not in ("<", "!=") or not isinstance(rewrite.bare(cond.left), A.ID):
        return False
    name, last = rewrite.bare(cond.left).name, number(cond.right)
    if (its := steps_of(fn, loop).get(name)) is None or (step := its[2]) < 2 or last is None or last % step or last < step:
        return False
    first = first_value(name, chain)
    if first is None or number(first[1].rvalue) != 0 or len(list(rewrite.uses(fn.body, name))) != 1 + len(list(rewrite.uses(A.Compound([loop]), name))):
        return False
    items, s, _ = its
    cond.right = A.Constant("int", str(last // step))
    new = A.Assignment("=", A.ID(name), A.BinaryOp("+", A.ID(name), A.Constant("int", "1")))
    if items is loop.stmt.block_items or isinstance(loop.next, A.ExprList):
        items[:] = [new if x is s else x for x in items]
    else:
        loop.next = new
    kept = {id(n) for x in (cond, new) for n in rewrite.walk(x)}
    for parent, slot, index in list(rewrite.uses(A.Compound([loop]), name)):
        if id(parent) not in kept:
            value = A.BinaryOp("*", A.ID(name), A.Constant("int", str(step)))
            if index is None:
                setattr(parent, slot, value)
            else:
                getattr(parent, slot)[index] = value
    return True


def all_count_up(tree) -> int:
    """a = n; k = 20; do { f(a); a += 4; k--; } while (k != 0);   ->   for (k = 0; k < 20; k++) f(n + k * 4);     every such loop"""
    fn, count = rewrite.function(tree), 0
    for at in range(len(loops_with_way(fn))):
        loop, chain = loops_with_way(fn)[at]
        steps = steps_of(fn, loop)
        down = next((n for n, (_, _, step) in steps.items() if step == -1 and isinstance(loop, A.DoWhile) and reads(loop.cond, n)), None)
        if down is None or len(steps) < 2 or not one_count(loop, chain):
            continue
        count += 1
        for name in steps:
            if name != down:
                one_walking(fn, *loops_with_way(fn)[at], (name, down))
        plain_loops(tree, loops_with_way(fn)[at][0])
    return count


def all_indexed(tree) -> int:
    """a = p; for (i = 0; i < n; i++, a += 79) f(a);   ->   for (i = 0; i < n; i++) f(p + i * 79);     every such loop"""
    fn, count = rewrite.function(tree), 0
    for at in range(len(loops_with_way(fn))):
        loop = loops_with_way(fn)[at][0]
        steps = steps_of(fn, loop)
        counters = [n for n, (_, _, step) in steps.items() if step == 1]
        main = next((n for n in counters if loop.cond is not None and reads(loop.cond, n)), counters[0] if counters else None)
        if main:
            count += any([one_walking(fn, *loops_with_way(fn)[at], (name, main)) for name in steps if name != main])
    return count


def ends_together(tree) -> int:
    """if (c) { A; f(); goto x; } B; f(); goto x;   ->   if (c) { A; } else { B; } f(); goto x;
    The compiler puts what follows the two ways at the end of each of them."""
    count = 0
    for items in blocks(rewrite.function(tree).body):
        for at in reversed(range(len(items) - 1)):
            way = contents(items[at].iftrue) if isinstance(items[at], A.If) and items[at].iffalse is None else []
            end = next((k + 1 for k in range(at + 1, len(items)) if isinstance(items[k], A.Goto)), 0)
            if not end or not way or not isinstance(way[-1], A.Goto):
                continue
            rest, same = items[at + 1:end], 0
            while same < min(len(way), len(rest)) and rewrite.equal(way[-1 - same], rest[-1 - same]):
                same += 1
            if same < 2 or same == len(rest) or any(isinstance(n, (A.Label, A.Decl)) for s in rest for n in rewrite.walk(s)):
                continue
            first, second = way[:-same], rest[:-same]
            items[at:end] = [A.If(items[at].cond, A.Compound(first), A.Compound(second)) if first else A.If(rewrite.negated(items[at].cond), A.Compound(second), None), *rest[-same:]]
            count += 1
    return count


def source_loops(tree) -> int:
    """What the compiler does around loops, taken back in the whole function at once: each alone may not bring a draft nearer."""
    return sum(change(tree) for change in (empty_ends, one_tail, step_in_head, plain_loops, ends_together, all_indexed))


def loop_changes(tree) -> list:
    """What can be done to each loop alone, as changes of a copy of the tree: the exact sources have both forms in one function."""
    fn, out = rewrite.function(tree), []

    def change(at: int, plain: bool, scaled: bool, pairs, named: bool = False):
        def run(new) -> int:
            fn = rewrite.function(new)
            count, before = 0, len(loops_with_way(fn))
            loop, chain = loops_with_way(fn)[at]
            if scaled:
                count += one_scaled_counter(fn, loop, chain)
            for pair in pairs:
                count += one_walking(fn, loop, chain, pair, named)
                loop, chain = loops_with_way(fn)[at]
            if plain:
                count += plain_loops(new, loop)
            return count if len(loops_with_way(fn)) == before else 0
        return run

    for at, (loop, _) in enumerate(loops_with_way(fn)):
        steps = steps_of(fn, loop)
        counters = [n for n, (_, _, step) in steps.items() if step == 1]
        main = next((n for n in counters if loop.cond is not None and reads(loop.cond, n)), counters[0] if counters else None)
        pairs = [((p, c),) for c in counters for p in steps if p != c]
        every = tuple((p, main) for p in steps if p != main) if main else ()
        for plain in (False, True):
            out += [change(at, plain, False, w, True) for w in pairs]
            for scaled in (False, True):
                out += [change(at, plain, scaled, w) for w in dict.fromkeys([(), *([] if scaled else pairs), every]) if plain or scaled or w]
    return out


def stores_of(fn, name: str) -> list | None:
    """[(list, statement, step or None)] of everything that sets a variable; None where one of them is no plain statement."""
    out = []
    for items in blocks(fn.body):
        out += [(items, s, (advances(s) or (name, None))[1]) for s in items
                if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name == name or advances(s) and advances(s)[0] == name]
    count = sum(isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name or
                isinstance(n, A.UnaryOp) and n.op in ("++", "p++", "--", "p--", "&") and is_index(n.expr, name) for n in rewrite.walk(fn.body))
    return out if len(out) == count else None


def one_tail(tree) -> int:
    """while (1) { if (c) { ...; i++; } else { ...; i++; } }   ->   while (1) { if (c) { ... } else { ... } i++; }
    The compiler copies the step in the head of a loop to the end of each way through it."""
    count = 0
    for loop in [n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, (A.While, A.DoWhile, A.For)) and isinstance(n.stmt, A.Compound)]:
        body = loop.stmt.block_items or []
        ways = [s.block_items or [] for s in (body[-1].iftrue, body[-1].iffalse) if isinstance(s, A.Compound)] if body and isinstance(body[-1], A.If) else []
        if len(ways) != 2 or any(isinstance(n, A.Continue) for n in rewrite.walk(loop.stmt)):
            continue
        same = 0
        while same + 1 < min(map(len, ways)) and advances(ways[0][-1 - same]) and rewrite.equal(ways[0][-1 - same], ways[1][-1 - same]):
            same += 1
        if same:
            body += ways[0][-same:]
            for way in ways:
                del way[-same:]
            count += 1
    return count


def step_in_head(tree) -> int:
    """while (1) { ...; if (i >= n) break; ...; i++; }   ->   for (;; i++) { ...; if (i >= n) break; ... }"""
    count = 0
    for items in blocks(rewrite.function(tree).body):
        for at, s in enumerate(items):
            body = s.stmt.block_items or [] if isinstance(s, A.While) and rewrite.number(s.cond) == 1 and isinstance(s.stmt, A.Compound) else []
            first = len(body)
            while first > 1 and advances(body[first - 1]):
                first -= 1
            if first < len(body) and not jumps_over(body):
                items[at] = A.For(None, None, A.ExprList(body[first:]) if len(body) - first > 1 else body[first], A.Compound(body[:first]))
                count += 1
    return count


def empty_ends(tree) -> int:
    """if (n <= 0) goto b; ...; a: ; b: ;   ->   if (n > 0) { ... } a: ;   Two labels with nothing between them are one place."""
    fn, count = rewrite.function(tree), 0

    def empty(s) -> bool:
        return isinstance(s, A.EmptyStatement) or isinstance(s, A.Label) and isinstance(s.stmt, A.EmptyStatement)

    for items in blocks(fn.body):
        at = 0
        while at < len(items):
            run = next((k for k in range(at, len(items)) if not empty(items[k])), len(items))
            labels = [s for s in items[at:run] if isinstance(s, A.Label)]
            if len(labels) > 1:
                names = {s.name for s in labels}
                ways = [n for n in rewrite.walk(fn.body) if isinstance(n, A.Goto) and n.name in names]
                over = next((k for k in reversed(range(at)) if isinstance(s := items[k], A.If) and s.iffalse is None and len(contents(s.iftrue)) == 1 and
                             contents(s.iftrue)[0] in ways and not any(isinstance(n, (A.Label, A.Decl)) for x in items[k + 1:at] for n in rewrite.walk(x))), None)
                if over is not None and over + 1 < at:
                    way = contents(items[over].iftrue)[0]
                    ways = [n for n in ways if n is not way]
                    stay = next((s for s in labels if any(n.name == s.name for n in ways)), None)
                    for n in ways:
                        n.name = stay.name
                    items[at:run] = [stay] if stay else []
                    items[over:at] = [A.If(rewrite.negated(items[over].cond), A.Compound(items[over + 1:at]), None)]
                    count, run = count + 1, over + 1
            at = max(run, at) + 1
    return count


def one_value(tree) -> int:
    """v = 0; if (n) { ...; v = 0; } f(v);   ->   if (n) { ... } f(0);   The compiler kept the number in a register and loaded it anew."""
    fn, count = rewrite.function(tree), 0
    for name in [d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl) and rewrite.identifier(d) and d.init is None]:
        sets_ = [(parent, slot, index, n) for n, parent, slot, index in rewrite.nodes(tree) if isinstance(n, A.Assignment) and is_index(n.lvalue, name)]
        whole = sum(isinstance(n, A.UnaryOp) and n.op in ("++", "p++", "--", "p--", "&") and is_index(n.expr, name) for n in rewrite.walk(fn.body))
        values = {rewrite.number(n.rvalue) if n.op == "=" else None for *_, n in sets_}
        if whole or len(values) != 1 or None in values or any(not (slot in ("block_items", "stmts") or isinstance(parent, A.If)) for parent, slot, *_ in sets_):
            continue
        for parent, slot, index, n in sets_:
            if index is None:
                setattr(parent, slot, A.EmptyStatement())
            else:
                rows = getattr(parent, slot)
                del rows[next(k for k, x in enumerate(rows) if x is n)]
        rewrite_places(rewrite.uses(fn.body, name), A.Constant("int", str(values.pop())))
        count += 1
    return count


def in_steps(fn, name: str) -> bool:
    """o = 0; ... *(o + p) ...; o += 4;   ->   o = 0; ... *(o * 4 + p) ...; o++;"""
    rows = stores_of(fn, name) or []
    by = {step for *_, step in rows if step is not None}
    if len(by) != 1 or (by := by.pop()) < 2 or not all(step or s.op == "=" and (v := number(s.rvalue)) is not None and v % by == 0 for _, s, step in rows):
        return False
    own = {id(n) for _, s, _ in rows for n in rewrite.walk(s)}
    compared = [n for n in rewrite.walk(fn.body) if isinstance(n, A.BinaryOp) and n.op in (*SWAPPED, "==", "!=") and (is_index(n.left, name) or is_index(n.right, name))]
    limits_ = [n.right if is_index(n.left, name) else n.left for n in compared]
    if any((v := number(e)) is None or v % by for e in limits_):
        return False
    settled = {id(x) for n in compared for x in (n.left, n.right)}
    places = [q for q in rewrite.uses(fn.body, name) if id(q[0]) not in own and id(getattr(q[0], q[1]) if q[2] is None else getattr(q[0], q[1])[q[2]]) not in settled]
    if not places:
        return False
    for n, e in zip(compared, limits_):
        setattr(n, "left" if e is n.left else "right", A.Constant("int", str(number(e) // by)))
    rewrite_places(places, A.BinaryOp("*", A.ID(name), A.Constant("int", str(by))))
    for items, s, step in rows:
        items[next(k for k, x in enumerate(items) if x is s)] = A.UnaryOp("p++", A.ID(name)) if step else A.Assignment("=", s.lvalue, A.Constant("int", str(number(s.rvalue) // by)))
    return True


def rewrite_places(places: list, value) -> None:
    for parent, slot, index in places:
        if index is None:
            setattr(parent, slot, copy.deepcopy(value))
        else:
            getattr(parent, slot)[index] = copy.deepcopy(value)


def with_counter(fn, name: str) -> bool:
    """i = n; o = i * 6; ... *(o + p) ...; i++; o += 6;   ->   i = n; ... *(i * 6 + p) ...; i++;"""
    rows = stores_of(fn, name) or []
    starts_, walks_ = [r for r in rows if r[2] is None], [r for r in rows if r[2] is not None]
    if len(starts_) != 1 or not walks_ or not isinstance(value := rewrite.bare(starts_[0][1].rvalue), A.BinaryOp) or value.op != "*":
        return False
    counter, by = rewrite.bare(value.left), number(value.right)
    if not isinstance(counter, A.ID) or not by or (others := stores_of(fn, counter.name)) is None:
        return False
    paired = []
    for items, s, step in walks_:
        at = next(k for k, x in enumerate(items) if x is s)
        twin = next(((k, r) for r in others if r[0] is items and r[2] and r[2] * by == step for k, x in enumerate(items) if x is r[1]
                     and not any(reads(y, v) or sets(y, v) for y in items[min(k, at) + 1:max(k, at)] for v in (name, counter.name))), None)
        if twin is None:
            return False
        paired.append(twin[1][1])
    order = {id(n): k for k, n in enumerate(rewrite.walk(fn.body))}
    seen = [order[id(n)] for n in rewrite.walk(fn.body) if isinstance(n, A.ID) and n.name == name]
    if any(min(seen) < order[id(s)] < max(seen) for _, s, _ in others if not any(s is x for x in paired)):
        return False
    own = {id(n) for _, s, _ in rows for n in rewrite.walk(s)}
    places = [q for q in rewrite.uses(fn.body, name) if id(q[0]) not in own]
    if not places:
        return False
    rewrite_places(places, value)
    for items, s, _ in rows:
        items[:] = [x for x in items if x is not s]
    return True


def offset_changes(tree) -> list:
    """The two changes above for each variable alone, as changes of a copy of the tree. The order of the registers in an address tells
    them apart: the compiler puts an offset of its own first, [offset + table], and one of the source second."""
    fn = rewrite.function(tree)
    walking = list(dict.fromkeys(step[0] for items in blocks(fn.body) for s in items if (step := advances(s)) and step[1] > 1))
    return [lambda new, change=change, name=name: change(rewrite.function(new), name) for name in walking for change in (in_steps, with_counter)]


def pair_arguments(tree) -> list:
    """f(*(s32 *)(p + 8), *(s32 *)(p + 12))   ->   f(*(Words2 *)(p + 8))   A structure of two words is loaded and pushed word by word,
    the second one first; two arguments are often loaded before the first is pushed. A change of a copy of the tree for each function
    called so, in all its calls."""
    def place(node) -> tuple | None:
        if not isinstance(node, A.UnaryOp) or node.op != "*" or cast_name(node) not in ("s32", "u32"):
            return None
        at = rewrite.bare(node.expr.expr)
        if isinstance(at, A.BinaryOp) and at.op == "+" and number(at.right) is not None:
            return at.left, number(at.right)
        return at, 0

    def second(call) -> int | None:
        """which argument is the second word"""
        spots = [place(x) for x in (call.args.exprs if call.args else ())]
        return next((k for k, (a, b) in enumerate(itertools.pairwise(spots), 1) if a and b and b[1] == a[1] + 4 and rewrite.equal(a[0], b[0])), None)

    def calls(tree) -> dict:
        found = {}
        for n in rewrite.walk(rewrite.function(tree).body):
            if isinstance(n, A.FuncCall) and isinstance(n.name, A.ID):
                found.setdefault(n.name.name, []).append((n, second(n)))
        return {name: rows for name, rows in found.items() if len({k for _, k in rows}) == 1 and rows[0][1] is not None}

    def declared(tree, name: str):
        return next((d for d in tree.ext if isinstance(d, A.Decl) and d.name == name and isinstance(d.type, A.FuncDecl) and d.type.args), None)

    def change(name: str):
        def act(tree) -> bool:
            words = CParser().parse("typedef unsigned int u32; struct Words2 { u32 at[2]; }; void f(struct Words2);").ext
            if not any(isinstance(d, A.Decl) and isinstance(d.type, A.Struct) and d.type.name == "Words2" for d in tree.ext):
                tree.ext.insert(next(k for k, d in enumerate(tree.ext) if not isinstance(d, A.Typedef)), words[1])
            rows, params = calls(tree)[name], declared(tree, name).type.args.params
            k = rows[0][1]
            params[k - 1:k + 1] = [copy.deepcopy(words[2].type.args.params[0])]
            for call, _ in rows:
                call.args.exprs[k - 1].expr.to_type.type.type.type = A.Struct("Words2", None)
                del call.args.exprs[k]
            return True
        return act

    return [change(name) for name in calls(tree) if declared(tree, name)]


def choices(tree) -> list:
    """f(n ? 2 : 1);   <->   if (n) v = 2; else v = 1; f(v);   The compiler takes other registers for all that follows. A change of a
    copy of the tree for each choice (16 of each kind at most)."""
    def only(branch):
        rows = branch.block_items or [] if isinstance(branch, A.Compound) else [branch]
        return rows[0] if len(rows) == 1 and isinstance(rows[0], A.Assignment) and rows[0].op == "=" and isinstance(rows[0].lvalue, A.ID) else None

    def first(s, choice=None) -> bool:
        """is there something in the statement that may come before the choice, or without it?"""
        inside = {id(n) for n in rewrite.walk(choice)} if choice else set()
        rest = [n for n in rewrite.walk(s.cond if isinstance(s, (A.If, A.Switch)) else s) if id(n) not in inside]
        return sum(isinstance(n, A.FuncCall) for n in rest) > 1 or any(isinstance(n, A.TernaryOp) or isinstance(n, A.BinaryOp) and n.op in ("&&", "||") for n in rest)

    def written(tree) -> list:
        """(statements, statement, (parent, attribute, index) of a choice in it)"""
        out = []
        for items in blocks(rewrite.function(tree).body):
            for s in items:
                if isinstance(s, (A.If, A.Switch)):
                    root = [(s, "cond", None, s.cond)]
                elif isinstance(s, (A.Assignment, A.FuncCall, A.Return)):
                    root = []
                else:
                    continue
                inner = [s.cond] if root else [s]
                out += [(items, s, (parent, slot, index)) for parent, slot, index, x in
                        root + [(n, slot, k, x) for top in inner for n in rewrite.walk(top) for slot in n.__slots__[:-2]
                                for value in [getattr(n, slot)] for k, x in (enumerate(value) if isinstance(value, list) else [(None, value)])]
                        if isinstance(x, A.TernaryOp) and not any(isinstance(n, A.FuncCall) for n in rewrite.walk(x)) and
                        not (from_memory(x) and first(s, x)) and keeping.comes_first(tree, s, x)]
        return out[:16]

    def branched(tree) -> list:
        """(statements, the `if`, the choice, its variable, the one use in the next statement if there is no other)"""
        fn, out = rewrite.function(tree), []
        for items in blocks(fn.body):
            for s, following in zip(items, items[1:]):
                if isinstance(s, A.If) and s.iffalse and (a := only(s.iftrue)) and (b := only(s.iffalse)) and a.lvalue.name == b.lvalue.name:
                    use = rewrite.uses(A.Compound([following]), a.lvalue.name)
                    alone = len(use) == 1 and len(rewrite.uses(fn.body, a.lvalue.name)) == 3 and isinstance(following, (A.Assignment, A.FuncCall, A.Return)) \
                        and not (first(following) and any(map(from_memory, (s.cond, a.rvalue, b.rvalue))))
                    out.append((items, s, A.TernaryOp(s.cond, a.rvalue, b.rvalue), a.lvalue, use[0] if alone else None))
        return out[:16]

    def put(parent, slot: str, index: int | None, node) -> None:
        if index is None:
            setattr(parent, slot, node)
        else:
            getattr(parent, slot)[index] = node

    def place(items: list, s) -> int:
        return next(k for k, x in enumerate(items) if x is s)

    def take_out(k: int):
        def act(tree) -> bool:
            if k >= len(found := written(tree)):
                return False
            items, s, (parent, slot, index) = found[k]
            choice = getattr(parent, slot) if index is None else getattr(parent, slot)[index]
            body = rewrite.function(tree).body.block_items
            name = f"choice_{1 + sum(isinstance(d, A.Decl) and d.name.startswith('choice_') for d in body)}"
            put(parent, slot, index, A.ID(name))
            items.insert(place(items, s), A.If(choice.cond, *(A.Compound([A.Assignment("=", A.ID(name), x)]) for x in (choice.iftrue, choice.iffalse))))
            body.insert(0, CParser().parse(f"typedef int s32; s32 {name};").ext[-1])
            return True
        return act

    def put_in(k: int):
        def act(tree) -> bool:
            if k >= len(found := branched(tree)):
                return False
            items, s, choice, variable, use = found[k]
            if use:
                put(*use, choice)
                del items[place(items, s)]
            else:
                items[place(items, s)] = A.Assignment("=", variable, choice)
            return True
        return act

    return [take_out(k) for k in range(len(written(tree)))] + [put_in(k) for k in range(len(branched(tree)))]


def moves(tree, spots) -> list:
    """A change of a copy of the tree for each place `spots(tree)` gives a statement (60 at most)."""
    def change(which: int):
        def act(tree) -> bool:
            places = spots(tree)
            if which >= len(places):
                return False
            rows, s, to, front = places[which]
            rows[:] = [x for x in rows if x is not s]
            to.insert(next(k for k, x in enumerate(to) if x is front), s)
            return True
        return act

    return [change(k) for k in range(min(len(spots(tree)), 60))]


def sets_number(s) -> str | None:
    """The variable of `v = 0;`"""
    return s.lvalue.name if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and number(s.rvalue) is not None else None


def pointed_at(node) -> set[str]:
    return {n.expr.name for n in rewrite.walk(node) if isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(n.expr, A.ID)}


def set_sooner(tree) -> list:
    """f(); v = 0; g(v);   ->   v = 0; f(); g(v);   Source often gives a count its number at the top, where it is declared. A change of a
    copy of the tree for the top of the function and each place before the statement in its block."""
    def in_order(node, loop: bool = False):
        yield node, loop
        for _, x in node.children():
            yield from in_order(x, loop or isinstance(node, (A.For, A.While, A.DoWhile)))

    def spots(tree) -> list:
        """(statements, the one that sets, statements it goes to, the one it goes in front of)"""
        fn, out = rewrite.function(tree), []
        text = list(in_order(fn.body))
        position = {id(n): k for k, (n, _) in enumerate(text)}
        first = {n.name: k for k, (n, _) in reversed(list(enumerate(text))) if isinstance(n, A.ID)}
        label = min((k for k, (n, _) in enumerate(text) if isinstance(n, A.Label)), default=len(text))
        out_of_reach = pointed_at(fn.body) | {p.name for p in (fn.decl.type.args.params if fn.decl.type.args else ()) if isinstance(p, A.Decl)}
        top = fn.body.block_items
        start = next((x for x in top if not isinstance(x, A.Decl)), None)
        for items in blocks(fn.body):
            for at, s in enumerate(items):
                if not (name := sets_number(s)) or name in out_of_reach:
                    continue
                here = position[id(s)]
                if s is not start and not text[here][1] and here < first[name] and here < label:
                    out.append((items, s, top, start))
                for front in reversed(items[:at]):
                    if isinstance(front, A.Decl) or rewrite.uses(A.Compound([front]), name) or any(
                            isinstance(n, (A.Label, A.Goto, A.Break, A.Continue)) for n in rewrite.walk(front)):
                        break
                    out.append((items, s, items, front))
        return out

    return moves(tree, spots)


def one_way_out(tree) -> list:
    """if (a) { A; return; } if (b) { B; return; } C;   ->   if (a) { A; } else if (b) { B; } else { C; }
    Then the compiler keeps the end they share in the first of them. A change of a copy of the tree for each such `if` of the function
    itself, and for all from each one on. With `return x` where the function ends in the same."""
    def spots(tree) -> tuple:
        top = rewrite.function(tree).body.block_items
        last = top[-1] if top and isinstance(top[-1], A.Return) else None

        def leaves(s) -> bool:
            end = s.iftrue.block_items[-1] if isinstance(s.iftrue, A.Compound) and s.iftrue.block_items else None
            if not isinstance(end, A.Return) or (end.expr is None) != (last is None or last.expr is None):
                return False
            return end.expr is None or rewrite.equal(rewrite.bare(end.expr), rewrite.bare(last.expr))
        plain = last is None or last.expr is None or isinstance(rewrite.bare(last.expr), (A.ID, A.Constant))
        return [k for k, s in enumerate(top) if plain and isinstance(s, A.If) and s.iffalse is None and leaves(s)][-14:], last

    def change(first: int, count: int | None):
        def act(tree) -> bool:
            top = rewrite.function(tree).body.block_items
            places, last = spots(tree)
            for k in reversed(places[first:None if count is None else first + count]):
                end = len(top) - (last is not None)
                rest = top[k + 1:end]
                if any(isinstance(x, A.Decl) for x in rest):
                    return False
                top[k].iftrue.block_items.pop()
                if rest:
                    top[k].iffalse = rest[0] if len(rest) == 1 and isinstance(rest[0], A.If) else A.Compound(rest)
                top[k + 1:end] = []
            return len(places) > first
        return act

    found = len(spots(tree)[0])
    return [change(k, 1) for k in range(found)] + [change(k, None) for k in range(found - 1)]


def callee_results(tree, votes: dict) -> list:
    """extern s8 f(s32);   ->   extern s32 f(s32);   where two or more exact sources have it. A change of a copy of the tree for each
    function called and each such type, and for the first of all of them."""
    def others(tree) -> list:
        out = []
        for d in tree.ext:
            name = re.fullmatch(r"cm_fn_([0-9a-f]{8})", d.name or "") if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) else None
            if name and (now := rewrite.identifier(d.type)) and now.names[0] in WHOLE:
                out += [(now, kind) for kind, count in votes.get(int(name[1], 16), Counter()).most_common(2) if count > 1 and kind != now.names[0]]
        return out

    def change(which: list):
        def act(tree) -> bool:
            found = others(tree)
            for k in which:
                found[k][0].names = [found[k][1]]
            return True
        return act

    count = len(others(tree))
    return [change([k]) for k in range(min(count, 30))] + ([change(list(range(count))[::-1])] if count > 1 else [])


def checked_loops(tree, same_type: bool = False) -> int:
    """if (n > 0) { k = 0; do { f(a[k]); k++; } while (k < n); }   ->   for (k = 0; k < n; k++) f(a[k]);   for a number n of any width,
    after all_count_up. The compiler makes the check late, when a known n is not looked at any more. With `same_type` the counter
    gets the type of n where the loop is all it is for."""
    count = all_count_up(tree)
    fn = rewrite.function(tree)
    made = 0
    for items in blocks(fn.body):
        for at, s in enumerate(items):
            test = rewrite.bare(s.cond) if isinstance(s, A.If) and s.iffalse is None else None
            inner = contents(s.iftrue) if test is not None else []
            if not isinstance(test, A.BinaryOp) or (test.op, rewrite.number(test.right)) not in ((">", 0), (">=", 1)) or not inner:
                continue
            loop, front = inner[-1], inner[:-1]
            if not isinstance(loop, A.DoWhile) or not isinstance(loop.stmt, A.Compound) or not isinstance(again := rewrite.bare(loop.cond), A.BinaryOp) or \
                    again.op != "<" or not rewrite.equal(rewrite.bare(again.right), rewrite.bare(test.left)) or not isinstance(rewrite.bare(again.left), A.ID):
                continue
            name, body = rewrite.bare(again.left).name, loop.stmt.block_items or []
            start = [x for x in front if isinstance(x, A.Assignment) and x.op == "=" and is_index(x.lvalue, name) and rewrite.number(x.rvalue) == 0]
            if len(start) != 1 or not body or advances(body[-1]) != (name, 1) or jumps_over(body) or any(changes(x, name) for x in body[:-1]) or \
                    not all(isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and not reads(test, x.lvalue.name) for x in front):
                continue
            outside = {x.lvalue.name for x in front if len(rewrite.uses(s, x.lvalue.name)) != len(rewrite.uses(fn.body, x.lvalue.name))}
            if outside:
                continue
            first = front[0] if len(front) == 1 else A.ExprList(front)
            items[at] = A.For(first, loop.cond, body[-1], A.Compound(body[:-1]))
            made += 1
            known, counter = rewrite.declared(tree, getattr(rewrite.bare(test.left), "name", "")), rewrite.declared(tree, name)
            if same_type and known is not None and counter is not None and rewrite.identifier(known) and rewrite.identifier(counter):
                rewrite.identifier(counter).names = list(rewrite.identifier(known).names)
    return count + made if made else 0


def one_or_all(tree, spots, change) -> list:
    """A change of a copy of the tree for all these spots together and one for each of them (24 at most)."""
    count = min(len(spots(tree)), 24)

    def act(chosen):
        def do(tree) -> bool:
            found = spots(tree)
            for k in chosen if chosen is not None else range(len(found)):
                change(tree, found[k])
            return bool(found)
        return do

    return [act(chosen) for chosen in ([None] if count > 1 else []) + [[k] for k in range(count)]]


def called_flags(tree) -> list:
    """u8 flag = f();   ->   flag = f() != 0;   where f gives a whole word: the low byte alone would lose a part of it."""
    fn = rewrite.function(tree)
    small = {d.name for d in rewrite.walk(fn.body) if isinstance(d, A.Decl) and (kind := rewrite.identifier(d)) and kind.names[0] in ("u8", "s8")}
    results = {d.name: kind.names[0] for d in rewrite.walk(tree) if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) and
               isinstance(d.type.type, A.TypeDecl) and isinstance(kind := d.type.type.type, A.IdentifierType)}

    def spots(tree) -> list:
        return [n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID)
                and n.lvalue.name in small and isinstance(call := rewrite.bare(n.rvalue), A.FuncCall)
                and results.get(getattr(call.name, "name", getattr(getattr(call.name, "field", None), "name", ""))) in ("s32", "u32")]

    def change(tree, n) -> None:
        n.rvalue = A.BinaryOp("!=", rewrite.bare(n.rvalue), A.Constant("int", "0"))

    return one_or_all(tree, spots, change)


def wide_zeros(tree) -> list:
    """*(s32 *)(p + 8) = 0; *(s32 *)(p + 12) = 0;   ->   *(s64 *)(p + 8) = 0;   The compiler then reads p only once."""
    def place(s) -> tuple | None:
        if not isinstance(s, A.Assignment) or s.op != "=" or number(s.rvalue) != 0 or (rewrite.loaded_type(s.lvalue) or [""])[0] not in ("s32", "u32"):
            return None
        at = rewrite.bare(s.lvalue.expr.expr)
        if isinstance(at, A.BinaryOp) and at.op == "+" and isinstance(by := number(at.right), int):
            return at.left, by
        return at, 0

    def spots(tree) -> list:
        out = []
        for items in blocks(rewrite.function(tree).body):
            k = 0
            while k + 1 < len(items):
                a, b = place(items[k]), place(items[k + 1])
                if a and b and abs(a[1] - b[1]) == 4 and rewrite.equal(rewrite.bare(a[0]), rewrite.bare(b[0])):
                    out.append((items, items[k], items[k + 1], a[1] < b[1]))
                    k += 1
                k += 1
        return out

    def change(tree, spot) -> None:
        items, one, other, rising = spot
        first, second = (one, other) if rising else (other, one)
        first.lvalue.expr.to_type.type.type.type.names = ["s64"]
        items[:] = [s for s in items if s is not second]

    return one_or_all(tree, spots, change)


OTHER_BOUND = {"<": ("<=", -1), "<=": ("<", 1), ">": (">=", 1), ">=": (">", -1)}


def other_bounds(tree) -> list:
    """x < 7251   ->   x <= 7250   A change of a copy of the tree for each comparison with a number (40 at most)."""
    def spots(tree) -> list:
        return [n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.BinaryOp) and n.op in OTHER_BOUND
                and isinstance(value := rewrite.number(n.right), int) and 1 < abs(value) < 0x7FFFFFFF]

    def change(which: int):
        def act(tree) -> bool:
            n = spots(tree)[which]
            n.op, by = OTHER_BOUND[n.op]
            value = rewrite.number(n.right) + by
            size = A.Constant("int", str(abs(value)))
            n.right = size if value >= 0 else A.UnaryOp("-", size)
            return True
        return act

    return [change(k) for k in range(min(len(spots(tree)), 40))]


def one_result(tree) -> list:
    """if (a) { A; return 1; } B; return x;   ->   s32 result; if (a) { A; result = 1; } else { B; result = x; } return result;
    A change of a copy of the tree for each `if` of the function itself that returns: from there on all of them set the one variable."""
    def spots(tree) -> list:
        top = rewrite.function(tree).body.block_items
        if not top or not isinstance(top[-1], A.Return) or top[-1].expr is None:
            return []
        ends = [(k, contents(s.iftrue)) for k, s in enumerate(top) if isinstance(s, A.If) and s.iffalse is None]
        return [k for k, items in ends if items and isinstance(items[-1], A.Return) and items[-1].expr is not None][-14:]

    def change(first: int, kind: str):
        def act(tree) -> bool:
            top, places = rewrite.function(tree).body.block_items, spots(tree)[first:]
            if not places or any(isinstance(x, A.Decl) for x in top[places[0]:]) or any(isinstance(n, A.Decl) and n.name == "result" for n in top):
                return False

            def gives(end):
                return A.Assignment("=", A.ID("result"), end.expr)
            behind = [gives(top[-1])]
            for k in reversed(places):
                items = contents(top[k].iftrue)
                top[k].iftrue = A.Compound([*items[:-1], gives(items[-1])])
                rest = top[k + 1:-1] + behind
                top[k].iffalse = rest[0] if len(rest) == 1 and isinstance(rest[0], A.If) else A.Compound(rest)
                top[k + 1:-1], behind = [], []
            top[-1] = A.Return(A.ID("result"))
            at = next(k for k, x in enumerate(top) if not isinstance(x, A.Decl))
            top.insert(at, A.Decl("result", [], [], [], [], A.TypeDecl("result", [], None, A.IdentifierType([kind])), None, None))
            return True
        return act

    return [change(k, kind) for k in range(len(spots(tree))) for kind in ("s32", "s8")]


def starts_sooner(tree) -> list:
    """p = table; for (i = 0; ...)   ->   i = 0; p = table; for (; ...)   as in a source that says for (i = 0, p = table; ...).
    A change of a copy of the tree for each loop and each assignment right in front of it that the start can pass."""
    def spots(tree) -> list:
        out = []
        for items in blocks(rewrite.function(tree).body):
            for at, loop in enumerate(items):
                if not isinstance(loop, A.For) or not isinstance(start := loop.init, A.Assignment) or start.op != "=" or not isinstance(start.lvalue, A.ID):
                    continue
                for front in reversed(items[:at]):
                    if not isinstance(front, A.Assignment) or front.op != "=" or not isinstance(front.lvalue, A.ID) or \
                            reads(front, start.lvalue.name) or sets(front, start.lvalue.name) or reads(start.rvalue, front.lvalue.name) or \
                            any(isinstance(n, A.FuncCall) for n in rewrite.walk(front)) and rewrite.number(start.rvalue) is None:
                        break
                    out.append((items, loop, front))
        return out

    def change(which: int):
        def act(tree) -> bool:
            places = spots(tree)
            if which >= len(places):
                return False
            items, loop, front = places[which]
            items.insert(next(k for k, x in enumerate(items) if x is front), loop.init)
            loop.init = None
            return True
        return act

    return [change(k) for k in range(len(spots(tree)))]


def set_later(tree) -> list:
    """v = 0; f(); if (n) { g(v); }   ->   f(); v = 0; if (n) ...   and   f(); if (n) { v = 0; g(v); }   The lifter sets a number where
    the compiler loads it, which is often earlier. A change of a copy of the tree for each place up to the first use (60 at most)."""
    def spots(tree) -> list:
        """(statements, the one that sets, statements it goes to, the one it goes in front of)"""
        fn, out = rewrite.function(tree), []
        inside = pointed_at(fn.body)
        for items in blocks(fn.body):
            for at, s in enumerate(items):
                if not (name := sets_number(s)) or name in inside:
                    continue
                k = at + 1
                here = len(rewrite.uses(A.Compound(items[at:]), name)) == len(rewrite.uses(fn.body, name))
                last = max(i for i, x in enumerate(items) if mentioned(x, name))
                while k < len(items) and not mentioned(items[k], name) and not lands(items[k], here, items[k + 1:last + 1]):
                    k += 1
                    if k < len(items):
                        out.append((items, s, items, items[k]))
                branch = items[k] if k < len(items) else None
                if isinstance(branch, A.If) and not reads(branch.cond, name) and not rewrite.read_later(tree, branch, name):
                    for one, other in ((branch.iftrue, branch.iffalse), (branch.iffalse, branch.iftrue)):
                        if isinstance(one, A.Compound) and one.block_items and mentioned(one, name) and not (other and mentioned(other, name)):
                            out.append((items, s, one.block_items, one.block_items[0]))
        return out

    def mentioned(node, name: str) -> bool:
        return bool(rewrite.uses(A.Compound([node]), name))

    def lands(node, here: bool, rest: list) -> bool:
        """may a jump out of the statement, or one to it, reach a place that reads the variable? `here`: only this block does"""
        jumps = [n for n in rewrite.walk(node) if isinstance(n, A.Goto)]
        behind = {n.name for x in rest for n in rewrite.walk(x) if isinstance(n, A.Label)}
        return any(isinstance(n, A.Label) for n in rewrite.walk(node)) or leaves(node) and not here or \
            any(not here or n.name in behind for n in jumps)

    def leaves(node, switch: bool = False) -> bool:
        """a break or continue of a loop around the statement"""
        if isinstance(node, (A.Break, A.Continue)):
            return isinstance(node, A.Continue) or not switch
        return not isinstance(node, (A.For, A.While, A.DoWhile)) and any(leaves(x, switch or isinstance(node, A.Switch)) for _, x in node.children())

    return moves(tree, spots)


def narrow_variables(tree) -> list:
    """s32 v = n / f(3); g((s8)v);   ->   s8 v = n / f(3); g(v);   A change of a copy of the tree for each variable that is read
    only through one cast to a narrower type."""
    width = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}

    def kind(node) -> str | None:
        found = rewrite.identifier(node)
        return found.names[0] if found else None

    def cast_to(tree, name: str) -> list:
        return [x for x in rewrite.nodes(tree) if isinstance(x[0], A.Cast) and isinstance(x[0].expr, A.ID) and x[0].expr.name == name]

    def variables(tree) -> list:
        body, out = rewrite.function(tree).body, []
        for d in rewrite.walk(body):
            if isinstance(d, A.Decl) and isinstance(d.type, A.TypeDecl) and d.init is None and kind(d) in width:
                kinds = {kind(n.to_type) for n, *_ in cast_to(tree, d.name)}
                whole = any(not (isinstance(parent, A.Cast) or isinstance(parent, A.Assignment) and slot == "lvalue" and parent.op == "=")
                            for parent, slot, _ in rewrite.uses(body, d.name))
                if len(kinds) == 1 and not whole and width.get(to := kinds.pop(), 9) < width[kind(d)]:
                    out.append((d.name, to))
        return out

    def change(name: str, to: str):
        def act(tree) -> bool:
            for d in rewrite.walk(rewrite.function(tree).body):
                if isinstance(d, A.Decl) and d.name == name:
                    rewrite.identifier(d).names = [to]
            for n, parent, slot, index in cast_to(tree, name):
                if index is None:
                    setattr(parent, slot, n.expr)
                else:
                    getattr(parent, slot)[index] = n.expr
            return True
        return act

    return [change(*x) for x in variables(tree)]


def set_before_test(tree) -> list:
    """if (n > 0) { i = 0; do ... while (i < n); }   ->   i = 0; if (n > 0) do ... while (i < n);   The head of a `for` sets its count
    before the first test. A change of a copy of the tree for each such place, and in front of them one for all together."""
    def others(fn, branch, name: str) -> bool:                  # values from outside the branch
        if name in {p.name for p in (fn.decl.type.args.params if fn.decl.type.args else ()) if isinstance(p, A.Decl)}:
            return True
        inside, branch.iftrue = branch.iftrue, A.Compound([])
        try:
            return sets(fn.body, name)
        finally:
            branch.iftrue = inside

    def held(rows: list, index: int, s) -> bool:                # set to the same number just before
        ahead = itertools.takewhile(lambda x: isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID), reversed(rows[:index]))
        last = next((x for x in ahead if x.lvalue.name == s.lvalue.name), None)
        return last is not None and last.op == "=" and rewrite.number(last.rvalue) == rewrite.number(s.rvalue)

    def places(tree) -> list:
        fn, found = rewrite.function(tree), []
        for branch, parent, slot, index in rewrite.nodes(tree):
            if not isinstance(branch, A.If) or index is None or not isinstance(branch.iftrue, A.Compound):
                continue
            for s in branch.iftrue.block_items or []:
                if not (isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and number(s.rvalue) is not None):
                    break
                name = s.lvalue.name
                if not reads(branch.cond, name) and not (branch.iffalse and reads(branch.iffalse, name)) and (
                        not rewrite.read_later(tree, branch, name) or not others(fn, branch, name) or held(getattr(parent, slot), index, s)):
                    found.append((getattr(parent, slot), branch, s))
        return found

    def change(which):
        def act(tree) -> bool:
            chosen = [x for k, x in enumerate(places(tree)) if which in (None, k)]
            for rows, branch, s in chosen:
                branch.iftrue.block_items = [x for x in branch.iftrue.block_items if x is not s]
                rows.insert(next(k for k, x in enumerate(rows) if x is branch), s)
            return bool(chosen)
        return act

    count = len(places(tree))
    return [change(k) for k in [*([None] if count > 1 else []), *range(count)]]


def wider_bits(tree) -> int:
    """*(s8 *)p = *(s8 *)p | 64;   ->   *(s16 *)p |= 64;   The compiler changes the one byte in memory either way, but only for a
    field wider than a byte always without a register."""
    count = 0
    for node, parent, slot, index in list(rewrite.nodes(tree)):
        if not isinstance(node, A.Assignment) or not isinstance(place := node.lvalue, A.UnaryOp) or place.op != "*" or cast_name(place) not in ("s8", "u8"):
            continue
        value, op = rewrite.bare(node.rvalue), node.op[:-1]
        if not op:
            if not isinstance(value, A.BinaryOp) or not rewrite.equal(rewrite.bare(value.left), place):
                continue
            value, op = value.right, value.op
        if op not in ("|", "&", "^") or (bits := number(value)) is None:
            continue
        bits = bits & 0xFF if op != "&" else (bits | ~0xFF) if bits >= 0 else bits
        wide = copy.deepcopy(place)
        rewrite.identifier(wide.expr.to_type.type).names = ["s16"]
        new = A.Assignment(op + "=", wide, A.Constant("int", str(bits)))
        if index is None:
            setattr(parent, slot, new)
        else:
            getattr(parent, slot)[index] = new
        count += 1
    return count


def sets_itself(n, name: str) -> bool:
    """Does this node itself, without what is in it, change the variable or take its address?"""
    target = n.lvalue if isinstance(n, A.Assignment) else n.expr if n.op in ("++", "p++", "--", "p--", "&") else None
    return isinstance(target, A.ID) and target.name == name


def fixed_value(fn, e, counter: str) -> bool:
    """Is it the same wherever it is calculated, but for the counter: numbers, addresses and variables that nobody changes,
    and nothing read from memory?"""
    for n in rewrite.walk(e):
        if isinstance(n, (A.FuncCall, A.ArrayRef, A.StructRef, A.Assignment, A.TernaryOp)) or isinstance(n, A.UnaryOp) and n.op not in ("-", "~"):
            return False
        if isinstance(n, A.ID) and n.name != counter:
            times = sum(isinstance(x, (A.Assignment, A.UnaryOp)) and sets_itself(x, n.name) for x in rewrite.walk(fn.body))
            if times > (n.name not in {p.name for p in fn.decl.type.args.params if isinstance(p, A.Decl)} if fn.decl.type.args else 1):
                return False
    return True


def plain_loops(tree, only=None) -> int:
    """if (c) { do { ... } while (c); }   ->   while (c) { ... }   or for (; c; i++) { ... }
    The compiler tests in front of the loop and at its end what the source tests once."""
    fn, count = rewrite.function(tree), one_step(tree, only)
    for items in [b for b in blocks(fn.body)]:
        for at, s in enumerate(items):
            inner = contents(s.iftrue) if isinstance(s, A.If) and s.iffalse is None else []
            if len(inner) != 1 or not isinstance(loop := inner[0], A.DoWhile) or not isinstance(loop.stmt, A.Compound) or not rewrite.equal(s.cond, loop.cond) or \
                    only is not None and loop is not only:
                continue
            body = loop.stmt.block_items or []
            step = advances(body[-1]) if body and not jumps_over(body) else None
            items[at] = A.For(None, s.cond, body[-1], A.Compound(body[:-1])) if step and reads(s.cond, step[0]) else A.While(s.cond, loop.stmt)
            count += 1
    return count + counted_loops(tree, only)


def changes(s, name: str) -> bool:
    """May the statement set the variable, or go on with the loop before its end?"""
    return any(isinstance(n, A.Continue) or isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name
               or isinstance(n, A.UnaryOp) and n.op in ("&", "++", "p++", "--", "p--") and isinstance(n.expr, A.ID) and n.expr.name == name for n in rewrite.walk(s))


def written_products(tree, least: int = 2) -> int:
    """v = i * 581; ... *(v + p + 4) ... *(v + p + 8)   ->   ... *(i * 581 + p + 4) ... *(i * 581 + p + 8)
    The compiler keeps the product of p[i].x and p[i].y by itself, and other registers follow from a variable. For sizes above `least`."""
    fn, count = rewrite.function(tree), 0
    named = lambda node, name: sum(isinstance(n, A.ID) and n.name == name for n in rewrite.walk(node))  # noqa: E731
    for items in blocks(fn.body):
        for s in list(items):
            value = rewrite.bare(s.rvalue) if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) else None
            if isinstance(value, A.BinaryOp) and value.op == "+" and number(value.right) is not None:
                value = rewrite.bare(value.left)
            if not isinstance(value, A.BinaryOp) or value.op != "*" or not isinstance(rewrite.bare(value.left), A.ID) or (number(value.right) or 0) <= least:
                continue
            name, index = s.lvalue.name, rewrite.bare(value.left).name
            d = rewrite.declared(tree, name)
            at = next(k for k, x in enumerate(items) if x is s)
            users = [k for k in range(at + 1, len(items)) if named(items[k], name)]
            if d is None or not (kind := rewrite.identifier(d)) or kind.names[0] not in ("s32", "u32") or not users or \
                    sum(named(x, name) for x in items[at + 1:]) + 1 != named(fn.body, name) or any(sets(items[k], name) for k in users):
                continue
            span = items[at + 1:users[-1] + 1]
            inside = [n for x in span for n in rewrite.walk(x)]
            labels = {n.name for n in inside if isinstance(n, A.Label)}
            if any(sets(x, index) for x in span) or sum(isinstance(n, A.Goto) and n.name in labels for n in rewrite.walk(fn.body)) != \
                    sum(isinstance(n, A.Goto) and n.name in labels for n in inside):
                continue
            for x in span:
                put_for(x, name, lambda: copy.deepcopy(s.rvalue), None)
            items[:] = [x for x in items if x is not s]
            count += 1
    return count


def summed_before_step(tree) -> int:
    """v = f(); x += 1; g(v + 130);   ->   v = f() + 130; x += 1; g(v);"""
    fn, count, counts = rewrite.function(tree), 0, {}
    for items in blocks(fn.body):
        for at in range(len(items) - 2):
            first, step, user = items[at:at + 3]
            if not (isinstance(first, A.Assignment) and first.op == "=" and isinstance(first.lvalue, A.ID) and called(first.rvalue)) or \
                    not (isinstance(step, A.Assignment) and step.op == "+=" and number(step.rvalue) == 1) or not isinstance(user, A.FuncCall):
                continue
            name = first.lvalue.name
            sums = [(k, a) for k, a in enumerate(user.args.exprs if user.args else ()) if isinstance(a, A.BinaryOp) and a.op == "+" and is_index(a.left, name) and number(a.right)]
            if len(sums) != 1 or sum(isinstance(n, A.ID) and n.name == name for n in rewrite.walk(user)) != 1 or reads(step, name) or \
                    not set_before_use(fn.body, name, counts) or next((not is_new(s, name) for s in items[at + 3:] if reads(s, name) or sets(s, name)), False):
                continue
            k, total = sums[0]
            first.rvalue, user.args.exprs[k] = A.BinaryOp("+", first.rvalue, total.right), total.left
            count += 1
    return count


def is_new(s, name: str) -> bool:
    return isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name and not reads(s.rvalue, name)


def cases_apart(tree, every: bool = False) -> int:
    """case 1: case 7: A   ->   case 1: A ... case 7: A,   in the order of the values, neighbours together or every one apart.
    The compiler merges equal bodies, and the registers of the cases between them still count the merged ones."""
    count = 0
    for switch in [n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.Switch) and isinstance(n.stmt, A.Compound)]:
        groups, labels, hit = [], [], False
        for item in switch.stmt.block_items or []:
            if not isinstance(item, (A.Case, A.Default)):
                break
            labels.append(number(item.expr) if isinstance(item, A.Case) else "default")
            if item.stmts:
                groups.append((labels, item.stmts))
                labels = []
        else:
            if labels or not all(isinstance(body[-1], (A.Break, A.Return, A.Goto, A.Continue)) for _, body in groups[:-1]) or any(None in ls for ls, _ in groups) \
                    or any(isinstance(n, A.Label) for _, body in groups for s in body for n in rewrite.walk(s)):
                continue
            out = []
            for ls, body in groups:
                runs = [ls] if "default" in ls else []
                for x in sorted(ls) if not runs else ():
                    if runs and not every and x == runs[-1][-1] + 1:
                        runs[-1].append(x)
                    else:
                        runs.append([x])
                hit |= len(runs) > 1
                if not isinstance(body[-1], (A.Break, A.Return, A.Goto, A.Continue)):
                    body = [*body, A.Break()]
                out += [(run, copy.deepcopy(body)) for run in runs]
            if hit:
                out.sort(key=lambda g: ("default" in g[0], g[0][0] if "default" not in g[0] else 0))
                switch.stmt.block_items = [
                    A.Default(body if last else []) if x == "default" else A.Case(A.Constant("int", str(x)), body if last else [])
                    for run, body in out for k, x in enumerate(run) for last in (k == len(run) - 1,)]
                count += 1
    return count


def own_tails(tree) -> int:
    """switch { case 1: A; goto out; case 2: B; break; }  C;  out:   ->   switch { case 1: A; break; case 2: B; C; break; }  out:
    The end of one case was equal to the end of another, and the compiler has kept only one of the two."""
    count = 0
    for items in blocks(rewrite.function(tree).body):
        for at in range(len(items) - 1, -1, -1):
            switch = items[at]
            if not isinstance(switch, A.Switch) or not isinstance(switch.stmt, A.Compound):
                continue
            end = next((k for k in range(at + 1, len(items)) if isinstance(items[k], A.Label)), None)
            last = end is None and items is rewrite.function(tree).body.block_items         # then `return` leaves as well
            tail = [s for s in items[at + 1:end] if not isinstance(s, A.EmptyStatement)] if end or last else []
            if last and tail and isinstance(tail[-1], A.Return) and tail[-1].expr is None:
                tail.pop()
            out = set()
            for s in items[end:] if end else ():
                if isinstance(s, A.Label) and isinstance(s.stmt, (A.EmptyStatement, type(None))):
                    out.add(s.name)
                elif not isinstance(s, A.EmptyStatement):
                    break
            jumps = {n.name for n in rewrite.walk(switch) if isinstance(n, A.Goto)}
            cases = switch.stmt.block_items or []
            jumps |= {n for n in rewrite.walk(switch) if last and isinstance(n, A.Return) and n.expr is None}
            out |= {n for n in jumps if isinstance(n, A.Return)}
            if not tail or not out & jumps or not all(isinstance(c, (A.Case, A.Default)) for c in cases) or any(isinstance(n, A.Label) for s in tail for n in rewrite.walk(s)):
                continue
            leaves = isinstance(tail[-1], (A.Return, A.Goto))

            def ends(s, inside=True) -> list:
                if isinstance(s, A.Break) and inside:
                    return copy.deepcopy(tail) + ([] if leaves else [A.Break()])
                if (isinstance(s, A.Goto) and s.name in out or s in out) and inside:
                    return [A.Break()]
                if isinstance(s, A.Compound):
                    s.block_items = [x for y in s.block_items or [] for x in ends(y, inside)]
                elif isinstance(s, A.If):
                    for side in ("iftrue", "iffalse"):
                        if (branch := getattr(s, side)) is not None:
                            new = ends(branch, inside)
                            setattr(s, side, new[0] if len(new) == 1 else A.Compound(new))
                return [s]
            for case in cases:
                case.stmts = [x for s in case.stmts or [] for x in ends(s)]
            if cases and (not cases[-1].stmts or not isinstance(cases[-1].stmts[-1], (A.Break, A.Return, A.Goto, A.Continue))):
                cases[-1].stmts += copy.deepcopy(tail)
            if not any(isinstance(c, A.Default) for c in cases):
                if cases and not isinstance(cases[-1].stmts[-1], (A.Break, A.Return, A.Goto, A.Continue)):
                    cases[-1].stmts.append(A.Break())
                cases.append(A.Default(copy.deepcopy(tail)))
            del items[at + 1:end]
            count += 1
    return count


def one_counter(tree) -> int:
    """Counters of loops that are not inside each other become one variable: the authors declared an `i` at the top and
    used it for every loop. Only counters that nothing outside their loops mentions."""
    fn, count = rewrite.function(tree), 0
    loops = [n for n, *_ in rewrite.nodes(tree) if isinstance(n, A.For)]
    heads: dict[str, list] = {}
    for loop in loops:
        if isinstance(loop.init, A.Assignment) and loop.init.op == "=" and isinstance(loop.init.lvalue, A.ID) \
                and (name := loop.init.lvalue.name) == stepped(loop.next):
            heads.setdefault(name, []).append(loop)
    kinds = {d.name: tuple(k.names) for d in fn.body.block_items or [] if isinstance(d, A.Decl) and (k := rewrite.identifier(d))}
    own = [n for n, mine in heads.items() if n in kinds and
           len(list(rewrite.uses(fn.body, n))) == sum(len(list(rewrite.uses(x, n))) for x in mine)]
    kept: list[str] = []
    for name in own:
        for other in kept:
            if kinds[other] == kinds[name] and not any(rewrite.uses(a, y) for x, y in ((name, other), (other, name)) for a in heads[x]):
                for n, *_ in rewrite.nodes(tree):
                    if isinstance(n, A.ID) and n.name == name:
                        n.name = other
                fn.body.block_items = [d for d in fn.body.block_items if not (isinstance(d, A.Decl) and d.name == name)]
                heads[other] += heads.pop(name)
                count += 1
                break
        else:
            kept.append(name)
    return count


# --- results returned where they are known --------------------------------------------------------------------------------

def direct_returns(tree) -> int:
    """v = E; return v;   ->   return E;   also where every branch in front of the return ends by setting v"""
    fn, count = rewrite.function(tree), 0
    own = {d.name for d in fn.body.block_items or [] if isinstance(d, A.Decl) and simple_type(d)}
    own -= {rewrite.bare(n.expr).name for n, *_ in rewrite.nodes(tree)
            if isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(rewrite.bare(n.expr), A.ID)}
    changed = True
    while changed:
        changed = False
        for items in blocks(fn.body):
            for at, s in enumerate(items):
                value = rewrite.bare(s.expr) if isinstance(s, A.Return) and s.expr is not None else None
                before = [k for k in range(at) if not isinstance(items[k], A.EmptyStatement)]
                if not isinstance(value, A.ID) or value.name not in own or not before:
                    continue
                last = items[before[-1]]
                if not (found := setters(last, value.name)) or not sets_last(last, value.name):
                    continue
                items[before[-1]:at + 1] = with_tail(tree, last, value.name, [s]).block_items
                count, changed = count + found, True
                break
            if changed:
                break
    return count


def setters(s, name: str) -> int:
    """At how many ends of the statement the variable is set."""
    if isinstance(s, A.Compound):
        return setters(s.block_items[-1], name) if s.block_items else 0
    if isinstance(s, A.If):
        return setters(s.iftrue, name) + (setters(s.iffalse, name) if s.iffalse is not None else 0)
    return int(isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name)


# --- guards ------------------------------------------------------------------------------------------------------------

def leave_early(tree) -> int:
    """if (c) { ...; return x; } return 0;   ->   if (!c) return 0;  ...; return x;
    and no `else` behind a branch that leaves. The code of the short way then stands in front, or is shared with one there."""
    count = 0
    changed = True
    while changed:
        changed = False
        for items in blocks(rewrite.function(tree).body):
            for at, s in enumerate(items):
                if not isinstance(s, A.If):
                    continue
                rest = [x for x in items[at + 1:] if not isinstance(x, A.EmptyStatement)]
                own = [x.name for side in (s.iftrue, s.iffalse) if side is not None for x in contents(side) if isinstance(x, A.Decl)]
                if own and (rest or s.iffalse is None or any(isinstance(x, A.Decl) for x in contents(s.iftrue)) or
                            sum(isinstance(n, A.Decl) and n.name in own for n, *_ in rewrite.nodes(tree)) > len(own)):
                    continue        # a variable of a block lives until the block ends
                if s.iffalse is not None and short_way(s.iffalse) and not short_way(s.iftrue):
                    items[at:at + 1] = [A.If(rewrite.negated(s.cond), s.iffalse, None), *contents(s.iftrue)]
                elif s.iffalse is not None and not goes_on(s.iftrue):
                    items[at:at + 1] = [A.If(s.cond, s.iftrue, None), *contents(s.iffalse)]
                elif s.iffalse is None and len(rest) == 1 and short_way(rest[0]) and not short_way(s.iftrue) and not goes_on(s.iftrue):
                    items[at:] = [A.If(rewrite.negated(s.cond), A.Compound(rest), None), *contents(s.iftrue)]
                else:
                    continue
                count, changed = count + 1, True
                break
            if changed:     # the statements have moved to another list
                break
    return count


def own_returns(tree) -> int:
    """A jump to a short return, or a `break` to one, is that return."""
    body, count, ends = rewrite.function(tree).body, 0, {}
    for items in blocks(body):
        for at, s in enumerate(items):
            behind = next((x for x in items[at + 1:] if not isinstance(x, A.EmptyStatement)), None)
            if isinstance(s, A.Label) and isinstance(s.stmt, A.EmptyStatement) and behind is not None and short_way(behind):
                ends[s.name] = only(behind)
    changes = [(n, ends[n.name]) for n, *_ in rewrite.nodes(tree) if isinstance(n, A.Goto) and n.name in ends]

    def visit(items: list, after) -> None:
        for at, s in enumerate(items):
            behind = next((x for x in items[at + 1:] if not isinstance(x, (A.EmptyStatement, A.Label))), after)
            if isinstance(s, (A.For, A.While, A.DoWhile)):
                if behind is not None and short_way(behind):
                    changes.extend((n, only(behind)) for n in below(A.Compound(contents(s.stmt)), (A.For, A.While, A.DoWhile, A.Switch)) if isinstance(n, A.Break))
                behind = None
            for part in [s.iftrue, s.iffalse] if isinstance(s, A.If) else blocks(s):
                visit(part if isinstance(part, list) else contents(part) if part is not None else [], behind if isinstance(s, A.If) else None)

    visit(body.block_items or [], None)
    for n, end in {id(n): (n, end) for n, end in changes}.values():
        rewrite.replace(tree, n, copy.deepcopy(end))
        count += 1
    for items in blocks(body):
        items[:] = [x for x in items if not (isinstance(x, A.Label) and x.name in ends)]
    return count


def early_exits(tree) -> int:
    """leave_early, where a jump to a short return is that return."""
    body, count = rewrite.function(tree).body, own_returns(tree)
    for items in blocks(body):          # from the outside inwards: the return behind a nest is the one behind each of its levels
        rest = [x for x in items if not isinstance(x, A.EmptyStatement)][-2:]
        if len(rest) == 2 and isinstance(rest[0], A.If) and rest[0].iffalse is None and short_way(rest[1]) and isinstance(rest[0].iftrue, A.Compound):
            inner = rest[0].iftrue.block_items or []
            if inner and isinstance(inner[-1], A.If) and inner[-1].iffalse is None and goes_on(inner[-1]):
                inner.append(copy.deepcopy(only(rest[1])))
                count += 1
    return count + leave_early(tree)


def contents(s) -> list:
    return list(s.block_items or []) if isinstance(s, A.Compound) else [s]


def only(s):
    """The statement in a block of one."""
    while isinstance(s, A.Compound) and len(s.block_items or []) == 1:
        s = s.block_items[0]
    return s


def short_way(s) -> bool:
    """Only a return of a number or variable, or without a value."""
    s = only(s)
    return isinstance(s, A.Return) and (s.expr is None or rewrite.number(s.expr) is not None or isinstance(rewrite.bare(s.expr), (A.Constant, A.ID)))


# --- assertions ------------------------------------------------------------------------------------------------------

SPLIT_PATH, FORMAT, MARK = "cm_fn_00944cff", "cm_fn_00944c9f", 0x00B67A34
BUILD_DATE = "cm_fn_0090d130"


def no_arguments(tree) -> None:
    """The function that returns the date of the build takes nothing: what is pushed before it is for the next call."""
    for n in below(tree, ()):
        if called(n) == BUILD_DATE:
            rewrite.bare(n).args = None
        elif isinstance(n, A.Decl) and n.name == BUILD_DATE and isinstance(n.type, A.FuncDecl):
            n.type.args = None


def assertions(tree, held: dict | None = None) -> int:
    """The game's assertion is a macro: a block with two buffers for the file name, a message, and a global set to 0.
    The compiler merges the ends of several into one, and the accepted C shows that; here each gets its own again.
    `held` gets the number of bytes that each variable held for these buffers."""
    no_arguments(tree)
    fn, count, buffers = rewrite.function(tree), 0, set()
    lines = {line.name for n in below(fn.body, ()) if called(n) == FORMAT and n.args for line in map(rewrite.bare, n.args.exprs[5:6] or n.args.exprs[-1:])
             if isinstance(line, A.ID)}
    sites = [(items, s, after) for items, after in places(fn.body, []) for s in items
             if site(s) or isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name in lines and number(s.rvalue) is not None]
    for items, s, after in sites:
        at = next((i for i, x in enumerate(items) if x is s), None)
        labels = {x.name: (b, i, a) for b, a in places(fn.body, []) for i, x in enumerate(b) if isinstance(x, A.Label)}
        count += at is not None and expand(items, at, after, labels, buffers)
    for name in {b[0] for b in buffers} if held is not None else ():
        held[name] = 256 * sum(b[0] == name for b in buffers)
    if count:
        prune(tree)
        unread(tree)
        for items in blocks(fn.body):
            for at in range(len(items) - 1, -1, -1):
                assertion_first(items, at)
    return count


def assertion_first(items, at: int) -> None:
    """if (c) { A } ASSERT  ->  if (!c) { ASSERT } else { A }"""
    s = items[at]
    if not isinstance(s, A.If) or not isinstance(s.iftrue, A.Compound) or not s.iftrue.block_items or is_assertion(s.iftrue.block_items[0]):
        return
    if isinstance(s.iffalse, A.Compound) and s.iffalse.block_items and is_assertion(s.iffalse.block_items[0]):
        s.cond, s.iftrue, s.iffalse = rewrite.negated(s.cond), s.iffalse, s.iftrue
    elif s.iffalse is None and at + 1 < len(items) and is_assertion(items[at + 1]) and not goes_on(s.iftrue):
        end = next((k for k in range(at + 1, len(items)) if isinstance(items[k], (A.Label, A.Case, A.Default))), len(items))
        items[at:end] = [A.If(rewrite.negated(s.cond), A.Compound(items[at + 1:end]), s.iftrue)]


def is_assertion(s) -> bool:
    return isinstance(s, A.Compound) and any(site(x) for x in s.block_items or [])


def prune(tree) -> None:
    """Remove labels without a jump and statements that nothing reaches."""
    fn, size = rewrite.function(tree), None
    while size != (size := sum(1 for _ in below(fn.body, ()))):
        wanted = {n.name for n in below(fn.body, ()) if isinstance(n, A.Goto)}
        for items, _ in list(places(fn.body, [])):
            kept, reached = [], True
            for s in items:
                while isinstance(s, A.Label) and s.name not in wanted:
                    s = s.stmt
                if reached or any(isinstance(n, (A.Label, A.Case, A.Default, A.Decl)) for n in below(s, ())):
                    kept.append(s)
                    reached = goes_on(s)
            items[:] = kept


def unread(tree) -> None:
    """Remove stores to variables that nothing reads."""
    fn = rewrite.function(tree)
    names = {d.name for d in fn.body.block_items if isinstance(d, A.Decl) and simple_type(d)}
    size = None
    while size != (size := sum(1 for _ in below(fn.body, ()))):
        read = collections.Counter(n.name for n in below(fn.body, ()) if isinstance(n, A.ID))
        read.subtract(n.lvalue.name for n in below(fn.body, ()) if isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID))
        for items in blocks(fn.body):
            items[:] = [s for s in items if not (
                isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name in names
                and not read[s.lvalue.name] and not any(isinstance(n, (A.FuncCall, A.Assignment)) for n in below(s.rvalue, ())))]


def depth(s) -> int:
    """How many blocks stand inside each other."""
    return isinstance(s, A.Compound) + max(map(depth, s), default=0)


def shallower(tree) -> None:
    """if (a) { A } else { if (b) { B } else { ... } }   ->   if (a) { A return; } if (b) { B return; } ...
    The compiler takes 128 blocks inside each other, so a longer ladder was not written as one: each step leaves it."""
    fn, count = rewrite.function(tree), 0
    if depth(fn.body) <= 100:
        return
    nothing = isinstance(fn.decl.type.type, A.TypeDecl) and getattr(fn.decl.type.type.type, "names", None) == ["void"]
    todo = [fn.body.block_items]
    while todo:
        items = todo.pop()
        for at in range(len(items) - 1, -1, -1):
            s = items[at]
            if not isinstance(s, A.If) or depth(s) < 20:
                continue
            count += 1
            leave = A.Return(None) if nothing and items is fn.body.block_items and at + 1 == len(items) else A.Goto(f"behind_{count}")
            flat, jumps = [], False
            while isinstance(s, A.If) and s.iffalse is not None:
                if depth(s.iftrue) > depth(s.iffalse):
                    s.cond, s.iftrue, s.iffalse = rewrite.negated(s.cond), s.iffalse, s.iftrue
                step, rest = (x.block_items or [] if isinstance(x, A.Compound) else [x] for x in (s.iftrue, s.iffalse))
                if any(isinstance(x, A.Decl) for x in rest):
                    break
                if not step or goes_on(step[-1], True):
                    step, jumps = [*step, copy.copy(leave)], True
                flat += [A.If(s.cond, A.Compound(step), None), *rest[:-1]]
                s = rest[-1] if rest else A.EmptyStatement()
            flat.append(s)
            if jumps and isinstance(leave, A.Goto):
                flat.append(A.Label(leave.name, A.EmptyStatement()))
            items[at:at + 1] = flat
        todo += [b for s in items for b in blocks(s) if depth(A.Compound(b)) > 20]


def goes_on(s, switches: bool = False) -> bool:
    """Is what stands behind `s` reached? A jump may lead to a label in it. With `switches`, a switch can end the path too;
    dead code behind one was in the original source and changes what the compiler makes, so it is only for a tree that does not
    compile otherwise."""
    if isinstance(s, (A.Return, A.Goto, A.Break, A.Continue)):
        return False
    if isinstance(s, A.Label):
        return goes_on(s.stmt, switches)
    if isinstance(s, A.Compound):
        on = True
        for x in s.block_items or []:
            if on or any(isinstance(n, A.Label) for n in rewrite.walk(x)):
                on = goes_on(x, switches)
        return on
    if isinstance(s, A.If):
        return s.iffalse is None or goes_on(s.iftrue, switches) or goes_on(s.iffalse, switches)
    if isinstance(s, A.Switch) and switches:
        cases = s.stmt.block_items or [] if isinstance(s.stmt, A.Compound) else []
        return not any(isinstance(c, A.Default) for c in cases) or breaks(s.stmt) or all(map(goes_on, cases[-1].stmts or []))
    return True


def breaks(s) -> bool:
    """Is there a `break` that ends the switch around it?"""
    return isinstance(s, A.Break) or not isinstance(s, (A.Switch, A.While, A.DoWhile, A.For)) and any(map(breaks, s))


def narrow_scopes(tree) -> int:
    """goto l; ... Date d(p); f(&d); ... l:   ->   goto l; ... { Date d(p); f(&d); } ... l:
    C++ allows no jump past the beginning of an object into its scope."""
    body, count = rewrite.function(tree).body, 0
    for items in blocks(body):
        at = len(items)
        while at:
            at -= 1
            m = re.fullmatch(r"(?:object|made)__[A-Z]\w*?__(\w+)", called(items[at]))
            if not m:
                continue
            behind = {n.name: k for k in range(at + 1, len(items)) for n in rewrite.walk(items[k]) if isinstance(n, A.Label)}
            inside = {id(n) for s in items[at:] for n in rewrite.walk(s)}
            passed = [behind[n.name] for n in rewrite.walk(body) if isinstance(n, A.Goto) and n.name in behind and id(n) not in inside]
            last = max((k for k in range(at, len(items)) if any(isinstance(n, A.ID) and n.name == m[1] for n in rewrite.walk(items[k]))), default=at)
            if passed and last < min(passed) and not any(isinstance(s, A.Decl) for s in items[at:last + 1]):
                items.insert(last + 1, A.FuncCall(A.ID("scope__end"), None))
                items.insert(at, A.FuncCall(A.ID("scope__begin"), None))
                count += 1
    known = {d.name for d in tree.ext if isinstance(d, A.Decl)}
    for name in ("scope__begin", "scope__end") if count else ():
        if name not in known:
            nothing = A.TypeDecl(name, [], None, A.IdentifierType(["void"]))
            tree.ext.insert(0, A.Decl(name, [], [], [], [], A.FuncDecl(None, nothing), None, None))
    return count


def site(s) -> bool:
    return called(s) == SPLIT_PATH and len(rewrite.bare(s).args.exprs) == 5


def called(s) -> str:
    s = rewrite.bare(s) if isinstance(s, A.Node) else s
    return s.name.name if isinstance(s, A.FuncCall) and isinstance(s.name, A.ID) else ""


def expand(items, at: int, after, labels, buffers: set) -> bool:
    """Follow what runs from items[at], the first call of an assertion or the line number set for it, to its end.
    `buffers` gets the variable and the address of its two buffers."""
    block, i, path, known, message, seen, first = items, at, [], {}, None, set(), None
    ended = here = None
    while ended is None:
        if i >= len(block):
            if not after:
                ended = A.Return(None)
                break
            (block, i), after = after[0], after[1:]
            if isinstance(block, WayBack):
                return False
            continue
        s, i = block[i], i + 1
        while isinstance(s, A.Label):
            s = s.stmt
        if isinstance(s, A.Goto):
            if s.name not in labels or s.name in seen:
                return False
            seen.add(s.name)
            block, i, after = labels[s.name]
        elif isinstance(s, A.Compound):
            block, i, after = s.block_items or [], 0, [(block, i), *after]
        elif isinstance(s, (A.Case, A.Default)):
            block, i, after = s.stmts or [], 0, [(block, i), *after]
        elif isinstance(s, A.Break):
            left = next((k for k, x in enumerate(after) if isinstance(x[0], (SwitchEnd, WayBack))), None)
            if left is None:
                return False
            block, i, after = [], 0, after[left + 1:]
        elif isinstance(s, A.Return):
            ended = s
        elif isinstance(s, A.EmptyStatement):
            pass
        elif isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and message is None:
            known[s.lvalue.name] = put(s.rvalue, known)
            path.append(s)
        elif isinstance(s, (A.FuncCall, A.Cast, A.Assignment)):
            if site(s) and first is None:
                first = put(s, known)
                continue
            if called(s) == FORMAT:
                if message is not None or first is None:
                    return False
                message = s = put(s, known)
            path.append(s)
            if message is not None and marks(s):
                if block is items and not any(isinstance(n, A.Label) and n.name not in seen for x in items[at + 1:i] for n in below(x, ())):
                    here = i
                    break
        else:
            return False
    call = rewrite.bare(message) if message is not None else None
    if call is None or first is None or len(call.args.exprs) not in (6, 7) or number(call.args.exprs[5]) is None or not any(marks(s) for s in path):
        return False
    names = ["file_name", "file_type"]
    if any(isinstance(n, A.ID) and not n.name.startswith("cm_") for n in below(rewrite.bare(first).args.exprs[0], ())):
        return False
    for e in rewrite.bare(first).args.exprs[3:5]:
        buffers |= {(n.name, *(x.value for x in below(e, ()) if isinstance(x, A.Constant))) for n in below(e, ()) if isinstance(n, A.ID)}
    rewrite.bare(first).args.exprs[3:5] = [A.ID(n) for n in names]
    call.args.exprs[3:5] = [A.ID(n) for n in names]
    last = next(k for k, s in enumerate(path) if marks(s))
    inner = [s for s in path[:last + 1] if not (isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name in known)]
    whole = A.Compound([buffer(n) for n in names] + [first] + copy.deepcopy(inner))
    if here is not None:
        items[at:here] = [whole]
    else:
        end = next((k for k in range(at + 1, len(items)) if any(isinstance(n, (A.Label, A.Case, A.Default)) for n in below(items[k], ()))), len(items))
        items[at:end] = [whole] + copy.deepcopy(path[last + 1:]) + [copy.deepcopy(ended)]
    return True


def marks(s) -> bool:
    """*(u32 *)0x00b67a34 = 0"""
    return isinstance(s, A.Assignment) and isinstance(s.lvalue, A.UnaryOp) and s.lvalue.op == "*" and \
        number(strip(s.lvalue.expr)) == MARK


def strip(node):
    while isinstance(node, A.Cast):
        node = node.expr
    return node


def buffer(name: str):
    return A.Decl(name, [], [], [], [], A.ArrayDecl(A.TypeDecl(name, [], None, A.IdentifierType(["u8"])),
                                                    A.Constant("int", "256"), []), None, None)


# --- stores ----------------------------------------------------------------------------------------------------------

def parameters_in_order(tree) -> None:
    """A run of stores that keeps several parameters keeps them in their order; the compiler loads them the other way."""
    fn = rewrite.function(tree)
    order = {d.name: i for i, d in enumerate(fn.decl.type.args.params if fn.decl.type.args else ())}
    items, run = fn.body.block_items or [], []
    for i, s in enumerate(items):
        if isinstance(s, (A.Decl, A.EmptyStatement)) or called(s) == "state__":
            continue
        if not isinstance(s, A.Assignment) or any(isinstance(n, A.FuncCall) for n in below(s, ())):
            break
        value = strip(s.rvalue)
        if s.op == "=" and isinstance(value, A.ID) and value.name in order and not isinstance(s.lvalue, A.ID):
            run.append((i, order[value.name]))
    if len(run) > 1 and run != sorted(run, key=lambda x: x[1]):
        first = run[0][0]
        moved = [items[i] for i, _ in sorted(run, key=lambda x: x[1])]
        rest = [s for s in items if not any(s is m for m in moved)]
        items[:] = rest[:first] + moved + rest[first:]


def bytes_of_ones(tree) -> None:
    """*(u8 *)p = 0xff  ->  *(s8 *)p = -1: the compiler treats the two differently"""
    for s in below(rewrite.function(tree).body, ()):
        if isinstance(s, A.Assignment) and s.op == "=" and number(s.rvalue) == 0xFF and isinstance(s.lvalue, A.UnaryOp) \
                and s.lvalue.op == "*" and cast_name(s.lvalue) == "u8":
            s.lvalue = copy.deepcopy(s.lvalue)
            s.lvalue.expr.to_type.type.type.type.names = ["s8"]
            s.rvalue = A.UnaryOp("-", A.Constant("int", "1"))


def disc_check(tree) -> bool:
    """The endless loop that asks for the game's disc, as the call of the inline function in disc.h."""
    fn = rewrite.function(tree)
    named = lambda node, name: isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) and node.name.name.endswith(name)  # noqa: E731
    for items in blocks(fn.body):
        for at, loop in enumerate(items):
            if not isinstance(loop, A.While) or number(loop.cond) in (None, 0):
                continue
            inside = list(rewrite.walk(loop.stmt))
            strings = {rewrite.number(rewrite.without_casts(n.args.exprs[1])) for n in inside if named(n, "fn_0066f4e0")}
            found = [n for n in inside if isinstance(n, A.If) and any(named(c, "fn_004c0aa0") for c in rewrite.walk(n.cond))]
            if len(found) != 1 or strings != {0x987DF4, 0x987DC4} or not any(named(n, "fn_005e8290") for n in inside):
                continue
            rest = contents(found[0].iftrue)
            if isinstance(rest[-1], A.Break):
                rest.pop()
            elif not isinstance(rest[-1], (A.Return, A.Goto)):
                continue
            behind = items[at + 1:]
            if rest and not isinstance(rest[-1], A.Goto) or isinstance(rest[-1], A.Goto) and len(rest) > 1:
                behind = [s for s in behind if not isinstance(s, A.Goto)]       # back into the loop, never reached
            items[at:] = [A.FuncCall(A.ID("check_disc"), None), *rest, *behind]
            for one in blocks(fn.body):         # the addresses of the two system functions
                one[:] = [s for s in one if not (isinstance(s, A.Assignment) and any(rewrite.read_from(s.rvalue, a) for a in (0x9670F8, 0x967100))
                                                 and isinstance(s.lvalue, A.ID) and len(list(rewrite.uses(fn.body, s.lvalue.name))) == 1)]
            text = "void check_disc(void);"
            tree.ext[:0] = [d for d in CParser().parse(text).ext if isinstance(d, A.Decl)]
            return True
    return False


def steps(s) -> tuple[str, int] | None:
    """`x = x + 12` -> (x, 12)"""
    if isinstance(s, A.UnaryOp) and s.op in ("++", "p++", "--", "p--") and isinstance(s.expr, A.ID):
        return s.expr.name, 1 if "+" in s.op else -1
    if not isinstance(s, A.Assignment) or not isinstance(s.lvalue, A.ID):
        return None
    by, value = None, rewrite.bare(s.rvalue)
    if s.op in ("+=", "-="):
        by = rewrite.number(value)
    elif s.op == "=" and isinstance(value, A.BinaryOp) and value.op in ("+", "-") and is_index(value.left, s.lvalue.name):
        by = rewrite.number(value.right)
    return (s.lvalue.name, -by if "-" in (s.op[0], getattr(value, "op", "")) else by) if by else None


def sets(node, name: str) -> bool:
    return any(isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name or
               isinstance(n, A.UnaryOp) and n.op in ("++", "p++", "--", "p--", "&") and isinstance(n.expr, A.ID) and n.expr.name == name
               for n in rewrite.walk(node))


def sets_first(s, name: str) -> bool:
    """The first mention of the variable in the statement gives it a new value."""
    if isinstance(s, A.If):
        return not reads(s.cond, name) and all(side is None or not reads(side, name) or sets_first(side, name) for side in (s.iftrue, s.iffalse))
    if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name:
        return not reads(s.rvalue, name)
    if isinstance(s, A.Compound):
        return next((sets_first(x, name) for x in s.block_items or [] if reads(x, name)), False)
    return False


def loops_with_way(fn) -> list:
    """(loop, [(list, place), ...] from the loop outwards to the next loop or the whole function)"""
    out = []

    def visit(node, chain: list) -> None:
        if isinstance(node, A.Compound):
            for at, s in enumerate(node.block_items or []):
                visit(s, [(node.block_items, at), *chain])
        elif isinstance(node, A.If):
            for side in (node.iftrue, node.iffalse):
                if side is not None:
                    visit(side, chain)
        elif isinstance(node, (A.DoWhile, A.While, A.For)):
            if isinstance(node.stmt, A.Compound):
                out.append((node, chain))
                visit(node.stmt, [])
        else:
            for child in node:
                visit(child, [])

    visit(fn.body, [])
    return out


def in_every_loop(tree, change) -> int:
    """Apply the change until no loop allows another."""
    fn, count = rewrite.function(tree), 0
    while any(change(loop, chain) for loop, chain in loops_with_way(fn)):
        count += 1
    return count


def first_value(name: str, chain: list) -> tuple | None:
    """(list, statement) that gives the variable its value before the loop"""
    for items, at in chain:
        for s in reversed(items[:at]):
            if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name:
                return items, s
            if isinstance(s, (A.Label, A.Goto)) or sets(s, name):
                return None
    return None


def used_behind(name: str, chain: list) -> bool:
    for items, at in chain:
        for s in items[at + 1:]:
            if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == name:
                return reads(s.rvalue, name)
            if reads(s, name):
                return not sets_first(s, name)
    return False


def one_scaled_index(loop, chain: list) -> bool:
    body = contents(loop.stmt)
    found = {}
    for at, s in enumerate(body):
        if (step := steps(s)) and not any(sets(x, step[0]) for x in body if x is not s):
            found[step[0]] = at, step[1]
    for name, (at, by) in found.items():
        for index, (beside, one) in found.items():
            if index == name or abs(one) != 1 or abs(by) < 2:
                continue
            times = by * one
            low, high = sorted((at, beside))
            if any(reads(s, name) or reads(s, index) or isinstance(s, A.Continue) for s in body[low + 1:high]):
                continue
            start, start_index = first_value(name, chain), first_value(index, chain)
            if start is None or start_index is None:
                continue
            value, base = rewrite.bare(start[1].rvalue), None
            if rewrite.number(value) is not None and rewrite.number(start_index[1].rvalue) is not None:
                base = rewrite.number(value) - rewrite.number(start_index[1].rvalue) * times
            elif isinstance(value, A.BinaryOp) and value.op == "*" and is_index(value.left, index) and rewrite.number(value.right) == times:
                base = 0
            if base != 0:
                continue
            if used_behind(name, chain):
                continue
            for n in list(rewrite.walk(loop)):
                for field, child in n.children():
                    if isinstance(child, A.ID) and child.name == name and n is not body[at]:
                        put_child(n, field, A.BinaryOp("*", A.ID(index), A.Constant("int", str(times)) if times > 0 else
                                                       A.UnaryOp("-", A.Constant("int", str(-times)))))
            loop.stmt.block_items = [s for k, s in enumerate(body) if k != at]
            start[0][:] = [s for s in start[0] if s is not start[1]]
            return True
    return False


def scaled_indexes(tree) -> int:
    """i = 0; o = 0; do { ... t + o ...; i++; o += 12; }   ->   i = 0; do { ... t + i * 12 ...; i++; }
    The source has one index; the compiler steps the product beside it."""
    return in_every_loop(tree, one_scaled_index)


def one_pointer(loop, chain: list) -> bool:
    """q = p + 194; do { *(q - 60) ... *q ...; q += 200; }   ->   q = p; do { *(q + 134) ... *(q + 194) ...; q += 200; }
    The compiler moves the pointer to the middle of what the loop uses, for short offsets."""
    body = contents(loop.stmt)
    for s in body:
        step = steps(s)
        start = step and not any(sets(x, step[0]) for x in body if x is not s) and first_value(step[0], chain)
        value = start and rewrite.bare(start[1].rvalue)
        if not start or not isinstance(value, A.BinaryOp) or value.op != "+" or rewrite.number(value.right) in (None, 0) or \
                rewrite.number(value.left) is not None or used_behind(step[0], chain) or abs(step[1]) < 8:
            continue
        name, by = step[0], rewrite.number(value.right)
        spots = []
        for n in rewrite.walk(loop):
            for field, child in n.children():
                if isinstance(child, A.ID) and child.name == name and n is not s and not any(n is x for x in rewrite.walk(s)):
                    offset = n if isinstance(n, A.BinaryOp) and n.op in ("+", "-") and n.left is child and rewrite.number(n.right) is not None else None
                    spots.append((n, field, offset))
        if not any(offset is not None for *_, offset in spots) or not all(offset is not None or isinstance(n, (A.Cast, A.UnaryOp)) for n, _, offset in spots):
            continue
        for n, field, offset in spots:
            if offset is None:
                put_child(n, field, A.BinaryOp("+", A.ID(name), A.Constant("int", str(by))))
                continue
            total = by + rewrite.number(offset.right) * (1 if offset.op == "+" else -1)
            offset.op, offset.right = "+" if total >= 0 else "-", A.Constant("int", str(abs(total)))
        start[1].rvalue = value.left
        return True
    return False


def whole_pointers(tree) -> int:
    return in_every_loop(tree, one_pointer)


def terms(node, sign: int = 1) -> list[tuple[int, object]]:
    """a * 55 - b - 3  ->  [(55, a), (-1, b), (-3, None)]"""
    node = rewrite.without_casts(node)
    if isinstance(node, A.BinaryOp) and node.op in ("+", "-"):
        return terms(node.left, sign) + terms(node.right, sign if node.op == "+" else -sign)
    if (n := rewrite.number(node)) is not None:
        return [(sign * n, None)]
    if isinstance(node, A.BinaryOp) and node.op == "*" and (n := rewrite.number(node.right)) is not None:
        return [(sign * n, node.left)]
    return [(sign, node)]


def table_rows(tree) -> int:
    """v = i * 55; f(b + v * 2, *(b + v * 2 + 95));   ->   v = i * 110 + b; f(v, *(v + 95));
    The compiler takes a factor that an address can hold out of the size of a row."""
    count = 0
    for items in blocks(rewrite.function(tree).body):
        for s in list(items):
            if not (isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID)) or reads(s.rvalue, s.lvalue.name):
                continue
            name, parts, at = s.lvalue.name, terms(s.rvalue), next(k for k, x in enumerate(items) if x is s)
            size = math.gcd(*(c for c, _ in parts))
            if size < 3 or parts[0][0] < 0 or parts[0][1] is None:
                continue
            behind = A.Compound(items[at + 1:])
            places = [(up, slot, n) for up in rewrite.walk(behind) for slot, n in up.children()
                      if isinstance(n, A.BinaryOp) and n.op == "+" and isinstance(n.right, A.BinaryOp) and n.right.op == "*"
                      and isinstance(n.right.left, A.ID) and n.right.left.name == name and rewrite.number(n.right.right) in (2, 4, 8)]
            total = len(rewrite.uses(rewrite.function(tree).body, name)) - len(rewrite.uses(A.Compound([s]), name))
            if len(places) < 2 or len(places) != total:
                continue
            base, factor = places[0][2].left, rewrite.number(places[0][2].right.right)
            if any(not rewrite.equal(n.left, base) or rewrite.number(n.right.right) != factor for _, _, n in places) or not isinstance(base, A.ID):
                continue
            # the row begins behind the base: only plain values may be set in between
            first = next(k for k, x in enumerate(items) if k > at and reads(x, name))
            between = items[at + 1:first]
            new = max([k for k, x in enumerate(between) if sets(x, base.name)], default=-1) + 1
            if any(sets(x, base.name) for x in items[first:]) or any(
                    not isinstance(x, A.Assignment) or not isinstance(x.lvalue, A.ID) or reads(s.rvalue, x.lvalue.name)
                    or any(isinstance(n, A.FuncCall) for n in rewrite.walk(x)) for x in between[:new]):
                continue
            for up, slot, _ in places:
                put_child(up, slot, A.ID(name))
            row = None
            for c, x in parts:
                c //= size
                part = A.Constant("int", str(abs(c))) if x is None else x if abs(c) == 1 else A.BinaryOp("*", x, A.Constant("int", str(abs(c))))
                row = part if row is None else A.BinaryOp("+" if c > 0 else "-", row, part)
            s.rvalue = A.BinaryOp("+", A.BinaryOp("*", row, A.Constant("int", str(size * factor))), A.ID(base.name))
            items.insert(at + 1 + new, s)
            del items[at]
            count += 1
    return count


def skipped_rests(tree) -> int:
    """if (c) goto L; A;  where the block ends at L   ->   if (!c) { A; }
    A jump to a shared return makes the compiler write that return out behind the condition."""
    count = 0

    def visit(items: list, after: set) -> None:
        nonlocal count
        for at in range(len(items) - 1, -1, -1):
            s, ends, k = items[at], set(), at + 1
            while k < len(items) and isinstance(items[k], (A.Label, A.EmptyStatement)):
                if isinstance(items[k], A.Label):
                    ends.add(items[k].name)
                    if not isinstance(items[k].stmt, A.EmptyStatement):
                        break
                k += 1
            if k == len(items):
                ends |= after
            for part in [s.iftrue, s.iffalse] if isinstance(s, A.If) else [s] if isinstance(s, A.Compound) else []:
                if isinstance(part, A.Compound) and part.block_items:
                    visit(part.block_items, ends)
            if not isinstance(s, (A.If, A.Compound)):
                for part in blocks(s):
                    visit(part, set())
            if not isinstance(s, A.If) or s.iffalse is not None:
                continue
            jump = s.iftrue.block_items[0] if isinstance(s.iftrue, A.Compound) and len(s.iftrue.block_items or []) == 1 else s.iftrue
            if not isinstance(jump, A.Goto):
                continue
            end = next((k for k in range(at + 1, len(items)) if isinstance(items[k], A.Label) and items[k].name == jump.name), len(items))
            rest = items[at + 1:end]
            if not rest or end == len(items) and jump.name not in after or any(isinstance(x, (A.Label, A.Decl)) for x in rest):
                continue
            s.cond, s.iftrue = rewrite.negated(s.cond), A.Compound(rest)
            del items[at + 1:end]
            count += 1

    body = rewrite.function(tree).body
    visit(body.block_items or [], set())
    if count:
        used = {n.name for n in rewrite.walk(body) if isinstance(n, A.Goto)}
        for items in blocks(body):
            items[:] = [x for x in items if not (isinstance(x, A.Label) and x.name not in used and isinstance(x.stmt, A.EmptyStatement))]
    return count


def one_ending(tree) -> int:
    """if (c) { return f() == n; } return g() == n;   ->   if (c) { result = f(); } else { result = g(); } return result == n;
    The compiler copies a short end into both branches."""
    fn, count, name = rewrite.function(tree), 0, "result"
    for items in blocks(fn.body):
        s = items[-2] if len(items) > 1 and isinstance(items[-1], A.Return) else items[-1] if items else None
        if not isinstance(s, A.If) or (s.iffalse is None) == (s is items[-1]):
            continue
        ends = [s.iftrue.block_items or [] if isinstance(s.iftrue, A.Compound) else [], items[-1:] if s.iffalse is None else contents(s.iffalse)]
        if not all(end and isinstance(end[-1], A.Return) and isinstance(end[-1].expr, A.BinaryOp) for end in ends):
            continue
        one, two = (end[-1].expr for end in ends)
        if one.op != two.op or not rewrite.equal(one.right, two.right) or not (called(one.left) and called(two.left)):
            continue
        results = [A.Assignment("=", A.ID(name), x.left) for x in (one, two)]
        items[items.index(s):] = [A.If(s.cond, A.Compound(ends[0][:-1] + results[:1]), A.Compound((ends[1][:-1] if s.iffalse else []) + results[1:])),
                                  A.Return(A.BinaryOp(one.op, A.ID(name), one.right))]
        count += 1
    if count:
        fn.body.block_items[:0] = [declaration(name)]
    return count


def while_loops(tree) -> int:
    """v = next(); if (v != 0) { do { ...; v = next(); } while (v != 0); }   ->   while ((v = next()) != 0) { ... }
    if (c) { do { ... } while (c); }   ->   while (c) { ... }
    The compiler writes the test of such a loop twice."""
    count = 0
    for items in blocks(rewrite.function(tree).body):
        for at in range(len(items) - 1, -1, -1):
            s = items[at]
            inner = s.iftrue.block_items or [] if isinstance(s, A.If) and s.iffalse is None and isinstance(s.iftrue, A.Compound) else []
            if not inner or not isinstance(inner[0], A.DoWhile) or not isinstance(inner[0].stmt, A.Compound) or not rewrite.equal(s.cond, inner[0].cond) \
                    or not all(idle(x, items[:at]) for x in inner[1:]):
                continue
            body, cond, start = inner[0].stmt.block_items or [], s.cond, at
            first, last = items[at - 1] if at else None, body[-1] if body else None
            if isinstance(last, A.Assignment) and last.op == "=" and isinstance(last.lvalue, A.ID) and isinstance(cond, A.BinaryOp) \
                    and is_index(cond.left, last.lvalue.name) and isinstance(first, A.Assignment) and rewrite.equal(first, last):
                body, cond, start = body[:-1], A.BinaryOp(cond.op, last, cond.right), at - 1
            items[start:at + 1] = [A.While(cond, A.Compound(body)), *inner[1:]]
            count += 1
    return count


def flat_switches(tree) -> int:
    """switch (v) { case 1: ...; default: switch (v - 2) { case 1: ... } }   ->   switch (v) { case 1: ...; case 3: ... }
    The compiler subtracts step by step, so the rest of the value looks like a value of its own."""
    count = 0

    def behind(outer, inner, before: list):     # inner == outer - k, or None
        a, b = rewrite.without_casts(outer), rewrite.without_casts(inner)
        if isinstance(b, A.BinaryOp) and b.op == "-" and rewrite.equal(rewrite.without_casts(b.left), a):
            return rewrite.number(b.right)
        if not isinstance(a, A.ID) or not isinstance(b, A.ID):
            return None
        for x in reversed(before):
            if not isinstance(x, A.Assignment) or x.op != "=":
                return None
            if is_index(x.lvalue, a.name):
                r = rewrite.without_casts(x.rvalue)
                return rewrite.number(r.right) if isinstance(r, A.BinaryOp) and r.op == "+" and is_index(rewrite.without_casts(r.left), b.name) else None
            if is_index(x.lvalue, b.name):
                return None
        return None

    for items in blocks(rewrite.function(tree).body):
        for at, s in enumerate(items):
            if not isinstance(s, A.Switch) or not isinstance(s.stmt, A.Compound):
                continue
            rows = s.stmt.block_items or []
            place = next((i for i, r in enumerate(rows) if isinstance(r, A.Default)), None)
            inside = [x for x in (rows[place].stmts or []) if not isinstance(x, A.EmptyStatement)] if place is not None else []
            if not inside or not isinstance(inside[0], A.Switch) or not isinstance(inside[0].stmt, A.Compound) \
                    or not (len(inside) == 1 and place == len(rows) - 1 or len(inside) == 2 and isinstance(inside[1], A.Break)):
                continue
            more = inside[0].stmt.block_items or []
            step = behind(s.cond, inside[0].cond, items[:at])
            numbers = [rewrite.number(r.expr) for r in more if isinstance(r, A.Case)]
            if step is None or None in numbers or not all(isinstance(r, (A.Case, A.Default)) for r in more):
                continue
            taken = {rewrite.number(r.expr) for r in rows if isinstance(r, A.Case)}
            if taken & {n + step for n in numbers} or None in taken:
                continue
            for r in more:
                if isinstance(r, A.Case):
                    r.expr = A.Constant("int", str(rewrite.number(r.expr) + step))
            if more and not isinstance((more[-1].stmts or [None])[-1], (A.Break, A.Return, A.Goto, A.Continue)):
                more[-1].stmts = [*(more[-1].stmts or []), A.Break()]
            rows[place:place + 1] = more
            count += 1
    return count


def arguments_read(tree) -> int:
    """n = *b; i = *a;   ->   i = *a; n = *b;   and   i = *a; if (i == 0) return; ...; if (i == 0) return;   ->   ...; i = *a; if (i == 0) return;
    A comparison function reads its arguments in their order, and again for the second key: the compiler folds a second test of the
    same variable, but keeps that of a value read anew."""
    fn, count = rewrite.function(tree), 0
    order = {p.name: n for n, p in enumerate(getattr(fn.decl.type.args, "params", None) or [])}

    def source(s) -> str | None:
        if not isinstance(s, A.Assignment) or s.op != "=" or not isinstance(s.lvalue, A.ID) or s.lvalue.name in order:
            return None
        value = rewrite.bare(s.rvalue)
        at = rewrite.without_casts(value.expr) if isinstance(value, A.UnaryOp) and value.op == "*" else None
        return at.name if isinstance(at, A.ID) and at.name in order else None

    def tested(s) -> str | None:
        if isinstance(s, A.If) and s.iffalse is None and not goes_on(s.iftrue) and isinstance(s.cond, A.BinaryOp) and s.cond.op == "==" \
                and number(s.cond.right) == 0 and isinstance(rewrite.bare(s.cond.left), A.ID):
            return rewrite.bare(s.cond.left).name
        return None

    for items in blocks(fn.body):
        moved = True
        while moved:
            moved = False
            for at in range(len(items) - 1):
                one_, two = source(items[at]), source(items[at + 1])
                if one_ and two and order[one_] > order[two] and items[at].lvalue.name != items[at + 1].lvalue.name:
                    items[at], items[at + 1] = items[at + 1], items[at]
                    moved, count = True, count + 1
        known, seen, at = {}, set(), 0
        while at < len(items):
            s = items[at]
            if source(s):
                known[s.lvalue.name] = s
                seen.discard(s.lvalue.name)
            elif (name := tested(s)) and name in known and name in seen:
                names = []
                for x in items[at:]:
                    if tested(x) not in known or tested(x) not in seen:
                        break
                    names.append(tested(x))
                items[at:at] = [copy.deepcopy(known[n]) for n in sorted(dict.fromkeys(names), key=lambda n: order[source(known[n])])]
                seen -= set(names)
                count += 1
                continue
            elif name:
                seen.add(name)
            elif isinstance(s, A.Label):
                known, seen = {}, set()
            else:
                known = {n: x for n, x in known.items() if not sets(s, n) and not sets(s, source(x))}
            at += 1
    return count


def ends_of_loops(tree) -> int:
    """if (c) { do { ... } while (d); return 0; } ... return 0;   ->   the return behind the loop is the last one of the function."""
    count = 0

    def visit(items: list, after) -> None:
        nonlocal count
        rows = [x for x in items if not isinstance(x, (A.EmptyStatement, A.Label)) or isinstance(x, A.Label) and not isinstance(x.stmt, A.EmptyStatement)]
        for at, s in enumerate(rows):
            behind = rows[at + 1] if at + 1 < len(rows) else after
            if isinstance(s, A.If):
                for side in (s.iftrue, s.iffalse):
                    if isinstance(side, A.Compound):
                        visit(side.block_items or [], behind)
        if len(rows) > 1 and isinstance(rows[-2], A.DoWhile) and after is not None and short_way(rows[-1]) and short_way(after) and rewrite.equal(only(rows[-1]), only(after)):
            items.remove(rows[-1])
            count += 1

    visit(rewrite.function(tree).body.block_items or [], None)
    return count


def put_child(node, field: str, value) -> None:
    if "[" in field:
        name, at = field[:-1].split("[")
        getattr(node, name)[int(at)] = value
    else:
        setattr(node, field, value)


def same_arguments(tree) -> int:
    """v = self; ... { ...; v = self; }   ->   self in every place, where v never holds anything else.
    The compiler loads an argument again into a register that an inner loop took."""
    fn, count = rewrite.function(tree), 0
    arguments = {p.name for p in (fn.decl.type.args.params if fn.decl.type.args else ()) if isinstance(p, A.Decl)}
    given, other = {}, set()
    for n in rewrite.walk(fn.body):
        if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID):
            value = rewrite.bare(n.rvalue) if n.op == "=" else None
            given.setdefault(n.lvalue.name, []).append(value.name if isinstance(value, A.ID) else None)
        elif isinstance(n, A.UnaryOp) and n.op in ("&", "++", "p++", "--", "p--") and isinstance(n.expr, A.ID):
            other.add(n.expr.name)

    def words(name) -> bool:
        d = rewrite.declared(tree, name)
        return d is not None and (kind := rewrite.identifier(d)) is not None and kind.names[0] in ("s32", "u32")

    for name, values in given.items():
        if len({*values}) != 1 or values[0] not in arguments - {name} or values[0] in given or {name, values[0]} & other:
            continue
        if not words(name) or not words(values[0]):
            continue
        standing = [s for items in blocks(fn.body) for s in items if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name == name]
        if len(standing) != len(values):        # one stands inside an expression
            continue
        for items in blocks(fn.body):
            items[:] = [s for s in items if not (isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name == name)]
        for parent, slot, index in rewrite.uses(fn.body, name):
            put_child(parent, slot if index is None else f"{slot}[{index}]", A.ID(values[0]))
        fn.body.block_items[:] = [d for d in fn.body.block_items if not (isinstance(d, A.Decl) and d.name == name)]
        count += 1
    return count


def running_index(tree) -> int:
    """f(p + 16); f(p + 32); f(p + 48);   ->   n = 1; f(p + n++ * 16); f(p + n++ * 16); f(p + n++ * 16);
    The compiler knows the value of the index at each call, but it shows in the order of the instructions."""
    fn, count = rewrite.function(tree), 0
    for items in blocks(fn.body):
        at = 0
        while at < len(items):
            run, size, last = [], 0, at
            for k in range(at, len(items)):
                call = items[k]
                if not isinstance(call, A.FuncCall) or not isinstance(call.name, A.ID) or not call.args or run and call.name.name != run[0][0].name.name:
                    break
                node = rewrite.bare(call.args.exprs[0])
                base, offset = (node.left, rewrite.number(node.right)) if isinstance(node, A.BinaryOp) and node.op == "+" else (node, 0)
                if offset is None:
                    break
                if run:
                    if not size:
                        size = offset - run[0][2]
                    same = rewrite.equal(rewrite.without_casts(base), rewrite.without_casts(run[-1][1])) or len(run) == 1 and run[0][2] == 0
                    if size < 2 or offset != run[-1][2] + size or not same:
                        break
                run.append((call, base, offset))
                last = k
            if len(run) < 3 or run[0][2] % size:
                at += 1
                continue
            count += 1
            name = f"index_{count}"
            base = run[1][1]
            for call, _, _ in run:
                index = A.BinaryOp("*", A.UnaryOp("p++", A.ID(name)), A.Constant("int", str(size)))
                call.args.exprs[0] = A.BinaryOp("+", copy.deepcopy(base), index)
            items[at:at] = [A.Assignment("=", A.ID(name), A.Constant("int", str(run[0][2] // size)))]
            fn.body.block_items[:0] = [declaration(name)]
            at = last + 2
    return count


def declaration(name: str, kind: str = "s32"):
    return CParser().parse(f"typedef int s32; typedef short s16; typedef unsigned short u16; {kind} {name};").ext[-1]


SHORT_STORED = re.compile(r"mov word ptr \[esp(?: \+ (\w+))?\], [a-ds][xip]$")
LOADED = re.compile(r"mov (e\w\w), dword ptr \[esp(?: \+ (\w+))?\]$")


def short_places(rows: list) -> dict:
    """(function, arguments counted from 1): (which of its calls, how many it has), where the game stores 16 bits on the stack and passes
    the word it loads from there, once or as several arguments."""
    found, calls = {}, collections.Counter(text for _, text in rows if text.startswith("call 0x"))
    for i, (_, text) in enumerate(rows):
        if not (stored := SHORT_STORED.match(text)):
            continue
        place, register, pushed, count = int(stored[1] or "0", 0), "", [], 0
        for n, (_, text) in enumerate(rows[i + 1:i + 60], i + 1):
            if text.startswith(("j", "ret")):
                break
            if text.startswith("call"):
                if pushed and text in calls:
                    which = found.setdefault((int(text[5:], 16), tuple(sorted(count - k for k in pushed))), (set(), calls[text]))[0]
                    which.add(sum(t == text for _, t in rows[:n]))
                break
            if not register and (m := LOADED.match(text)) and int(m[2] or "0", 0) == place:
                register = m[1]
            elif text.startswith("push"):
                place += 4
                if register and text == f"push {register}":
                    pushed.append(count)
                count += 1
            elif register and re.match(rf"\w+ {register}(?:,|$)", text) and not text.startswith(("cmp", "test")):
                register = "none"
    return found


def converted(node) -> str | None:
    """'s16' for (s16)x"""
    if isinstance(node, A.Cast) and isinstance(node.to_type.type, A.TypeDecl) and isinstance(node.to_type.type.type, A.IdentifierType):
        return node.to_type.type.type.names[0]
    return None


def short_arguments(tree, places: dict) -> int:
    """f(*(s16 *)p)   ->   f(short_object(*(s16 *)p)), a small structure passed by value;   f(*(s16 *)p, *(s16 *)p)   ->   f(word = *(s16 *)p, word)
    for the places {(name, number of arguments, those of them, counted from 1): (calls, total)}. If the source has another number of calls,
    all of them change or none, as most do in the game. Seen in open functions only: no exact source has such a place yet."""
    body, kinds, calls = rewrite.function(tree).body, {}, {}
    for n in rewrite.walk(body) if places else ():
        if isinstance(n, A.FuncCall) and isinstance(n.name, A.ID) and n.args:
            name = re.sub(r"^(?:temp|object)__([A-Za-z]+).*", r"\1", n.name.name)
            calls.setdefault((name, len(n.args.exprs)), []).append(n)
    count = 0
    for (name, size, spots), (which, total) in places.items():
        there = calls.get((name, size), []) if max(spots) <= size else []
        if len(there) != total:
            which = range(len(there) if there and 2 * len(which) > total else 0)
        for call in (there[n] for n in which):
            values = [call.args.exprs[k - 1] for k in spots]
            kind = cast_name(values[0]) if isinstance(values[0], A.UnaryOp) and values[0].op == "*" else converted(values[0])
            if kind not in ("s16", "u16") or not all(rewrite.equal(values[0], x) for x in values):
                continue
            if len(spots) == 1 and (other := short_function(tree, call.name.name, spots[0])):
                call.name, call.args.exprs[spots[0] - 1] = A.ID(other), A.FuncCall(A.ID("short_object"), A.ExprList(values))
            else:
                word = kinds.setdefault(kind, "word" if not kinds else "word_2")
                for k in spots:
                    call.args.exprs[k - 1] = A.ID(word)
                call.args.exprs[spots[-1] - 1] = A.Assignment("=", A.ID(word), values[0])      # the last argument is worked out first
            called_before(body, call)
            count += 1
    body.block_items[:0] = [declaration(word, kind) for kind, word in kinds.items()]
    return count


def called_before(body, call) -> bool:
    """v = f(short_object(x), g(5))   ->   { s32 held; held = g(5); v = f(short_object(x), held); }   The game reads x behind that call."""
    inner = [k for k, x in enumerate(call.args.exprs) if isinstance(n := rewrite.bare(x), A.FuncCall) and isinstance(n.name, A.ID) and n.name.name != "short_object"]
    if len(inner) != 1 or any(isinstance(n, A.FuncCall) and not (isinstance(n.name, A.ID) and n.name.name == "short_object")
                              for k, x in enumerate(call.args.exprs) if k != inner[0] for n in rewrite.walk(x)):
        return False
    for items in blocks(body):
        for at, s in enumerate(items):
            if s is call or isinstance(s, A.Assignment) and rewrite.bare(s.rvalue) is call:
                value, call.args.exprs[inner[0]] = call.args.exprs[inner[0]], A.ID("held")
                items[at] = A.Compound([declaration("held"), A.Assignment("=", A.ID("held"), value), s])
                return True
    return False


def short_function(tree, name: str, k: int) -> str | None:
    """The second declaration of a function, whose argument k is a structure of 16 bits; C++ gives both one name (see importer.rename)."""
    other = f"{name}__{k}"
    declared = {d.name: d for d in tree.ext if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl)}
    if other in declared or name not in declared or not declared[name].type.args:
        return other if other in declared else None
    if not any(isinstance(d, A.FuncDef) and d.decl.name == "short_object" for d in tree.ext):
        parts = CParser().parse("typedef unsigned short u16; struct Short { u16 v; }; struct Short short_object(u16 v) { struct Short s; s.v = v; return s; }").ext[1:]
        at = next(i for i, d in enumerate(tree.ext) if not isinstance(d, A.Typedef))
        tree.ext[at:at] = parts
    new = copy.deepcopy(declared[name])
    new.name, inner = other, new.type.type
    while not isinstance(inner, A.TypeDecl):
        inner = inner.type
    inner.declname = other
    new.type.args.params[k - 1] = CParser().parse("struct Short { int v; }; void f(struct Short);").ext[1].type.args.params[0]
    tree.ext.insert(tree.ext.index(declared[name]) + 1, new)
    return other


def one_table(loop, chain: list) -> bool:
    body = contents(loop.stmt)
    found = {step[0]: (at, step[1]) for at, s in enumerate(body)
             if (step := steps(s)) and not any(sets(x, step[0]) for x in body if x is not s)}
    for name, (at, by) in found.items():
        for index, (beside, one) in found.items():
            low, high = sorted((at, beside))
            if index == name or abs(one) != 1 or abs(by) < 2 or any(reads(s, name) or reads(s, index) for s in body[low + 1:high]) or used_behind(name, chain):
                continue
            start, start_index = first_value(name, chain), first_value(index, chain)
            if start is None or start_index is None or (zero := rewrite.number(start_index[1].rvalue)) is None:
                continue
            base, offset = rewrite.bare(start[1].rvalue), -zero * by * one
            if isinstance(base, A.BinaryOp) and base.op == "+" and rewrite.number(base.right) is not None:
                base, offset = base.left, offset + rewrite.number(base.right)
            if rewrite.number(base) is not None or any(isinstance(n, A.FuncCall) for n in rewrite.walk(base)):
                continue
            plain = rewrite.without_casts(base)
            pointer = first_value(plain.name, chain) if isinstance(plain, A.ID) else None
            if isinstance(plain, A.ID) and sets(loop, plain.name) or any(isinstance(n, A.ID) and n.name in found for n in rewrite.walk(base)):
                continue
            if pointer is not None and isinstance(rewrite.bare(pointer[1].rvalue), A.UnaryOp) and not used_behind(plain.name, chain):
                base = pointer[1].rvalue            # the compiler loads the address of the table once
                put_for(loop, plain.name, lambda: copy.deepcopy(base), None)
                pointer[0][:] = [s for s in pointer[0] if s is not pointer[1]]

            def entry():
                return A.BinaryOp("+", copy.deepcopy(base), A.BinaryOp("*", A.ID(index), A.Constant("int", str(by * one))))

            put_for(loop, name, entry, offset, body[at])
            loop.stmt.block_items = [s for s in loop.stmt.block_items if s is not body[at]]
            start[0][:] = [s for s in start[0] if s is not start[1]]
            return True
    return False


def put_for(loop, name: str, make, offset: int | None, leave=None) -> None:
    """Put an expression in the place of a variable, and add the offset to the one that is already there."""
    gone = set(map(id, rewrite.walk(leave))) if leave is not None else set()
    for n in list(rewrite.walk(loop)):
        if id(n) in gone:
            continue
        for field, child in n.children():
            if not isinstance(child, A.ID) or child.name != name:
                continue
            put_child(n, field, make())
            if offset is None:
                continue
            if isinstance(n, A.BinaryOp) and n.op in ("+", "-") and field == "left" and rewrite.number(n.right) is not None:
                total = offset + rewrite.number(n.right) * (1 if n.op == "+" else -1)
                n.op, n.right = "+" if total >= 0 else "-", A.Constant("int", str(abs(total)))
            elif offset:
                put_child(n, field, A.BinaryOp("+", make(), A.Constant("int", str(offset))))


def tables(tree) -> int:
    """i = 0; e = p->table + 12; do { ... *(e - 4) ...; i++; e += 16; }   ->   i = 0; do { ... *(p->table + i * 16 + 8) ...; i++; }"""
    return in_every_loop(tree, one_table)


def from_memory(e) -> bool:
    return any(isinstance(n, (A.ArrayRef, A.StructRef)) or isinstance(n, A.UnaryOp) and n.op == "*" for n in rewrite.walk(e))


def one_count(loop, chain: list) -> bool:
    if not isinstance(loop, A.DoWhile):
        return False
    test, body = rewrite.bare(loop.cond), contents(loop.stmt)
    if not isinstance(test, A.BinaryOp) or test.op not in ("!=", ">") or rewrite.number(test.right) != 0 or not isinstance(rewrite.bare(test.left), A.ID):
        return False
    name = rewrite.bare(test.left).name
    step = next((s for s in body if steps(s) == (name, -1)), None)
    start = first_value(name, chain)
    if step is None or start is None or used_behind(name, chain) or any(reads(s, name) for s in body if s is not step):
        return False
    count = start[1].rvalue
    if any(isinstance(n, A.FuncCall) or isinstance(n, A.ID) and sets(loop, n.name) for n in rewrite.walk(count)):
        return False
    if from_memory(count) and any(map(changes_memory, rewrite.walk(loop.stmt))):
        return False
    loop.stmt.block_items = [*(s for s in body if s is not step), A.Assignment("=", A.ID(name), A.BinaryOp("+", A.ID(name), A.Constant("int", "1")))]
    loop.cond = A.BinaryOp("<", A.ID(name), copy.deepcopy(count))
    start[1].rvalue = A.Constant("int", "0")
    return True


def counts_up(tree) -> int:
    """v = n; do { ...; v--; } while (v != 0);   ->   v = 0; do { ...; v++; } while (v < n);
    The compiler counts down where the index is used for nothing else."""
    return in_every_loop(tree, one_count)
