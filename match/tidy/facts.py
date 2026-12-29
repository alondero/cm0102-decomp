"""What every source says about its values: which value goes into which, and what lies behind each pointer.

A value is named by where it lives: ("L", function, name) a variable or parameter, ("R", function) a result, ("T", function) the object
of a method, ("G", address) what a global holds, ("A", address) the global itself, ("F", value, offset) what stands `offset` bytes
behind a pointer. `gather` reads all sources and returns the pairs that hold the same thing and the accesses through each pointer."""
from __future__ import annotations

import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "CM0102/Analysis/readable/lib"))
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "double": 8, "s64": 8, "u64": 8, "char": 1, "int": 4}
FN = re.compile(r"fn_([0-9a-f]{8})$")
TEXTS = {"strcpy": 2, "strcat": 2, "strlen": 1, "strcmp": 2}        # functions of the compiler, and how many texts each takes
GLOBAL = re.compile(r"g_([0-9a-f]{8})$")


def parser():
    import tree_sitter
    import tree_sitter_cpp
    return tree_sitter.Parser(tree_sitter.Language(tree_sitter_cpp.language()))


AMBIGUOUS = re.compile(r"\((?:[us](?:8|16|32|64)|float|double|char)\)(?=[&*+(-])")


def bracketed(source: str) -> str:
    """`(u32)&x` as `(u32)(&x)`: a parser that does not know the types takes the first for a sum."""
    at = 0
    while m := AMBIGUOUS.search(source, at):
        begin = end = m.end()
        while True:
            while source[end] in "&*+-~! ":
                end += 1
            if cast := re.compile(r"\((?:const )?\w+(?: \*+| \(\*\)\[\w+\])?\)(?=[\w(&*~!-])").match(source, end):
                if "*" in cast[0] or AMBIGUOUS.match(cast[0] + "&"):
                    end = cast.end()
                    continue
            break
        if source.startswith("new ", end):
            end += 4
        end = re.compile(r"\w*").match(source, end).end()
        while source[end] in "([.-":
            if source[end] in "([":
                depth = 0
                while True:
                    depth += (source[end] in "([") - (source[end] in ")]")
                    end += 1
                    if not depth:
                        break
            elif source[end] == "." or source[end:end + 2] == "->":
                end = re.compile(r"(?:\.|->)\w*").match(source, end).end()
            else:
                break
        source = f"{source[:begin]}({source[begin:end]}){source[end:]}"
        at = begin
    return source


def own_function(unit, va: int):
    """The definition of the function itself, also as `extern "C"` or as the constructor of `fn_<address>_<destructor>`"""
    for n in unit.root.named_children:
        if n.type == "linkage_specification" and n.child_by_field_name("body").type == "function_definition":
            n = n.child_by_field_name("body")
        if n.type == "function_definition" and re.search(rf"fn_{va:08x}(?:_[0-9a-f]{{8}})?\(", unit.data[n.start_byte:n.child_by_field_name("body").start_byte].decode("latin-1")):
            return n
    return None


def certain(data: bytes) -> bytes:
    """The same length, with `<=` for each `<` between values, as the parser would take `a < b && c > d` for a template, and `delete` for
    `delete[]`, which it does not read before a cast."""
    return data.replace(b" < ", b" <=").replace(b"delete[] ", b"delete   ")


def grouped(source: str) -> str:
    """`(v = x, y)` with brackets around its assignments, which the parser needs: `((v = x), y)`"""
    if ", " not in source:
        return source
    out, at = [], 0
    stack: list[tuple[int, bool, list[int]]] = []       # of the open brackets: where, whether of a group, and its commas
    marks: list[tuple[int, str]] = []
    for m in re.finditer(r"\"(?:[^\"\\\n]|\\.)*\"|'(?:[^'\\\n]|\\.)*'|//[^\n]*|[(){}\[\],;]", source):
        c, i = m[0], m.start()
        if c in "([{":
            before = source[:i][-24:].rstrip()
            stack.append((i, c == "(" and (not before or not re.search(r"(?:[\w)\]>]|\boperator\S+)$", before) or bool(re.search(r"\b(?:return|if|while|switch)$", before))), []))
        elif c in ")]}" and stack:
            begin, group, commas = stack.pop()
            if group and commas:
                for a, b in zip([begin + 1, *(k + 1 for k in commas)], commas):
                    part = source[a:b]
                    if re.search(r"(?<![=!<>])=(?!=)", part):
                        a += len(part) - len(part.lstrip())
                        marks += [(a, "("), (b, ")")]
        elif c == "," and stack:
            stack[-1][2].append(i)
    for i, c in sorted(marks, key=lambda m: m[0]):
        out += [source[at:i], c]
        at = i
    return "".join(out) + source[at:]


