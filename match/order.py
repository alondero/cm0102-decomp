"""Blocks in another order: moves of whole branches, loops and ends, tried place by place.

The compiler puts code where the source has it, and the instructions do not show every form of the source: a branch written with
its good case first and the error in `else`, a `while` whose first test is known to be true, an end that several branches share.
The same function has both forms, so a style for all of it does not help. The moves are only tried where the blocks of the game
and ours stand in another order."""
from __future__ import annotations

import copy
import itertools
import pickle
import re
import time
from collections import Counter

from pycparser import c_ast as A

import keeping
import match
import rewrite
from places import neutral
from rewrite import block_of, equal, flip, fold_else, function, negated, nodes, replace, walk

WIDTH = 3           # drafts that are followed further after the first step; twice as many after it
NEAR = 40           # up to here the moves are tried even where the blocks stand in the same order: they change registers, too
FARTHEST = 400      # beyond this the instructions differ too much for a comparison of blocks
ERRORS = (LookupError, AttributeError, TypeError, ValueError, StopIteration)


# --- blocks ----------------------------------------------------------------------------------------------------------

def blocks(code: bytes, va: int) -> list[tuple]:
    """The straight pieces of a function: their instructions without registers and stack offsets, and the jump at the end."""
    rows, count = [], len(match.tokens(code, va))
    for i in match.fast().disasm(code, va):
        if len(rows) == count:
            break
        rows.append((i.address, i.mnemonic, i.op_str))
    jump = lambda name, to: name[0] == "j" and re.fullmatch(r"0x[0-9a-f]+", to)  # noqa: E731
    starts = {int(to, 16) for _, name, to in rows if jump(name, to)}
    out: list = []
    piece: list = []
    for at, name, to in rows:
        if at in starts and piece:
            out.append((tuple(piece), ""))
            piece = []
        if jump(name, to) or name.startswith("ret"):
            out.append((tuple(piece), name))
            piece = []
        else:
            piece.append(neutral(f"{name} {to}"))
    return out + ([(tuple(piece), "")] if piece else [])


def elsewhere(theirs: list[tuple], ours: list[tuple]) -> bool:
    """Do blocks that both sides have stand in another order, in another number, or end with another jump?"""
    both = {b for b, _ in theirs if b} & {b for b, _ in ours}
    return [r for r in theirs if r[0] in both] != [r for r in ours if r[0] in both] or \
        Counter(j for _, j in theirs) != Counter(j for _, j in ours)


# --- moves -----------------------------------------------------------------------------------------------------------

def ends(items) -> bool:
    """Does control never reach what stands behind these statements?"""
    last = items[-1] if items else None
    if isinstance(last, A.If):
        return last.iffalse is not None and ends(body(last.iftrue)) and ends(body(last.iffalse))
    if isinstance(last, A.Compound):
        return ends(body(last))
    if isinstance(last, A.Label):
        return ends([last.stmt])
    return isinstance(last, (A.Return, A.Goto, A.Break, A.Continue))


def body(node) -> list:
    return (node.block_items or [] if isinstance(node, A.Compound) else [node]) if node is not None else []


def last_rows(tree, items) -> bool:
    """Do these statements end a function without a result?"""
    fn = function(tree)
    return items is fn.body.block_items and not any(isinstance(n, A.Return) and n.expr is not None for n in walk(fn.body))


def guard(tree, node) -> None:
    """if (c) { A; leave } rest  ->  if (!c) { rest } A; leave"""
    items, i = block_of(tree, node)
    first, rest = body(node.iftrue), items[i + 1:] if items else []
    if not rest or node.iffalse is not None or not ends(first):
        raise LookupError
    if not ends(rest):
        if not last_rows(tree, items):
            raise LookupError
        rest = [*rest, A.Return(None)]
    node.cond, node.iftrue = negated(node.cond), A.Compound(rest)
    items[i + 1:] = first


def good_first(tree, node) -> None:
    """if (c) { A; leave } rest  ->  if (!c) { rest } else { A; leave }"""
    if node.iffalse is not None:
        raise LookupError
    fold_else(tree, node)
    flip(tree, node)


