"""Conditions that the source tests twice, one after the other."""
from __future__ import annotations

import patterns
import rewrite
from pycparser import c_ast as A


def tested_again(tree) -> int:
    """if (p) { if (q) return 1; if (p && r) return 2; }   ->   if (p && q) return 1; if (p && r) return 2;
    The compiler leads the jump of the first p past the second one, but leaves that test in its place. Within the branch of p it
    would drop it."""
    fn, count, todo = rewrite.function(tree), 0, [rewrite.function(tree).body]
    while todo:
        for items in patterns.blocks(todo.pop()):
            at = 0
            while at < len(items):
                if new := split(fn, items[at]):
                    items[at:at + 1] = new
                    count, todo = count + 1, [fn.body]          # the lists are others now
                else:
                    at += 1
            if todo:
                break
    return count


def parts(cond) -> list:
    """The conditions joined by &&."""
    return [*parts(cond.left), *parts(cond.right)] if isinstance(cond, A.BinaryOp) and cond.op == "&&" else [cond]


def pure(node) -> bool:
    return not any(isinstance(n, (A.FuncCall, A.Assignment)) or isinstance(n, A.UnaryOp) and n.op in ("++", "--", "p++", "p--") for n in patterns.below(node, ()))


def split(fn, s) -> list | None:
    if not isinstance(s, A.If) or not isinstance(s.iftrue, A.Compound) or not pure(s.cond):
        return None
    *loads, first = s.iftrue.block_items or [None]
    second = None
    if isinstance(first, A.If) and first.iffalse is not None:           # if (q) ... else if (p) ...
        second = patterns.only(first.iffalse)
        chained = True
    elif loads and isinstance(loads[-1], A.If):
        first, second, chained = loads.pop(), first, False
    if not isinstance(second, A.If) or not isinstance(first, A.If) or second.iffalse is not None:
        return None
    if not chained and (first.iffalse is not None or patterns.goes_on(first.iftrue)):
        return None
    outer, inner = parts(s.cond), parts(second.cond)
    if len(inner) < len(outer) or not all(map(rewrite.equal, outer, inner)) or s.iffalse is not None and len(inner) != len(outer):
        return None
    if not all(isinstance(x, A.Assignment) and x.op == "=" and isinstance(x.lvalue, A.ID) and pure(x.rvalue) for x in loads):
        return None
    cond = first.cond
    for x in reversed(loads):
        name = x.lvalue.name
        inside = len(rewrite.uses(A.Compound([cond]), name))
        if inside == 1 and len(rewrite.uses(fn.body, name)) == 2:       # here and where it is set
            cond = patterns.put(cond, {name: x.rvalue})
        else:
            cond = A.ExprList([x, *(cond.exprs if isinstance(cond, A.ExprList) else [cond])])
    joined = s.cond
    for part in [cond] if isinstance(cond, A.ExprList) else parts(cond):
        joined = A.BinaryOp("&&", joined, part)
    if chained:
        return [A.If(joined, first.iftrue, A.If(second.cond, second.iftrue, s.iffalse))]
    return [A.If(joined, first.iftrue, None), A.If(second.cond, second.iftrue, s.iffalse)]
