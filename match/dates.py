"""How the game compares dates. date_later and date_earlier in match.h compare what stands at two addresses; most places in the game
use an operator of the class, which copies the first date itself:

    *(Words2 *)copy = *(Words2 *)a;
    if (date_later((u32)copy, b) == 0)          if ((*(Date *)a > *(Date *)b) == 0)

These changes of a finished draft are tried like those of patterns.py; written() makes the C++ of the calls they leave behind."""
from __future__ import annotations

import collections
import re

import eh
import importer
import rewrite
from pycparser import c_ast as A
from pycparser import c_generator

ORDER = {"date_later": ("date_later__of", ">"), "date_earlier": ("date_earlier__of", "<")}
YEAR = {0x00549F70, 0x0054A130}         # a date from day, month, year, day of the week


def text(node) -> str:
    return "" if node is None else c_generator.CGenerator().visit(node)


def bare(node):
    """Without the casts around it."""
    while isinstance(node, A.Cast):
        node = node.expr
    return node


def name_at(node) -> str | None:
    """The variable whose address this is"""
    node = bare(node)
    if isinstance(node, A.UnaryOp) and node.op == "&":
        node = node.expr
    return node.name if isinstance(node, A.ID) else None


def place(node) -> tuple | None:
    """(address without casts, bytes behind it, bytes) of what is loaded or stored here"""
    if not (isinstance(node, A.UnaryOp) and node.op == "*" and isinstance(node.expr, A.Cast)):
        return None
    kind = "".join(text(node.expr.to_type).split())
    size = {"s32*": 4, "u32*": 4, "structWords2*": 8}.get(kind)
    at, behind = bare(node.expr), 0
    if isinstance(at, A.BinaryOp) and at.op == "+" and isinstance(at.right, A.Constant):
        at, behind = bare(at.left), int(at.right.value, 0)
    elif isinstance(at, A.Constant):
        at, behind = None, int(at.value, 0)
    return (at, behind, size) if size else None


def addresses(fn) -> dict:
    """Variable -> the address of another one that is all it ever holds"""
    out = {}
    for s in rewrite.walk(fn.body):
        if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID):
            value = bare(s.rvalue)
            out[s.lvalue.name] = s.rvalue if s.lvalue.name not in out and isinstance(value, A.UnaryOp) and value.op == "&" else None
        elif isinstance(s, A.UnaryOp) and s.op in ("&", "++", "--", "p++", "p--") and isinstance(s.expr, A.ID):
            out[s.expr.name] = None
    return {name: value for name, value in out.items() if value is not None}


def copied(block: list, end: int, name: str, known: dict) -> tuple | None:
    """(first statement, address) of the copy of a date to `name` that ends in front of statement `end`"""
    seen = lambda node: text(bare(known.get(node.name, node) if isinstance(node, A.ID) else node))  # noqa: E731
    rows, k = [], end - 1
    while k >= 0 and len(rows) < 2:
        if not isinstance(block[k], A.EmptyStatement):
            s = block[k]
            if not isinstance(s, A.Assignment) or s.op != "=" or not (to := place(s.lvalue)) or not (value := place(bare(s.rvalue))) or name_at(to[0]) != name:
                break
            rows.insert(0, (k, to, value, bare(s.rvalue).expr))
            if to[1:] == (0, 8) == (0, value[2]):
                return k, value and rows[0][3].expr
        k -= 1
    if len(rows) != 2:
        return None
    (k, to, value, address), (_, second, behind, _) = rows
    if to[1:] != (0, 4) or second[1:] != (4, 4) or value[2] != 4 or behind[1:] != (value[1] + 4, 4) or seen(value[0]) != seen(behind[0]):
        return None
    return k, address.expr


def set_again(fn, name: str, after) -> bool:
    """Is `name` used nowhere else, or first set again behind `after`?"""
    uses, passed = [], False
    parents = {id(child): parent for parent in rewrite.walk(fn.body) for _, child in parent.children()}
    for node in rewrite.walk(fn.body):
        passed |= node is after
        if isinstance(node, A.ID) and node.name == name:
            uses.append((passed, node))
    if not uses:
        return True
    late = [node for behind, node in uses if behind]
    if not late or len(late) != len(uses):
        return False
    node = late[0]
    while (up := parents.get(id(node))) is not None and not isinstance(up, (A.Assignment, A.FuncCall, A.Compound)):
        node = up
    return isinstance(up, A.Assignment) and up.op == "=" and up.lvalue is node