def label(tree, name: str) -> tuple[list, int]:
    for n, *_ in nodes(tree):
        rows = getattr(n, rewrite.BLOCKS.get(type(n).__name__, ""), None) or []
        for i, x in enumerate(rows):
            if isinstance(x, A.Label) and x.name == name:
                return rows, i
    raise LookupError


def end_at(rows: list, i: int) -> tuple[list, int]:
    """The statements from the label at i up to the one that leaves, and the place behind them."""
    out = [] if isinstance(rows[i].stmt, A.EmptyStatement) else [rows[i].stmt]
    for j in range(i + 1, len(rows) + 1):
        if ends(out):
            return out, j
        if j < len(rows) and not isinstance(rows[j], A.EmptyStatement):
            out.append(rows[j])
    raise LookupError


def gotos(tree, name: str) -> list:
    return [n for n, *_ in nodes(tree) if isinstance(n, A.Goto) and n.name == name]


def skip(tree, node) -> None:
    """if (c) goto L; X; L:  ->  if (!c) { X } L:      and with a goto E at the end of X    if (!c) { X } else { L: ... } E:"""
    items, i = block_of(tree, node)
    jump = body(node.iftrue)
    if items is None or node.iffalse is not None or len(jump) != 1 or not isinstance(jump[0], A.Goto):
        raise LookupError
    find = lambda name, start: next(j for j in range(start, len(items)) if isinstance(items[j], A.Label) and items[j].name == name)  # noqa: E731
    j = find(jump[0].name, i + 1)
    inside, other, behind = items[i + 1:j], None, j
    if not inside:
        raise LookupError
    if isinstance(inside[-1], A.Goto) and any(isinstance(x, A.Label) and x.name == inside[-1].name for x in items[j + 1:]):
        behind = find(inside[-1].name, j + 1)
        inside, other = inside[:-1], A.Compound(items[j:behind])
    node.cond, node.iftrue, node.iffalse = negated(node.cond), A.Compound(inside), other
    del items[i + 1:behind]


def to_first(tree, node) -> None:
    """The end that several places share stands where the first of them is."""
    if gotos(tree, node.name)[0] is not node:
        raise LookupError
    rows, i = label(tree, node.name)
    code, j = end_at(rows, i)
    if any(n is node for x in rows[i:j] for n in walk(x)):
        raise LookupError
    mark = rows[i]
    rows[i:j] = [] if i and ends(rows[:i]) else [A.Goto(node.name)]
    items, k = block_of(tree, node)
    mark.stmt = code[0]
    items[k:k + 1] = [mark, *code[1:]]


def copied(tree, node) -> None:
    """goto L;  ->  what stands at L, up to where it leaves"""
    rows, i = label(tree, node.name)
    code, _ = end_at(rows, i)
    if any(isinstance(n, A.Label) for x in code for n in walk(x)):
        raise LookupError
    if len(gotos(tree, node.name)) == 1:
        rows[i] = rows[i].stmt
    items, k = block_of(tree, node)
    items[k:k + 1] = copy.deepcopy(code)


def way(tree, name: str, seen: tuple = ()) -> list:
    """The statements from a label to the end of the function, across other jumps and out of blocks."""
    if name in seen:
        raise LookupError
    rows, j = label(tree, name)
    above, out = {id(n): (n, parent, slot, index) for n, parent, slot, index in nodes(tree)}, []
    holder = next(n for n, *_ in above.values() if getattr(n, rewrite.BLOCKS.get(type(n).__name__, ""), None) is rows)
    while True:
        for x in rows[j:]:
            while isinstance(x, A.Label):
                x = x.stmt
            if isinstance(x, A.EmptyStatement):
                continue
            if isinstance(x, A.Goto):
                return out + way(tree, x.name, (*seen, name))
            if isinstance(x, (A.Break, A.Continue)) or any(isinstance(n, (A.Label, *AROUND)) or isinstance(n, A.Goto) and n.name in (*seen, name)
                                                              for n in walk(x)) or len(out) >= LONGEST:
                raise LookupError
            out.append(x)
            if ends([x]):
                return out
        while True:
            _, parent, slot, index = above[id(holder)]
            if isinstance(holder, AROUND):
                raise LookupError
            if parent is None or isinstance(parent, A.FuncDef):
                if not last_rows(tree, function(tree).body.block_items):
                    raise LookupError
                return [*out, A.Return(None)]
            holder = parent
            if index is not None and slot == rewrite.BLOCKS.get(type(parent).__name__):
                rows, j = getattr(parent, slot), index + 1
                break


