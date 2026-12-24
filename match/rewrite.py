"""Search for the C that the original programmer wrote: try small changes to a source, keep those that bring the
compiled code closer to the game. Changes need not preserve meaning, because only identical bytes count in the end.
"""
from __future__ import annotations

import bisect
import copy
import difflib
import functools
import hashlib
import pickle
import re
import time
import types
from concurrent.futures import ProcessPoolExecutor, as_completed

import eh
import importer
import keeping
import lift
import limits
import match
import meaning
import patterns
import reach
from importer import BASE
from pycparser import c_ast as A

INTS = ("s32", "u32", "s16", "u16", "u8", "s8")
MIRROR = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}
NEGATE = {"<": ">=", ">=": "<", ">": "<=", "<=": ">", "==": "!=", "!=": "=="}


FAILED = 1 << 30
TOOL = ("rewrite", "importer", "patterns", "eh", "decomp", "order", "bits", "buffers", "lives", "meaning", "keeping", "chains",
        "steps", "declared", "lift", "x87", "wide", "inlined", "limits", "reach", "windows", "dates", "same", "apart",
        "typed", "records")     # what a draft depends on
MISFIT = (LookupError, AttributeError, TypeError, ValueError, RecursionError, StopIteration, AssertionError)


# --- scoring ---------------------------------------------------------------------------------------------------------

@functools.lru_cache(1 << 16)
def shape(token: str) -> str:
    """An instruction without its registers and stack offsets."""
    token = re.sub(r"\[esp(?: \+ \w+)?\]", "[esp]", token)
    return re.sub(r"\b(?:e?(?:ax|bx|cx|dx|si|di|bp)|[abcd][lh])\b", "r", token)


OTHER_FRAME = 10_000


def closeness(code: bytes, va: int) -> int:
    ours, theirs = [t for _, t in match.tokens(code, va)], [t for _, t in match.original_tokens(va)]
    longest = max(len(ours), len(theirs))
    return 3 * longest - match.common(ours, theirs) - 2 * match.common([shape(t) for t in ours], [shape(t) for t in theirs])


@functools.cache
def framed(va: int) -> bool:
    return va < importer.RUNTIME and eh.frame(match.game(), va) is not None


def score_of(obj, symbol, code: bytes, va: int) -> int:
    """How close the code is; other exception data outweighs whatever the code gains."""
    return closeness(code, va) + (OTHER_FRAME if framed(va) and eh.frame_equal(obj, va, symbol) else 0)


def patience(text: str) -> float:
    """Seconds of processor time for a trial, ten times what a healthy one needs: for some drafts the compiler never ends."""
    return max(4, len(text) / 20_000)


def compiled(text: str) -> tuple[bytes | None, str]:
    """The object or the error; a compiler that died without a word, as it does when memory is short, is asked again."""
    for pause in (0, 1, 5):
        time.sleep(pause)
        data, error = match.run_compiler({"trial": text}, (*match.FLAGS, "-Gy"), patience(text))["trial"]
        if data is not None or error:
            break
    return data, error