def declared(tree, name: str, result) -> None:
    if not any(isinstance(d, A.Decl) and d.name == name for d in tree.ext):
        tree.ext.insert(0, A.Decl(name, [], [], [], [], A.FuncDecl(None, eh.type_node(result)), None, None))


def asked(statement) -> list:
    """The comparisons of dates in what a statement does first"""
    first = statement.cond if isinstance(statement, A.If) else statement if isinstance(statement, (A.Assignment, A.Return, A.FuncCall)) else None
    return [c for c in rewrite.walk(first) if isinstance(c, A.FuncCall) and isinstance(c.name, A.ID) and c.name.name in ORDER] if first is not None else []


def operators(tree) -> bool:
    """Two dates compared by the operators of the class, without a copy of the first one of our own"""
    fn, done = rewrite.function(tree), False
    known = addresses(fn)
    for node in list(rewrite.walk(fn.body)):
        block = node.block_items if isinstance(node, A.Compound) else None
        for i in range(len(block or [])):
            for call in asked(block[i])[:1]:
                name = name_at(call.args.exprs[0])
                if not name or not (found := copied(block, i, name, known)):
                    continue
                k, address = found
                kept = block[k:i], call.args.exprs[0]
                block[k:i] = [A.EmptyStatement() for _ in kept[0]]
                call.args.exprs[0] = known.get(name_at(address), address)
                if not set_again(fn, name, call):
                    block[k:i], call.args.exprs[0] = kept
                    continue
                call.name = A.ID(ORDER[call.name.name][0])
                declared(tree, call.name.name, importer.INT)
                done = True
                holder = bare(address).name if isinstance(bare(address), A.ID) else None
                if holder in known and sum(isinstance(n, A.ID) and n.name == holder for n in rewrite.walk(fn.body)) == 1:
                    for at, s in enumerate(block[:k]):
                        if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name == holder:
                            block[at] = A.EmptyStatement()
    return done


def date_with_year(node):
    """The address of the date whose year is loaded here"""
    if not (isinstance(node, A.UnaryOp) and node.op == "*" and isinstance(node.expr, A.Cast) and text(node.expr.to_type).split() == ["s16", "*"]):
        return None
    at = bare(node.expr)
    if isinstance(at, A.Constant):
        return A.Constant("int", f"0x{int(at.value, 0) - 2:08x}")
    if isinstance(at, A.BinaryOp) and at.op == "+" and isinstance(at.right, A.Constant) and (n := int(at.right.value, 0) - 2) >= 0:
        return A.BinaryOp("+", at.left, A.Constant("int", str(n))) if n else at.left
    return None


def years(tree) -> bool:
    """The year of another date, for the constructor: year_of(...)"""
    done = False

    def visit(node) -> None:
        nonlocal done
        for slot in node.__slots__[:-2]:
            value = getattr(node, slot)
            for k, child in enumerate(value if isinstance(value, list) else [value]):
                if not isinstance(child, A.Node):
                    continue
                if at := date_with_year(child):
                    call = A.FuncCall(A.ID("year__of"), A.ExprList([at]))
                    if isinstance(value, list):
                        value[k] = call
                    else:
                        setattr(node, slot, call)
                    done = True
                else:
                    visit(child)

    for call in [n for n in rewrite.walk(rewrite.function(tree).body) if isinstance(n, A.FuncCall) and isinstance(n.name, A.ID) and n.args]:
        m = re.search(r"fn_([0-9a-f]{8})$", call.name.name)
        if (m and int(m[1], 16) in YEAR or re.match(r"(?:object|temp)__Date", call.name.name)) and len(call.args.exprs) >= 4:
            whole = A.ExprList([call.args.exprs[-2]])           # day, month, year, day of the week
            visit(whole)
            call.args.exprs[-2] = whole.exprs[0]
    if done:
        declared(tree, "year__of", importer.BASE["s16"])
    return done


