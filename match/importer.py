"""Turn an accepted recovery/c source (the cmre.h dialect of C, written for gcc) into the C++ that match.py compiles.

The source is preprocessed and parsed, volatile and the harness macros are dropped, addresses become symbols, thiscall
functions become members of one class T, and every conversion C++ asks for is written out.
"""
from __future__ import annotations

import re
import subprocess
from dataclasses import dataclass, field

from pycparser import c_ast as A
from pycparser import c_parser
from pycparser.c_parser import ParseError  # noqa: F401

import match

GCC = "C:/ProgramData/mingw64/mingw64/bin/gcc.exe"
LOW, HIGH = 0x00401000, 0x00DE5000
DATA = 0x00967000
RUNTIME = 0x00944C94
NORETURN = {0x00945934, 0x00945945, 0x0094791C}
SHIM = """
#define volatile
#define const
#define __extension__
#define CM_THISCALL __THIS__
#define CM_STDCALL __STD__
#define CM_FASTCALL __FAST__
#define CM_CDECL
#define CM_GLOBAL(type, va) (*(type *)(va))
#define CM_FS(type, offset) (*(type *)__fs(offset))
#define NULL 0
"""
BASE = {"u8": ("int", 0, 1), "s8": ("int", 1, 1), "u16": ("int", 0, 2), "s16": ("int", 1, 2), "u32": ("int", 0, 4),
        "s32": ("int", 1, 4), "u64": ("int", 0, 8), "s64": ("int", 1, 8)}
NAMES = {v: k for k, v in BASE.items()}
VOID, INT, UINT, FLOAT, DOUBLE = ("void",), BASE["s32"], BASE["u32"], ("float", 4), ("float", 8)
RESERVED = {"this", "class", "new", "delete", "private", "public", "protected", "operator", "template", "friend", "bool",
            "true", "false", "try", "catch", "throw", "virtual", "using", "namespace", "typename", "explicit", "export",
            "near", "far", "interface", "mutable", "typeid", "wchar_t", "and", "or", "not", "xor"}


class Unsupported(Exception):
    pass


def preprocess(text: str) -> str:
    text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", text.removeprefix("\ufeff"), flags=re.S)
    if m := re.search(r"\basm\b|__asm|__seg_fs|regparm|__builtin_(?!unreachable|expect)\w+|vector_size|cmre_x87", text):
        raise Unsupported(f"uses {m[0]}")
    packed = "packed" in text
    text = re.sub(r'#\s*include[^\n]*', "", text)
    out = subprocess.run([GCC, "-E", "-P", "-x", "c", "-"], input=SHIM + text, capture_output=True, text=True)
    if out.returncode:
        raise Unsupported("preprocessor: " + out.stderr.strip()[-100:])
    text = out.stdout
    text = strip_calls(text, "__attribute__")
    text = strip_calls(text, "_Static_assert", ";")
    text = re.sub(r"__builtin_unreachable\s*\(\s*\)", "(void)0", text)
    text = re.sub(r"\b(?:__inline__|__inline)\b", "inline", text)
    text = re.sub(r"\b(__THIS__|__STD__|__FAST__)((?:\s*\*)+)", r"\2 \1 ", text)
    for name, quals in (("__THIS__", "restrict"), ("__STD__", "const"), ("__FAST__", "const restrict")):
        text = re.sub(rf"\b{name}\b", quals, text)
    return ("#pack\n" if packed else "") + text


def strip_calls(text: str, name: str, tail: str = "") -> str:
    while (at := text.find(name)) >= 0:
        i = text.index("(", at)
        depth = 0
        while True:
            depth += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
            if not depth:
                break
        if tail and text[i:].lstrip().startswith(tail):
            i = text.index(tail, i) + 1
        text = text[:at] + " " + text[i:]
    return text


def parse(text: str) -> tuple[A.FileAST, bool]:
    text = preprocess(text)
    packed = text.startswith("#pack")
    types = "".join(f"typedef int {n};" for n in BASE)
    tree = c_parser.CParser().parse(types + text.removeprefix("#pack\n"))
    del tree.ext[:len(BASE)]
    return tree, packed


CONVENTIONS = {(): "", ("restrict",): "this", ("const",): "std", ("const", "restrict"): "fast"}