def trial(va: int, sources: list[str]) -> list[int | None]:
    """The score of each source, all compiled in one file, each in a namespace of its own. 0 is a perfect score."""
    scores: list[int | None] = [None] * len(sources)
    size = max(1, min(100, 400_000 // (1 + max(map(len, sources)))))
    waiting = [list(range(start, min(start + size, len(sources)))) for start in range(0, len(sources), size)]
    while waiting:
        left = waiting.pop(0)
        while left:
            text = sorted({n for i in left for n in re.findall(r'^#define DATE_ORDER$|^#include "\w+\.h"', sources[i], re.M)}, key=lambda n: (n[1] == "d", n), reverse=True)
            owner = [None] * len(text)
            for i in left:
                source = re.sub(r'^#include "\w+\.h"', "", sources[i], flags=re.M)
                body = [f"namespace n{i} {{"] + re.sub(r'extern "C" (?=.*\n\{)', "", source).splitlines() + ["}"]
                text += body
                owner += [i] * len(body)
            data, error = compiled("\n".join(text) + "\n")
            if data is None:
                line = re.match(r"line (\d+)", error)
                bad = owner[min(int(line[1]), len(owner)) - 1] if line else None
                if bad is None:
                    if len(left) > 1 and error == match.TOO_LONG:        # half of them would only wait for the same one again
                        waiting += [[i] for i in left]
                        left = []
                        continue
                    if len(left) > 1:
                        waiting.append(left[len(left) // 2:])
                    left = left[:len(left) // 2] if len(left) > 1 else []
                else:
                    left.remove(bad)
                continue
            obj = match.Coff(data)
            for symbol in obj.symbols.values():
                if symbol.section > 0 and not symbol.name.startswith("??_") and not re.search(r"@\?\w+\?\?", symbol.name) and \
                        (m := re.search(rf"fn_{va:08x}(?:_[0-9a-f]{{8}})?@(?:\w+@)*n(\d+)@", symbol.name)):
                    linker = match.Linker.__new__(match.Linker)
                    linker.obj, linker.img, linker.entry = obj, match.game(), symbol
                    linker.placed, linker.queue, linker.misplaced = {symbol.section: va}, [], []
                    own = {k: s for k, s in obj.symbols.items() if f"@n{m[1]}@" in s.name}
                    linker.source = sources[int(m[1])]
                    linker.external = lambda name, own=f"@n{m[1]}@@", linker=linker: match.Linker.external(linker, name.replace(own, "@@", 1))
                    linker.guards = match.Linker.guards.func(types.SimpleNamespace(obj=types.SimpleNamespace(symbols=own), source=linker.source))
                    try:
                        code = linker.link(symbol.section)
                        # with nothing else left, a jump may still go to another of several equal ends
                        scores[int(m[1])] = score_of(obj, symbol, code, va) or len(linker.misplaced) or int(bool(match.differences(code, match.game(), va)))
                    except match.Unresolved:
                        pass
            break
    return scores


# --- the tree --------------------------------------------------------------------------------------------------------

def function(tree) -> A.FuncDef:
    return [n for n in tree.ext if isinstance(n, A.FuncDef)][-1]


def nodes(tree) -> list[tuple[object, object, str, int | None]]:
    """Every node of the function with its place: (node, parent, attribute, index in a list or None)."""
    out = []

    def visit(node, parent, name, index):
        out.append((node, parent, name, index))
        for slot in node.__slots__[:-2]:
            child = getattr(node, slot)
            if isinstance(child, A.Node):
                visit(child, node, slot, None)
            elif isinstance(child, list):
                for i, c in enumerate(child):
                    if isinstance(c, A.Node):
                        visit(c, node, slot, i)

    visit(function(tree), None, "", None)
    return out


def replace(tree, old, new) -> None:
    for node, parent, name, index in nodes(tree):
        if node is old:
            if index is None:
                setattr(parent, name, new)
            else:
                getattr(parent, name)[index] = new
            return
    raise LookupError


def tidy(tree) -> None:
    """Declarations first, each local once; initial values become assignments."""
    fn = function(tree)
    names = {p.name for p in fn.decl.type.args.params if getattr(p, "name", None)} if fn.decl.type.args else set()
    top = []

    def rename(node, scopes):
        match node:
            case A.ID():
                for s in reversed(scopes):
                    if node.name in s:
                        node.name = s[node.name]
                        break
            case A.StructRef():
                rename(node.name, scopes)
            case A.Label() | A.Goto():
                if isinstance(node, A.Label):
                    wrapper = A.Compound([node.stmt])
                    statements(wrapper, scopes)
                    node.stmt = wrapper.block_items[0] if len(wrapper.block_items) == 1 else wrapper
            case A.Compound():
                statements(node, scopes + [{}])
            case A.For() if isinstance(node.init, A.DeclList):
                inner = scopes + [{}]
                before = A.Compound([*node.init.decls])
                statements(before, inner)
                values = before.block_items
                node.init = values[0] if len(values) == 1 else A.ExprList(values) if values else None
                for part in (node.cond, node.next, node.stmt):
                    if part is not None:
                        rename(part, inner)
            case None:
                pass
            case _:
                for child in node:
                    rename(child, scopes)

    def statements(block, scopes):
        out = []
        for item in block.block_items or ():
            if isinstance(item, A.Decl) and item.name and not isinstance(item.type, A.FuncDecl):
                rename(item.type, scopes)
                if item.init is not None:
                    rename(item.init, scopes)
                name, k = item.name, 1
                while name in names:
                    k += 1
                    name = f"{item.name}_{k}"
                names.add(name)
                scopes[-1][item.name] = name
                item.name = name
                inner = item.type
                while not isinstance(inner, A.TypeDecl):
                    inner = inner.type
                inner.declname = name
                (out if isinstance(item.type, A.ArrayDecl) and item.init is None and len(scopes) > 1 else top).append(item)
                if item.init is not None and not isinstance(item.init, A.InitList) and "static" not in item.storage:
                    out.append(A.Assignment("=", A.ID(name), item.init))
                    item.init = None
            elif isinstance(item, (A.Typedef, A.Decl)):
                top.append(item)
            else:
                rename(item, scopes)
                out.append(item)
        block.block_items = out

    statements(fn.body, [{}])
    for node, _, name, index in nodes(tree):
        for part in ("iftrue", "iffalse", "stmt"):
            child = getattr(node, part, None)
            if isinstance(node, (A.If, A.While, A.DoWhile, A.For)) and child is not None and not isinstance(child, A.Compound):
                setattr(node, part, A.Compound([child]))
        if isinstance(node, (A.Case, A.Default)):
            node.stmts = node.stmts or []
    fn.body.block_items = top + fn.body.block_items


def negated(cond):
    if isinstance(cond, A.UnaryOp) and cond.op == "!":
        return cond.expr
    if isinstance(cond, A.BinaryOp) and cond.op in NEGATE:
        return A.BinaryOp(NEGATE[cond.op], cond.left, cond.right)
    if isinstance(cond, A.BinaryOp) and cond.op in ("&&", "||"):
        return A.BinaryOp("||" if cond.op == "&&" else "&&", negated(cond.left), negated(cond.right))
    return A.UnaryOp("!", cond)


def leaves(items) -> bool:
    return bool(items) and isinstance(items[-1], (A.Return, A.Goto, A.Break, A.Continue))


def plain(type_name: str):
    return A.Typename(None, [], None, A.TypeDecl(None, [], None, A.IdentifierType([type_name])))


def identifier(node):
    """The IdentifierType of a plain integer type, if that is what `node` declares."""
    t = node.type
    if isinstance(t, A.TypeDecl) and isinstance(t.type, A.IdentifierType) and t.type.names[0] in INTS:
        return t.type
    return None


def equal(a, b) -> bool:
    if type(a) is not type(b):
        return False
    for slot in a.__slots__[:-2]:
        x, y = getattr(a, slot), getattr(b, slot)
        if isinstance(x, A.Node):
            if not equal(x, y):
                return False
        elif isinstance(x, list) and x and isinstance(x[0], A.Node):
            if not isinstance(y, list) or len(x) != len(y) or not all(map(equal, x, y)):
                return False
        elif x != y:
            return False
    return True


BLOCKS = {"Compound": "block_items", "Case": "stmts", "Default": "stmts"}


def uses(node, name) -> list:
    """(parent, attribute, index) of each mention of a variable below `node`."""
    out = []

    def visit(n):
        for slot in n.__slots__[:-2]:
            child = getattr(n, slot)
            for i, c in enumerate(child) if isinstance(child, list) else ((None, child),):
                if isinstance(c, A.ID) and c.name == name and not (isinstance(n, A.StructRef) and slot == "field"):
                    out.append((n, slot, i))
                elif isinstance(c, A.Node):
                    visit(c)

    visit(node)
    return out


# --- habits of the accepted sources, undone everywhere at once --------------------------------------------------------

def signed_constants(tree) -> None:
    """20u -> 20: the suffix makes a signed comparison unsigned."""
    for node in walk(tree):
        if isinstance(node, A.Constant) and node.type.endswith("int") and node.value[-1] in "uU" \
                and int(node.value.rstrip("uU"), 0) <= 0x7FFFFFFF:
            node.value, node.type = node.value.rstrip("uU"), "int"


def low_part(tree) -> None:
    """return (x & 0xffffff00) | v;  ->  return v;   with the narrow return type the original had"""
    fn = function(tree)
    kinds = set()
    returned = [n for n in walk(fn.body) if isinstance(n, A.Return) and n.expr is not None]

    def narrow(node):
        node = bare(node)
        if isinstance(node, A.BinaryOp) and node.op == "|":
            for keep, other in ((node.left, node.right), (node.right, node.left)):
                other = bare(other)
                if isinstance(other, A.BinaryOp) and other.op == "&" and isinstance(other.right, A.Constant):
                    mask = int(other.right.value.rstrip("uU"), 0)
                    if mask in (0xFFFFFF00, 0xFFFF0000):
                        kinds.add(1 if mask == 0xFFFFFF00 else 2)
                        return keep
        return None

    changed = [(r, narrow(r.expr)) for r in returned]
    if len(kinds) == 1:
        for r, value in changed:
            if value is not None:
                r.expr = value
        set_return(tree, "u8" if kinds == {1} else "u16")


def nested_calls(tree) -> None:
    """a = f(); b = g(a);  ->  b = g(f());   and copies of a variable that never changes"""
    fn = function(tree)
    for node, parent, slot, index in nodes(tree):
        if type(parent).__name__ not in BLOCKS or not isinstance(node, A.Assignment) or node.op != "=" \
                or not isinstance(node.lvalue, A.ID):
            continue
        name, items = node.lvalue.name, getattr(parent, slot)
        everywhere = uses(fn.body, name)
        reads = [p for p in everywhere if not (isinstance(p[0], A.Assignment) and p[1] == "lvalue")]
        i = next(k for k, n in enumerate(items) if n is node)
        if i + 1 == len(items) or any(isinstance(p[0], A.UnaryOp) and p[0].op == "&" for p in reads):
            continue
        following = items[i + 1]
        if isinstance(following, (A.While, A.DoWhile, A.For, A.Label)):
            continue
        inside = [p for p in uses(following, name) if any(p[0] is r[0] and p[1:] == r[1:] for r in reads)]
        if len(reads) == 1 and len(inside) == 1 and isinstance(bare(node.rvalue), A.FuncCall) and \
                isinstance(following, (A.Assignment, A.FuncCall, A.Return, A.Cast)):
            put_value(tree, inside, name, node.rvalue)
            del items[i]


def minus_one(tree, node=None) -> None:
    """x == 0xffff  ->  (short)x == -1, and the same for a byte"""
    for n in walk(function(tree)) if node is None else (node,):
        if isinstance(n, A.BinaryOp) and n.op in ("==", "!=") and isinstance(n.right, A.Constant):
            value = n.right.value.rstrip("uU").lower()
            kind = {"0xffff": "s16", "65535": "s16", "0xff": "s8", "255": "s8"}.get(value)
            if kind:
                n.left, n.right = A.Cast(plain(kind), bare(n.left)), A.UnaryOp("-", A.Constant("int", "1"))
            elif node is not None:
                raise LookupError
        elif node is not None:
            raise LookupError


@functools.cache
def agreed() -> dict[str, list[str]]:
    rows = (line.split("\t") for line in (match.HERE / "prototypes.tsv").read_text().splitlines()[1:])
    return {"cm_fn_" + r[0]: r[1:] for r in rows}


def open_ended(tree) -> None:
    """Functions with a variable number of arguments are declared so; a fixed number changes how small values are passed."""
    for d in tree.ext:
        if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) and agreed().get(d.name, ["", "", ""])[2].endswith("..."):
            fixed = agreed()[d.name][2].split(",")[:-1]
            have = d.type.args.params if d.type.args else []
            d.type.args = A.ParamList([*(have if len(have) >= len(fixed) else [plain(k) for k in fixed])[:len(fixed)], A.EllipsisParam()])


def prototypes(tree) -> None:
    """Declare each called function with the types most sources agree on."""
    own = function(tree).decl.name
    fewer = set()
    for d in tree.ext:
        if not isinstance(d, A.Decl) or not isinstance(d.type, A.FuncDecl) or d.name == own or d.name not in agreed():
            continue
        _, ret, params, _ = agreed()[d.name]
        kinds = [k for k in params.split(",") if k]
        have = d.type.args.params if d.type.args else []
        if len(have) == 1 and isinstance(have[0], A.Typename) and isinstance(have[0].type, A.TypeDecl) \
                and getattr(have[0].type.type, "names", None) == ["void"]:
            have = []
        if len(have) > len(kinds) == 0:
            fewer.add(d.name)
        elif len(have) != len(kinds) or ret == "..." or "..." in kinds:
            continue
        d.type.args = A.ParamList([plain(k) for k in kinds]) if kinds else None
        if isinstance(d.type.type, A.TypeDecl) and ret != "void":
            d.type.type.type = A.IdentifierType([ret])
    for node in walk(tree):
        if isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) and node.name.name in fewer:
            node.args = None


OTHER_SIGN = {"u8": "s8", "s8": "u8", "u16": "s16", "s16": "u16"}


def parameter(tree, call, k: int):
    """The type of the k-th parameter in the declaration of the function called, if it is a plain one."""
    d = next((d for d in tree.ext if isinstance(d, A.Decl) and d.name == call.name.name and isinstance(d.type, A.FuncDecl)), None)
    params = d.type.args.params if d and d.type.args else []
    return identifier(params[k]) if k < len(params) and not isinstance(params[k], A.EllipsisParam) else None


def tested_first(tree) -> None:
    """a = 0; do { ... return ... } while (a < 20)  ->  while (a < 20) { ... }   for every loop that can be left early"""
    found = False
    for block in [n for n in walk(function(tree).body) if type(n).__name__ in BLOCKS]:
        items = getattr(block, BLOCKS[type(block).__name__]) or []
        for i, loop in enumerate(items):
            if isinstance(loop, A.DoWhile) and any(isinstance(n, (A.Return, A.Goto, A.Break)) for n in walk(loop.stmt)) \
                    and true_at_start(loop.cond, items[:i]):
                items[i], found = A.While(loop.cond, loop.stmt), True
    if not found:
        raise LookupError


def number(node) -> int | None:
    node = bare(node)
    negative = isinstance(node, A.UnaryOp) and node.op == "-"
    node = bare(node.expr) if negative else node
    if not isinstance(node, A.Constant) or not node.type.endswith("int"):
        return None
    return int(node.value.rstrip("uUlL"), 0) * (-1 if negative else 1)


def true_at_start(cond, before: list) -> bool:
    """Whether a comparison with a constant holds for the constant its variable was given just before."""
    if not isinstance(cond, A.BinaryOp) or cond.op not in ("<", "<=", ">", ">=", "!=") or not isinstance(bare(cond.left), A.ID):
        return False
    limit = number(cond.right)
    for item in reversed(before):
        if not isinstance(item, A.Assignment):
            return False
        if isinstance(item.lvalue, A.ID) and item.lvalue.name == bare(cond.left).name:
            start = number(item.rvalue)
            return item.op == "=" and start is not None and limit is not None and \
                {"<": start < limit, "<=": start <= limit, ">": start > limit, ">=": start >= limit, "!=": start != limit}[cond.op]
    return False


def negative_arguments(tree) -> None:
    """f(-1) where f takes an unsigned char: it takes a signed one"""
    found = False
    for call in [n for n in walk(function(tree)) if isinstance(n, A.FuncCall) and isinstance(n.name, A.ID)]:
        for k, value in enumerate(call.args.exprs if call.args else ()):
            value = bare(value)
            negative = isinstance(value, A.UnaryOp) and value.op == "-" and isinstance(value.expr, A.Constant) or \
                isinstance(value, A.Constant) and value.type.endswith("int") and int(value.value.rstrip("uU"), 0) >= 0xFFFF8000
            kind = parameter(tree, call, k) if negative else None
            if kind and kind.names[0] in ("u8", "u16"):
                kind.names, found = [OTHER_SIGN[kind.names[0]]], True
    if not found:
        raise LookupError


def argument_type(k: int, name: str):
    def change(tree, node):
        kind = parameter(tree, node, k)
        if kind is None or kind.names[0] == name:
            raise LookupError
        kind.names = [name]
    return change


def steps_in_place(tree) -> None:
    """a = v; v = v + 1; f(a)  ->  f(v++)   and   v = v + 1; f(v)  ->  f(++v)"""
    fn = function(tree)

    def step(node):
        if isinstance(node, A.Assignment) and node.op == "=" and isinstance(node.lvalue, A.ID):
            value = bare(node.rvalue)
            if isinstance(value, A.BinaryOp) and value.op in "+-" and isinstance(value.right, A.Constant) \
                    and value.right.value.rstrip("uU") in ("1", "0x1") and isinstance(bare(value.left), A.ID) \
                    and bare(value.left).name == node.lvalue.name:
                return value.op * 2
        if isinstance(node, A.UnaryOp) and node.op in ("p++", "++", "p--", "--") and isinstance(node.expr, A.ID):
            return node.op.removeprefix("p")
        return None

    def target(node):
        return node.lvalue.name if isinstance(node, A.Assignment) else node.expr.name

    for block in [n for n in walk(fn.body) if type(n).__name__ in BLOCKS]:
        items = getattr(block, BLOCKS[type(block).__name__]) or []
        i = 0
        while i + 2 < len(items):
            a, b, c = items[i:i + 3]
            if step(b) and isinstance(a, A.Assignment) and a.op == "=" and isinstance(a.lvalue, A.ID) \
                    and isinstance(bare(a.rvalue), A.ID) and bare(a.rvalue).name == target(b) \
                    and isinstance(c, (A.Assignment, A.FuncCall)):
                places = [p for p in uses(c, a.lvalue.name) if p[1] != "lvalue"]
                if len(places) == 1 and len(uses(fn.body, a.lvalue.name)) == 2 and not uses(c, target(b)):
                    put_value(tree, places, a.lvalue.name, A.UnaryOp("p" + step(b), A.ID(target(b))))
                    del items[i:i + 2]
                    continue
            i += 1


def called_as(node, address: str):
    """The call to that function which a statement is, or whose result it keeps."""
    node = bare(node.rvalue if isinstance(node, A.Assignment) else node)
    if isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) and node.name.name == "cm_fn_" + address:
        return node
    return None


def assertion_buffers(tree) -> None:
    """The assertion macro declares its two buffers inside its own block: file name and extension of the source file."""
    count = 0
    for block in [n for n in walk(function(tree)) if type(n).__name__ in BLOCKS]:
        items = getattr(block, BLOCKS[type(block).__name__]) or []
        i = 0
        while i < len(items):
            split = called_as(items[i], "00944cff")
            end = next((j for j in range(i + 1, min(i + 6, len(items))) if called_as(items[j], "00944c9f")), None)
            if split and end and len(split.args.exprs) == 5 and len(called_as(items[end], "00944c9f").args.exprs) == 6:
                count += 1
                print_ = called_as(items[end], "00944c9f")
                names = f"name_{count}", f"ext_{count}"
                for call in (split, print_):
                    call.args.exprs[3:5] = [A.Cast(plain("u32"), A.ID(n)) for n in names]
                stop = end + 1
                if stop < len(items) and called_as(items[stop], "005e8290"):
                    stop += 1
                    if stop < len(items) and isinstance(items[stop], A.Assignment) and not isinstance(items[stop].lvalue, A.ID):
                        stop += 1
                buffers = [A.Decl(n, [], [], [], [], A.ArrayDecl(A.TypeDecl(n, [], None, A.IdentifierType(["u8"])),
                                                                 A.Constant("int", "256"), []), None, None) for n in reversed(names)]
                items[i:stop] = [A.Compound([*buffers, *items[i:stop]])]
            i += 1


def frame_variables(tree) -> None:
    """One array that stands for the whole stack frame falls into the variables it holds. A place whose address is taken
    begins an array that reaches to the next such place; the places before the first are plain variables."""
    c = eh.Converter(tree, int(function(tree).decl.name[-8:], 16))
    c.follow_aliases()
    arrays = {n: t for n, t in c.locals.items() if t[0] == "arr" and t[1][0] == "int" and c.layout(t)[0] >= 8}
    taken: dict[str, dict[int, set]] = {n: {} for n in arrays}

    def record(node):
        if there := c.place(node):
            if there[0] in arrays and there[2][0] in ("int", "ptr", "float"):
                taken[there[0]].setdefault(there[1], set()).add(there[2])
                return node
        if (there := c.address(node)) and there[0] in arrays:
            taken[there[0]].setdefault(there[1], set()).add(None)
            return node
        if isinstance(node, A.ID) and node.name in arrays:
            taken[node.name].setdefault(0, set()).add(None)
        return None

    c.edit(c.fn.body, lambda n: n if isinstance(n, A.Decl) else record(n))
    regions: dict[str, list] = {}
    for name, found in taken.items():
        size = c.layout(arrays[name])[0]
        starts = sorted(k for k, kinds in found.items() if None in kinds)
        scalars = sorted(k for k in found if not starts or k < starts[0])
        if any(len(found[k]) > 1 and len({c.layout(t)[0] for t in found[k]}) > 1 for k in scalars) or \
                any(b < a + c.layout(next(iter(found[a])))[0] for a, b in zip(scalars, scalars[1:])):
            continue
        rows = [(k, k + c.layout(next(iter(found[k])))[0], sorted(found[k])[0]) for k in scalars]
        rows += [(a, b, ("arr", importer.BASE["u8"], b - a)) for a, b in zip(starts, [*starts[1:], size]) if b > a]
        if len(rows) > 1 or rows and rows[0][2][0] != "arr":
            regions[name] = rows

    def change(node):
        if isinstance(node, A.Decl):
            return node
        value = c.place(node)
        value = value if value and value[2][0] in ("int", "ptr", "float") else None
        there = value or c.address(node)
        if not there or there[0] not in regions:
            return None
        start, _, t = next((r for r in regions[there[0]] if r[0] <= there[1] < r[1]), (None, None, None))
        if start is None:
            raise LookupError
        new = A.ID(f"{there[0]}_{start:x}")
        if value and t[0] != "arr":
            return new if t == there[2] else eh.cast(there[2], new)
        at = new if there[1] == start else A.BinaryOp("+", new, A.Constant("int", str(there[1] - start)))
        if value:
            return A.UnaryOp("*", eh.cast(("ptr", there[2]), at))
        return eh.cast(("ptr", there[2]) if there[2] else importer.UINT, at)

    def stored(node):
        """A cast cannot be assigned to: such a place is written through its address."""
        for n in walk(node):
            if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.Cast):
                kind = n.lvalue.to_type
                n.lvalue = A.UnaryOp("*", A.Cast(A.Typename(None, [], None, A.PtrDecl([], kind.type)), A.UnaryOp("&", n.lvalue.expr)))

    c.edit(c.fn.body, change)
    stored(c.fn.body)
    for name, rows in regions.items():
        c.fn.body.block_items = [d for d in c.fn.body.block_items if not (isinstance(d, A.Decl) and d.name == name)]
        c.fn.body.block_items[:0] = [eh.declaration(f"{name}_{start:x}", t) for start, _, t in rows]


def narrow_arguments(tree) -> None:
    """f((x & 0xffff0000) | (u16)y)  ->  f((u16)y), with a 16-bit parameter"""
    eh.Converter(tree, int(function(tree).decl.name[-8:], 16)).narrow()


HABITS = (signed_constants, low_part, nested_calls, steps_in_place, narrow_arguments)


def patterned(tree) -> None:
    patterns.carried_values(tree)
    patterns.parameters_in_order(tree)
    patterns.for_loops(tree)
    patterns.assertions(tree)
    patterns.bytes_of_ones(tree)


BEGINNINGS = ((signed_constants,), HABITS, (*HABITS, prototypes), (*HABITS, minus_one), (*HABITS, assertion_buffers),
              (*HABITS, frame_variables), (*HABITS, frame_variables, assertion_buffers),
              (*HABITS, frame_variables, assertion_buffers, prototypes, minus_one),
              (patterned,), (*HABITS, patterned), (*HABITS, frame_variables, patterned),
              (*HABITS, frame_variables, patterned, prototypes))


# --- moves: each takes the tree and a node (by position) and changes the tree -----------------------------------------

def declared(tree, name):
    fn = function(tree)
    for d in [*(fn.decl.type.args.params if fn.decl.type.args else ()), *fn.body.block_items]:
        if isinstance(d, A.Decl) and d.name == name:
            return d
    return None


def value_for(tree, name, value):
    value = copy.deepcopy(value)
    d = declared(tree, name)
    if d is None or (i := identifier(d)) and i.names[0] in ("s32", "u32") and not isinstance(value, A.Constant):
        return value if d is None else A.Cast(plain(i.names[0]), value)
    t = copy.deepcopy(d.type)
    inner = t
    while not isinstance(inner, A.TypeDecl):
        inner = inner.type
    inner.declname = None
    return A.Cast(A.Typename(None, [], None, t), value)


def put_value(tree, places, name, value):
    for parent, slot, index in places:
        new = value_for(tree, name, value)
        if index is None:
            setattr(parent, slot, new)
        else:
            getattr(parent, slot)[index] = new


def block_of(tree, node):
    for n, parent, slot, index in nodes(tree):
        if n is node:
            return (getattr(parent, slot), index) if index is not None else (None, None)
    return None, None


def inline_next(tree, node):
    items, i = block_of(tree, node)
    if items is None or i + 1 >= len(items):
        raise LookupError
    name = node.lvalue.name
    places = [p for p in uses(items[i + 1], name) if not (isinstance(p[0], A.Assignment) and p[1] == "lvalue")]
    if isinstance(items[i + 1], (A.While, A.DoWhile, A.For)) or not places or len(places) > 3:
        raise LookupError
    put_value(tree, places, name, node.rvalue)
    del items[i]


def inline_all(tree, node):
    name = node.lvalue.name
    fn = function(tree)
    places = [p for p in uses(fn.body, name) if p[0] is not node or p[1] != "lvalue"]
    if any(isinstance(p[0], A.Assignment) and p[1] == "lvalue" or isinstance(p[0], A.UnaryOp) and p[0].op in
           ("&", "p++", "++", "--", "p--") for p in places) or not places:
        raise LookupError
    if len(places) > 1 and any(isinstance(n, (A.FuncCall, A.Assignment)) for n in walk(node.rvalue)):
        raise LookupError
    items, i = block_of(tree, node)
    if items is None or mentions(tree, node, name)[0]:
        raise LookupError
    last = max(k for k, n in enumerate(walk(fn.body)) if isinstance(n, A.ID) and n.name == name)
    after = [n for k, n in enumerate(walk(fn.body)) if k <= last]
    after = after[next(k for k, n in enumerate(after) if n is node) + 1:]
    if any(isinstance(n, A.Assignment) and n is not node and isinstance(n.lvalue, A.ID) and n.lvalue.name in named(node.rvalue)
           and not any(m is p[0] for p in places for m in walk(n)) for n in after):
        raise LookupError
    put_value(tree, places, name, node.rvalue)
    items.remove(node)


def walk(node):
    yield node
    for child in node:
        yield from walk(child)


def commute(tree, node):
    node.left, node.right = node.right, node.left
    node.op = MIRROR.get(node.op, node.op)


def regroup(tree, node):
    if isinstance(node.left, A.BinaryOp) and node.left.op == node.op:
        inner = node.left
        node.left, node.right = inner.left, A.BinaryOp(node.op, inner.right, node.right)
    elif isinstance(node.right, A.BinaryOp) and node.right.op == node.op:
        inner = node.right
        node.left, node.right = A.BinaryOp(node.op, node.left, inner.left), inner.right
    else:
        raise LookupError


def off_by_one(tree, node):
    if not isinstance(node.right, A.Constant):
        raise LookupError
    digits = re.sub(r"[uUlL]+$", "", node.right.value)
    tail = node.right.value[len(digits):]
    step, op = {"<": (-1, "<="), "<=": (1, "<"), ">": (1, ">="), ">=": (-1, ">")}[node.op]
    if int(digits, 0) + step < 0 or int(digits, 0) + step > 0x7FFFFFFF:
        raise LookupError
    node.op, node.right = op, A.Constant("int", str(int(digits, 0) + step) + tail)


NARROW = ("s8", "u8", "s16", "u16")


def base_of(node) -> str | None:
    """v of `v`, `(s32)v` and `v + 6`"""
    at = bare(node)
    if isinstance(at, A.BinaryOp) and at.op in ("+", "-") and number(at.right) is not None:
        at = bare(at.left)
    return at.name if isinstance(at, A.ID) else None


def addresses(tree) -> set[str]:
    """The variables that are an address: *(s32 *)v, *(s32 *)(v + 6), the object of a member function, and what such a one is set to"""
    found, copies = set(), []
    members = {d.name for d in tree.ext if isinstance(d, A.Decl) and "restrict" in (d.funcspec or []) + (d.quals or []) + (d.storage or [])}
    for n in walk(function(tree).body):
        if isinstance(n, A.UnaryOp) and n.op == "*" and isinstance(n.expr, A.Cast):
            found.add(base_of(n.expr.expr))
        elif isinstance(n, A.FuncCall) and isinstance(n.name, A.ID) and n.name.name in members and n.args and n.args.exprs:
            found.add(base_of(n.args.exprs[0]))
        elif isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID) and (source := base_of(n.rvalue)):
            copies.append((n.lvalue.name, source))
    while more := {source for target, source in copies if target in found} - found:
        found |= more
    return found - {None}