AROUND = (A.While, A.DoWhile, A.For, A.Switch, A.Case, A.Default)
LONGEST = 12        # statements of an end that is written out


def written_out(tree, node) -> None:
    """Every goto L;  ->  what is done from L to the end of the function, with a return of its own"""
    places = [block_of(tree, n) for n in gotos(tree, node.name)]
    if gotos(tree, node.name)[0] is not node or any(items is None for items, _ in places):
        raise LookupError
    code = way(tree, node.name)
    match code:
        case [*_, A.Assignment(op="=", lvalue=A.ID(name=x), rvalue=A.Constant() as value), A.Return(expr=A.ID(name=y))] if x == y:
            code = [*code[:-2], A.Return(value)]
    code = copy.deepcopy(code)
    for n in gotos(tree, node.name):
        items, k = block_of(tree, n)
        items[k:k + 1] = copy.deepcopy(code)
    rows, i = label(tree, node.name)
    if i and ends(rows[:i]):        # nothing gets here any more, up to the next label
        j = next((j for j in range(i + 1, len(rows)) if any(isinstance(n, A.Label) for n in walk(rows[j]))), len(rows))
        rows[i:j] = []
    else:
        rows[i] = rows[i].stmt


def all_written_out(tree, node) -> None:
    done = 0
    while True:
        for name in dict.fromkeys(n.name for n, *_ in nodes(tree) if isinstance(n, A.Goto)):
            try:
                written_out(tree, gotos(tree, name)[0])
                done += 1
                break
            except LookupError:
                continue
        else:
            break
    if not done:
        raise LookupError


def one_end(tree, node) -> None:
    """return x; ... return x;  ->  all of them go to the one at the end of the function"""
    items = function(tree).body.block_items
    if not isinstance(items[-1], A.Return) and last_rows(tree, items):
        items.append(A.Return(None))
    same = [n for n, *_ in nodes(tree) if isinstance(n, A.Return) and n is not items[-1] and equal(n, node)]
    if not same or node is not same[0] or not equal(items[-1], node):
        raise LookupError
    items[-1] = A.Label("finish", items[-1])
    for n in same:
        replace(tree, n, A.Goto("finish"))


def rest_in_both(tree, node) -> None:
    """if (c) { A } rest  ->  if (c) { A; rest } rest"""
    items, i = block_of(tree, node)
    rest = items[i + 1:] if items else []
    if not 0 < len(rest) <= 4 or not ends(rest) or ends(body(node.iftrue)) or node.iffalse is not None \
            or any(isinstance(n, A.Label) for x in rest for n in walk(x)):
        raise LookupError
    node.iftrue = A.Compound(body(node.iftrue) + copy.deepcopy(rest))


def next_in_both(most: int):
    """if (a) ...; else ...; b;  ->  b at the end of both branches"""
    def change(tree, node) -> None:
        items, i = rewrite.block_of(tree, node)
        if items is None or node.iffalse is None:
            raise LookupError
        rows = list(itertools.takewhile(lambda n: isinstance(n, (A.Assignment, A.FuncCall)), items[i + 1:i + 1 + most]))
        if not rows:
            raise LookupError
        del items[i + 1:i + 1 + len(rows)]
        node.iftrue = A.Compound([*body(node.iftrue), *rows])
        node.iffalse = A.Compound([*body(node.iffalse), *copy.deepcopy(rows)])
    change.__name__ = f"next_{most}_in_both"
    return change


def return_behind(tree, node) -> None:
    """switch (x) { case 1: A; return v; default: return v; }  ->  switch (x) { case 1: A; break; } return v;"""
    items, i = block_of(tree, node)
    cases = body(node.stmt)
    shared = cases[-1].stmts if cases and isinstance(cases[-1], A.Default) else None
    if items is None or not shared or len(shared) != 1 or not isinstance(shared[0], A.Return) or len(cases) < 2:
        raise LookupError
    for case in cases[:-1]:
        if case.stmts and equal(case.stmts[-1], shared[0]):
            case.stmts[-1] = A.Break()
    if not any(case.stmts and isinstance(case.stmts[-1], A.Break) for case in cases[:-1]):
        raise LookupError
    node.stmt = A.Compound(cases[:-1])
    items.insert(i + 1, shared[0])