class Unit:
    """One source, parsed."""

    def __init__(self, va: int, source: str, tree_parser=None):
        self.va, self.source, self.data = va, source, grouped(bracketed(source)).encode("latin-1", "replace")
        self.root = (tree_parser or parser()).parse(certain(self.data)).root_node
        self.function = own_function(self, va)
        self.types: dict[str, str] = {}
        self.params: list[str] = []
        self.arrays: dict[str, str] = {}
        self.scalars = {m[2]: m[1].replace(" ", "") for m in re.finditer(r"^extern (?:\"C\" )?(?:const )?(?:struct )?([\w ]+?[ *]+)(g_[0-9a-f]{8});", source, re.M)}
        if self.function is not None:
            self.declared()

    def text(self, node) -> str:
        return self.data[node.start_byte:node.end_byte].decode("latin-1")

    def declared(self) -> None:
        head = self.function.child_by_field_name("declarator")
        while head is not None and head.type != "function_declarator":
            head = head.child_by_field_name("declarator") or (head.named_children[-1] if head.named_children else None)
        self.head = head
        self.method = head is not None and self.text(head).startswith("T::")
        for p in head.child_by_field_name("parameters").named_children if head is not None else ():
            if p.type == "parameter_declaration" and (m := re.fullmatch(r"(.+?)\s*(\*?)\s*(\w+)(\[\w*\])?", self.text(p), re.S)):
                self.types[m[3]] = (m[1].strip() + " " + m[2]).strip()
                self.params.append(m[3])
        for n in walk(self.function.child_by_field_name("body")):
            if n.type == "declaration":
                base = self.text(n.child_by_field_name("type"))
                for d in n.children_by_field_name("declarator"):
                    if d.type == "init_declarator":
                        d = d.child_by_field_name("declarator")
                    if d.type == "identifier":
                        self.types[self.text(d)] = base
                    elif d.type == "pointer_declarator" and (m := re.fullmatch(r"\*\s*(\w+)", self.text(d))):
                        self.types[m[1]] = base + " *"
                    elif d.type == "array_declarator" and (m := re.fullmatch(r"(\w+)((?:\[\w+\])+)", self.text(d))):
                        self.arrays[m[1]] = base + " " + m[2]


TYPES = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64"}


def cast_of(unit: "Unit", n):
    """(type, value) of a cast, also of `(u32)(x)`, which the parser takes for a call; None for everything else"""
    if n.type == "cast_expression":
        return unit.text(n.child_by_field_name("type")), n.child_by_field_name("value")
    if n.type == "call_expression" and (f := n.child_by_field_name("function")).type == "parenthesized_expression" and unit.text(f)[1:-1] in TYPES:
        inside = n.child_by_field_name("arguments").named_children
        return (unit.text(f)[1:-1], inside[0]) if len(inside) == 1 else None
    return None


def walk(node):
    todo = [node]
    while todo:
        n = todo.pop()
        yield n
        todo.extend(reversed(n.named_children))


def number(text: str) -> int | None:
    try:
        return int(text.rstrip("uUlL"), 0)
    except ValueError:
        return None


