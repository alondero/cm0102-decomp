"""A count that the source takes and steps in one expression: f(n++)."""
from __future__ import annotations

import collections
import copy

import patterns
import rewrite
from pycparser import c_ast as A

WIDTH = {"s8": 8, "u8": 8, "s16": 16, "u16": 16, "s32": 32, "u32": 32}


def stepped_in_place(tree) -> int:
    """v = n + 1; f(n); n = v;   ->   f(n++);       v = n; n = v + 1; f(v);   ->   f(n++);       v = n; n = v + 3; f(v + 2);   ->   n += 2; f(n++);
    The count may lie in memory. The compiler copies it into the register that is pushed and steps the count itself. A variable for
    the new or the old value would live over the call and need a register or a word on the stack."""
    fn, count = rewrite.function(tree), 0
    once = Once(fn)
    for items in patterns.blocks(fn.body):
        at = 0
        while at < len(items):
            if new := of_new_value(fn, items, at, once) or of_old_value(fn, items, at, once):
                items[at:at + new[0]] = new[1]
                count, once = count + 1, Once(fn)
            else:
                at += 1
    return count


class Once:
    """Which variables hold a value for these statements only."""

    def __init__(self, fn):
        self.fn, self.counts = fn, {}
        self.mentions = collections.Counter(n.name for n in rewrite.walk(fn.body) if isinstance(n, A.ID))

    def __call__(self, name: str, mentioned: int, behind: list) -> bool:
        if self.mentions[name] == mentioned:
            return True
        return patterns.set_before_use(self.fn.body, name, self.counts) and \
            next((patterns.is_new(s, name) for s in behind if patterns.reads(s, name) or patterns.sets(s, name)), True)


def of_new_value(fn, items: list, at: int, once: Once) -> tuple | None:
    """(number of statements, the new ones) for  v = n + 1; ...n...; n = v;"""
    new = sets(items[at])
    if not new or not isinstance(value := rewrite.bare(items[at].rvalue), A.BinaryOp) or not is_name(value.left):
        return None
    name = rewrite.bare(value.left).name
    step = stepped(value, name)
    if not step or step[1] != 1 or name == new or address_taken(fn.body, name):
        return None
    end = next((k for k in range(at + 1, len(items)) if sets(items[k]) == name), None)
    if end is None or not is_name(items[end].rvalue, new) or not once(new, 2, items[end + 1:]):
        return None
    between = items[at + 1:end]
    if any(patterns.reads(s, new) or patterns.sets(s, new) for s in between) or not all(isinstance(s, (A.Assignment, A.FuncCall)) for s in between) \
            or not (place := one_use(between, name)):
        return None
    exchange(place, A.UnaryOp("p" + step[0] * 2, A.ID(name)))
    return end + 1 - at, between


def of_old_value(fn, items: list, at: int, once: Once) -> tuple | None:
    """The same for  v = n; [w = *q;] n = v + 1; ...v...;  and for a step by more, of which the use behind it shows a part."""
    name = sets(items[at])
    where = rewrite.bare(items[at].rvalue) if name else None
    if not isinstance(where, A.ID) and not (name and patterns.reads_memory(where)) or not pure(where) or patterns.reads(where, name):
        return None
    end = at + 1
    while end < len(items) and sets(items[end]) and pure(items[end].rvalue) and not patterns.reads(items[end], name) \
            and not patterns.reads(where, items[end].lvalue.name):
        end += 1
    if end + 1 >= len(items):
        return None
    store, user = items[end:end + 2]
    if not isinstance(store, A.Assignment) or store.op != "=" or not rewrite.equal(rewrite.bare(store.lvalue), where) or not (step := stepped(store.rvalue, name)):
        return None
    used = user.cond if isinstance(user, A.If) else user.expr if isinstance(user, A.Return) else user if isinstance(user, (A.Assignment, A.FuncCall)) else None
    if used is None or patterns.sets(user, name) or len(rewrite.uses(A.Compound([user]), name)) != 1 or any(rewrite.equal(n, where) for n in rewrite.walk(user)) \
            or not once(name, 3, items[end + 2:]) or changed(fn, items[at], where):
        return None
    others = [n for n in rewrite.walk(used) if isinstance(n, A.FuncCall) and not patterns.reads(n, name)]
    if others and (address_taken(fn.body, where.name) if isinstance(where, A.ID) else
                   not (held := on_own_stack(fn, where)) or any(patterns.reads(n, held) for n in others)):
        return None                 # this other call may read or change the count
    holder = A.Return(used) if isinstance(user, (A.If, A.Return)) else user
    if not (place := one_use([holder], name)):
        return None
    sign, before = step[0], step[1] - 1
    parts = [n for n in rewrite.walk(holder) if isinstance(n, A.BinaryOp) and is_name(n.left, name) and n.op == sign and rewrite.number(n.right) in (before, before + 1)]
    if (rewrite.number(parts[0].right) if parts else 0) != before:
        return None                 # the new value
    new = A.UnaryOp("p" + sign * 2, copy.deepcopy(store.lvalue))
    if parts:
        cut = [n for n in rewrite.walk(holder) if isinstance(n, A.Cast) and rewrite.bare(n) is parts[0] and rewrite.identifier(n.to_type).names == rewrite.loaded_type(where)]
        old = cut[0] if cut else parts[0]
        exchange(next((n, slot, k) for n in rewrite.walk(holder) for slot in n.__slots__[:-2]
                      for k, c in (enumerate(getattr(n, slot)) if isinstance(getattr(n, slot), list) else ((None, getattr(n, slot)),)) if c is old), new)
    else:
        exchange(place, new)
    if isinstance(user, A.If):
        user.cond = holder.expr
    elif isinstance(user, A.Return):
        user.expr = holder.expr
    first = [A.Assignment(sign + "=", store.lvalue, A.Constant("int", str(before)))] if before else []
    return end + 2 - at, [*items[at + 1:end], *first, user]


