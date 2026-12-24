"""Does a change of a draft keep what the function does? The score only says how near the code is: a value written out behind a store
that changes it, or a statement moved over a call, often looks nearer and can never become the source.

A load passes no store and no call, a store or a call passes nothing that reads or writes memory, unless both have the same variable or
none as their base and lie side by side. A change without a rule here is a guess: it counts only where the function becomes exact."""
from __future__ import annotations

import pickle

import lives
import patterns
import rewrite
from pycparser import c_ast as A

SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "s64": 8, "u64": 8, "f32": 4, "f64": 8}
STEPS = ("++", "--", "p++", "p--")
LOOPS = (A.While, A.DoWhile, A.For)
SAFE = {"flip-if", "guard", "whole-test", "else", "and", "or", "switch", "counted-switch", "share-return", "swap-declarations", "off-by-one",
        "value-in-else", "value-before", "early-constant", "use-place"}          # they look at what they pass, or pass nothing


# --- what a part of the function does to memory ------------------------------------------------------------------------

class Memory:
    """What the parts of one function load and store, as places (base, offset, size); None is an unknown one."""

    def __init__(self, tree):
        fn = rewrite.function(tree)
        self.kinds = lives.plain(fn)
        params = [p for p in (fn.decl.type.args.params if fn.decl.type.args else ()) if isinstance(p, A.Decl)]
        taken = {n.name for x in rewrite.walk(fn.body) if isinstance(x, A.UnaryOp) and x.op == "&" for n in rewrite.walk(x.expr) if isinstance(n, A.ID)}
        self.kinds |= {p.name: rewrite.identifier(p).names[0] for p in params if p.name not in taken and rewrite.identifier(p)}
        self.quiet = set(self.kinds) | {p.name for p in params if p.name not in taken} | {
            d.name for d in rewrite.walk(fn.body) if isinstance(d, A.Decl) and (isinstance(d.type, A.ArrayDecl) or isinstance(d.type, A.PtrDecl) and d.name not in taken)}

    def place(self, node) -> tuple | None:
        kind = rewrite.loaded_type(node)
        if not kind or kind[0] not in SIZE:
            return None
        at, offset = rewrite.bare(node.expr.expr), 0
        while isinstance(at, A.BinaryOp) and at.op in "+-" and isinstance(by := rewrite.number(at.right), int):
            at, offset = rewrite.bare(at.left), offset + (by if at.op == "+" else -by)
        if isinstance(fixed := rewrite.number(at), int):
            return "", fixed + offset, SIZE[kind[0]]
        return (at.name, offset, SIZE[kind[0]]) if isinstance(at, A.ID) and at.name in self.kinds and SIZE[self.kinds[at.name]] == 4 else None

    def touched(self, *parts, without=()) -> tuple[list, list]:
        """(loads, stores) of all nodes below; those in `without` do not count themselves."""
        loads, stores = [], []
        skip = {id(n) for n in without}

        def look(n, stored: bool = False) -> None:
            if id(n) not in skip:
                if isinstance(n, A.UnaryOp) and n.op == "*" or isinstance(n, (A.ArrayRef, A.StructRef)) or isinstance(n, A.ID) and n.name not in self.quiet:
                    (stores if stored else loads).append(self.place(n))
                elif isinstance(n, A.FuncCall):
                    stores.append(None)
            for slot, x in n.children():
                if isinstance(n, A.StructRef) and slot == "field" or isinstance(n, A.FuncCall) and slot == "name" and isinstance(x, A.ID) or isinstance(x, A.Decl):
                    continue
                changed = isinstance(n, A.Assignment) and slot == "lvalue" or isinstance(n, A.UnaryOp) and n.op in STEPS
                if changed and (isinstance(n, A.UnaryOp) or n.op != "=") and id(n) not in skip:
                    look(x)
                look(x, changed and id(n) not in skip)

        for part in parts:
            look(part)
        return loads, stores

    @staticmethod
    def collide(one: tuple, other: tuple) -> bool:
        """Do two parts with these loads and stores certainly touch the same place, one of them with a store? The compiler moves loads past
        stores through other pointers too, so a mere possibility says nothing (800 first drafts: 8 nearer, 14 farther, one exact one lost)."""
        return any(a and b and a[0] == b[0] and a[1] < b[1] + b[2] and b[1] < a[1] + a[2]
                   for x, y in ((one[1], other[0]), (one[1], other[1]), (one[0], other[1])) for a in x for b in y)

    def pass_each_other(self, one: tuple, other: tuple) -> bool:
        """May two parts with these loads and stores change places?"""
        return not (meet(one[1], other[0]) or meet(one[1], other[1]) or meet(one[0], other[1]))