def nameless(tree) -> bool:
    """A date made only to be compared has no name: a > Date(1, 8, 2001, -1)"""
    fn, done = rewrite.function(tree), False
    for node in list(rewrite.walk(fn.body)):
        block = node.block_items if isinstance(node, A.Compound) else None
        for i, made in enumerate(block or []):
            m = re.match(r"(object|made)__Date__(\w+)$", made.name.name) if isinstance(made, A.FuncCall) and isinstance(made.name, A.ID) else None
            k = next((j for j in range(i + 1, len(block)) if not isinstance(block[j], A.EmptyStatement)), None) if m else None
            if k is None or not made.args or sum(isinstance(n, A.ID) and n.name == m[2] for n in rewrite.walk(fn.body)) != 1:
                continue
            for call in [c for c in rewrite.walk(block[k]) if isinstance(c, A.FuncCall) and isinstance(c.name, A.ID) and c.name.name in {x for x, _ in ORDER.values()}]:
                for n, argument in enumerate(call.args.exprs):
                    if name_at(argument) == m[2]:
                        value = made.args.exprs[0] if m[1] == "made" else A.FuncCall(A.ID("temp__Date"), made.args)
                        call.args.exprs[n] = A.FuncCall(A.ID("address__"), A.ExprList([value]))
                        block[i] = A.EmptyStatement()
                        declared(tree, "address__", importer.UINT)
                        declared(tree, "temp__Date", importer.VOID)
                        done = True
    return done


def temporaries(tree) -> bool:
    """A function without an exception frame has no buffers for the dates that calls return: Date(1, 8, 2001, -1), a->fn_0054c5b0(2)"""
    fn = rewrite.function(tree)
    if any(re.match(r"(?:object|made|scope|state)__", d.name or "") for d in tree.ext if isinstance(d, A.Decl)):
        return False
    buffers = {d.name: d for d in rewrite.walk(fn.body) if isinstance(d, A.Decl) and isinstance(d.type, A.ArrayDecl) and text(d.type).split() == ["u8", "[8]"]
               or isinstance(d, A.Decl) and re.fullmatch(r"u8 \w+\[(?:8|0x8)\]", text(d))}
    uses, taken = collections.Counter(n.name for n in rewrite.walk(fn.body) if isinstance(n, A.ID)), collections.defaultdict(list)
    for call in rewrite.walk(fn.body):
        m = re.search(r"fn_([0-9a-f]{8})$", call.name.name) if isinstance(call, A.FuncCall) and isinstance(call.name, A.ID) and call.args else None
        at = None if not m else 0 if eh.CONSTRUCTORS.get(int(m[1], 16)) == "Date" else 1 if int(m[1], 16) in eh.RETURN_DATE else None
        if at is not None and len(call.args.exprs) > at and (name := name_at(call.args.exprs[at])) in buffers:
            taken[name].append(bare(call.args.exprs[at]))
    gone = {name: nodes for name, nodes in taken.items() if len(nodes) == uses[name] and all(isinstance(n, A.ID) for n in nodes)}
    for name, nodes in gone.items():
        buffers[name].name = f"gone__{name}"
        kind = buffers[name].type
        while not isinstance(kind, A.TypeDecl):
            kind = kind.type
        kind.declname = f"gone__{name}"
        for n in nodes:
            n.name = f"gone__{name}"
    return bool(gone)


def together(tree) -> bool:
    """All that belongs to one comparison: with the operator alone a date with a name still needs its cleanup"""
    done = [change(tree) for change in (operators, years, nameless)]
    return sum(done) > 1


CHANGES = (operators, years, nameless, temporaries, together)

PLAIN = """struct Date {
    s16 day;
    u16 year;
    s32 leap;
%s};
inline s16 year_of(const Date *d) { return d->year; }
struct DateWords {
    u32 at[2];
};
inline s32 operator<(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if (a.year < b.year) return 1;
    if (a.year > b.year) return 0;
    return a.day < b.day;
}
inline s32 operator>(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}
"""
MAKES = {"0054a110": "Date();", "00549ef0": "Date(s16 day, s16 year);", "00549f70": "Date(s16 day, s8 month, s16 year, s16 weekday);"}


def opened(source: str, end: int) -> int:
    """Where the bracket opens that closes in front of `end`"""
    depth = 0
    for i in range(end - 1, -1, -1):
        depth += (source[i] == ")") - (source[i] == "(")
        if depth == 0:
            return i
    raise ValueError("a bracket is not opened")