class Values:
    """The value an expression stands for: (place, offset, scaled) with scaled = {factor: how often}, or None."""

    def __init__(self, unit: Unit):
        self.u, self.fn = unit, f"{unit.va:08x}"

    def of(self, n):
        t = n.type
        if t == "parenthesized_expression":
            return self.of(n.named_children[0]) if len(n.named_children) == 1 else None
        if cast := cast_of(self.u, n):
            to = cast[0].replace(" ", "")
            return self.of(cast[1]) if to in ("s32", "u32") or to.endswith("*") else None
        if t == "this":
            return ("T", self.fn), 0, ()
        if t == "identifier":
            name = self.u.text(n)
            if m := GLOBAL.match(name):
                kind = self.u.scalars.get(name)
                return (("A", m[1]), 0, ()) if kind is None else (("G", m[1]), 0, ()) if kind in ("s32", "u32") or kind.endswith("*") else None
            if name == "self" and self.u.method:
                return ("T", self.fn), 0, ()
            if name in self.u.arrays:
                return (("B", self.fn, name), 0, ()) if self.u.arrays[name].count("[") == 1 else None
            if name in self.u.types:
                kind = self.u.types[name].replace(" ", "")
                return (("L", self.fn, name), 0, ()) if kind in ("s32", "u32") or kind.endswith("*") else None
            return None
        if t == "pointer_expression":
            inner = n.child_by_field_name("argument")
            if self.u.text(n)[0] == "&":
                while inner.type == "parenthesized_expression":
                    inner = inner.named_children[0]
                if inner.type == "pointer_expression" and self.u.text(inner)[0] == "*":
                    return self.of(inner.child_by_field_name("argument"))
                m = GLOBAL.match(self.u.text(inner))
                return (("A", m[1]), 0, ()) if m and inner.type == "identifier" else None
            kind = self.pointee(inner)
            if kind not in ("s32", "u32"):
                return None
            at = self.of(inner)
            if at is None:
                return None
            place, offset, scaled = at
            if place[0] == "A" and not scaled:
                return ("G", f"{int(place[1], 16) + offset:08x}"), 0, ()
            return ("F", place, offset, scaled), 0, ()
        if t == "binary_expression":
            op = self.u.text(n.child_by_field_name("operator"))
            left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
            if op in "+-":
                a = self.of(left)
                c = number(self.u.text(right))
                if a and c is not None:
                    return a[0], a[1] + (c if op == "+" else -c), a[2]
                if op == "+":
                    b = self.of(right)
                    ka, kb = self.factor(left), self.factor(right)
                    c = number(self.u.text(left))
                    if b and c is not None:
                        return b[0], b[1] + c, b[2]
                    if kb and a:
                        return a[0], a[1], a[2] + (kb,)
                    if ka and b:
                        return b[0], b[1], b[2] + (ka,)
            return None
        if t == "call_expression":
            f = n.child_by_field_name("function")
            name = self.u.text(f.child_by_field_name("field")) if f.type == "field_expression" else self.u.text(f)
            if m := FN.match(name):
                return ("R", m[1]), 0, ()
        if t == "assignment_expression" and self.u.text(n.child_by_field_name("operator")) == "=":
            return self.of(n.child_by_field_name("left"))
        if t == "conditional_expression":
            return self.of(n.child_by_field_name("consequence")) or self.of(n.child_by_field_name("alternative"))
        return None

    def pointee(self, n) -> str | None:
        """What type `*n` reads."""
        while n.type == "parenthesized_expression":
            n = n.named_children[0]
        if cast := cast_of(self.u, n):
            to = cast[0].strip()
            return to[:-1].strip() if to.endswith("*") else None
        if n.type == "identifier":
            kind = self.u.types.get(self.u.text(n), "")
            return kind[:-1].strip() if kind.endswith("*") else None
        return None

    def factor(self, n) -> int:
        """K for an index `x * K`, also written ((x * 8 + x) * 5) and so on; 0 if it is none."""
        while n.type == "parenthesized_expression" or cast_of(self.u, n):
            n = n.named_children[0] if n.type[0] == "p" else cast_of(self.u, n)[1]
        if n.type != "binary_expression":
            return 0
        op, right = self.u.text(n.child_by_field_name("operator")), number(self.u.text(n.child_by_field_name("right")))
        if right is None:
            return 0
        inner = self.factor(n.child_by_field_name("left")) or 1
        return inner * right if op == "*" else inner << right if op == "<<" and 0 < right < 16 else 0


def is_number(values: Values, n) -> bool:
    """Whether an expression is a plain number: a literal that is no address, or something narrower than an address."""
    while n.type == "parenthesized_expression" and len(n.named_children) == 1:
        n = n.named_children[0]
    if n.type in ("number_literal", "unary_expression"):
        c = number(values.u.text(n).replace(" ", ""))
        return c is not None and c != 0
    if cast := cast_of(values.u, n):
        return cast[0] in ("s8", "u8", "s16", "u16") or cast[0] in ("s32", "u32") and is_number(values, cast[1])
    if n.type == "identifier":
        return values.u.types.get(values.u.text(n)) in ("s8", "u8", "s16", "u16", "float", "double")
    if n.type == "pointer_expression" and values.u.text(n)[0] == "*":
        return values.pointee(n.child_by_field_name("argument")) in ("s8", "u8", "s16", "u16")
    if n.type == "binary_expression":
        op = values.u.text(n.child_by_field_name("operator"))
        if op in ("*", "/", "%", "&", "|", "^", "<<", ">>", "<", ">", "==", "!=", "&&", "||", "<=", ">="):
            return True
        return is_number(values, n.child_by_field_name("left")) and is_number(values, n.child_by_field_name("right"))
    return False