@dataclass
class Unit:
    """What a source declares, and the C++ text of its function."""
    va: int
    typedefs: dict = field(default_factory=dict)
    tags: dict = field(default_factory=dict)
    bodies: list = field(default_factory=list)
    functions: dict = field(default_factory=dict)
    variables: dict = field(default_factory=dict)
    globals: set = field(default_factory=set)
    addresses: set = field(default_factory=set)
    numbers: set = field(default_factory=set)
    members: dict = field(default_factory=dict)
    forms: dict = field(default_factory=dict)       # function that clears the stack itself -> the parameters it is called with, where they differ
    virtuals: dict = field(default_factory=dict)
    count: int = 0

    # --- types ---

    def type(self, node) -> tuple:
        match node:
            case A.Decl() | A.Typename() | A.TypeDecl():
                return self.type(node.type)
            case A.IdentifierType():
                return self.named(node.names)
            case A.PtrDecl():
                target = self.type(node.type)
                if target[0] == "fn" and node.quals:
                    target = (*target[:3], convention(node.quals), target[4])
                return ("ptr", target)
            case A.ArrayDecl():
                return ("arr", self.type(node.type), self.constant(node.dim) if node.dim else 0)
            case A.FuncDecl():
                params, variadic = [], False
                for p in node.args.params if node.args else ():
                    if isinstance(p, A.EllipsisParam):
                        variadic = True
                    elif (t := decay(self.type(p))) != VOID:
                        params.append(t)
                return ("fn", self.returned(self.type(node.type)), tuple(params), convention(return_quals(node)), variadic)
            case A.Struct() | A.Union():
                return self.aggregate(node)
            case A.Enum():
                return INT
        raise Unsupported(f"type {type(node).__name__}")

    def returned(self, t):
        if DRAFTED in self.typedefs:
            return t
        return UINT if t == BASE["u64"] else INT if t == BASE["s64"] else t

    def named(self, names) -> tuple:
        if len(names) == 1 and names[0] in BASE:
            return BASE[names[0]]
        if len(names) == 1 and names[0] in self.typedefs:
            return self.typedefs[names[0]]
        rest = sorted(n for n in names if n not in ("signed", "unsigned", "int"))
        signed = 0 if "unsigned" in names else 1
        size = {(): 4, ("char",): 1, ("short",): 2, ("long",): 4, ("long", "long"): 8}.get(tuple(rest))
        if size:
            return ("int", signed, size)
        fixed = {"void": VOID, "float": FLOAT, "double": DOUBLE, "_Bool": BASE["u8"], "size_t": UINT, "uintptr_t": UINT,
                 "intptr_t": INT}
        if rest == ["double", "long"]:
            return DOUBLE
        if len(rest) == 1 and rest[0] in fixed:
            return fixed[rest[0]]
        raise Unsupported("type " + " ".join(names))

    def aggregate(self, node) -> tuple:
        name = node.name or f"S{len(self.tags) + 1}"
        if node.decls is None:
            return ("agg", name)
        while name in self.tags:
            name += "_"
        self.tags[name] = {}
        lines = []
        for d in node.decls:
            t = self.type(d.type)
            if d.name is None and t[0] == "agg":
                self.tags[name].update(self.tags[t[1]])
            else:
                self.tags[name][d.name] = t
            lines.append("    " + declare(t, rename(d.name or "")) + (f" : {self.constant(d.bitsize)}" if d.bitsize else "") + ";")
        if node.name and node.name != name:
            self.tags[node.name] = self.tags[name]
        kind = "struct" if isinstance(node, A.Struct) else "union"
        self.bodies.append(f"{kind} {name} {{\n" + "\n".join(lines) + "\n};")
        return ("agg", name)

    def size(self, t) -> int:
        match t[0]:
            case "int":
                return t[2]
            case "float":
                return t[1]
            case "ptr":
                return 4
            case "arr":
                return t[2] * self.size(t[1])
        raise Unsupported("sizeof a structure in a constant")

    def constant(self, node) -> int:
        match node:
            case A.Constant():
                return int(re.sub(r"[uUlL]+$", "", node.value), 0)
            case A.BinaryOp():
                a, b = self.constant(node.left), self.constant(node.right)
                return {"+": a + b, "-": a - b, "*": a * b, "/": a // b if b else 0, "<<": a << (b & 31)}[node.op]
            case A.UnaryOp(op="sizeof"):
                return self.size(self.type(node.expr))
            case A.Cast():
                return self.constant(node.expr)
        raise Unsupported("array size")


def convention(quals) -> str:
    return CONVENTIONS[tuple(sorted(set(quals)))]


def return_quals(node: A.FuncDecl):
    t = node.type
    return getattr(t, "quals", None) or ()


def decay(t):
    return ("ptr", t[1]) if t[0] == "arr" else ("ptr", t) if t[0] == "fn" else t


def rename(name: str) -> str:
    name = re.sub(r"^cm_(fn_[0-9a-f]{8})(?:__\d+)*$", r"\1", name)         # __3: declared a second time (patterns.short_function)
    return name + "_" if name in RESERVED else name


def declare(t, name: str = "") -> str:
    match t[0]:
        case "int":
            return f"{NAMES[t]} {name}".rstrip()
        case "float":
            return f"{'float' if t[1] == 4 else 'double'} {name}".rstrip()
        case "void":
            return f"void {name}".rstrip()
        case "agg":
            return f"{t[1]} {name}".rstrip()
        case "ptr":
            if t[1][0] in ("arr", "fn"):
                calling = {"std": "__stdcall ", "fast": "__fastcall ", "this": "__fastcall "}.get(t[1][3], "") if t[1][0] == "fn" else ""
                return declare(t[1], f"({calling}*{name})")
            return declare(t[1], "*" + name)
        case "arr":
            return declare(t[1], f"{name}[{t[2] or ''}]")
        case "fn":
            params = ", ".join([declare(p) for p in t[2]] + ["..."] * bool(t[4]))
            return declare(t[1], f"{name}({params})")
    raise Unsupported(str(t))


def promote(t):
    return INT if t[0] == "int" and t[2] < 4 else t


def common(a, b):
    a, b = promote(a), promote(b)
    if a[0] == "float" or b[0] == "float":
        return DOUBLE if DOUBLE in (a, b) or a[0] != b[0] and False else FLOAT if a == b == FLOAT else DOUBLE if DOUBLE in (a, b) else FLOAT
    if a[0] == "ptr" or b[0] == "ptr":
        return a if a[0] == "ptr" else b
    if a[2] != b[2]:
        return a if a[2] > b[2] else b
    return a if not a[1] else b


LEVELS = {"*": 13, "/": 13, "%": 13, "+": 12, "-": 12, "<<": 11, ">>": 11, "<": 10, ">": 10, "<=": 10, ">=": 10,
          "==": 9, "!=": 9, "&": 8, "^": 7, "|": 6, "&&": 5, "||": 4}


class Writer:
    """Writes one function definition as C++."""

    def __init__(self, unit: Unit, node: A.FuncDef):
        self.unit, self.node = unit, node
        self.name = node.decl.name
        self.fn = unit.functions[self.name]
        self.locals: dict[str, tuple] = {}
        self.head: list[str] = []
        self.lines: list[str] = []
        self.marks: dict[int, int] = {}
        self.definitions = single_definitions(node.body)

    def write(self) -> str:
        _, ret, params, conv, variadic = self.fn
        args = self.node.decl.type.args
        named = [p for p in args.params if not isinstance(p, A.EllipsisParam) and p.name] if args else []
        if len(named) != len(params):
            raise Unsupported("unnamed parameter")
        scope = {}
        for p, t in zip(named, params):
            scope[p.name] = rename(p.name)
            self.locals[scope[p.name]] = t
        self.scopes = [scope]
        texts = [declare(t, scope[p.name]) for p, t in zip(named, params)]
        name = rename(self.name)
        member = is_member(self.fn)
        if member:
            first = scope[named[0].name]
            self.head.append(f"    {declare(params[0], first)} = {cast(params[0], 'this')};")
            texts = texts[1:]
        self.block(self.node.body, 1)
        title = f"{name}({', '.join(texts + ['...'] * variadic)})"
        if member:
            title = "T::" + title
        elif conv:
            title = {"std": "__stdcall ", "fast": "__fastcall "}[conv] + title
        lead = "static __forceinline " if not name.startswith("fn_") else "" if member else linkage(name)
        while self.lines and self.lines[-1] == "    return;":
            self.lines.pop()
        return lead + declare(ret, title) + "\n{\n" + "\n".join(self.head + self.lines) + "\n}\n"

    # --- statements ---

    def block(self, node, depth):
        self.scopes.append({})
        for item in node.block_items or ():
            self.statement(item, depth)
        self.scopes.pop()

    def body(self, node, depth):
        if isinstance(node, A.Compound):
            self.block(node, depth)
        elif node is not None:
            self.statement(node, depth)

    def put(self, depth, text):
        self.lines.append("    " * depth + text)

    def local(self, d: A.Decl, depth):
        t = self.unit.type(d.type)
        if t[0] == "fn":
            self.unit.functions[d.name] = t
            return
        name = rename(d.name)
        if name in self.locals:
            self.unit.count += 1
            name = f"{name}_{self.unit.count}"
        self.locals[name] = t
        self.scopes[-1][d.name] = name
        if d.storage and "static" in d.storage:
            if t[0] == "arr" and not t[2] and isinstance(d.init, A.InitList):
                t = ("arr", t[1], len(d.init.exprs))
            self.head.append(f"    static {declare(t, name)}" + (f" = {self.initial(d.init, t)}" if d.init else "") + ";")
            return
        if isinstance(d.init, A.InitList):
            if t[0] == "arr" and not t[2]:
                t = ("arr", t[1], len(d.init.exprs))
            self.head.append(f"    {declare(t, name)} = {self.initial(d.init, t)};")
            return
        if t[0] == "arr" and len(self.scopes) > 2:   # the compiler places the buffers of every block anew
            self.put(depth, f"{declare(t, name)};")
            return
        self.head.append(f"    {declare(t, name)};")
        if d.init is not None:
            self.put(depth, f"{name} = {self.converted(d.init, t)};")

    def initial(self, node, t):
        if isinstance(node, A.InitList):
            inner = t[1] if t[0] == "arr" else None
            if inner is None:
                fields = list(self.unit.tags[t[1]].values())
                return "{" + ", ".join(self.initial(e, f) for e, f in zip(node.exprs, fields)) + "}"
            return "{" + ", ".join(self.initial(e, inner) for e in node.exprs) + "}"
        return self.converted(node, t)

    def statement(self, node, depth):
        put = self.put
        self.marks[id(node)] = len(self.lines)
        match node:
            case A.Compound():
                if any(isinstance(n, A.Decl) and isinstance(n.type, A.ArrayDecl) for n in node.block_items or ()):
                    put(depth, "{")
                    self.block(node, depth + 1)
                    put(depth, "}")
                else:
                    self.block(node, depth)
            case A.Decl():
                if node.name is None:
                    self.unit.type(node.type)
                else:
                    self.local(node, depth)
            case A.DeclList():
                for d in node.decls:
                    self.local(d, depth)
            case A.Typedef():
                self.unit.typedefs[node.name] = self.unit.type(node.type)
            case A.If():
                put(depth, f"if ({self.condition(node.cond)}) {{")
                self.body(node.iftrue, depth + 1)
                other = node.iffalse
                while isinstance(step := other.block_items[0] if isinstance(other, A.Compound) and len(other.block_items or ()) == 1 else other, A.If):
                    self.marks[id(step)] = len(self.lines)          # the same code, but the compiler takes more of these inside each other
                    put(depth, f"}} else if ({self.condition(step.cond)}) {{")
                    self.body(step.iftrue, depth + 1)
                    other = step.iffalse
                if other is not None:
                    put(depth, "} else {")
                    self.body(other, depth + 1)
                put(depth, "}")
            case A.While():
                put(depth, f"while ({self.condition(node.cond)}) {{")
                self.body(node.stmt, depth + 1)
                put(depth, "}")
            case A.DoWhile():
                put(depth, "do {")
                self.body(node.stmt, depth + 1)
                put(depth, f"}} while ({self.condition(node.cond)});")
            case A.For():
                self.scopes.append({})
                first = ""
                if isinstance(node.init, A.DeclList):
                    for d in node.init.decls:
                        self.local(d, depth)
                elif node.init is not None:
                    first = self.value(node.init)
                cond = self.condition(node.cond) if node.cond is not None else ""
                step = self.value(node.next) if node.next is not None else ""
                put(depth, f"for ({first}; {cond}; {step}) {{")
                self.body(node.stmt, depth + 1)
                put(depth, "}")
                self.scopes.pop()
            case A.Switch():
                put(depth, f"switch ({self.value(node.cond)}) {{")
                self.body(node.stmt, depth)
                if re.match(r"\s*(case .*|default):$", self.lines[-1]):
                    put(depth + 1, ";")
                put(depth, "}")
            case A.Case():
                text = self.value(node.expr)
                if "g_" in text or "fn_" in text:
                    self.unit.numbers.add(self.unit.constant(node.expr))
                    text = str(self.unit.constant(node.expr))
                put(depth, f"case {text}:")
                for s in node.stmts or ():
                    self.statement(s, depth + 1)
            case A.Default():
                put(depth, "default:")
                for s in node.stmts or ():
                    self.statement(s, depth + 1)
                if not node.stmts:
                    put(depth + 1, ";")
            case A.Label():
                put(depth - 1, f"{rename(node.name)}_l:;")
                self.statement(node.stmt, depth)
            case A.Goto():
                put(depth, f"goto {rename(node.name)}_l;")
            case A.Break():
                put(depth, "break;")
            case A.Continue():
                put(depth, "continue;")
            case A.EmptyStatement():
                put(depth, ";")
            case A.Return():
                if node.expr is None:
                    put(depth, "return;")
                elif self.fn[1] == VOID:
                    put(depth, self.value(node.expr) + ";")
                    put(depth, "return;")
                else:
                    put(depth, f"return {self.converted(node.expr, self.fn[1])};")
            case A.Cast() if self.is_void(node):
                if not isinstance(node.expr, (A.ID, A.Constant)):
                    put(depth, self.value(node.expr) + ";")
            case A.Pragma():
                pass
            case _:
                put(depth, self.value(node) + ";")

    def is_void(self, node):
        return self.unit.type(node.to_type) == VOID

    # --- expressions: (text, type, precedence) ---

    def value(self, node) -> str:
        return self.expr(node)[0]

    def condition(self, node) -> str:
        return self.value(node)

    def converted(self, node, t) -> str:
        text, have, level = self.expr(node)
        return convert(text, have, level, t)

    def at(self, node, level) -> str:
        text, _, have = self.expr(node)
        return text if have >= level else f"({text})"

    def lookup(self, name):
        for scope in reversed(self.scopes):
            if name in scope:
                return scope[name], self.locals[scope[name]]
        if name in self.unit.functions:
            return self.function_name(name), self.unit.functions[name]
        if name in self.unit.variables:
            return rename(name), self.unit.variables[name]
        raise Unsupported(f"unknown name {name}")

    def function_name(self, name):
        if is_member(self.unit.functions[name]):
            self.unit.addresses.add(int(name[-8:], 16))
        elif name != self.name:
            self.unit.members.setdefault(name, self.unit.functions[name])
        return rename(name)

    def number(self, node):
        value = node.value
        if node.type in ("float", "double", "long double"):
            return value.rstrip("lL"), FLOAT if value[-1] in "fF" else DOUBLE, 16
        if node.type == "char":
            return value, BASE["s8"], 16
        if node.type == "string":
            return value, ("ptr", BASE["s8"]), 16
        digits = re.sub(r"[uUlL]+$", "", value)
        number, suffix = int(digits, 0), value[len(digits):].lower()
        if LOW <= number < HIGH and number & 0xFFFFF and suffix.count("l") < 2 and digits.lower().startswith("0x") and len(digits) >= 8:
            if number >= DATA:
                self.unit.globals.add(number)
                return f"(u32)g_{number:08x}", UINT, 14
            if number in match.game().functions or number % 16 == 0 and match.game().read(number - 1, 1) in (b"\x90", b"\xc3"):
                self.unit.addresses.add(number)
                return f"(u32)fn_{number:08x}", UINT, 14
        if DATA <= number < HIGH or number in match.game().functions:
            self.unit.numbers.add(number)
        if suffix.count("l") == 2 or number > 0xFFFFFFFF:
            return f"{digits}{'u' if 'u' in suffix else ''}i64", BASE["u64" if "u" in suffix else "s64"], 16
        unsigned = "u" in suffix or number > 0x7FFFFFFF
        return digits + ("u" if unsigned else ""), UINT if unsigned else INT, 16

    def expr(self, node):
        match node:
            case A.Constant():
                return self.number(node)
            case A.ID():
                text, t = self.lookup(node.name)
                return text, t, 16
            case A.Cast():
                t = self.unit.type(node.to_type)
                text, have, level = self.expr(node.expr)
                if t == have:
                    return text, have, level
                if t == VOID:
                    return text, VOID, level
                if t[0] == "agg":
                    raise Unsupported("cast to a structure")
                if text.startswith("(u32)g_") and re.fullmatch(r"\(u32\)g_\w+", text) and t[0] == "ptr":
                    text, level = text[5:], 16
                return cast(t, text if level >= 14 else f"({text})"), t, 14
            case A.UnaryOp():
                return self.unary(node)
            case A.BinaryOp():
                return self.binary(node)
            case A.Assignment():
                left, t, level = self.expr(node.lvalue)
                if node.op != "=":
                    right, have, have_level = self.expr(node.rvalue)
                    if have[0] == "ptr":
                        right = f"(u32){right if have_level >= 14 else '(' + right + ')'}"
                    return f"{left} {node.op} {right}", t, 2
                return f"{left} = {self.converted(node.rvalue, t)}", t, 2
            case A.TernaryOp():
                a, ta, la = self.expr(node.iftrue)
                b, tb, lb = self.expr(node.iffalse)
                ta, tb = decay(ta), decay(tb)
                t = ta if ta == tb else common(ta, tb) if VOID not in (ta, tb) else VOID
                return f"{self.at(node.cond, 4)} ? {convert(a, ta, la, t)} : {convert(b, tb, lb, t)}", t, 3
            case A.ArrayRef():
                text, t, level = self.expr(node.name)
                index = self.value(node.subscript)
                if t[0] not in ("ptr", "arr"):
                    raise Unsupported("index of a number")
                return f"{text if level >= 15 else '(' + text + ')'}[{index}]", t[1], 15
            case A.StructRef():
                text, t, level = self.expr(node.name)
                if node.type == "->":
                    t = t[1]
                if t[0] != "agg":
                    raise Unsupported("member of a number")
                return f"{text if level >= 15 else '(' + text + ')'}{node.type}{rename(node.field.name)}", \
                    self.unit.tags[t[1]][node.field.name], 15
            case A.FuncCall():
                return self.call(node)
            case A.ExprList():
                parts = [self.expr(e) for e in node.exprs]
                return ", ".join(p[0] for p in parts), parts[-1][1], 1
        raise Unsupported(type(node).__name__)

    def unary(self, node):
        op = node.op
        if op == "&" and isinstance(node.expr, A.UnaryOp) and node.expr.op == "*":
            return self.expr(node.expr.expr)
        if op == "sizeof":
            if isinstance(node.expr, A.Typename):
                return f"sizeof({declare(self.unit.type(node.expr))})", UINT, 16
            return f"sizeof({self.value(node.expr)})", UINT, 16
        text, t, level = self.expr(node.expr)
        if op in ("p++", "p--"):
            return f"{text if level >= 15 else '(' + text + ')'}{op[1:]}", t, 15
        inner = text if level >= 14 else f"({text})"
        if op == "*":
            t = decay(t)
            if t[0] != "ptr":
                raise Unsupported("dereference of a number")
            return f"*{inner}", t[1], 14
        if op == "&":
            return (inner if t[0] == "fn" else f"&{inner}"), ("ptr", t), 14
        if op == "!":
            return f"!{inner}", INT, 14
        if op in ("-", "+", "~"):
            return f"{op}{inner if inner[0] != op else '(' + inner + ')'}", promote(t), 14
        return f"{op}{inner}", t, 14

    def binary(self, node):
        op, level = node.op, LEVELS[node.op]
        a, ta, la = self.expr(node.left)
        b, tb, lb = self.expr(node.right)
        ta, tb = decay(ta), decay(tb)
        if op in ("==", "!=", "<", ">", "<=", ">=") and ta != tb and "ptr" in (ta[0], tb[0]):
            if ta[0] == "ptr":
                a, la = cast(UINT, a if la >= 14 else f"({a})"), 14
            if tb[0] == "ptr":
                b, lb = cast(UINT, b if lb >= 14 else f"({b})"), 14
        if op not in ("+", "-", "&&", "||", "==", "!=", "<", ">", "<=", ">=") and "ptr" in (ta[0], tb[0]):
            raise Unsupported("arithmetic on a pointer")
        text = f"{a if la >= level else '(' + a + ')'} {op} {b if lb > level else '(' + b + ')'}"
        if op in ("&&", "||", "==", "!=", "<", ">", "<=", ">="):
            return text, INT, level
        if op in ("<<", ">>"):
            return text, promote(ta), level
        if op == "-" and ta[0] == tb[0] == "ptr":
            return text, INT, level
        return text, common(ta, tb), level

    def call(self, node):
        args = list(node.args.exprs) if node.args else []
        if isinstance(node.name, A.ID) and node.name.name == "__fs":
            raise Unsupported("exception frame")
        if isinstance(node.name, A.ID) and node.name.name in self.unit.functions and \
                not any(node.name.name in s for s in self.scopes):
            name = node.name.name
            _, ret, params, conv, variadic = self.unit.functions[name]
            fn = self.unit.functions[name]
            if name != self.name:
                self.unit.members.setdefault(name, fn)
            if variadic and (is_member(fn) or conv in ("std", "fast")):       # with `...` it would no longer be that kind of function
                first = params[:is_member(fn)]
                params = (*first, *(self.passed(a) for a in args[len(first):]))
                self.unit.forms.setdefault(name, {})[params] = None
            if is_member(fn):
                return f"((T *){self.at(args[0], 14)})->{rename(name)}({self.arguments(args[1:], params[1:])})", ret, 15
            return f"{rename(name)}({self.arguments(args, params)})", ret, 15
        text, t, level = self.expr(node.name)
        t = decay(t)
        if t[0] != "ptr" or t[1][0] != "fn":
            raise Unsupported("call of a number")
        _, ret, params, conv, variadic = t[1]
        if is_member(t[1]):
            return self.virtual(node.name, args, t[1])
        return f"{text if level >= 15 else '(' + text + ')'}({self.arguments(args, params)})", ret, 15

    def passed(self, node):
        t = decay(self.expr(node)[1])
        return DOUBLE if t in (FLOAT, DOUBLE) else BASE["s64"] if t in (BASE["s64"], BASE["u64"]) else INT

    def virtual(self, target, args, fn):
        while isinstance(target, A.Cast) or isinstance(target, A.UnaryOp) and target.op == "*" and \
                self.expr(target.expr)[1][0] == "ptr" and self.expr(target.expr)[1][1][0] == "fn":
            target = target.expr
        slot = self.slot(target, args[0])
        if slot is None:
            raise Unsupported("thiscall through a pointer")
        name = "V{:x}_{}".format(slot, len(self.unit.virtuals))
        shape = (slot, fn[1], fn[2][1:])
        name = self.unit.virtuals.setdefault(shape, name)
        return f"(({name} *){self.at(args[0], 14)})->call({self.arguments(args[1:], fn[2][1:])})", fn[1], 15

    def slot(self, target, this):
        def loaded(n):
            n = bare(n)
            if isinstance(n, A.UnaryOp) and n.op == "*":
                return n.expr
            return None

        def bare(n):
            while True:
                if isinstance(n, A.Cast):
                    n = n.expr
                elif isinstance(n, A.ID) and n.name in self.definitions:
                    n = self.definitions[n.name]
                else:
                    return n

        inner = loaded(target)
        if inner is None:
            return None
        inner, offset = bare(inner), 0
        if isinstance(inner, A.BinaryOp) and inner.op == "+" and isinstance(bare(inner.right), A.Constant):
            offset, inner = self.unit.constant(inner.right), bare(inner.left)
        table = loaded(inner)
        if table is None or self.value(bare(table)) != self.value(bare(this)):
            return None
        return offset

    def arguments(self, args, params):
        out = []
        for i, a in enumerate(args):
            text, t, level = self.expr(a)
            if level <= 1:
                text, level = f"({text})", 16
            if i < len(params):
                text, level = convert(text, t, level, params[i]), 2 if params[i] == t else 14
            out.append(text if level > 1 else f"({text})")
        return ", ".join(out)


def single_definitions(body) -> dict:
    """Local variables given a value exactly once and never changed in another way."""
    values, spoiled = {}, set()

    def define(name, value):
        spoiled.add(name) if name in values else values.setdefault(name, value)

    def visit(node):
        match node:
            case A.Decl(init=init) if init is not None and node.name:
                define(node.name, init)
            case A.Assignment(op="=", lvalue=A.ID(name=name)):
                define(name, node.rvalue)
            case A.Assignment(lvalue=A.ID(name=name)):
                spoiled.add(name)
            case A.UnaryOp(op="&" | "++" | "--" | "p++" | "p--", expr=A.ID(name=name)):
                spoiled.add(name)
        for child in node:
            visit(child)

    visit(body)
    return {n: v for n, v in values.items() if n not in spoiled}


DRAFTED = "drafted_from_instructions"     # a type name in the trees of decomp.py: a 64-bit result is one, not a register pair
IN_HEADER = {"date_later", "date_earlier", "club_of", "club_unless_5", "club_is_5", "row_first", "row_second",
             "row_first_or_usual", "check_disc"}     # match.h defines them, disc.h the last


def linkage(name: str) -> str:
    """The C runtime is C; game functions are C++, which the compiler assumes can throw."""
    m = re.search(r"fn_([0-9a-f]{8})$", name)
    c = 'extern "C" ' if not m or int(m[1], 16) >= RUNTIME else ""
    return c + "__declspec(noreturn) " * bool(m and int(m[1], 16) in NORETURN)


def is_member(fn) -> bool:
    return fn[3] == "this" and len(fn[2]) >= 1 or fn[3] == "fast" and len(fn[2]) == 1


def cast(t, text) -> str:
    return f"({declare(t)}){text}"


def convert(text, have, level, want) -> str:
    have = decay(have)
    if have == want or want == VOID or "ptr" not in (have[0], want[0]) and want[0] != "agg":
        return text
    if want[0] == "agg" or have == VOID:
        if have == want:
            return text
        raise Unsupported("conversion")
    if want[0] == "ptr" and re.fullmatch(r"0|0x0+u?|0u", text):
        return "0"
    if m := re.fullmatch(r"\(u32\)(g_\w+)", text):
        text, level = m[1], 16
    return cast(want, text if level >= 14 else f"({text})")


def convert_source(text: str, va: int) -> str:
    import eh

    tree, packed = parse(text)
    eh.transform(tree, va)
    return emit(tree, packed, va)


def emit(tree: A.FileAST, packed: bool, va: int, marks: dict | None = None) -> str:
    """The C++ text; `marks` receives the 1-based line of each statement of the function, by the id of its node."""
    unit = Unit(va)
    main, helpers, statics = None, [], []
    for item in tree.ext:
        match item:
            case A.Typedef():
                unit.typedefs[item.name] = unit.type(item.type)
            case A.Decl(name=None):
                unit.type(item.type)
            case A.Decl():
                t = unit.type(item.type)
                if t[0] == "fn":
                    unit.functions[item.name] = t
                elif item.init is None or "static" in item.storage:
                    unit.variables[item.name] = t
                    statics.append((item, t))
            case A.FuncDef():
                t = unit.type(item.decl.type)
                unit.functions[item.decl.name] = (t[0], unit.type(item.decl.type.type), *t[2:])
                helpers.append(item)
    out = []
    for item in helpers:
        writer = Writer(unit, item)
        out.append(writer.write())
        main = main or item.decl.name == f"cm_fn_{va:08x}"
    if not main:
        raise Unsupported("function not defined")
    head = ['#include "match.h"'] + ['#include "disc.h"'] * ("check_disc" in unit.functions)
    if unit.numbers:
        head.append("// number " + " ".join(f"0x{n:08x}" for n in sorted(unit.numbers)))
    head.append("")
    head += ["// unplaced: " + d.name[10:].replace("_", " ") for d in tree.ext if isinstance(d, A.Decl) and (d.name or "").startswith("unplaced__")]
    if packed:
        head.append("#pragma pack(push, 1)")
    head += unit.bodies
    for item, t in statics:
        w = Writer(unit, helpers[0])
        w.scopes = [{}]
        init = f" = {w.initial(item.init, t)}" if item.init is not None else ""
        head.append(("static " if init else 'extern "C" ') + declare(t, rename(item.name)) + init + ";")
    head += [f'extern "C" u8 g_{g:08x}[];' for g in sorted(unit.globals)]
    methods, defined = [], {h.decl.name for h in helpers}
    called = {**unit.members, **{n: unit.functions[n] for n in defined}}
    shapes = [(name, form) for name, fn in sorted(called.items())
              for form in ([(*fn[:2], params, fn[3], False) for params in unit.forms[name]] if name in unit.forms else [fn])]
    for name, fn in shapes:
        if is_member(fn):
            methods.append("    " + declare((fn[0], fn[1], fn[2][1:], "", fn[4]), rename(name)) + ";")
        elif name not in defined and name not in IN_HEADER:
            calling = {"std": "__stdcall ", "fast": "__fastcall "}.get(fn[3], "")
            head.append(linkage(name) + declare(fn, calling + rename(name)) + ";")
            unit.addresses.discard(int(name[-8:], 16) if re.search("[0-9a-f]{8}$", name) else 0)
    head += [f"{linkage(f'fn_{a:08x}')}void fn_{a:08x}();" for a in sorted(unit.addresses) if a != va or is_member(unit.functions[f"cm_fn_{va:08x}"])]
    if methods:
        head += ["struct T {", *methods, "};"]
    for (slot, ret, params), name in unit.virtuals.items():
        blanks = " ".join(f"virtual void v{i}();" for i in range(slot // 4))
        head += [f"struct {name} {{ {blanks} virtual {declare(ret, 'call(' + ', '.join(declare(p) for p in params) + ')')}; }};"]
    if packed:
        head.append("#pragma pack(pop)")
    import eh
    import records
    import typed
    import windows

    text = "\n".join(head) + "\n\n" + "\n".join(out)
    done = records.applied(typed.globals_typed(windows.named(eh.running_number(eh.date_tests(eh.finish(text))))))
    if marks is not None:
        start = text[:len(text) - len(out[-1])].count("\n") + 3 + len(writer.head)
        start += eh.body_line(done, va) - eh.body_line(text, va)
        marks.update((node, start + line) for node, line in writer.marks.items())
    return done