def meet(some: list, others: list) -> bool:
    return any(a is None or b is None or a[0] != b[0] or a[1] < b[1] + b[2] and b[1] < a[1] + a[2] for a in some for b in others)


# --- a value and the places where it is used ---------------------------------------------------------------------------

def path(top, node) -> list[tuple]:
    """(node, attribute through which it goes on) from the top down to a node, without the node."""
    for slot, child in top.children():
        if child is node:
            return [(top, slot)]
        if below := path(child, node):
            return [(top, slot), *below]
    return []


def sometimes(way: list[tuple]) -> bool:
    """Is what lies at the end of this path not evaluated each time, or more than once?"""
    return any(isinstance(n, A.BinaryOp) and n.op in ("&&", "||") and slot == "right" or isinstance(n, A.TernaryOp) and slot != "cond" or
               isinstance(n, A.If) and slot != "cond" or isinstance(n, (*LOOPS, A.Case, A.Default)) or isinstance(n, A.Switch) and slot != "cond" for n, slot in way)


def written_back(tree, node, named: bool = False) -> bool:
    """v = x; ... use of v: may x stand in place of every use? `named`: the other way round, may x be read here instead of there?"""
    fn, memory = rewrite.function(tree), Memory(tree)
    if node.lvalue.name not in memory.kinds or node.lvalue.name in rewrite.stored(node.rvalue):
        return False
    group = next((g for g in lives.webs(tree).get(node.lvalue.name, ()) if any(n is node.lvalue for n in g)), None)
    if group is None or any(isinstance(n, A.Decl) for n in group):
        return False
    changed = {id(n.lvalue) for n in rewrite.walk(fn.body) if isinstance(n, A.Assignment)} | \
        {id(n.expr) for n in rewrite.walk(fn.body) if isinstance(n, A.UnaryOp) and n.op in (*STEPS, "&")}
    places = [n for n in group if n is not node.lvalue]
    if any(id(n) in changed for n in places):
        return False
    items, i = rewrite.block_of(tree, node)
    own, names = memory.touched(node.rvalue), rewrite.named(node.rvalue)
    if items is None or own[1] and len(places) != 1:
        return False
    for place in places:
        at = next((k for k in range(i + 1, len(items)) if any(n is place for n in rewrite.walk(items[k]))), None)
        if at is None:
            return False                                    # used around the block: the value may come from another way
        way = path(items[at], place)
        if (own[1] or named and own[0]) and (sometimes(way) or named and any(leaves(x) for x in items[i + 1:at])):
            return False
        around = [n for n, _ in way]
        loop = next((k for k, n in enumerate(around) if isinstance(n, LOOPS)), len(around))
        between = list(items[i + 1:at])
        # Of the statement itself: a whole loop, of a branch what stands before the place, of an expression everything beside it
        for k, (n, slot) in enumerate(way[:loop]):
            if type(n).__name__ in rewrite.BLOCKS and k + 1 < len(way):
                between += [x for x in itemsof(n)[:next(j for j, x in enumerate(itemsof(n)) if x is around[k + 1])]]
            elif isinstance(n, (A.If, A.Switch)):
                between += [n.cond] if slot != "cond" else []
            elif type(n).__name__ in rewrite.BLOCKS:
                between += itemsof(n)[:next(j for j, x in enumerate(itemsof(n)) if x is place)]
            else:
                between += [x for s, x in n.children() if s != slot and not (isinstance(n, A.FuncCall) and s == "name") and
                            not (isinstance(n, A.Assignment) and s == "lvalue" and n.op == "=")]
                if isinstance(n, A.Assignment) and slot == "rvalue" and not isinstance(n.lvalue, A.ID):
                    between += [x for _, x in rewrite.bare(n.lvalue).children()]
        if loop < len(around):
            between.append(around[loop])
        if any(rewrite.stored(x) & names for x in between) or not memory.pass_each_other(own, memory.touched(*between)):
            return False
    return True