def narrow_addresses(tree) -> int:
    """How often the function keeps only 8 or 16 bits of an address: wrong code, also where its score is better."""
    fn, known = function(tree), addresses(tree)
    variables = [*(fn.decl.type.args.params if fn.decl.type.args else ()), *(n for n in walk(fn.body) if isinstance(n, A.Decl))]
    small = {d.name for d in variables if isinstance(d, A.Decl) and identifier(d) and identifier(d).names[0] in NARROW}
    return len(small & known) + sum(
        isinstance(n, A.Cast) and bool(identifier(n.to_type)) and identifier(n.to_type).names[0] in NARROW and is_address(tree, n.expr, known) or
        isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID) and n.lvalue.name in small and is_address(tree, n.rvalue, known)
        for n in walk(fn.body))


def retype(name):
    def change(tree, node):
        target = identifier(node)
        if target.names[0] == name or name not in ("s32", "u32") and node.name in addresses(tree):
            raise LookupError
        target.names = [name]
        for d in tree.ext:
            if isinstance(d, A.Decl) and d.name == function(tree).decl.name:
                tree.ext.remove(d)
                break
    return change


def cast_side(sides, name):
    def change(tree, node):
        for side in sides:
            value = getattr(node, side)
            while isinstance(value, A.Cast) and identifier(value.to_type) and identifier(value.to_type).names[0] in ("s32", "u32"):
                value = value.expr
            if isinstance(value, A.Constant):
                value = A.Constant("int", value.value.rstrip("uU"))
            small = isinstance(value, A.Constant) and int(value.value, 0) < importer.LOW
            setattr(node, side, value if small else A.Cast(plain(name), value))
    return change


def uncast(tree, node):
    replace(tree, node, node.expr)


def flip(tree, node):
    if node.iffalse is None:
        raise LookupError
    node.cond, node.iftrue, node.iffalse = negated(node.cond), node.iffalse, node.iftrue


def guard(tree, node):
    """if (c) { a; leave } rest  ->  if (!c) { rest } a; leave   (the rest repeated after `a` where `a` falls through)"""
    items, i = block_of(tree, node)
    if items is None or node.iffalse is not None:
        raise LookupError
    rest, body = items[i + 1:], node.iftrue.block_items or []
    if leaves(body):
        tail = []
    elif len(rest) <= 3 and leaves(rest):
        tail = copy.deepcopy(rest)
    elif not rest:
        tail, rest = [], [A.Return(None)]
    else:
        raise LookupError
    node.cond, node.iftrue = negated(node.cond), A.Compound(rest)
    items[i + 1:] = body + tail


def whole_test(swap):
    """if (a && b)  ->  if ((!a || !b) == 0), with the branches swapped first or not. The compiler then puts the
    branch behind the last test, as it does for an inline function that returns the condition."""
    def change(tree, node):
        if not isinstance(node.cond, A.BinaryOp) or node.cond.op not in ("&&", "||"):
            raise LookupError
        before = node.cond
        if swap:
            swap(tree, node)
        else:
            before = negated(node.cond)
        node.cond = A.BinaryOp("==", before, A.Constant("int", "0"))
    return change


def fold_else(tree, node):
    """if (c) { a; leave } rest  ->  if (c) { a } else { rest }, and back"""
    items, i = block_of(tree, node)
    if items is None:
        raise LookupError
    body = node.iftrue.block_items or []
    if node.iffalse is not None:
        rest = node.iffalse.block_items or []
        node.iffalse = None
        items[i + 1:i + 1] = rest
        if not leaves(body):
            raise LookupError
    elif leaves(body) and items[i + 1:]:
        node.iffalse = A.Compound(items[i + 1:])
        del items[i + 1:]
    else:
        raise LookupError


def value_in_else(choice: bool):
    """v = 0; ... if (c) { v = x; }  ->  if (c) { v = x; } else { v = 0; }   or, as a choice,  v = c ? x : 0"""
    def change(tree, node):
        items, i = block_of(tree, node)
        name = node.lvalue.name
        j = next((j for j in range(i + 1, len(items or ())) if uses(items[j], name)), None)
        test = items[j] if j else None
        if not isinstance(test, A.If) or test.iffalse is not None:
            raise LookupError
        cond, body = test.cond, test.iftrue.block_items or []
        while len(body) == 1 and isinstance(body[0], A.If) and body[0].iffalse is None:
            cond, body = A.BinaryOp("&&", cond, body[0].cond), body[0].iftrue.block_items or []
        sets = [b for b in body if isinstance(b, A.Assignment) and b.op == "=" and isinstance(b.lvalue, A.ID) and b.lvalue.name == name]
        if not sets or name in named(cond) | named(sets[0].rvalue) or any(uses(b, name) for b in body[:body.index(sets[0])]):
            raise LookupError
        pass_by(node, items[i + 1:j])
        if choice:
            if len(body) != 1:
                raise LookupError
            items[j] = A.Assignment("=", node.lvalue, A.TernaryOp(cond, sets[0].rvalue, node.rvalue))
        else:
            items[j] = A.If(cond, A.Compound(body), A.Compound([node]))
        del items[i]
    return change


def value_before(tree, node):
    """if (c) { v = x; } else { v = 0; }  ->  v = 0; if (c) { v = x; }"""
    items, i = block_of(tree, node)
    other = node.iffalse.block_items or [] if isinstance(node.iffalse, A.Compound) else []
    if items is None or len(other) != 1 or not isinstance(other[0], A.Assignment) or other[0].op != "=" \
            or not isinstance(other[0].lvalue, A.ID) or number(other[0].rvalue) is None:
        raise LookupError
    name, body = other[0].lvalue.name, node.iftrue.block_items or []
    first = next((b for b in body if uses(b, name)), None)
    if name in named(node.cond) or not isinstance(first, A.Assignment) or not isinstance(first.lvalue, A.ID) \
            or first.lvalue.name != name or first.op != "=" or name in named(first.rvalue):
        raise LookupError
    node.iffalse = None
    items.insert(i, other[0])


def chosen_values(tree) -> None:
    """value_in_else for every variable that is set to a constant and then changed under a condition"""
    found = False
    for node in [n for n in walk(function(tree).body) if isinstance(n, A.Assignment)]:
        if node.op == "=" and isinstance(node.lvalue, A.ID) and number(node.rvalue) is not None:
            try:
                value_in_else(False)(tree, node)
                found = True
            except LookupError:
                pass
    if not found:
        raise LookupError


def merge_and(tree, node):
    """if (a) { if (b) { x } }  <->  if (a && b) { x }"""
    inner = node.iftrue.block_items or []
    if node.iffalse is None and len(inner) == 1 and isinstance(inner[0], A.If) and inner[0].iffalse is None:
        node.cond, node.iftrue = A.BinaryOp("&&", node.cond, inner[0].cond), inner[0].iftrue
    elif node.iffalse is None and isinstance(node.cond, A.BinaryOp) and node.cond.op == "&&":
        node.iftrue = A.Compound([A.If(node.cond.right, node.iftrue, None)])
        node.cond = node.cond.left
    else:
        raise LookupError


def split_or(tree, node):
    """if (a || b) { leave }  ->  if (a) { leave } if (b) { leave }"""
    items, i = block_of(tree, node)
    if items is None or node.iffalse is not None or not isinstance(node.cond, A.BinaryOp) or node.cond.op != "||" \
            or not leaves(node.iftrue.block_items):
        raise LookupError
    items.insert(i, A.If(node.cond.left, copy.deepcopy(node.iftrue), None))
    node.cond = node.cond.right


def tested(cond):
    """(variable expression, constant) of `x == constant`."""
    if isinstance(cond, A.BinaryOp) and cond.op == "==" and isinstance(cond.right, A.Constant):
        return cond.left, cond.right
    if isinstance(cond, A.UnaryOp) and cond.op == "!":
        return cond.expr, A.Constant("int", "0")
    return None


def bare(node):
    while isinstance(node, A.Cast) and identifier(node.to_type):
        node = node.expr
    return node


def span(cond):
    """x >= 5 && x <= 7  ->  [(x, 5), (x, 6), (x, 7)]"""
    if not (isinstance(cond, A.BinaryOp) and cond.op == "&&"):
        return None
    ends = {}
    for part in (cond.left, cond.right):
        if not isinstance(part, A.BinaryOp) or part.op not in ("<", "<=", ">", ">=") or not isinstance(part.right, A.Constant):
            return None
        value = int(part.right.value.rstrip("uU"), 0)
        ends[part.op[0]] = (part.left, value + {"<": -1, ">": 1}.get(part.op, 0))
    if len(ends) != 2 or not equal(bare(ends["<"][0]), bare(ends[">"][0])) or not 0 < ends["<"][1] - ends[">"][1] < 40:
        return None
    return [(cond.left.left, A.Constant("int", str(k))) for k in range(ends[">"][1], ends["<"][1] + 1)]


def alternatives(cond):
    if isinstance(cond, A.BinaryOp) and cond.op == "||":
        a, b = alternatives(cond.left), alternatives(cond.right)
        return a + b if a and b and equal(bare(a[0][0]), bare(b[0][0])) else None
    t = tested(cond)
    return [t] if t else span(cond)


def to_switch(tree, node):
    """A chain of comparisons of one value with constants becomes a switch."""
    items, i = block_of(tree, node)
    if items is None:
        raise LookupError
    cases, subject, after = [], None, []

    def closed(body):
        return body + ([] if leaves(body) else [A.Break()])

    def same(cond):
        found = alternatives(cond)
        return found if found and (subject is None or equal(bare(found[0][0]), bare(subject))) else None

    def chain(rest) -> None:
        """Turn the statements that run when no earlier case matched into cases."""
        nonlocal subject
        first = rest[0] if rest else None
        if isinstance(first, A.If):
            cond, yes, no = first.cond, first.iftrue.block_items or [], first.iffalse.block_items if first.iffalse else []
            found = same(cond)
            if not found and same(negated(cond)):
                found, yes, no = same(negated(cond)), no or [], yes
                if len(rest) > 1 and not leaves(no) and not after:
                    after.extend(rest[1:])
                    rest = rest[:1]
                elif len(rest) > 1:
                    yes, rest = rest[1:], rest[:1]
            if found and (len(rest) == 1 or leaves(yes)):
                subject = subject or found[0][0]
                for _, constant in found[:-1]:
                    cases.append(A.Case(constant, []))
                cases.append(A.Case(found[-1][1], closed(yes)))
                chain((no or []) + rest[1:])
                return
        if rest:
            cases.append(A.Default(closed(rest)))

    rest = items[i:]
    following = []
    if node.iffalse is not None or not leaves(node.iftrue.block_items or []):
        rest, following = items[i:i + 1], items[i + 1:]
    chain(rest)
    if subject is None:
        raise LookupError
    items[i:] = [A.Switch(subject, A.Compound(cases)), *after, *following]


def no_result(tree, node=None):
    """The accepted C often returns what happened to be left in the register; the function had no result."""
    fn = function(tree)
    if identifier(fn.decl.type) is None or identifier(fn.decl.type).names == ["void"]:
        raise LookupError
    for n, parent, slot, index in nodes(tree):
        if not isinstance(n, A.Return) or n.expr is None:
            continue
        value, n.expr = bare(n.expr), None
        if isinstance(value, A.FuncCall):
            if index is not None and type(parent).__name__ in BLOCKS:
                items = getattr(parent, slot)
                items.insert(next(k for k, item in enumerate(items) if item is n), value)
            else:
                setattr(parent, slot, A.Compound([value, n]))
    set_return(tree, "void")