def without_buffers(source: str) -> str:
    """The calls that return a date, without the buffer for it, and the class they belong to"""
    head, body = source.split("\n{\n", 1)
    members = []
    while calls := [m for m in re.finditer(r"->fn_([0-9a-f]{8})\(", body)]:
        for m in calls:
            start = opened(body, m.start())
            *arguments, rest = split(body, m.end() - 1)
            arguments = [a for a in arguments if a]
            at = body[start + 1:m.start() - 1].removeprefix("(T *)")                    # ((T *)at)->fn_...
            if m[1] in MAKES and re.fullmatch(r"\(u32\)gone__\w+", at) and "gone__" not in "".join(arguments):
                members.append(MAKES[m[1]])
                new = f"Date({', '.join(arguments)})"
            elif arguments and re.fullmatch(r"\(u32\)gone__\w+", arguments[0]) and "gone__" not in at + "".join(arguments[1:]):
                kind = re.search(rf"^    \w+ fn_{m[1]}\(\w+(?:, )?(.*)\);\n", head, re.M)
                members.append(f"Date fn_{m[1]}({kind[1] if kind else ''});")
                new = f"((Date *){at})->fn_{m[1]}({', '.join(arguments[1:])})"
            else:
                continue
            part = re.match(r" \+ 2\)", rest) if body[:start].endswith("*(s16 *)(") else None
            if part:
                body = body[:start - 9] + new + ".year" + rest[part.end():]
            elif body[:start].endswith("*(Words2 *)"):
                body = body[:start] + f"&({new})" + rest
            else:
                body = body[:start] + f"(u32)&({new})" + rest
            break
        else:
            break
    if "gone__" in re.sub(r"^ *u8 gone__\w+\[\w+\];\n", "", body, flags=re.M):
        raise importer.Unsupported("a buffer for a date is used in another way")
    body = re.sub(r"^ *u8 gone__\w+\[\w+\];\n", "", body, flags=re.M)
    for name in {*MAKES, *re.findall(r"Date fn_(\w+)\(", "".join(members))}:
        if not re.search(rf"\(T \*\)(?:(?!->).)*->fn_{name}\(", body):
            head = re.sub(rf"^    \w+ fn_{name}\(.*\);\n", "", head, flags=re.M)
    head = re.sub(r"^struct T \{\n\};\n", "", head, flags=re.M)
    head = head.replace('#include "match.h"\n', '#include "match.h"\n' + PLAIN % "".join(f"    {x}\n" for x in dict.fromkeys(members)), 1)
    return head + "\n{\n" + body


def split(source: str, at: int) -> list[str]:
    """The arguments of the call whose bracket opens at `at`, and what stands behind it"""
    out, depth, start = [], 0, at + 1
    for i in range(at, len(source)):
        depth += (source[i] in "([") - (source[i] in ")]")
        if depth == 1 and source[i] == "," or depth == 0:
            out.append(source[start:i].strip())
            start = i + 1
            if depth == 0:
                return [*out, source[i + 1:]]
    raise ValueError("a bracket stays open")


def date(address: str) -> str:
    """The date at an address"""
    for form in (r"\(u32\)\(u8 \*\)&(o_\w+)", r"\(u32\)&(\w+)"):
        if m := re.fullmatch(form, address):
            return m[1]
    if address.startswith("(u32)&(") and split(address, 6)[-1] == "":
        return address[7:-1]
    return f"*(Date *){address}" if re.fullmatch(r"\w+", address) else f"*(Date *)({address})"


def written(source: str) -> str:
    """The C++ for the calls that these changes leave behind"""
    plain = "gone__" in source
    if plain:
        source = without_buffers(source)
    if "__of(" not in source:
        return source
    source = re.sub(r'^extern "C" \w+ (?:date_later|date_earlier|year)__of\(\);\n', "", source, flags=re.M)
    signs, compared = dict(ORDER.values()), False
    while m := re.search(r"\b(date_later__of|date_earlier__of|year__of)\(", source):
        *arguments, rest = split(source, m.end() - 1)
        if m[1] == "year__of":
            new = f"year_of((Date *){arguments[0]})"
        else:
            new, compared = f"({date(arguments[0])} {signs[m[1]]} {date(arguments[1])})", True
        source = source[:m.start()] + new + rest
    if plain:
        return source
    if '#include "classes.h"' not in source:
        source = re.sub(rf"^struct (?:{'|'.join(eh.SIZES)}) \{{\n    u8 b\[\d+\];\n\}};\n", "", source, flags=re.M)
        source = source.replace('#include "match.h"\n', '#include "match.h"\n#include "classes.h"\n', 1)
    if compared:
        source = source.replace('#include "classes.h"\n', '#define DATE_ORDER\n#include "classes.h"\n', 1)
    return source