def comes_first(tree, statement, node) -> bool:
    """May this part of a statement be evaluated before all the rest of it?"""
    memory, way = Memory(tree), path(statement, node)
    beside = [x for n, slot in way for _, x in n.children() if not any(x is y for y in (*(m for m, _ in way), node))]
    return not sometimes([(n, slot) for n, slot in way if n is not statement or not isinstance(n, A.If)]) and \
        memory.pass_each_other(memory.touched(node), memory.touched(*beside))


def strict(change):
    """The change itself, refused where it does not keep the meaning."""
    def act(tree, node):
        if not one_loop(tree, node, change):
            raise LookupError
    act.__name__ = change.__name__
    return act


def itemsof(node) -> list:
    return getattr(node, rewrite.BLOCKS[type(node).__name__]) or []


def leaves(node) -> bool:
    return any(isinstance(n, rewrite.LEAVES) for n in rewrite.walk(node))


# --- the rule of each change: makes it, and says whether the meaning is the same ------------------------------------------

def written_out(tree, node, move) -> bool:
    good = written_back(tree, node)
    move(tree, node)
    return good


def named(tree, node, move) -> bool:
    before = {id(n) for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.Assignment)}
    move(tree, node)
    new = next(n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.Assignment) and id(n) not in before)
    return written_back(tree, new, named=True)


def moved(tree, node, move) -> bool:
    items, i = rewrite.block_of(tree, node)
    before, memory = list(items), Memory(tree)
    move(tree, node)
    j = next(k for k, x in enumerate(items) if x is node)
    passed, own = before[i + 1:j + 1] if j > i else before[j:i], memory.touched(node)
    if j < i and any(own) and any(leaves(x) for x in passed) or own[1] and any(leaves(x) for x in passed):
        return False
    return not any(rewrite.stored(node) & rewrite.named(x) or rewrite.stored(x) & rewrite.named(node) for x in passed) and \
        memory.pass_each_other(own, memory.touched(*passed))


def turned(tree, node, move) -> bool:
    memory = Memory(tree)
    good = memory.pass_each_other(memory.touched(node.left), memory.touched(node.right)) and not \
        (rewrite.stored(node.left) & rewrite.named(node.right) or rewrite.stored(node.right) & rewrite.named(node.left))
    move(tree, node)
    return good


def split(tree, node, move) -> bool:
    fn = rewrite.function(tree)
    order = {id(n): k for k, n in enumerate(ids(fn))}
    group = [[order[id(n)] for n in g if id(n) in order] for g in lives.webs(tree).get(node.lvalue.name, ())]
    move(tree, node)
    names = [n.name for n in ids(fn)]
    return bool(group) and len(names) == len(order) and all(len({names[k] for k in g}) < 2 for g in group)


def ids(fn) -> list:
    return [n for n in rewrite.walk(fn.body) if isinstance(n, A.ID)]


def merged(tree, node, move) -> bool:
    fn, one, other = rewrite.function(tree), node.lvalue.name, rewrite.bare(node.rvalue).name
    kinds = lives.plain(fn)
    good = kinds.get(one) == Memory(tree).kinds.get(other, "") and (one, other) not in lives.in_each_others_way(fn, {one, other})
    before = rewrite.identifier(rewrite.declared(tree, other)).names[0] if good else ""
    move(tree, node)
    return good and rewrite.identifier(rewrite.declared(tree, other)).names[0] == before


def copy_used(tree, node, move) -> bool:
    items, i = rewrite.block_of(tree, node)
    kinds, one, other = Memory(tree).kinds, node.lvalue.name, rewrite.bare(node.rvalue).name
    good = one in kinds and kinds[one] == kinds.get(other) and i + 1 < len(items) and not rewrite.stored(items[i + 1]) & {one, other}
    move(tree, node)
    return good and rewrite.identifier(rewrite.declared(tree, one)).names[0] == kinds[one]