def counted_switch(rising):
    """if (x != 0) { y = x - 1; if (y != 0) { ... } B } A   ->   switch (x) { ... case 1: B  case 0: A }"""
    def change(tree, node):
        items, i = block_of(tree, node)
        if items is None:
            raise LookupError
        known: dict[str, int] = {}
        cases, other = [], []

        def constant(n):
            n = bare(n)
            return int(n.value.rstrip("uU"), 0) if isinstance(n, A.Constant) and n.type.endswith("int") else None

        def offset(n):
            n = bare(n)
            if isinstance(n, A.ID):
                return known.get(n.name)
            if isinstance(n, A.BinaryOp) and n.op == "-" and offset(n.left) is not None and constant(n.right) is not None:
                return offset(n.left) + constant(n.right)
            return None

        def chain(rest):
            while rest and isinstance(rest[0], A.Assignment) and isinstance(rest[0].lvalue, A.ID) and \
                    offset(rest[0].rvalue) is not None:
                known[rest[0].lvalue.name] = offset(rest[0].rvalue)
                rest = rest[1:]
            test = rest[0] if rest else None
            cond = test.cond if isinstance(test, A.If) else None
            if not isinstance(cond, A.BinaryOp) or cond.op not in ("==", "!=") or offset(cond.left) is None or \
                    constant(cond.right) is None:
                other.extend(rest)
                return
            value = offset(cond.left) + constant(cond.right)
            yes, no, rest = test.iftrue.block_items or [], test.iffalse.block_items or [] if test.iffalse else [], rest[1:]
            if cond.op == "!=":
                yes, no = no, yes
            if rest and not leaves(yes):
                yes = yes + copy.deepcopy(rest)
            if rest and not leaves(no):
                no = no + rest
            cases.append((value, yes))
            chain(no)

        cond = node.cond
        if not isinstance(cond, A.BinaryOp) or not isinstance(bare(cond.left), A.ID) or constant(cond.right) != 0:
            raise LookupError
        subject = cond.left
        known[bare(subject).name] = 0
        alone = not leaves(node.iftrue.block_items or []) and items[i + 1:]
        chain([node] if alone else items[i:])
        if len({value for value, _ in cases}) != len(cases) or len(cases) < 2:
            raise LookupError

        counted = [n for item in [*other, *(s for _, body in cases for s in body)] for n in walk(item)
                   if isinstance(n, A.Return) and n.expr is not None and bare(n.expr) is not bare(subject) and offset(n.expr) is not None]
        if counted:
            no_result(tree)

        def closed(body):
            body = body[:-1] if body and isinstance(body[-1], A.Return) and body[-1].expr is None else body
            return body if leaves(body) else [*body, A.Break()]

        blocks = [A.Case(A.Constant("int", str(value)), closed(body)) for value, body in (cases if rising else cases[::-1])]
        if closed(other)[:-1] or leaves(other) and other[-1].expr:
            blocks.append(A.Default(closed(other)))
        items[i:] = [A.Switch(subject, A.Compound(blocks)), *(items[i + 1:] if alone else [])]
    return change


def use_copy(narrow):
    """a = b; if (b == 0)  ->  a = b; if (a == 0)   and, narrow, a variable of the width it is tested with"""
    def change(tree, node):
        items, i = block_of(tree, node)
        other = bare(node.rvalue)
        if items is None or i + 1 >= len(items) or not isinstance(other, A.ID) or other.name == node.lvalue.name:
            raise LookupError
        following = items[i + 1]
        places = [p for p in uses(following, other.name) if not (isinstance(p[0], A.Assignment) and p[1] == "lvalue")]
        if isinstance(following, A.If):
            inside = {id(n) for n in walk(following.cond)}
            places = [p for p in places if p[0] is following and p[1] == "cond" or id(p[0]) in inside]
        if not places:
            raise LookupError
        for parent, slot, index in places:
            new = A.ID(node.lvalue.name)
            if narrow and isinstance(parent, A.Cast) and identifier(parent.to_type) and (d := declared(tree, new.name)) and identifier(d):
                identifier(d).names = list(identifier(parent.to_type).names)
                replace(tree, parent, new)
                continue
            setattr(parent, slot, new) if index is None else getattr(parent, slot).__setitem__(index, new)
    return change


def rotate(tree, node):
    """while (c) { x }  <->  if (c) { do { x } while (c); }"""
    if isinstance(node, A.While):
        replace(tree, node, A.If(node.cond, A.Compound([A.DoWhile(copy.deepcopy(node.cond), node.stmt)]), None))
        return
    items, i = block_of(tree, node)
    if items is None:
        raise LookupError
    items[i] = A.While(node.cond, node.stmt)


def unrotate(tree, node):
    inner = node.iftrue.block_items or []
    if node.iffalse is not None or not inner or not isinstance(inner[-1], A.DoWhile):
        raise LookupError
    loop = inner[-1]
    replace(tree, node, A.Compound([*inner[:-1], A.While(loop.cond, loop.stmt)]))


def swap_down(tree, node):
    items, i = block_of(tree, node)
    if items is None or i + 1 >= len(items) or isinstance(items[i + 1], (A.Return, A.Goto, A.Break, A.Continue)):
        raise LookupError
    items[i], items[i + 1] = items[i + 1], items[i]


def share_return(tree, node):
    """return x;  ->  goto the last return of the function"""
    items = function(tree).body.block_items
    if not isinstance(items[-1], A.Return) or items[-1] is node or not equal(node, items[-1]):
        raise LookupError
    last = items[-1]
    items[-1] = A.Label("done", last)
    replace(tree, node, A.Goto("done"))


def drop(tree, node):
    items, i = block_of(tree, node)
    if items is None:
        raise LookupError
    del items[i]


STEPS = ("++", "--", "p++", "p--")
LEAVES = (A.Return, A.Goto, A.Break, A.Continue, A.Label)


def stored(node) -> set[str]:
    """The variables set below a node; one whose address is taken may be set."""
    return {n.lvalue.name for n in walk(node) if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID)} | \
        {n.expr.name for n in walk(node) if isinstance(n, A.UnaryOp) and n.op in (*STEPS, "&") and isinstance(n.expr, A.ID)}


def named(node) -> set[str]:
    return {n.name for n in walk(node) if isinstance(n, A.ID)}


def pass_by(node, others: list) -> None:
    """Refuse to move a statement past others when that changes a variable one of them uses, or whether it runs."""
    local = isinstance(node, A.Assignment) and isinstance(node.lvalue, A.ID) and not any(isinstance(n, A.FuncCall) for n in walk(node))
    for other in others:
        if stored(node) & named(other) or stored(other) & named(node):
            raise LookupError
        if any(isinstance(n, LEAVES) and not (local and isinstance(n, A.Return)) for n in walk(other)):
            raise LookupError


def mentions(tree, node, name: str) -> tuple[list, list, list]:
    """(before, after, again): the mentions of a variable in the order of the text around a statement, each with
    whether it is a store; `again` are those before it which a loop around both comes back to."""
    body = function(tree).body
    order = {id(n): k for k, n in enumerate(walk(body))}
    inside = {id(n) for n in walk(node)}
    loops = [n for n in walk(body) if isinstance(n, (A.While, A.DoWhile, A.For)) and any(m is node for m in walk(n))]
    around = {id(n) for n in walk(loops[0])} if loops else set()
    rows = []
    for place in uses(body, name):
        parent, slot, index = place
        n = getattr(parent, slot) if index is None else getattr(parent, slot)[index]
        if id(n) not in inside:
            change = is_store(place) or isinstance(parent, A.UnaryOp) and parent.op in (*STEPS, "&")
            rows.append((order[id(n)], change, id(n) in around))
    here = order[id(node)]
    return [r[1] for r in rows if r[0] < here], [r[1] for r in rows if r[0] > here], [r[1] for r in rows if r[0] < here and r[2]]


def sink(steps):
    """Move a statement further down."""
    def change(tree, node):
        items, i = block_of(tree, node)
        if items is None or i + steps >= len(items):
            raise LookupError
        pass_by(node, items[i + 1:i + steps + 1])
        items.insert(i + steps, items.pop(i))
    return change


def rise(steps):
    def change(tree, node):
        items, i = block_of(tree, node)
        if items is None or i < steps or isinstance(items[i - steps], A.Decl):
            raise LookupError
        pass_by(node, items[i - steps:i])
        items.insert(i - steps, items.pop(i))
    return change


def constant_store(node) -> bool:
    if not isinstance(node, A.Assignment) or node.op != "=" or isinstance(node.lvalue, A.ID):
        return False
    value = bare(node.rvalue)
    return isinstance(value.expr if isinstance(value, A.UnaryOp) and value.op in "-~" else value, A.Constant)


def store_places(items: list, i: int) -> list[int]:
    """Where a store of a constant can go among the stores of constants around it. The compiler loads a constant that
    several of them share at its first use, so their order decides which register holds it."""
    low = high = i
    while low and constant_store(items[low - 1]):
        low -= 1
    while high + 1 < len(items) and constant_store(items[high + 1]):
        high += 1
    return [k for k in range(low, high + 1) if k != i]


def move_store(to: int):
    def change(tree, node):
        items, i = block_of(tree, node)
        if items is None or to not in store_places(items, i):
            raise LookupError
        items.insert(to, items.pop(i))
    return change


def early_constant(where: str):
    """v = 0;  goes to the start of the function, to the start of its block or before the statement around it"""
    def change(tree, node):
        items, i = block_of(tree, node)
        if items is None:
            raise LookupError
        first = next(k for k, item in enumerate(items) if not isinstance(item, A.Decl))
        target, to = items, first
        if where == "function":
            target = function(tree).body.block_items
            to = next(k for k, item in enumerate(target) if not isinstance(item, A.Decl))
        elif where == "outside":
            block = next(parent for n, parent, _, _ in nodes(tree) if n is node)
            target, to = statement_of(tree, block)
        if target is items and to >= i:
            raise LookupError
        if target is items:
            pass_by(node, items[to:i])
        elif any(mentions(tree, node, node.lvalue.name)[0]) or any(mentions(tree, node, node.lvalue.name)[1]):
            raise LookupError       # another value may be the one that is needed
        del items[i]
        target.insert(to, node)
    return change


def strip_casts(tree, node):
    if not isinstance(node.expr, A.Cast):
        raise LookupError
    replace(tree, node, bare(node))


def one_side(side):
    def change(tree, node):
        replace(tree, node, getattr(node, side))
    return change


def put_at(places, node):
    for parent, slot, index in places:
        new = copy.deepcopy(node)
        setattr(parent, slot, new) if index is None else getattr(parent, slot).__setitem__(index, new)


def is_store(place) -> bool:
    return isinstance(place[0], A.Assignment) and place[1] == "lvalue"


def test_stored(tree, node):
    """x = f(); p->m = x; if (x == 0)  ->  p->m = f(); if (p->m == 0)"""
    items, i = block_of(tree, node)
    if items is None or i + 2 >= len(items):
        raise LookupError
    name, store, test = node.lvalue.name, items[i + 1], items[i + 2]
    if not isinstance(test, A.If) or not isinstance(store, A.Assignment) or store.op != "=" or isinstance(store.lvalue, A.ID) \
            or not isinstance(bare(store.rvalue), A.ID) or bare(store.rvalue).name != name or uses(store.lvalue, name):
        raise LookupError
    inside = {id(n) for n in walk(test.cond)}
    places = [p for p in uses(test, name) if p[0] is test and p[1] == "cond" or id(p[0]) in inside]
    if not places:
        raise LookupError
    put_at(places, store.lvalue)
    store.rvalue = node.rvalue
    if any(not is_store(p) and p[0] is not node for p in uses(function(tree).body, name)):
        node.rvalue = copy.deepcopy(store.lvalue)
        items[i:i + 2] = [store, node]
    else:
        del items[i]


def late_step(tree, node):
    """a = v + 1; ... v = a; use(a)  ->  ... v = v + 1; use(v)"""
    items, i = block_of(tree, node)
    value = bare(node.rvalue)
    if items is None or not isinstance(value, A.BinaryOp) or value.op not in "+-" or not isinstance(bare(value.left), A.ID) \
            or not isinstance(value.right, A.Constant) or bare(value.left).name == node.lvalue.name:
        raise LookupError
    name, stepped = node.lvalue.name, bare(value.left).name
    j = next((j for j in range(i + 1, len(items)) if uses(items[j], name)), None)
    back = items[j] if j else None
    if not isinstance(back, A.Assignment) or not isinstance(back.lvalue, A.ID) or back.lvalue.name != stepped or \
            not isinstance(bare(back.rvalue), A.ID) or sum(map(is_store, uses(function(tree).body, name))) != 1:
        raise LookupError
    back.rvalue = node.rvalue
    del items[i]
    put_at(uses(function(tree).body, name), A.ID(stepped))


def merge_variables(retyped):
    """a = b;  ->  the two variables are one, with the type of b or, retyped, of a"""
    def change(tree, node):
        other = bare(node.rvalue)
        if not isinstance(other, A.ID) or other.name == node.lvalue.name or declared(tree, node.lvalue.name) is None:
            raise LookupError
        old, items = node.lvalue.name, block_of(tree, node)[0]
        if items is None:
            raise LookupError
        (before, after, again), (_, other_after, other_again) = mentions(tree, node, old), mentions(tree, node, other.name)
        copy_later, source_later = after + again, other_after + other_again
        if before and not again or any(copy_later) and source_later or any(source_later) and copy_later:
            raise LookupError       # both values are needed at the same time
        if retyped:
            kept, copied = declared(tree, other.name), declared(tree, old)
            if kept is None or not identifier(kept) or not identifier(copied) or identifier(kept).names == identifier(copied).names:
                raise LookupError
            identifier(kept).names = list(identifier(copied).names)
        items.remove(node)
        for n in walk(function(tree).body):
            if isinstance(n, A.ID) and n.name == old:
                n.name = other.name
        for block in [n for n in walk(function(tree).body) if type(n).__name__ in BLOCKS]:
            rows = getattr(block, BLOCKS[type(block).__name__]) or []
            rows[:] = [r for r in rows if not (isinstance(r, A.Assignment) and r.op == "=" and isinstance(r.lvalue, A.ID)
                                               and isinstance(bare(r.rvalue), A.ID) and r.lvalue.name == bare(r.rvalue).name)]
    return change


def statement_of(tree, node):
    """The list and the place in it of the statement a node belongs to."""
    above = {id(n): (parent, slot, index) for n, parent, slot, index in nodes(tree)}
    while id(node) in above:
        parent, slot, index = above[id(node)]
        if index is not None and type(parent).__name__ in BLOCKS:
            return getattr(parent, slot), index
        node = parent
    raise LookupError


def last_store(tree, node, names: set[str]):
    """The last assignment to one of these variables above a node."""
    found = None
    for n in walk(function(tree).body):
        if n is node:
            break
        if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name in names:
            found = n
    if found is None:
        raise LookupError
    return found