def own_bodies(turned: bool):
    """if (a || b) { A } else { B }  ->  if (a) { A } else if (b) { A } else { B }: the compiler joins the equal bodies.
    `turned` starts from if (!a && !b) { B } else { A }."""
    def change(tree, node) -> None:
        if turned:
            flip(tree, node) if node.iffalse is not None else good_first(tree, node)
        cond, first = node.cond, body(node.iftrue)
        if not isinstance(cond, A.BinaryOp) or cond.op != "||" or not first or any(isinstance(n, A.Label) for x in first for n in walk(x)):
            raise LookupError
        node.cond = cond.left
        node.iffalse = A.Compound([A.If(cond.right, A.Compound(copy.deepcopy(first)), node.iffalse)])
    return change


MOVES = {
    A.If: (guard, good_first, flip, fold_else, skip, rest_in_both, next_in_both(1), next_in_both(3), keeping.strict(rewrite.unrotate), rewrite.to_switch, rewrite.merge_and, rewrite.split_or,
           own_bodies(False), own_bodies(True), rewrite.whole_test(None), rewrite.whole_test(guard), rewrite.whole_test(flip)),
    A.While: (rewrite.rotate,),
    A.Switch: (return_behind,),
    A.Goto: (to_first, copied, written_out),
    A.FuncDef: (all_written_out,),
    A.Return: (one_end, rewrite.share_return),
}


# --- the search ------------------------------------------------------------------------------------------------------

def tries(tree, va: int, seen: set, limit: int = 260) -> list[tuple]:
    saved, out = rewrite.kept(tree), []
    for at, (node, *_) in enumerate(nodes(tree)):
        for move in MOVES.get(type(node), ()):
            try:
                new = rewrite.apply(saved, [(at, "", move)])
            except ERRORS:
                continue
            text = rewrite.text_of(new, False, va)
            if text and text not in seen:
                seen.add(text)
                out.append((text, new, (at, "", move)))
                if len(out) >= limit:
                    return out
    return out


def together(tree, va: int, moves: list, seen: set) -> list[tuple]:
    """The best moves at different places in one draft: the first two, three, five and so on."""
    chosen, saved, out = [], rewrite.kept(tree), []
    for move in moves:
        if all(move[0] != m[0] for m in chosen):
            chosen.append(move)
    for count in sorted({n for n in (2, 3, 5, 8, 13, len(chosen)) if 2 <= n <= len(chosen)}):
        try:
            new = rewrite.apply(saved, chosen[:count])
        except ERRORS:
            continue
        text = rewrite.text_of(new, False, va)
        if text and text not in seen:
            seen.add(text)
            out.append((text, new, None))
    return out


def arrange(va: int, source: str, tree, best: int, seconds: int = 60) -> tuple:
    """(score, source, tree) of the best order found; what came in where nothing is better or the order is not the matter."""
    if not 0 < best < FARTHEST:
        return best, source, tree
    code = match.check({va: source})[va].code
    if not code or best > NEAR and not elsewhere(blocks(match.game().read(va, match.game().functions[va]), va), blocks(code, va)):
        return best, source, tree
    started, tree = time.time(), pickle.loads(pickle.dumps(tree))
    rewrite.tidy(tree)
    found, seen, front = (best, source, tree), {source}, [tree]
    for step in range(5):
        new = [row for t in front for row in tries(t, va, seen)]
        scores = rewrite.trial(va, [text for text, *_ in new]) if new else []
        rows = sorted((s, i) for i, s in enumerate(scores) if s is not None)
        if not step and len(good := [new[i][2] for s, i in rows if s < best]) > 1:
            more = together(tree, va, good, seen)
            scores += rewrite.trial(va, [text for text, *_ in more]) if more else []
            new += more
            rows = sorted((s, i) for i, s in enumerate(scores) if s is not None)
        if not rows:
            break
        front = [new[i][1] for _, i in rows[:WIDTH if step else 2 * WIDTH]]
        if rows[0][0] < found[0]:
            found = rows[0][0], *new[rows[0][1]][:2]
        elif step:
            break
        if not found[0] or time.time() - started > seconds:
            break
    return found