def stepped(node, name: str) -> tuple | None:
    """("+", 3) for name + 3, ("-", 1) for name - 1 and for name + -1"""
    node = rewrite.bare(node)
    if not isinstance(node, A.BinaryOp) or node.op not in ("+", "-") or not is_name(node.left, name) or not (by := rewrite.number(node.right)):
        return None
    return (node.op, by) if by > 0 else ("-" if node.op == "+" else "+", -by)


def is_name(node, name: str | None = None) -> bool:
    node = rewrite.bare(node)
    return isinstance(node, A.ID) and name in (None, node.name)


def sets(s) -> str | None:
    return s.lvalue.name if isinstance(s, A.Assignment) and s.op == "=" and isinstance(s.lvalue, A.ID) else None


def pure(node) -> bool:
    return not any(isinstance(n, (A.FuncCall, A.Assignment)) or isinstance(n, A.UnaryOp) and n.op in ("++", "--", "p++", "p--") for n in rewrite.walk(node))


def address_taken(node, name: str) -> bool:
    return any(isinstance(n, A.UnaryOp) and n.op == "&" and is_name(n.expr, name) for n in rewrite.walk(node))


def on_own_stack(fn, where) -> str | None:
    """The function's own variable the count lies in, if its address goes to calls at most: then only a call that gets it can touch the count."""
    if any(isinstance(n, A.UnaryOp) and n.op == "*" for n in rewrite.walk(where.expr) if isinstance(where, A.UnaryOp)):
        return None
    own = {d.name: d.type for d in rewrite.walk(fn.body) if isinstance(d, A.Decl)}
    names = {n.name for n in rewrite.walk(where) if isinstance(n, A.ID)}
    name = next((n for n in names if n in own and (isinstance(own[n], A.ArrayDecl) or address_taken(where, n))), None)
    if name is None:
        return None
    inside = {id(x) for n in rewrite.walk(fn.body) for part in [n.expr if isinstance(n, A.UnaryOp) and n.op == "*" else n.args if isinstance(n, A.FuncCall) else None] if part
              for x in rewrite.walk(part) if isinstance(x, A.ID)}
    kept = [n for s in rewrite.walk(fn.body) if isinstance(s, A.Assignment) for n in rewrite.walk(s.rvalue)
            if isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(rewrite.bare(n.expr), A.UnaryOp) and patterns.reads(n.expr, name)]
    return None if kept or any(id(x) not in inside for x in rewrite.walk(fn.body) if isinstance(x, A.ID) and x.name == name) else name


def changed(fn, first, where) -> bool:
    """Does the variable hold another value than the count: a part of it, or its sign read otherwise?"""
    kind = declared(fn, first.lvalue.name)
    itself = where.expr.expr if isinstance(where, A.UnaryOp) and isinstance(where.expr, A.UnaryOp) and where.expr.op == "&" else where         # *&n
    count = declared(fn, itself.name) if isinstance(itself, A.ID) else (rewrite.loaded_type(where) or [None])[0]
    as_read = rewrite.identifier(first.rvalue.to_type).names[0] if isinstance(first.rvalue, A.Cast) else count
    return any(WIDTH.get(t) != 32 and not (t == count or t in WIDTH and count in WIDTH and t[0] == "s" and WIDTH[t] > WIDTH[count]) for t in (kind, as_read))


def declared(fn, name: str) -> str | None:
    return next((rewrite.identifier(d).names[0] for d in rewrite.walk(fn) if isinstance(d, A.Decl) and d.name == name and rewrite.identifier(d)), None)


def one_use(statements: list, name: str) -> tuple | None:
    """The only place that reads the variable, if every way through the statements goes through it."""
    holder = A.Compound(statements)
    found = rewrite.uses(holder, name)
    if len(found) != 1:
        return None
    for n in rewrite.walk(holder):
        sometimes = [n.right] if isinstance(n, A.BinaryOp) and n.op in ("&&", "||") else [n.iftrue, n.iffalse] if isinstance(n, A.TernaryOp) else []
        if any(patterns.reads(x, name) for x in sometimes):
            return None
    return found[0]


def exchange(place: tuple, new) -> None:
    parent, slot, index = place
    if index is None:
        setattr(parent, slot, new)
    else:
        getattr(parent, slot)[index] = new