def name_argument(k: int, steps: int | None):
    """f(x == 1)  ->  v = x == 1; f(v)   with the first part a number of statements earlier, or where x is set"""
    def change(tree, node):
        value = node.args.exprs[k]
        if steps is None:
            items, i = statement_of(tree, last_store(tree, node, named(value)))
            to = i + 1
            if not any(n is node for item in items[to:] for n in walk(item)):
                raise LookupError
        else:
            items, i = statement_of(tree, node)
            to = i - steps
            if isinstance(items[i], (A.While, A.DoWhile, A.For)) or to < 0 or isinstance(items[to], A.Decl):
                raise LookupError
            if any(stored(item) & named(value) for item in items[to:i]):
                raise LookupError
        number = 1
        while declared(tree, f"early_{number}"):
            number += 1
        name = f"early_{number}"
        cast = isinstance(value, A.Cast) and identifier(value.to_type)
        node.args.exprs[k] = A.ID(name)
        items.insert(to, A.Assignment("=", A.ID(name), value))
        kind = A.IdentifierType(list(cast.names) if cast else ["s32"])
        function(tree).body.block_items.insert(0, A.Decl(name, [], [], [], [], A.TypeDecl(name, [], None, kind), None, None))
    return change


def loaded_type(node) -> list | None:
    """The type of what *(s16 *)x reads."""
    if isinstance(node, A.UnaryOp) and node.op == "*" and isinstance(node.expr, A.Cast) and isinstance(node.expr.to_type.type, A.PtrDecl) \
            and isinstance(inner := node.expr.to_type.type.type, A.TypeDecl) and isinstance(inner.type, A.IdentifierType) and inner.type.names[0] in INTS:
        return list(inner.type.names)
    return None


def in_address(parent) -> bool:
    return isinstance(parent, A.BinaryOp) and parent.op == "+" or isinstance(parent, A.Cast) and isinstance(parent.to_type.type, A.PtrDecl)


def name_part(tree, node):
    """f(*(s16 *)(p + i * 4 + 2))  ->  v = p + i * 4; f(*(s16 *)(v + 2))   one address or one value read, just before its statement"""
    items, i = statement_of(tree, node)
    statement = items[i]
    if isinstance(statement, (A.While, A.DoWhile, A.For, A.Decl, A.Label, A.Case, A.Default)) or \
            isinstance(statement, A.Assignment) and (statement.lvalue is node or statement.op == "=" and isinstance(statement.lvalue, A.ID) and bare(statement.rvalue) is node):
        raise LookupError
    number = 1
    while declared(tree, f"part_{number}"):
        number += 1
    name = f"part_{number}"
    replace(tree, node, A.ID(name))
    items.insert(i, A.Assignment("=", A.ID(name), node))
    kind = A.IdentifierType(loaded_type(node) or ["s32"])
    function(tree).body.block_items.insert(0, A.Decl(name, [], [], [], [], A.TypeDecl(name, [], None, kind), None, None))


def disturbed(tree, node, name: str, changes) -> bool:
    """Does something for which `changes` holds happen between a statement and a mention of the variable behind it?"""
    body = function(tree).body
    order = {id(n): k for k, n in enumerate(walk(body))}
    end = max(order[id(n)] for n in walk(node))
    mentioned = [n for n in walk(body) if isinstance(n, A.ID) and n.name == name and order[id(n)] > end]
    for c in [n for n in walk(body) if order[id(n)] > end and changes(n)]:
        inside = {id(n) for n in walk(c)}           # what it is given is read before it happens
        for block in walk(body):                    # nothing behind a block that leaves the function comes after it
            rows = getattr(block, BLOCKS.get(type(block).__name__, ""), None) or []
            if rows and isinstance(rows[-1], A.Return) and any(m is c for m in walk(block)):
                left = {id(n) for n in walk(block)}
                if order[id(block)] > end:
                    inside |= {k for k, at in order.items() if k not in left}
        if any(order[id(m)] > order[id(c)] and id(m) not in inside for m in mentioned):
            return True
    return False


def use_place(tree, node):
    """v = *(s32 *)g += 1; if (v > 100) { v = 0; *(s32 *)g = 0; } f(v)   ->   the place itself in all these: the author wrote it out
    each time, and the compiler kept it in a register. Only where nothing in between can change it."""
    fn, name, value = function(tree), node.lvalue.name, bare(node.rvalue)
    place = bare(value.lvalue) if isinstance(value, A.Assignment) else value
    if not isinstance(place, A.UnaryOp) or place.op != "*" or declared(tree, name) is None or any(isinstance(n, A.FuncCall) for n in walk(place)):
        raise LookupError
    twins = []                      # (list, assignment) of each further store of the variable, next to the same one of the place
    for n in walk(fn.body):
        if isinstance(n, A.UnaryOp) and n.op in (*STEPS, "&") and isinstance(n.expr, A.ID) and n.expr.name == name:
            raise LookupError
        if n is node or not isinstance(n, A.Assignment) or not isinstance(n.lvalue, A.ID) or n.lvalue.name != name:
            continue
        items, i = block_of(tree, n)
        near = [] if items is None else [items[k] for k in (i - 1, i + 1) if 0 <= k < len(items)]
        twin = next((x for x in near if isinstance(x, A.Assignment) and x.op == "=" and equal(bare(x.lvalue), place) and equal(x.rvalue, n.rvalue)), None)
        if n.op != "=" or twin is None:
            raise LookupError
        twins.append((items, n, twin))
    keys = {n.name for n in walk(place) if isinstance(n, A.ID)}
    same = {id(twin) for *_, twin in twins}

    def changes(n) -> bool:
        return id(n) not in same and patterns.changes_memory(n) or isinstance(n, (A.Assignment, A.UnaryOp)) and \
            isinstance(t := getattr(n, "lvalue", None) or getattr(n, "expr", None), A.ID) and t.name in keys and (isinstance(n, A.Assignment) or n.op in STEPS)

    items, i = block_of(tree, node)
    if items is None or len(uses(fn.body, name)) == 1 + len(twins) or mentions(tree, node, name)[0] or disturbed(tree, node, name, changes):
        raise LookupError
    items[i:i + 1] = [value] if isinstance(value, A.Assignment) else []
    for rows, n, _ in twins:
        rows.remove(n)
    put_value(tree, uses(fn.body, name), name, place)


def place_changes(tree) -> list:
    """use_place for each variable alone, as changes of a copy of the tree."""
    def change(at: int):
        def run(new) -> int:
            use_place(new, list(walk(function(new).body))[at])
            return 1
        return run
    return [change(k) for k, n in enumerate(walk(function(tree).body)) if isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID)]


def split_variable(tree, node):
    """The value stored here and its uses up to the next store get a variable of their own."""
    items, i = block_of(tree, node)
    name = node.lvalue.name
    d = declared(tree, name)
    if items is None or d is None:
        raise LookupError
    fn = function(tree)
    k = 2
    while declared(tree, f"{name}_{k}"):
        k += 1
    new = f"{name}_{k}"
    stop = next((j for j in range(i + 1, len(items)) if isinstance(items[j], A.Assignment) and
                 isinstance(items[j].lvalue, A.ID) and items[j].lvalue.name == name), len(items))
    if stop == len(items) and items is not fn.body.block_items:
        own = sum(len(uses(item, name)) for item in items[i + 1:])
        _, after, again = mentions(tree, node, name)
        if len(after) > own or not all(again):
            raise LookupError       # the value is used where this block has ended
    for item in items[i:stop]:
        for parent, slot, index in uses(item, name):
            setattr(parent, slot, A.ID(new)) if index is None else getattr(parent, slot).__setitem__(index, A.ID(new))
    if stop < len(items):
        for parent, slot, index in uses(items[stop].rvalue, name):
            setattr(parent, slot, A.ID(new)) if index is None else getattr(parent, slot).__setitem__(index, A.ID(new))
        if isinstance(items[stop].rvalue, A.ID) and items[stop].rvalue.name == name:
            items[stop].rvalue = A.ID(new)
    fresh = copy.deepcopy(d)
    fresh.name = new
    inner = fresh.type
    while not isinstance(inner, A.TypeDecl):
        inner = inner.type
    inner.declname = new
    fn.body.block_items.insert(0, fresh)


def candidates(tree):
    """(position of a node, name of the move, move) for everything that can be tried."""
    fn = function(tree)
    yield 0, "no-result", no_result
    for old in INTS:
        for new in INTS:
            if old != new:
                yield 0, "variable-types", retype_all(old, new)
    for at, (node, parent, slot, index) in enumerate(nodes(tree)):
        if isinstance(node, A.FuncCall):
            for k, value in enumerate(node.args.exprs if node.args else ()):
                if isinstance(bare(value), (A.BinaryOp, A.UnaryOp, A.FuncCall)) and not isinstance(getattr(bare(value), "expr", None), A.Constant):
                    for steps in (None, *range(4)):
                        yield at, "name-argument", name_argument(k, steps)
        if isinstance(node, A.FuncCall) and isinstance(node.name, A.ID):
            for k in range(len(node.args.exprs) if node.args else 0):
                kind = parameter(tree, node, k)
                if kind and kind.names[0] in OTHER_SIGN:
                    yield at, "argument-type", argument_type(k, OTHER_SIGN[kind.names[0]])
                    yield at, "argument-type", argument_type(k, "s32")
        if loaded_type(node) or isinstance(node, A.BinaryOp) and node.op == "+" and in_address(parent):
            yield at, "name-part", name_part
        match node:
            case A.Assignment(op="=", lvalue=A.ID()):
                if index is not None and type(parent).__name__ in BLOCKS:
                    yield at, "inline-next", inline_next
                    yield at, "inline-all", inline_all
                    yield at, "split-variable", split_variable
                    if isinstance(bare(node.rvalue), A.Constant):
                        yield at, "value-in-else", value_in_else(False)
                        yield at, "value-in-else", value_in_else(True)
                        for where in ("function", "block", "outside"):
                            yield at, "early-constant", early_constant(where)
                    yield at, "merge-variables", merge_variables(False)
                    yield at, "merge-variables", merge_variables(True)
                    yield at, "test-stored", test_stored
                    yield at, "use-place", use_place
                    yield at, "late-step", late_step
                    yield at, "use-copy", use_copy(False)
                    yield at, "use-copy", use_copy(True)
                    for steps in range(1, 7):
                        yield at, "move-statement", sink(steps)
                    for steps in range(2, 5):
                        yield at, "move-statement", rise(steps)
            case A.Assignment() if index is not None and type(parent).__name__ in BLOCKS and constant_store(node) \
                    and (places := store_places(getattr(parent, slot), index)):
                for to in places:
                    yield at, "move-store", move_store(to)
                for steps in range(1, 4):
                    yield at, "move-statement", sink(steps)
            case A.Assignment() | A.FuncCall() if index is not None and type(parent).__name__ in BLOCKS:
                for steps in range(1, 4):
                    yield at, "move-statement", sink(steps)
            case A.BinaryOp():
                if node.op in ("==", "!="):
                    yield at, "minus-one", minus_one
                if node.op in ("&", "|"):
                    yield at, "one-side", one_side("left")
                    yield at, "one-side", one_side("right")
                if node.op in ("+", "*", "&", "|", "^", *MIRROR):
                    yield at, "commute", commute
                if node.op in ("+", "*", "&", "|"):
                    yield at, "regroup", regroup
                if node.op in ("<", ">", "<=", ">="):
                    yield at, "off-by-one", off_by_one
                    for name in ("s32", "u32"):
                        yield at, "compare-sign", cast_side(("left", "right"), name)
                if node.op in ("/", "%", ">>"):
                    for name in ("s32", "u32"):
                        yield at, "divide-sign", cast_side(("left",), name)
            case A.If():
                yield at, "flip-if", flip
                yield at, "guard", guard
                for swap in (None, guard, flip):
                    yield at, "whole-test", whole_test(swap)
                yield at, "else", fold_else
                yield at, "value-before", value_before
                yield at, "and", merge_and
                yield at, "or", split_or
                yield at, "switch", to_switch
                yield at, "counted-switch", counted_switch(False)
                yield at, "counted-switch", counted_switch(True)
                yield at, "unrotate", unrotate
            case A.While() | A.DoWhile():
                yield at, "rotate", rotate
            case A.Return() if node is not fn.body.block_items[-1]:
                yield at, "share-return", share_return
            case A.Cast() if identifier(node.to_type):
                yield at, "uncast", uncast
                yield at, "uncast", strip_casts
                for name in INTS:
                    yield at, "cast-type", retype_cast(name)
            case A.Cast(to_type=A.Typename(type=A.PtrDecl(type=A.TypeDecl(type=A.IdentifierType(names=[name]))))) if name in INTS:
                yield at, "load-sign", load_sign
            case A.Decl() if parent is not None and identifier(node):
                for name in INTS:
                    yield at, "variable-type", retype(name)
                if slot == "block_items":
                    yield at, "swap-declarations", swap_down
            case A.TypeDecl() if parent is fn.decl.type and isinstance(node.type, A.IdentifierType):
                for name in (*INTS, "void", "u64"):
                    yield at, "return-type", return_type(name)


def is_address(tree, node, known=None) -> bool:
    """&v, a buffer, something in the program, a variable used as an address, or any of them with an offset"""
    at = bare(node)
    if isinstance(at, A.BinaryOp) and at.op in ("+", "-") and number(at.right) is not None:
        at = bare(at.left)
    if isinstance(at, A.ID):
        return at.name in (addresses(tree) if known is None else known) or any(isinstance(d, A.Decl) and d.name == at.name and isinstance(d.type, A.ArrayDecl)
                                                 for d in [*tree.ext, *walk(function(tree).body)])
    return isinstance(at, A.UnaryOp) and at.op == "&" or 0x400000 <= (number(at) or 0) < 0xE00000


def retype_cast(name):
    def change(tree, node):
        target = identifier(node.to_type)
        if target.names[0] == name or name not in ("s32", "u32") and is_address(tree, node.expr):
            raise LookupError
        target.names = [name]
    return change


def load_sign(tree, node):
    target = node.to_type.type.type.type
    name = target.names[0]
    target.names = [("s" if name[0] == "u" else "u") + name[1:]]


def return_type(name):
    def change(tree, node):
        if node.type.names[0] == name:
            raise LookupError
        set_return(tree, name)
    return change


def retype_all(old, new):
    """Every variable and parameter of one type gets another."""
    def change(tree, node):
        fn = function(tree)
        found = [d for d in [*(fn.decl.type.args.params if fn.decl.type.args else ()), *fn.body.block_items]
                 if isinstance(d, A.Decl) and identifier(d) and identifier(d).names[0] == old]
        if len(found) < 2 or new not in ("s32", "u32") and any(d.name in addresses(tree) for d in found):
            raise LookupError
        for d in found:
            identifier(d).names = [new]
    return change


def set_return(tree, name):
    fn = function(tree)
    if isinstance(fn.decl.type.type, A.TypeDecl) and isinstance(fn.decl.type.type.type, A.IdentifierType):
        fn.decl.type.type.type.names = [name]
    tree.ext[:] = [d for d in tree.ext if not (isinstance(d, A.Decl) and d.name == fn.decl.name)]