def facts(job: tuple[int, str]):
    va, source = job
    unit, equal, access, strides, calls, numbers = Unit(va, source, _PARSER), [], [], [], [], set()
    if unit.function is None:
        return va, None
    values = Values(unit)
    fn = values.fn
    for n in walk(unit.function.child_by_field_name("body")):
        if n.type == "assignment_expression":
            op = unit.text(n.child_by_field_name("operator"))
            left, right = values.of(n.child_by_field_name("left")), values.of(n.child_by_field_name("right"))
            if op == "=" and left and is_number(values, n.child_by_field_name("right")) or op in ("*=", "/=", "%=", "&=", "|=", ">>=", "<<=") and left:
                numbers.add(left)
            if op == "=" and left and right:
                if left[0] == right[0] and not right[2]:
                    strides.append((left[0], abs(right[1]), "step"))
                equal.append((left, right))
            elif op in ("+=", "-=") and left and (c := number(unit.text(n.child_by_field_name("right")))):
                strides.append((left[0], c, "step"))
        elif n.type == "call_expression":
            f, args = n.child_by_field_name("function"), n.child_by_field_name("arguments").named_children
            name = f.child_by_field_name("field") if f.type == "field_expression" else f
            if f.type == "field_expression" and (obj := values.of(f.child_by_field_name("argument"))):
                if m := FN.match(unit.text(name)):
                    equal.append(((("T", m[1]), 0, ()), obj))
                    calls.append((m[1], obj))
            if m := FN.match(unit.text(name)):
                for i, a in enumerate(args):
                    if v := values.of(a):
                        equal.append(((("P", m[1], i), 0, ()), v))
                    elif is_number(values, a):
                        numbers.add((("P", m[1], i), 0, ()))
            for i, a in enumerate(args[:TEXTS.get(unit.text(name), 0)]):
                if v := values.of(a):
                    equal.append(((("P", "strcpy", 0), 0, ()), v))
        elif n.type == "return_statement" and n.named_children and is_number(values, n.named_children[0]):
            numbers.add((("R", fn), 0, ()))
        elif n.type == "return_statement" and n.named_children and (v := values.of(n.named_children[0])):
            equal.append(((("R", fn), 0, ()), v))
        elif n.type == "pointer_expression" and unit.text(n)[0] == "*":
            inner = n.child_by_field_name("argument")
            if (kind := values.pointee(inner)) and (at := values.of(inner)):
                access.append((at[0], at[1], at[2], kind))
        elif n.type == "binary_expression" and unit.text(n.child_by_field_name("operator")) in ("==", "!="):
            a, b = values.of(n.child_by_field_name("left")), values.of(n.child_by_field_name("right"))
            if a and b:
                equal.append((a, b))
            elif a and is_number(values, n.child_by_field_name("right")):
                numbers.add(a)
        elif n.type == "binary_expression" and unit.text(n.child_by_field_name("operator")) in ("*", "/", "%", "&", "|", "^", "<<", ">>"):
            for side in ("left", "right"):
                if (v := values.of(n.child_by_field_name(side))) and not v[1] and not v[2]:
                    numbers.add(v)
        elif n.type == "binary_expression" and unit.text(n.child_by_field_name("operator")) in ("<", ">", "<=", ">="):
            a = values.of(n.child_by_field_name("left"))
            if a and (number(unit.text(n.child_by_field_name("right"))) is not None or is_number(values, n.child_by_field_name("right"))):
                numbers.add(a)
        if n.type == "binary_expression" and (v := values.of(n)) and v[2]:
            strides.extend((v[0], k, "index") for k in v[2])
    for i, p in enumerate(unit.params):
        equal.append(((("P", fn, i), 0, ()), (("L", fn, p), 0, ())))
    sources = re.findall(r"fn_00944cff\(\(\w+(?: \*)?\)g_(\w+), ", source)
    return va, {"equal": equal, "access": access, "strides": strides, "calls": calls, "files": sources, "numbers": {v for v in numbers if not v[1] and not v[2]}, "method": unit.method, "params": len(unit.params)}


_PARSER = None


def start() -> None:
    global _PARSER
    _PARSER = parser()


def sources() -> dict[int, str]:
    return {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for folder in ("src", "plays") for p in sorted((ROOT / "match" / folder).glob("fn_*.cpp"))}


def gather(workers: int = 14) -> dict[int, dict]:
    with ProcessPoolExecutor(workers, initializer=start) as pool:
        return {va: found for va, found in pool.map(facts, sources().items(), chunksize=40) if found}


if __name__ == "__main__":
    import pickle
    import time
    begun, found = time.time(), gather()
    (ROOT / "CM0102/Analysis/readable/facts.pickle").write_bytes(pickle.dumps(found))
    print(len(found), "functions", sum(len(f["equal"]) for f in found.values()), "pairs", sum(len(f["access"]) for f in found.values()), "accesses", f"{time.time() - begun:.0f} s")