def stepped_later(tree, node, move) -> bool:
    """a = v + 1; ... v = a; use(a): behind the second one, v stays what it is as long as a is used"""
    items, i = rewrite.block_of(tree, node)
    kinds, one, other = Memory(tree).kinds, node.lvalue.name, rewrite.bare(rewrite.bare(node.rvalue).left).name
    before, _, _ = rewrite.mentions(tree, node, one)
    back = next((x for x in items[i + 1:] if rewrite.uses(A.Compound([x]), one)), None)
    order = {id(n): k for k, n in enumerate(rewrite.walk(rewrite.function(tree).body))}
    good = one in kinds and kinds[one] == kinds.get(other) and not before and isinstance(back, A.Assignment)
    if good:
        last = max(order[id(n)] for n in ids(rewrite.function(tree)) if n.name == one)
        good = not any(isinstance(n, (A.Assignment, A.UnaryOp)) and order[id(back)] < order[id(n)] <= last and n is not back.rvalue and
                       other in rewrite.stored(n) for n in rewrite.walk(rewrite.function(tree).body))
    move(tree, node)
    return good


def stored_then_tested(tree, node, move) -> bool:
    items, i = rewrite.block_of(tree, node)
    memory, target = Memory(tree), items[i + 1].lvalue if i + 1 < len(items) and isinstance(items[i + 1], A.Assignment) else None
    kind = rewrite.loaded_type(target) if target is not None else None
    good = bool(kind) and kind[0] == memory.kinds.get(node.lvalue.name) and not any(memory.touched(target.expr))
    move(tree, node)
    return good


def below_zero(tree, node, move) -> bool:
    left, width = node.left, {"0xffff": 2, "65535": 2, "0xff": 1, "255": 1}.get(getattr(node.right, "value", "").rstrip("uU").lower())
    kind = rewrite.identifier(left.to_type).names[0] if isinstance(left, A.Cast) and rewrite.identifier(left.to_type) else \
        rewrite.loaded_type(left)[0] if rewrite.loaded_type(left) else Memory(tree).kinds.get(getattr(left, "name", ""), "")
    move(tree, node)
    return kind in ("u8", "u16") and SIZE[kind] == width


def one_loop(tree, node, move) -> bool:
    """if (c) { do { x } while (c); }: the check in front is the loop's own"""
    inner = node.iftrue.block_items or [] if isinstance(node, A.If) and isinstance(node.iftrue, A.Compound) else []
    good = isinstance(node, A.While) or len(inner) == 1 and isinstance(inner[0], A.DoWhile) and rewrite.equal(node.cond, inner[0].cond)
    move(tree, node)
    return good


RULES = {"inline-next": written_out, "inline-all": written_out, "name-part": named, "name-argument": named, "move-statement": moved, "move-store": moved,
         "commute": turned, "regroup": turned, "split-variable": split, "merge-variables": merged, "use-copy": copy_used, "late-step": stepped_later,
         "test-stored": stored_then_tested, "minus-one": below_zero, "unrotate": one_loop, "rotate": one_loop}


def unset(tree) -> int:
    """Variables that are read before anything sets them."""
    fn = rewrite.function(tree)
    flow = lives.Flow(fn, set(lives.plain(fn)))
    return len(flow.needed()[flow.begin])


def kept(saved: bytes, moves: list) -> bool:
    """Do all these changes together keep what the function does? A change nobody can judge does not."""
    if any(label not in SAFE and label not in RULES for _, label, _ in moves):
        return False
    tree, places = pickle.loads(saved)
    try:
        before = unset(tree)
        for at, label, move in moves:
            if label in RULES:
                if not RULES[label](tree, places[at], move):
                    return False
            else:
                move(tree, places[at])
        return unset(tree) <= before
    except (LookupError, AttributeError, TypeError, ValueError, StopIteration, RecursionError):
        return False