# --- the search ------------------------------------------------------------------------------------------------------

def kept(tree) -> bytes:
    """The tree for `apply`, together with its nodes in order: collecting them again in each copy takes longer than the copy."""
    return pickle.dumps((tree, [n for n, *_ in nodes(tree)]))


def apply(saved: bytes, moves) -> A.FileAST:
    """Raises LookupError where a move leaves wrong code behind, whatever its score."""
    tree, places = pickle.loads(saved)
    before = wrong(tree)
    for at, _, move in moves:
        move(tree, places[at])
    if any(new > old for new, old in zip(wrong(tree), before)):
        raise LookupError
    return tree


def wrong(tree) -> tuple[int, int]:
    """`x = x`, an operation of the game lost, and addresses cut to 8 or 16 bits"""
    return to_itself(tree), narrow_addresses(tree)


def to_itself(tree) -> int:
    return sum(isinstance(n, A.Assignment) and n.op == "=" and equal(bare(n.lvalue), bare(n.rvalue)) for n in walk(function(tree)))


def text_of(tree, packed, va):
    try:
        return importer.emit(tree, packed, va)
    except (importer.Unsupported, KeyError, AttributeError, TypeError, ValueError, IndexError):
        return None


def wrong_lines(va: int, source: str) -> set[int]:
    """The source lines whose instructions differ from the game, and their neighbours."""
    data, _ = match.run_compiler({f"fn_{va:08x}": source}, (*match.FLAGS, "-Zd"))[f"fn_{va:08x}"]
    if data is None:
        return set()
    obj = match.Coff(data)
    table = match.line_table(obj, va, source)
    code = match.compare(data, match.game(), va, source).code
    if not table or not code:
        return set()
    ours, theirs = match.tokens(code, va), match.original_tokens(va)
    lines = set()
    for op, _, _, c, d in difflib.SequenceMatcher(None, [t for _, t in theirs], [t for _, t in ours], autojunk=False).get_opcodes():
        if op != "equal":
            for k in range(c, max(d, c + 1)):
                at = ours[k][0] if k < len(ours) else len(code)
                line = table[max(0, bisect.bisect_right(table, (at, 1 << 30)) - 1)][1]
                lines.update(range(line - 2, line + 3))
    return lines


def nearby(tree, marks: dict[int, int], lines: set[int], source: str) -> set[int]:
    """Positions of the nodes that belong to those lines, and of the variables the lines mention."""
    text = source.splitlines()
    words = set(re.findall(r"[A-Za-z_]\w*", " ".join(text[n - 1] for n in lines if 0 < n <= len(text))))
    line_of, out = {}, set()
    for at, (node, parent, _, _) in enumerate(nodes(tree)):
        line_of[id(node)] = line = marks.get(id(node), line_of.get(id(parent)))
        if line in lines or at == 0 or isinstance(node, A.Decl) and (node.name in words or line is None) or isinstance(node, A.TypeDecl) and line is None:
            out.add(at)
    return out


def second_step(va, saved, packed, moves, best, limit, began):
    """Two changes that only help together: from each near-equal first change, try a second one."""
    found = None
    for first in moves:
        sure = keeping.kept(saved, [first])
        tree = apply(saved, [first])
        marks: dict[int, int] = {}
        source = importer.emit(tree, packed, va, marks)
        close = nearby(tree, marks, wrong_lines(va, source), source)
        after = kept(tree)
        built, seen = [], set()
        for move in candidates(tree):
            if move[0] in close and len(built) < limit // 2:
                try:
                    text = text_of(apply(after, [move]), packed, va)
                except (LookupError, AttributeError, TypeError, ValueError):
                    continue
                if text and text not in seen:
                    seen.add(text)
                    built.append((move, text))
        for (move, text), score in zip(built, trial(va, [t for _, t in built]) if built else []):
            if score is not None and score < best and (score == 0 or sure and same_program(after, [move], began, text)):
                best, found = score, (score, after, move, text, first)
        if best == 0:
            break
    if found is None:
        return None
    score, after, move, text, first = found
    return score, apply(after, [move]), text, [first[1], move[1]]


LOOKED_AT = 60          # changes that look nearer, of which the meaning is compared


def same_program(saved, moves, began: str, text: str) -> bool:
    """Do these changes keep what the draft does? By the rule of each change, and by comparing the text with the one the search began with."""
    return keeping.kept(saved, moves) and meaning.keeps_meaning(began, text)


def apart(moves: list) -> list:
    """The first change for each place."""
    out = {}
    for move in moves:
        out.setdefault(move[0], move)
    return list(out.values())


def exact_together(va, saved, packed, moves) -> tuple | None:
    """Changes that may alter the meaning, all at once: they count only where the function becomes exact."""
    built = []
    for count in sorted({2, 3, 5, 8, 13, 21, len(moves)}):
        try:
            tree = apply(saved, chosen := apart(moves)[:count])
            if text := text_of(tree, packed, va):
                built.append((tree, text, [m[1] for m in chosen]))
        except (LookupError, AttributeError, TypeError, ValueError):
            continue
    scores = trial(va, [text for _, text, _ in built]) if built else []
    return next(((0, *row) for row, score in zip(built, scores) if score == 0), None)


def improve(va: int, tree, packed: bool, rounds: int = 30, beam: int = 0, limit: int = 600, log=None, seconds: int = 150,
            only: frozenset | None = None) -> tuple:
    """Greedy search, with every kind of move or only some; returns the best score, its source and its tree."""
    source = began = text_of(tree, packed, va)
    best = trial(va, [source])[0] if source else None
    if best is None:
        return FAILED, source or "", tree
    everywhere, started = only is not None, time.time()
    for _ in range(rounds):
        if best == 0 or time.time() - started > seconds:
            break
        marks: dict[int, int] = {}
        importer.emit(tree, packed, va, marks)
        close = None if everywhere else nearby(tree, marks, wrong_lines(va, source), source)
        saved = kept(tree)
        tried, texts, seen = [], [], {source}
        for move in candidates(tree):
            if close is not None and move[0] not in close or only and move[1] not in only:
                continue
            try:
                text = text_of(apply(saved, [move]), packed, va)
            except (LookupError, AttributeError, TypeError, ValueError):
                continue
            if text and text not in seen:
                seen.add(text)
                tried.append(move)
                texts.append(text)
            if len(texts) >= limit:
                break
        scores = trial(va, texts) if texts else []
        nearer = sorted((s, i) for i, s in enumerate(scores) if s is not None and s < best)
        good = [(s, i) for s, i in nearer[:LOOKED_AT] if s == 0 or same_program(saved, [tried[i]], began, texts[i])]
        if not good and len(nearer) > 1 and (found := exact_together(va, saved, packed, [tried[i] for _, i in nearer])):
            best, tree, source, used = found
            if log is not None:
                log.extend(used)
            break
        if not good and not everywhere:
            everywhere = True
            continue
        if not good and (not beam or best % OTHER_FRAME > 30):
            break
        if not good:
            near = sorted((s, i) for i, s in enumerate(scores) if s is not None and s <= best + 6)[:beam]
            step = second_step(va, saved, packed, [tried[i] for _, i in near], best, limit, began)
            if step is None:
                break
            best, tree, source, used = step
            everywhere = False
            if log is not None:
                log.extend(used)
            continue
        everywhere = only is not None
        choices = [[tried[good[0][1]]]]
        chosen = []
        for _, i in good:
            if all(tried[i][0] != m[0] for m in chosen):
                chosen.append(tried[i])
                if len(chosen) in (2, 3, 5, 8, 13, 21, 34, 55):
                    choices.append(list(chosen))
        choices.append(chosen)
        choices.append(apart([tried[i] for _, i in nearer]))        # with the guesses, for an exact function only
        built = []
        for choice in choices:
            try:
                new = apply(saved, choice)
                if text := text_of(new, packed, va):
                    built.append((new, text, choice))
            except (LookupError, AttributeError, TypeError, ValueError):
                pass
        results = trial(va, [b[1] for b in built]) if built else []
        ranked = sorted((s, i) for i, s in enumerate(results) if s is not None and s < best)
        ranked = next(([(s, i)] for s, i in ranked if s == 0 or same_program(saved, built[i][2], began, built[i][1])), [])
        if not ranked:
            break
        best, (tree, source, used) = ranked[0][0], built[ranked[0][1]]
        if log is not None:
            log.extend(m[1] for m in used)
    return best, source, tree


# --- the inline function of the game that gives the club of a person -------------------------------------------------

def without_casts(node):
    """The expression without casts that keep all 32 bits"""
    while isinstance(node, A.Cast) and (isinstance(node.to_type.type, A.PtrDecl) or getattr(identifier(node.to_type), "names", ["s8"])[0] in ("s32", "u32")):
        node = node.expr
    return node


def read_from(node, address: int) -> bool:
    """*(type *)address"""
    node = without_casts(node)
    return isinstance(node, A.UnaryOp) and node.op == "*" and number(without_casts(node.expr)) == address


def resolved(node, known: dict):
    """The expression without casts of whole numbers, with the variables set just before written out."""
    node = without_casts(node)
    return resolved(known[node.name], known) if isinstance(node, A.ID) and node.name in known else node


def field_of(node, offset: int, known: dict) -> str | None:
    """x for *(type *)(x + offset)"""
    node = resolved(node, known)
    place = without_casts(node.expr) if isinstance(node, A.UnaryOp) and node.op == "*" else None
    wide = isinstance(place, A.BinaryOp) and identifier(node.expr.to_type.type).names[0] in ("s32", "u32") if offset == 4 and place is not None else True
    if wide and isinstance(place, A.BinaryOp) and place.op == "+" and number(place.right) == offset and isinstance(without_casts(place.left), A.ID):
        return without_casts(place.left).name
    return None


def club_place(node, entry: str, known: dict) -> bool:
    """clubs + entry->club * 581"""
    node = resolved(node, known)
    if not isinstance(node, A.BinaryOp) or node.op != "+":
        return False
    first = resolved(node.left, known)
    if isinstance(first, A.BinaryOp) and first.op == "+" and read_from(resolved(first.left, known), 0xAE23B4) \
            and field_of(first.right, 4, known) == entry:       # clubs + n + n * 580
        rest = resolved(node.right, known)
        return isinstance(rest, A.BinaryOp) and rest.op == "*" and number(rest.right) == 580 and field_of(rest.left, 4, known) == entry
    for base, scaled in ((node.left, node.right), (node.right, node.left)):
        scaled = resolved(scaled, known)
        if read_from(resolved(base, known), 0xAE23B4) and isinstance(scaled, A.BinaryOp) and scaled.op == "*" \
                and number(scaled.right) == 581 and field_of(scaled.left, 4, known) == entry:
            return True
    return False


def parts(cond) -> list:
    return parts(cond.left) + parts(cond.right) if isinstance(cond, A.BinaryOp) and cond.op == "&&" else [cond]


def nonzero(cond):
    """x for `x` and `x != 0`"""
    if isinstance(cond, A.BinaryOp) and cond.op == "!=" and number(cond.right) == 0:
        return cond.left
    return None if isinstance(cond, A.BinaryOp) and cond.op in ("==", "<", ">", "<=", ">=", "&&", "||", "!=") else cond


def asks_for_5(cond, entry: str, op: str) -> bool:
    if not isinstance(cond, A.BinaryOp) or cond.op != op or number(cond.right) != 5:
        return False
    low = without_casts(cond.left)
    if isinstance(low, A.BinaryOp) and low.op == "&" and number(low.right) == 0x3F:
        return field_of(low.left, 0x35, {}) == entry
    place = without_casts(low.name) if isinstance(low, A.StructRef) and low.type == "->" else None
    return isinstance(place, A.BinaryOp) and place.op == "+" and number(place.right) == 0x35 \
        and isinstance(without_casts(place.left), A.ID) and without_casts(place.left).name == entry


def only_here(tree, items: list, name: str) -> bool:
    return len(uses(function(tree).body, name)) == len(uses(A.Compound(items), name))


def read_later(tree, node, name: str) -> bool:
    """Whether a variable may be read after a statement before it is set again."""
    body = function(tree).body
    if any(isinstance(n, (A.Goto, A.Label)) for n in walk(body)):
        return bool(set(mentions(tree, node, name)[1]) - {True} or mentions(tree, node, name)[2])
    while node is not body:
        items, i = block_of(tree, node)
        for item in items[i + 1:] if items is not None else ():
            if isinstance(item, A.Assignment) and item.op == "=" and isinstance(item.lvalue, A.ID) and item.lvalue.name == name:
                return name in named(item.rvalue)
            if name in named(item):
                return True
            if isinstance(item, A.Return):
                return False
        parent = next(p for n, p, _, _ in nodes(tree) if n is node)
        if isinstance(parent, (A.While, A.DoWhile, A.For, A.Switch)) and name in named(parent):
            return True
        node = parent
    return False


def read_again(tree, node) -> None:
    """v = *global; ... v ...  ->  the global itself, up to the first call"""
    items, i = block_of(tree, node)
    name, left = node.lvalue.name, len(uses(function(tree).body, node.lvalue.name)) - 1
    if number(without_casts(getattr(without_casts(node.rvalue), "expr", node.rvalue))) not in (0xAE23B4, 0xAE23BC):
        return
    for item in items[i + 1:]:
        calls = any(isinstance(n, A.FuncCall) for n in walk(item))
        if any(is_store(p) for p in uses(item, name)) or calls and not isinstance(item, (A.Assignment, A.FuncCall)):
            break
        for parent, slot, index in uses(item, name):
            if index is None:
                setattr(parent, slot, copy.deepcopy(node.rvalue))
            else:
                getattr(parent, slot)[index] = copy.deepcopy(node.rvalue)
            left -= 1
        if calls:
            break
    if not left:
        items.remove(node)


def question_for_5(cond, entry: str, person):
    """entry != 0 && entry->low == 5 [&& ...]  ->  club_is_5(p) != 0 [&& ...], and the same for its opposite"""
    tests, op = parts(cond), "!="
    if isinstance(tests[0], A.BinaryOp) and tests[0].op == "||":
        pair, rest, op = parts(negated(tests[0])), tests[1:], "=="
    else:
        pair, rest = tests[:2], tests[2:]
    if len(pair) != 2 or nonzero(pair[0]) is None or getattr(without_casts(nonzero(pair[0])), "name", None) != entry or not asks_for_5(pair[1], entry, "=="):
        return None
    result = A.BinaryOp(op, A.FuncCall(A.ID("club_is_5"), A.ExprList([person])), A.Constant("int", "0"))
    for t in rest:
        result = A.BinaryOp("&&", result, t)
    return result


def club_here(tree, store) -> None:
    """entry = manager->fn_004cf5a0(p); global = entry; if (entry) ... clubs + entry->club * 581 ...  ->  club_of(p)"""
    items, k = block_of(tree, store)
    entry = store.rvalue.name if isinstance(store.rvalue, A.ID) else None
    j = next((j for j in range(k - 1, max(k - 6, -1), -1) if entry in stored(items[j])), None) if items else None
    call = items[j].rvalue if j is not None and isinstance(items[j], A.Assignment) else None
    while isinstance(call, A.Cast):
        call = call.expr
    if not isinstance(call, A.FuncCall) or getattr(call.name, "name", "") != "cm_fn_004cf5a0":
        raise LookupError
    known, zero, i, early = {}, None, k + 1, False
    for item in items[j + 1:k]:
        if not isinstance(item, A.Assignment) or not isinstance(item.lvalue, A.ID) or any(isinstance(n, A.FuncCall) for n in walk(item)):
            raise LookupError
        known[item.lvalue.name] = item.rvalue
    if isinstance(items[i], A.Assignment) and isinstance(items[i].lvalue, A.ID) and number(items[i].rvalue) == 0:
        zero, i = items[i], i + 1
    test = items[i]
    if not isinstance(test, A.If) or test.cond is None:
        raise LookupError
    if (cond := question_for_5(test.cond, entry, call.args.exprs[1])) is not None:
        rest = A.Compound([cond, *items[j + 1:k], test.iftrue, *([test.iffalse] if test.iffalse else [])])
        if zero is not None or items[j + 1:k] or entry in named(rest) or not only_here(tree, items[j:i + 1], entry) and read_later(tree, test, entry):
            raise LookupError
        items[j:i + 1] = [A.If(cond, test.iftrue, test.iffalse)]
        return
    first, yes, no = test.cond, test.iftrue.block_items or [], test.iffalse.block_items or [] if test.iffalse else []
    end = i + 1
    if nonzero(first) is None and (not isinstance(first, A.BinaryOp) or first.op != "&&") or isinstance(first, A.UnaryOp) and first.op == "!":
        # if (!entry || ...) { leave }, maybe followed by the same for the club
        first, yes, no = negated(first), no, yes
        def leaving(at):
            return at < len(items) and not yes and leaves(no) and isinstance(items[at], A.If) and items[at].iffalse is None \
                and equal(items[at].iftrue, A.Compound(no))
        while leaving(end):
            first, end = A.BinaryOp("&&", first, negated(items[end].cond)), end + 1
        for more in (1, 2):
            if leaving(end + more) and number(getattr(parts(negated(items[end + more].cond))[-1], "right", None) or A.Constant("int", "0")) == 0 \
                    and all(isinstance(n, A.Assignment) for n in items[end:end + more]):
                middle = items[end:end + more]
                yes, early, end = [*middle, A.If(negated(items[end + more].cond), A.Compound([]), A.Compound(no))], True, end + more + 1
                break
    tests = parts(first)
    while len(yes) == 1 and isinstance(yes[0], A.If) and equal(A.Compound(yes[0].iffalse.block_items or [] if yes[0].iffalse else []), A.Compound(no)):
        tests, yes = tests + parts(yes[0].cond), yes[0].iftrue.block_items or []
    if nonzero(tests[0]) is None or getattr(without_casts(nonzero(tests[0])), "name", None) != entry:
        raise LookupError
    tests = tests[1:]
    five = bool(tests) and asks_for_5(tests[0], entry, "!=")
    tests = tests[five:]
    club = A.FuncCall(A.ID("club_unless_5" if five else "club_of"), A.ExprList([call.args.exprs[1]]))
    yes, helpers = list(yes), []

    def chosen(cond_left, rest, yes, no):
        cond = A.BinaryOp("!=", cond_left, A.Constant("int", "0"))
        for t in rest:
            cond = A.BinaryOp("&&", cond, t)
        if not yes:
            return A.If(negated(cond), A.Compound(no), None)
        return A.If(cond, A.Compound(yes), A.Compound(no) if no else None)

    if tests:
        value = nonzero(tests[0])
        if value is None or not club_place(value, entry, known):
            raise LookupError
        new = [chosen(club, tests[1:], yes, no)]
    else:
        while yes and isinstance(yes[0], A.Assignment) and yes[0].op == "=" and isinstance(yes[0].lvalue, A.ID) \
                and not club_place(yes[0].rvalue, entry, known) \
                and (field_of(yes[0].rvalue, 4, known) == entry or read_from(yes[0].rvalue, 0xAE23B4)):
            known[yes[0].lvalue.name] = yes[0].rvalue
            helpers.append(yes.pop(0).lvalue.name)
        if not yes or not isinstance(yes[0], A.Assignment) or yes[0].op != "=" or not isinstance(yes[0].lvalue, A.ID):
            raise LookupError
        result = yes[0].lvalue.name
        spot = next((n for n in walk(yes[0].rvalue) if not isinstance(n, A.Cast) and club_place(n, entry, known)), None)
        if spot is None:
            raise LookupError
        holder = A.Compound([copy.deepcopy(yes[0])])
        inner = next(n for n in walk(holder.block_items[0].rvalue) if not isinstance(n, A.Cast) and club_place(n, entry, known))
        zeroed = copy.deepcopy(holder.block_items[0])
        if inner is holder.block_items[0].rvalue:
            holder.block_items[0].rvalue, zeroed.rvalue = club, A.Constant("int", "0")
        else:
            for target, value in ((holder, club), (zeroed, A.Constant("int", "0"))):
                at = next(n for n in walk(target) if not isinstance(n, A.Cast) and club_place(n, entry, known))
                parent, slot, index = next((p, s, x) for p in walk(target) for s in p.__slots__[:-2] for x, c in (
                    enumerate(getattr(p, s)) if isinstance(getattr(p, s), list) else ((None, getattr(p, s)),)) if c is at)
                if index is None:
                    setattr(parent, slot, value)
                else:
                    getattr(parent, slot)[index] = value
        if zero is not None and zero.lvalue.name == result and not no:
            no, zero = [zero], None
        elif not no and result == entry and not five:
            no = [A.Assignment("=", A.ID(entry), A.Constant("int", "0"))]
        same = len(no) == 1 and isinstance(no[0], A.Assignment) and no[0].op == "=" and equal(no[0].lvalue, zeroed.lvalue) \
            and same_value(no[0].rvalue, zeroed.rvalue)
        if len(yes) == 1 and same:
            new = holder.block_items
        elif len(yes) == 2 and spot is without_casts(yes[0].rvalue) and isinstance(yes[1], A.If) and nonzero(yes[1].cond) is not None \
                and getattr(without_casts(nonzero(yes[1].cond)), "name", None) == result \
                and equal(A.Compound(yes[1].iffalse.block_items or [] if yes[1].iffalse else []), A.Compound(no)):
            inside = yes[1].iftrue.block_items or []
            if any(result in named(n) for n in no):
                raise LookupError
            if early:
                new = [holder.block_items[0], chosen(A.ID(result), [], [], no)]
            elif result in named(A.Compound(inside)):
                new = [holder.block_items[0], chosen(A.ID(result), [], inside, no)]
            else:
                new = [chosen(club, [], inside, no)]
            if not early:
                helpers.append(result)
        else:
            raise LookupError
    last = items[end - 1]
    for name in {entry, *helpers}:
        kept = isinstance(new[0], A.Assignment) and new[0].lvalue.name == name
        if not kept and not (only_here(tree, items[j:end], name) and name not in named(A.Compound(new))) and (name in named(A.Compound(new)) and name not in helpers or read_later(tree, last, name)):
            raise LookupError
    between = items[j + 1:k]
    if any(n.lvalue.name in named(A.Compound(new)) | {entry} or n.lvalue.name in named(call) for n in between):
        raise LookupError
    items[j:end] = ([zero] if zero is not None else []) + new + between
    for item in between:
        read_again(tree, item)


def same_value(a, b) -> bool:
    """equal, whatever the casts of a zero"""
    if number(a) is not None or number(b) is not None:
        return number(a) == number(b)
    if type(a) is not type(b):
        return False
    if isinstance(a, (A.UnaryOp, A.Cast)):
        return getattr(a, "op", None) == getattr(b, "op", None) and equal(getattr(a, "to_type", A.EmptyStatement()), getattr(b, "to_type", A.EmptyStatement())) \
            and same_value(a.expr, b.expr)
    return equal(a, b)


def club_lookup(tree) -> None:
    """Every place that looks up the club of a person, as the call of the inline function in match.h."""
    found = False
    for node in [n for n in walk(function(tree).body) if isinstance(n, A.Assignment)]:
        if node.op == "=" and read_from(node.lvalue, 0xAE1080):
            try:
                club_here(tree, node)
                found = True
            except (LookupError, AttributeError):
                pass
    if not found:
        raise LookupError
    declare_shared(tree, "club_of(s32 person); s32 club_unless_5(s32 person); s32 club_is_5(s32 person);")


# --- the inline functions of the object at 00b74450 ------------------------------------------------------------------

SCREENS = 0xB74450


def terms(node, known: dict) -> list:
    node = resolved(node, known)
    return terms(node.left, known) + terms(node.right, known) if isinstance(node, A.BinaryOp) and node.op == "+" else [node]


def place_in(items: list, known: dict):
    """(object, offset) of a sum: the object is a node, or None for the fixed one at 00b74450"""
    fixed = sum(number(n) for n in items if number(n) is not None)
    others = [n for n in items if number(n) is None]
    if not others and fixed >= SCREENS:
        return None, fixed - SCREENS
    if len(others) == 1 and isinstance(others[0], A.ID):
        return others[0], fixed
    raise LookupError


def loaded_from(node, known: dict) -> list:
    node = resolved(node, known)
    if not isinstance(node, A.UnaryOp) or node.op != "*":
        raise LookupError
    return terms(node.expr, known)


def take_scaled(items: list, factor: int, known: dict):
    for n in items:
        if isinstance(n, A.BinaryOp) and n.op == "*" and number(n.right) == factor:
            return n.left, [x for x in items if x is not n]
    raise LookupError


def same_object(a, b) -> bool:
    return a is None and b is None or a is not None and b is not None and equal(a, b)


def row_place(node, known: dict) -> tuple:
    """(object, id, offset) for the field of a row: object->screens[object->screen].table->rows[id]"""
    index, rest = take_scaled(loaded_from(node, known), 396, known)
    field = [n for n in rest if number(n) in (0xBA966, 0xBA9A6)]
    if len(rest) != 2 or len(field) != 1:
        raise LookupError
    screen, rest = take_scaled(loaded_from(next(n for n in rest if n is not field[0]), known), 768, known)
    owner, offset = place_in(rest, known)
    other, at = place_in(loaded_from(screen, known), known)
    if offset != 0x7FC or at != 0x382A or not same_object(owner, other):
        raise LookupError
    return owner, index, number(field[0])


def loads_before(tree, node) -> dict:
    """The variables always set to the same thing, read from memory or computed, with no call between that and `node`."""
    body = function(tree).body
    order, inside, skipped = [], {id(n) for n in walk(node)}, set()
    for n in walk(body):
        if isinstance(n, A.If) and node is not n:
            around = id(node) in {id(x) for x in walk(n)}
            for branch in (n.iftrue, n.iffalse):
                if branch is not None and (id(node) not in {id(x) for x in walk(branch)} if around else leaves(branch.block_items)):
                    skipped |= {id(x) for x in walk(branch)}
        if id(n) not in skipped and id(n) not in inside:
            order.append(n)
        if n is node:
            break
    known, sets = {}, {}
    for n in walk(body):
        if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID):
            sets.setdefault(n.lvalue.name, []).append(n)
    for n in order:
        if isinstance(n, A.FuncCall) and not str(getattr(n.name, "name", "")).startswith("row_"):     # those only read
            known.clear()
        elif isinstance(n, A.Assignment) and n.op == "=" and isinstance(n.lvalue, A.ID) \
                and all(m.op == "=" and equal(m.rvalue, n.rvalue) for m in sets[n.lvalue.name]) \
                and not any(isinstance(x, A.FuncCall) for x in walk(n)):
            known[n.lvalue.name] = n.rvalue
    return known


def sets_to(items, name: str | None = None):
    """The last statement of a branch, when it sets that variable, or any."""
    last = items[-1] if items else None
    if isinstance(last, A.Assignment) and last.op == "=" and isinstance(last.lvalue, A.ID) and name in (None, last.lvalue.name):
        return last
    raise LookupError


def usual_value(items: list, i: int, entry: str, known: dict, owner) -> tuple:
    """b = a; [c = object->usual;] if ((s16)a == 0) { b = object->usual; }  ->  (variable, statements to keep, end)"""
    copied = sets_to(items[i:i + 1])
    known, kept, i = dict(known), [], i + 1
    if not isinstance(without_casts(copied.rvalue), A.ID) or without_casts(copied.rvalue).name != entry:
        raise LookupError
    while isinstance(items[i], A.Assignment):
        extra = sets_to(items[i:i + 1])
        if any(isinstance(n, A.FuncCall) for n in walk(extra)) or extra.lvalue.name in (entry, copied.lvalue.name):
            raise LookupError
        known[extra.lvalue.name] = extra.rvalue
        kept.append(extra)
        i += 1
    test = items[i]
    if not isinstance(test, A.If) or test.iffalse is not None or not isinstance(test.cond, A.BinaryOp) or test.cond.op != "==" \
            or number(test.cond.right) != 0 or not isinstance(test.cond.left, A.Cast) \
            or getattr(identifier(test.cond.left.to_type), "names", None) not in (["s16"], ["u16"]) \
            or not isinstance(without_casts(test.cond.left.expr), A.ID) or without_casts(test.cond.left.expr).name != entry \
            or len(test.iftrue.block_items or []) != 1:
        raise LookupError
    usual = sets_to(test.iftrue.block_items, copied.lvalue.name)
    value = usual.rvalue
    if isinstance(value, A.Cast) and getattr(identifier(value.to_type), "names", None) == ["s16"]:       # as wide as the field
        value = value.expr
    other, at = place_in(loaded_from(value, known), known)
    if at != 0x26278E or not same_object(owner, other):
        raise LookupError
    return copied.lvalue, kept, i + 1


def alike(a, b) -> bool:
    """equal, whatever the casts of a number"""
    if number(a) is not None or number(b) is not None:
        return number(a) == number(b)
    if type(a) is not type(b):
        return False
    for slot in a.__slots__[:-2]:
        x, y = getattr(a, slot), getattr(b, slot)
        if isinstance(x, A.Node) and isinstance(y, A.Node):
            if not alike(x, y):
                return False
        elif isinstance(x, list) and isinstance(y, list) and x and isinstance(x[0], A.Node):
            if len(x) != len(y) or not all(map(alike, x, y)):
                return False
        elif x != y:
            return False
    return True


def row_in_both(tree, node) -> None:
    """if (id != -1) { f(row); leave } f(0); leave   ->   f(row_first(...)); leave"""
    items, i = block_of(tree, node)
    cond, yes = node.cond, node.iftrue.block_items or []
    if not items or not yes or not isinstance(cond, A.BinaryOp) or cond.op != "!=" or number(cond.right) != -1:
        raise LookupError
    end = i + 1 if node.iffalse is not None else i + 1 + len(yes)
    other = node.iffalse.block_items or [] if node.iffalse is not None else items[i + 1:end] if leaves(yes) else []
    known, found = loads_before(tree, node), []
    for n in walk(yes[0]):
        try:
            if isinstance(n, A.UnaryOp):
                found.append((n, *row_place(n, known)))
        except (LookupError, AttributeError, TypeError):
            pass
    if len(found) != 1 or not equal(without_casts(found[0][2]), without_casts(cond.left)):
        raise LookupError
    place, owner, index, field = found[0]
    where = copy.deepcopy(owner) if owner is not None else A.Cast(plain("u32"), A.Constant("int", f"0x{SCREENS:08x}"))
    call = A.FuncCall(A.ID({0xBA966: "row_first", 0xBA9A6: "row_second"}[field]), A.ExprList([where, copy.deepcopy(index)]))
    holder = next((p, s, x) for p in walk(yes[0]) for s in p.__slots__[:-2] for x, c in (
        enumerate(getattr(p, s)) if isinstance(getattr(p, s), list) else ((None, getattr(p, s)),)) if c is place)

    def put(value):
        if holder[2] is None:
            setattr(holder[0], holder[1], value)
        else:
            getattr(holder[0], holder[1])[holder[2]] = value

    put(A.Constant("int", "0"))
    if not alike(A.Compound(yes), A.Compound(other)):
        put(place)
        raise LookupError
    put(call)
    items[i:end] = yes


def row_here(tree, node) -> None:
    items, i = block_of(tree, node)
    cond, yes = node.cond, node.iftrue.block_items or []
    if items is None or not isinstance(cond, A.BinaryOp) or cond.op != "!=" or number(cond.right) != -1 or node.iffalse is None \
            or not node.iffalse.block_items:
        raise LookupError
    chosen = sets_to(yes)
    common = node.iffalse.block_items[:-1]
    other = sets_to(node.iffalse.block_items, chosen.lvalue.name)
    prefix = yes[:len(yes) - 1 - len(common)]
    if len(yes) <= len(common) or not all(equal(a, b) and isinstance(a, A.Assignment) and isinstance(a.lvalue, A.ID) and a.op == "="
                                          for a, b in zip(yes[len(prefix):], common)):
        raise LookupError
    if number(other.rvalue) != 0 or any(isinstance(n, LEAVES) for p in prefix for n in walk(p)):
        raise LookupError
    known = loads_before(tree, node)
    if any(isinstance(n, A.FuncCall) for p in prefix for n in walk(p)):
        known = {}
    known |= {n.lvalue.name: n.rvalue for n in common}
    owner, index, field = row_place(chosen.rvalue, known)
    if not equal(without_casts(index), without_casts(cond.left)) or any(stored(p) & (named(index) | (named(owner) if owner is not None else set())) for p in prefix + common):
        raise LookupError
    where = copy.deepcopy(owner) if owner is not None else A.Cast(plain("u32"), A.Constant("int", f"0x{SCREENS:08x}"))
    name, target, kept, end = {0xBA966: "row_first", 0xBA9A6: "row_second"}[field], chosen.lvalue, [], i + 1
    if field == 0xBA966:
        try:
            target, kept, end = usual_value(items, i + 1, chosen.lvalue.name, known, owner)
            if chosen.lvalue.name in named(A.Compound(kept)) or read_later(tree, items[end - 1], chosen.lvalue.name):
                target, kept, end = chosen.lvalue, [], i + 1
            else:
                name = "row_first_or_usual"
        except (LookupError, AttributeError):
            pass
    call = A.Assignment("=", target, A.FuncCall(A.ID(name), A.ExprList([where, copy.deepcopy(index)])))
    items[i:end] = ([A.If(cond, A.Compound(prefix), None)] if prefix else []) + common + [call] + kept


def screen_read_again(tree) -> None:
    """v = object->screen; ... v ...  ->  object->screen itself, where no call stands between"""
    body = function(tree).body
    loads = {n.lvalue.name: n.rvalue for n in walk(body) if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID)
             and (read_from(n.rvalue, SCREENS + 0x382A) or read_from(n.rvalue, SCREENS + 0x26278E))}
    for s in [n for n in walk(body) if loads and isinstance(n, (A.Assignment, A.FuncCall, A.Return, A.If))]:
        part = A.Compound([s.cond]) if isinstance(s, A.If) else s
        if not named(part) & set(loads) or block_of(tree, s)[0] is None:
            continue
        for name in named(part) & set(loads):
            if name not in stored(part) and equal(loads_before(tree, s).get(name, body), loads[name]):
                for parent, slot, index in uses(part, name):
                    if parent is part and isinstance(s, A.If):
                        s.cond = copy.deepcopy(loads[name])
                    elif index is None:
                        setattr(parent, slot, copy.deepcopy(loads[name]))
                    else:
                        getattr(parent, slot)[index] = copy.deepcopy(loads[name])


def row_lookup(tree) -> None:
    """Every place that looks up one of the two fields of a row, as the call of the inline function in match.h."""
    if not any(number(n) in (0xBA966, 0xBA9A6) for n in walk(function(tree).body)):
        raise LookupError
    found = False
    for node in [n for n in walk(function(tree).body) if isinstance(n, A.If) and isinstance(n.cond, A.BinaryOp) and n.cond.op == "!=" and number(n.cond.right) == -1]:
        for change in (row_here, row_in_both):
            try:
                change(tree, node)
                found = True
                break
            except (LookupError, AttributeError, TypeError):
                pass
    if not found:
        raise LookupError
    screen_read_again(tree)
    body = function(tree).body
    for d in body.block_items:
        values = [n.rvalue for n in walk(body) if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == d.name] \
            if isinstance(d, A.Decl) and identifier(d) else []
        if values and identifier(d).names[0] in ("s16", "u16") and all(
                isinstance(v, A.FuncCall) and getattr(v.name, "name", "") == "row_first_or_usual" for v in values):
            identifier(d).names = ["s32"]
    for node in [n for n in walk(body) if isinstance(n, A.Assignment)]:     # what was only loaded for these places
        if isinstance(node.lvalue, A.ID) and all(is_store(u) for u in uses(body, node.lvalue.name)) and not any(isinstance(n, A.FuncCall) for n in walk(node)):
            items, i = block_of(tree, node)
            if items is not None:
                del items[i]
    declare_shared(tree, "row_first(u32 object, s16 id); s32 row_second(u32 object, s16 id); s16 row_first_or_usual(u32 object, s16 id);")


def declare_shared(tree, text: str) -> None:
    import pycparser

    types = "typedef int s32; typedef unsigned u32; typedef short s16; s32 "
    tree.ext[:0] = [d for d in pycparser.c_parser.CParser().parse(types + text).ext if isinstance(d, A.Decl)]


TREES = match.CACHE / "trees"


def shared_functions(tree):
    """The tree with the inline functions of match.h, where it has places for them."""
    for change in (club_lookup, row_lookup):
        try:
            change(tree)
        except MISFIT:
            pass
    return tree


def converted(va: int) -> list[tuple]:
    """The accepted C as it is and with each set of habits undone: (name, tree, packed)."""
    path = match.MAIN / f"recovery/c/fn_{va:08x}.c"
    if not path.exists() or path.stat().st_size > 150_000:
        return []
    try:
        tree, packed = importer.parse(path.read_text(encoding="utf-8", errors="replace"))
        tidy(tree)
        open_ended(tree)
        shared_functions(tree)
        eh.transform(tree, va)
    except (importer.Unsupported, importer.ParseError, *MISFIT):
        return []
    raw = pickle.dumps(tree)
    out = [("c", tree, packed)]
    for number, undone in enumerate(BEGINNINGS):
        other = pickle.loads(raw)
        try:
            for habit in undone:
                habit(other)
        except MISFIT:
            continue
        out.append((f"habits-{number}", other, packed))
    return out


def scored(va: int, starts: list[tuple]) -> list[tuple]:
    texts = [text_of(tree, packed, va) or "" for _, tree, packed in starts]
    return [(s, *start) for s, start in zip(trial(va, texts), starts) if s is not None] if starts else []


def drafted(va: int) -> list[tuple]:
    """Drafts from the instructions, scored: first the return type, then the other choices with the best one."""
    import decomp

    hinted = lift.signatures()[va].ret
    returns = dict.fromkeys((hinted if hinted in lift.INTEGERS else "s32", *decomp.RETURNS))
    out, chosen, seen, trees = [], {}, set(), {}
    for styles in ([{"ret": t} for t in returns], decomp.STYLES[1:]):
        found = decomp.drafts(va, [{**chosen, **s} for s in styles], seen, trees)[0]
        starts = []
        for _, tree, style in found:
            try:
                tidy(tree)
                starts.append((style, shared_functions(tree), False))
            except MISFIT:
                pass
        rows = scored(va, starts)
        out += [(s, "draft", tree, packed) for s, _, tree, packed in rows]
        best = min(rows, key=lambda r: r[0], default=None)
        if best is None or best[0] == 0 or decomp.FAR < best[0] < OTHER_FRAME:
            break
        chosen = best[1]
    return out


def early(rows: list[tuple]) -> list[tuple]:
    """The closest beginnings of each return type once more, with the short ways out first and results returned directly.
    Each type, because a draft without a result often looks closer only until its returns stand where they belong."""
    out, taken = [], {}
    for _, name, tree, packed in sorted(rows, key=lambda r: r[0]):
        kind = " ".join(getattr(identifier(function(tree).decl.type), "names", ["void"]))
        if taken.setdefault(kind, 0) == 2:
            continue
        taken[kind] += 1
        other = copy.deepcopy(tree)
        try:
            if patterns.direct_returns(other) + patterns.leave_early(other):
                out.append((f"{name}-early", other, packed))
        except MISFIT:
            pass
    return out


def branched(va: int, rows: list[tuple]) -> list[tuple]:
    """The closest beginnings once more, with the calls whose ends the compiler merged written out in both branches."""
    out = []
    for _, name, tree, packed in sorted(rows, key=lambda r: r[0])[:6] if patterns.merged_calls(va) else ():
        other = copy.deepcopy(tree)
        try:
            if patterns.calls_in_branches(other):
                out.append((f"{name}-branched", other, packed))
        except MISFIT:
            pass
    return out


TYPE_MOVES = frozenset(("variable-type", "cast-type", "load-sign", "return-type", "argument-type"))


@limits.deep
def begin(va: int) -> tuple:
    """(address, score, name) of the closest beginning, whose tree is saved."""
    try:
        path = TREES / f"{va:08x}"
        rows = []
        if path.exists():
            tree, packed = pickle.loads(path.read_bytes())
            rows = scored(va, [("saved", shared_functions(tree), packed)])
        if va < importer.RUNTIME:
            rows += drafted(va)
        if not rows or min(r[0] for r in rows):
            rows += scored(va, converted(va))
        if not rows:
            return va, None, ""
        if min(r[0] for r in rows):
            rows += scored(va, early(rows))
        if min(r[0] for r in rows):
            rows += scored(va, branched(va, rows))
        score, name, tree, packed = min(rows, key=lambda r: r[0])
        for habit in (negative_arguments, no_result, tested_first, chosen_values) if score else ():
            other = copy.deepcopy(tree)
            try:
                habit(other)
            except MISFIT:
                continue
            for row in scored(va, [(f"{name} {habit.__name__}", other, packed)]):
                if row[0] < score:
                    score, name, tree, packed = row
        if score:
            # A saved source has its types already; a new draft gets the same chance before the two are compared.
            draft = min((r for r in rows if r[1] == "draft" and r[0] <= 3 * score), key=lambda r: r[0], default=None)
            both = [(score, name, tree, packed)] + ([draft] if draft and draft[2] is not tree and name == "saved" else [])
            for start, origin, first, pack in both:
                closer, _, settled = improve(va, first, pack, rounds=4, limit=400, seconds=40, only=TYPE_MOVES)
                if closer < min(score, start):
                    score, name, tree, packed = closer, f"{origin} types", settled, pack
        TREES.mkdir(parents=True, exist_ok=True)
        path.write_bytes(pickle.dumps((tree, packed)))
        return va, score, name
    except (importer.Unsupported, importer.ParseError, *MISFIT):
        return va, None, ""


@limits.deep
def work(job) -> tuple:
    """(address, score before, score reached, source, moves used), from the saved tree."""
    va, beam = job
    log: list[str] = []
    try:
        path = TREES / f"{va:08x}"
        tree, packed = pickle.loads(path.read_bytes())
        before = trial(va, [text_of(tree, packed, va) or ""])[0]
        score, source, tree = improve(va, tree, packed, beam=beam, log=log)
        if log:
            path.write_bytes(pickle.dumps((tree, packed)))
        return va, before, score, source, log
    except (importer.Unsupported, importer.ParseError, *MISFIT) as e:
        return va, None, FAILED, "", [f"{type(e).__name__}: {e}"]


def improve_all(wanted: list[int], low: int, high: int, beam: int, within: int) -> None:
    """Find the closest beginning of every function, then search, the closest first. A stopped run goes on where it was."""
    match.in_background()
    sizes = match.game().functions
    exact_now = set(match.load(match.SRC))
    wanted = [va for va in wanted or sizes if va not in exact_now and low <= sizes[va] < high]
    reach.lists()
    text = b"".join((match.HERE / f"{n}.py").read_bytes() for n in TOOL)
    tag = hashlib.sha256(text).hexdigest()[:12]
    begun, finished = match.CACHE / f"begun-{tag}", match.CACHE / f"searched-{tag}-{beam}"
    scores = {int(r[0], 16): int(r[1]) for line in (begun.read_text().splitlines() if begun.exists() else ()) if (r := line.split())}
    done = set(finished.read_text().split()) if finished.exists() else set()
    found = [0, 0]

    def keep(va, before, score, source, log):
        result = match.keep({va: source})[va]
        if result.status == "EXACT":
            found[0] += 1
            found[1] += sizes[va]
        print(f"fn_{va:08x} {sizes[va]:6} {before:5} -> {score:5} {result.status} {' '.join(log)}", flush=True)

    with ProcessPoolExecutor(match.WORKERS) as pool:
        todo = sorted((va for va in wanted if va not in scores), key=sizes.get)
        for job in as_completed([pool.submit(begin, va) for va in todo]):
            va, score, name = job.result()
            scores[va] = FAILED if score is None else score
            with begun.open("a") as f:
                f.write(f"{va:08x} {scores[va]} {name}\n")
            if score == 0:
                tree, packed = pickle.loads((TREES / f"{va:08x}").read_bytes())
                keep(va, 0, 0, text_of(tree, packed, va), [name])
        print(f"{len(todo)} beginnings: {found[0]} functions, {found[1]} bytes EXACT without a search", flush=True)
        todo = sorted((va for va in wanted if 0 < scores[va] < min(within + 1, FAILED) and f"{va:08x}" not in done), key=scores.get)
        for job in as_completed([pool.submit(work, (va, beam)) for va in todo]):
            va, before, score, source, log = job.result()
            with finished.open("a") as f:
                f.write(f"{va:08x}\n")
            if before is not None:
                keep(va, before, score, source, log)
    print(f"{found[0]} functions, {found[1]} bytes became EXACT")
