"""Callee stack-cleanup audit: declared C conventions against the original callee's RET (tooling).

A recovered C source declares each original callee with a calling convention.
If the declared callee cleanup differs from the bytes the original callee's RET
pops, ESP after the call differs from what the compiler assumes. At -O0 the
`leave` epilogue hides the drift from end-of-call comparisons, but later pushes
land on live locals (drift up) or ESP-relative locals are misread at -O2. The
native hybrid exposed the first case (fn_007f7bb0 corrupted its own receiver).

Declared cleanup comes from the preprocessed source, where the cmre.h
convention macros are literal attributes. Original cleanup comes from the
callee's validated lift: every `ret`/`ret N`, following tail `jmp _cm_fn_X`.
"""
from __future__ import annotations

import json
import re
from dataclasses import dataclass
from pathlib import Path
from typing import Callable

from . import env

_CALLEE = re.compile(r"\bcm_fn_([0-9a-f]{8})\s*\(")
_PARENTHESISED = re.compile(r"\(\s*(cm_fn_[0-9a-f]{8})\s*\)\s*\(")
_RET = re.compile(r"^\s*ret\s*(0x[0-9a-fA-F]+|\d+)?\s*$")
_TAIL = re.compile(r"^\s*jmp\s+_cm_fn_([0-9a-f]{8})\s*$")


@dataclass(frozen=True)
class Declaration:
    callee: int
    convention: str
    params: tuple[int | None, ...]   # stack slot bytes per parameter; None when unsized
    variadic: bool
    regparm: int = 0                 # leading parameters passed in EAX, EDX, ECX
    non_integral: bool = False       # a parameter GCC never passes in a register (floating, aggregate by value)

    @property
    def callee_pop(self) -> int | None:
        if self.convention != "cdecl" and not self.variadic and None in self.params:
            return None
        if self.convention == "stdcall" and not self.variadic:
            return sum(self.params[self.regparm:])
        if self.convention == "thiscall" and not self.variadic:
            return sum(self.params[1:])
        if self.convention == "fastcall" and not self.variadic:
            registers, rest = 0, []
            for size in self.params:
                if registers < 2 and size <= 4:
                    registers += 1
                else:
                    rest.append(size)
            return sum(rest)
        return 0


def _split_params(text: str) -> list[str]:
    out, depth, current = [], 0, []
    for ch in text:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        if ch == "," and depth == 0:
            out.append("".join(current).strip())
            current = []
        else:
            current.append(ch)
    tail = "".join(current).strip()
    if tail:
        out.append(tail)
    return out


_SCALAR = {"char": 1, "u8": 1, "s8": 1, "short": 2, "u16": 2, "s16": 2,
           "u64": 8, "s64": 8, "double": 8}
_AGGREGATE = re.compile(r"\b(struct|union)\b")
_UNSIZED = re.compile(r"\blong\s+double\b|\b_*[Cc]omplex\b|\b__int128\b|\b_Float\d+x?\b")
_KEYWORDS = {"int", "long", "unsigned", "signed", "const", "volatile", "void", "float", "struct", "union", "enum"}
# The only spellings sized without a typedef; any other unknown name is unsized (None).
_BASE = {"char": 1, "_Bool": 1, "bool": 1, "short": 2, "int": 4, "long": 4, "signed": 4, "unsigned": 4,
         "float": 4, "double": 8, "enum": 4}
_QUALIFIERS = {"const", "volatile", "register", "restrict", "__restrict", "__restrict__", "static", "extern",
               "inline", "__inline", "__inline__", "__extension__"}
_LITERAL = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'')


def _blank_literals(text: str) -> str:
    """text with string and character literal contents replaced by spaces (offsets kept)."""
    return _LITERAL.sub(lambda m: m.group(0)[0] + " " * (len(m.group(0)) - 2) + m.group(0)[-1], text)


def _type_words(text: str) -> list[str]:
    return [w for w in re.findall(r"[A-Za-z_]\w*", text) if w not in _QUALIFIERS]


def _scalar_size(text: str, known: dict[str, int | None] | None = None) -> int | None:
    """Size of a type written as text (no declarator name); None when it is not a known scalar."""
    if "*" in text:
        return 4
    if _AGGREGATE.search(text) or _UNSIZED.search(text):
        return None
    words = _type_words(text)
    if not words:
        return None
    if "enum" in words:
        return 4
    if len(words) == 1 and known and words[0] in known:
        return known[words[0]]  # a typedef name stands alone
    if len(words) == 1 and words[0] in _SCALAR:
        return _SCALAR[words[0]]
    if not all(w in _BASE for w in words):
        return None
    # Specifiers may come in any order: `long unsigned long`, `double long`.
    if "long" in words and "double" in words:
        return None
    if words.count("long") >= 2:
        return 8
    for name, size in (("char", 1), ("_Bool", 1), ("bool", 1), ("short", 2), ("double", 8)):
        if name in words:
            return size
    return 4


def _without_name(text: str, known: dict[str, int | None] | None) -> str:
    """A declaration's type text without its trailing declarator name, if it has one."""
    words = _type_words(text)
    if words and words[-1] in _BASE:
        return text  # a keyword is never a declarator name: `long long`, `unsigned int`
    if len(words) >= 2 and any(w in _BASE or w in _SCALAR or (known and w in known) for w in words[:-1]):
        return text[:text.rfind(words[-1])]
    return text


def _struct_size(body: str, known: dict[str, int | None], aggregates: set[str] = frozenset()) -> int | None:
    """Natural-alignment size of a struct body with scalar members; None for anything else."""
    offset, align = 0, 1
    for field in filter(None, (f.strip() for f in body.split(";"))):
        if any(c in field for c in "[:({"):
            return None
        first, *more = _split_params(field)
        named = re.fullmatch(r"(.*?)(\**)\s*\b(\w+)\s*", first, re.S)
        if not named or not named.group(1).strip():
            return None
        if any(w in aggregates for w in _type_words(named.group(1))) and not named.group(2):
            return None  # a nested aggregate: its alignment is not its size
        base = _scalar_size(named.group(1), known)  # the member's name is not part of its type
        if base is None:
            return None
        members = [4 if named.group(2) else base]
        for declarator in more:
            other = re.fullmatch(r"(\**)\s*(\w+)\s*", declarator)
            if not other:
                return None
            members.append(4 if other.group(1) else base)
        for size in members:
            offset = (offset + size - 1) // size * size + size
            align = max(align, size)
    return (offset + align - 1) // align * align


_AGGREGATE_LAYOUT = re.compile(r"\b_*(aligned|packed|ms_struct|gcc_struct|vector_size|mode)_*\b")
_SCALAR_LAYOUT = re.compile(r"\b_*(vector_size|mode)_*\b")  # aligned() on a scalar keeps its sizeof


def _declarator_sizes(declarators: str, base: int | None, sizes: dict[str, int | None],
                      aggregates: set[str] | None = None) -> None:
    """Record each `*name`, `name` or `name[...]` of a typedef declarator list over a base size.

    With aggregates given, plain (non-pointer) names of an aggregate base are added to it."""
    for declarator in _split_params(declarators):
        form = re.fullmatch(r"(\**)\s*\(\s*(\**)\s*(\w+)\s*\)\s*(\(.*\)|\[.*\])?", declarator, re.S)
        if form:
            outer, inner, name, suffix = form.groups()
        else:
            form = re.fullmatch(r"(\**)\s*(\w+)\s*(\(.*\)|\[.*\])?", declarator, re.S)
            if form:
                (outer, name, suffix), inner = form.groups(), ""
        if form:
            if inner or (suffix or "").startswith("("):
                sizes[name] = 4  # a pointer to anything, or a function type (decays to a pointer)
            elif suffix:
                sizes[name] = None  # an array
            else:
                sizes[name] = 4 if outer else base
                if aggregates is not None and not outer:
                    aggregates.add(name)
            continue
        for name in re.findall(r"\b[A-Za-z_]\w*\b", declarator):
            if name not in sizes and name not in _SCALAR and name not in _KEYWORDS:
                sizes[name] = None  # a declarator form not modelled: its size is unknown


def _type_sizes(preprocessed: str) -> dict[str, int | None]:
    """Byte sizes of typedef names in source order; None marks a type that is not sized.

    Sized per declarator: pointers are 4, arrays None. Scalar aliases resolve through earlier
    typedefs; `typedef struct {...}` with scalar members takes natural alignment. Unions,
    nested or tagged aggregates and aggregates with a layout attribute are None."""
    preprocessed = _blank_literals(preprocessed)
    sizes: dict[str, int | None] = {}
    aggregates: set[str] = set()
    for match in re.finditer(r"\btypedef\b", preprocessed):
        i = match.end()
        end = preprocessed.find(";", i)
        brace = preprocessed.find("{", i)
        if end < 0:
            break
        if 0 <= brace < end:  # an aggregate body: find its balanced close, then the declarators
            level, j = 1, brace + 1
            while j < len(preprocessed) and level:
                level += {"{": 1, "}": -1}.get(preprocessed[j], 0)
                j += 1
            tail = preprocessed.find(";", j)
            if tail < 0:
                break
            whole = preprocessed[i:tail]
            kind = _strip_attributes(preprocessed[i:brace])
            body = _strip_attributes(preprocessed[brace + 1:j - 1])
            enum = re.search(r"\benum\b", kind) is not None
            if any(_AGGREGATE_LAYOUT.search(inner) for _, _, inner in _attributes(whole)):
                base = None
            elif enum:
                base = 4
            elif re.search(r"\bstruct\b", kind) and "{" not in body:
                base = _struct_size(body, sizes, aggregates)
            else:
                base = None
            _declarator_sizes(_strip_attributes(preprocessed[j:tail]), base, sizes,
                              None if enum else aggregates)
            continue
        raw = preprocessed[i:end]
        declaration = _strip_attributes(raw)
        first, *rest = _split_params(declaration)
        if "(" in first:
            # `T (*P)(...)` or `T (X)`: the declarator starts at the parenthesis; `T fn(...)`: at fn.
            at = first.find("(")
            last = re.search(r"(\w+)\s*$", first[:at])
            if last and last.group(1) not in sizes and last.group(1) not in _SCALAR and last.group(1) not in _KEYWORDS:
                at = last.start()
            stars = re.search(r"\*[\s*]*$", first[:at])  # `T *(P)`, `T *F(...)`: the star belongs to it
            if stars:
                at = stars.start()
            unsized = any(_SCALAR_LAYOUT.search(inner) for _, _, inner in _attributes(raw))
            base = None if unsized or not first[:at].strip() else _scalar_size(first[:at], sizes)
            _declarator_sizes(",".join([first[at:]] + rest), base, sizes)
            continue
        alias = re.match(r"(.*?)(\**)\s*\b(\w+)\s*(\[.*)?$", first, re.S)
        if not alias or not alias.group(1).strip():
            continue
        unsized = any(_SCALAR_LAYOUT.search(inner) for _, _, inner in _attributes(raw))
        base = None if unsized else _scalar_size(alias.group(1), sizes)
        # aggregates also holds types whose alignment is not their size: an aligned() scalar
        # keeps its sizeof as a parameter, but its layout inside a struct is not modelled.
        aligned = any(re.search(r"\b_*aligned_*\b", inner) for _, _, inner in _attributes(raw))
        alias_of_aggregate = aligned or any(w in aggregates for w in _type_words(alias.group(1)))
        _declarator_sizes(",".join([first[len(alias.group(1)):]] + rest), base, sizes,
                          aggregates if alias_of_aggregate else None)
    return sizes


def _param_size(text: str, types: dict[str, int | None] | None = None) -> int | None:
    text = _strip_attributes(text)
    if "*" in text or "[" in text:
        return 4
    if _AGGREGATE.search(text):
        return None  # a by-value struct or union written with its tag
    if _UNSIZED.search(text):
        return None  # long double, complex and wider types: not modelled
    size = _scalar_size(_without_name(text, types), types)
    return None if size is None else (size + 3) // 4 * 4


def _attributes(text: str) -> list[tuple[int, int, str]]:
    """(start, end, inner text) of each balanced `__attribute__((...))` in text."""
    out = []
    for match in re.finditer(r"__attribute__\s*\(", text):
        level, i = 1, match.end()
        while i < len(text) and level:
            level += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        out.append((match.start(), i, text[match.end():i - 1]))
    return out


def _strip_attributes(text: str) -> str:
    for start, end, _ in reversed(_attributes(text)):
        text = text[:start] + text[end:]
    return text


_NOT_DECLARATION = re.compile(r"\b(return|sizeof|typedef|typeof|__typeof__|_Alignof|__alignof__)\b")


def _specifiers(prefix: str) -> str | None:
    """Specifiers and attributes that apply to the cm_fn_ declarator after prefix, or None.

    prefix runs from the statement start to the declarator name. Whole-prefix rule: with
    attributes removed, a declaration prefix holds only names and declarator punctuation,
    starts with a word, balances its brackets and never contains sizeof, typedef or return.
    In a shared declaration (`extern T a, (*b)(int), cm_fn_X(...)`), the shared attributes are
    those before the first declarator, plus any between the last comma and this name."""
    bare = _strip_attributes(prefix)
    if not re.fullmatch(r"[\w\s*()\[\],.]*", bare) or _NOT_DECLARATION.search(bare):
        return None
    level = 0
    for ch in bare:
        level += {"(": 1, ")": -1, "[": 1, "]": -1}.get(ch, 0)
        if level < 0:
            return None
    if level or not re.match(r"\s*[A-Za-z_]", bare):
        return None
    spans = [(s, e) for s, e, _ in _attributes(prefix)]

    def inside(k):
        return any(s <= k < e for s, e in spans)

    commas, level = [], 0
    for k, ch in enumerate(prefix):
        if inside(k):
            continue
        level += {"(": 1, ")": -1, "[": 1, "]": -1}.get(ch, 0)
        if ch == "," and level == 0:
            commas.append(k)
    if not commas:
        return prefix
    own = prefix[commas[-1] + 1:]
    if _strip_attributes(own).strip(" \t\n*"):
        return None
    first_piece = prefix[:commas[0]]
    start = None
    for k, ch in enumerate(first_piece):
        if inside(k) or ch not in "(*":
            continue
        if ch == "(" and not re.match(r"\s*\*", first_piece[k + 1:]):
            name = re.search(r"\b\w+\s*$", first_piece[:k])  # `f(...)`: the declarator starts at f
            start = name.start() if name else k
        else:
            start = k
        break
    if start is None:
        name = re.search(r"\b\w+\s*$", first_piece)  # an object declarator: `extern int x, ...`
        start = name.start() if name else len(first_piece)
    shared = first_piece[:start]
    return shared + " " + " ".join(own[s:e] for s, e, _ in _attributes(own))


def _scoped_type_sizes(text: str, depth_at: list[int]) -> dict[str, int | None]:
    """File-scope typedef sizes, with any name a block-scope typedef also defines unknown.

    Typedef scanning is not scoped, so a block typedef could resize an earlier file-scope
    declaration; rather than model scopes, a name defined differently in a block is unsized."""
    spans = []
    for m in re.finditer(r"\btypedef\b", text):
        if not depth_at[m.start()]:
            continue
        level, k = 0, m.end()
        while k < len(text) and not (level == 0 and text[k] == ";"):
            level += {"{": 1, "}": -1}.get(text[k], 0)
            k += 1
        spans.append((m.start(), k + 1))
    if not spans:
        return _type_sizes(text)
    blanked = text
    for s, e in reversed(spans):
        blanked = blanked[:s] + re.sub(r"[^\n]", " ", blanked[s:e]) + blanked[e:]
    file_scope, everything = _type_sizes(blanked), _type_sizes(text)
    for name, size in everything.items():
        if name not in file_scope or file_scope[name] != size:
            file_scope[name] = None
    return file_scope


def _block_declaration(prefix: str, types: dict[str, int | None]) -> bool:
    """Whether a block-scope prefix starts a declaration (a type or storage word), not a statement."""
    first = re.search(r"[A-Za-z_]\w*", _strip_attributes(prefix))
    if not first:
        return False
    word = first.group(0)
    return word in _BASE or word in _SCALAR or word in _QUALIFIERS or word in _KEYWORDS or word in types


_FLOATING = re.compile(r"\b(float|double|_Float\d+x?|_*[Cc]omplex)\b")


def _floating_typedefs(text: str) -> set[str]:
    """Typedef names that alias a floating or aggregate type (`typedef float f32;`, `typedef struct {..} p_t;`),
    transitively: GCC passes a value of either kind on the stack, never in a register."""
    names: set[str] = set()
    # A typedef body may hold a braced struct/union; blank the braces' contents so the name still ends the statement.
    flat = re.sub(r"\{[^{}]*\}", "{}", re.sub(r"\{[^{}]*\}", "{}", text))
    pairs = []
    for m in re.finditer(r"\btypedef\b([^;]*);", flat):
        # `typedef struct {..} a_t, *a_p;`: the type is the text before the first declarator; each declarator is
        # an optional pointer, then the name (function-pointer typedefs have parentheses and stay pointers).
        first, *rest = _split_params(m.group(1)) or [""]
        head = re.match(r"(.*?)([*\s]*)\b([A-Za-z_]\w*)\s*(\[[^\]]*\]\s*)*$", first, re.S)
        if head is None:
            continue
        pairs.append((head.group(1) + head.group(2), head.group(3)))
        for declarator in rest:
            d = re.match(r"\s*([*\s]*)\b([A-Za-z_]\w*)\s*(\[[^\]]*\]\s*)*$", declarator)
            if d is not None:
                pairs.append((head.group(1) + d.group(1), d.group(2)))
    while True:
        found = {name for body, name in pairs if "*" not in body and (
            _FLOATING.search(body) or _AGGREGATE.search(body)
            or any(re.search(rf"\b{re.escape(n)}\b", body) for n in names))}
        if found <= names:
            return names
        names |= found


def _non_integral(param: str, floating: set[str]) -> bool:
    """Whether GCC i386 passes this parameter on the stack even in a register position: a floating or
    aggregate value (pointers are integral)."""
    if "*" in param or param == "...":
        return False
    return bool(_FLOATING.search(param) or _AGGREGATE.search(param)
                or any(re.search(rf"\b{re.escape(n)}\b", param) for n in floating))


def declarations(preprocessed: str, own: int | None = None) -> list[Declaration]:
    """Function declarations of cm_fn_ callees: file scope, or a declaration in a block."""
    # `(cm_fn_X)(...)` declares (or calls) exactly what `cm_fn_X(...)` does; blank the
    # parentheses in place so every offset below still indexes the original text.
    preprocessed = _PARENTHESISED.sub(lambda m: " " + m.group(1) + " " * (len(m.group(0)) - len(m.group(1)) - 2) + "(",
                                      preprocessed)
    # Directive lines left by the preprocessor (#pragma, line markers) are not declaration text.
    preprocessed = re.sub(r"(?m)^[ \t]*#.*$", lambda m: " " * len(m.group(0)), preprocessed)
    preprocessed = _blank_literals(preprocessed)
    depth_at, depth, quote, escaped = [], 0, None, False
    for ch in preprocessed:
        depth_at.append(depth)
        if quote:
            if escaped:
                escaped = False
            elif ch == "\\":
                escaped = True
            elif ch == quote:
                quote = None
        elif ch in "\"'":
            quote = ch
        elif ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
    types = _scoped_type_sizes(preprocessed, depth_at)
    floating = _floating_typedefs(preprocessed)
    out = {}
    for match in _CALLEE.finditer(preprocessed):
        va = int(match.group(1), 16)
        if va == own:
            continue
        start = max(preprocessed.rfind(c, 0, match.start()) for c in ";{}") + 1
        prefix = _specifiers(preprocessed[start:match.start()])
        if prefix is None:
            continue
        if depth_at[match.start()] and not _block_declaration(prefix, types):
            continue
        level, i = 1, match.end()
        while i < len(preprocessed) and level:
            level += {"(": 1, ")": -1}.get(preprocessed[i], 0)
            i += 1
        params_text = preprocessed[match.end():i - 1]
        j, level = i, 0  # this declarator's own suffix ends at the next top-level ',' or ';'
        while j < len(preprocessed) and not (level == 0 and preprocessed[j] in ",;{"):
            level += {"(": 1, ")": -1}.get(preprocessed[j], 0)
            j += 1
        if j >= len(preprocessed) or preprocessed[j] == "{":
            continue  # a definition of another function in this file
        suffix = preprocessed[i:j]
        inner = " ".join(a[2] for a in _attributes(prefix + suffix))
        conventions = re.findall(r"\b(cdecl|stdcall|thiscall|fastcall)\b", inner)
        convention = conventions[-1] if conventions else "cdecl"
        regparm = re.findall(r"\bregparm\s*\(\s*(\d)\s*\)", inner)
        params = [p for p in _split_params(params_text) if p not in ("", "void")]
        variadic = "..." in params
        sizes = tuple(_param_size(p, types) for p in params if p != "...")
        out[va] = Declaration(va, convention, sizes, variadic, int(regparm[-1]) if regparm else 0,
                              any(_non_integral(p, floating) for p in params))
    return list(out.values())


def definition(preprocessed: str, own: int) -> Declaration | None:
    """The convention of the file's own cm_fn_<own> definition, or None when the file does not define it."""
    text = _blank_literals(re.sub(r"(?m)^[ \t]*#.*$", lambda m: " " * len(m.group(0)), preprocessed))
    types = _type_sizes(text)
    for match in re.finditer(rf"\bcm_fn_{own:08x}\s*\(", text):
        level, i = 1, match.end()
        while i < len(text) and level:
            level += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        tail = re.match(r"((?:\s|__attribute__\s*\(\((?:[^()]|\([^()]*\))*\)\))*)\{", text[i:])
        if not tail:
            continue
        start = max(text.rfind(c, 0, match.start()) for c in ";{}") + 1
        inner = " ".join(a[2] for a in _attributes(text[start:match.start()] + tail.group(1)))
        conventions = re.findall(r"\b(cdecl|stdcall|thiscall|fastcall)\b", inner)
        regparm = re.findall(r"\bregparm\s*\(\s*(\d)\s*\)", inner)
        params = [p for p in _split_params(text[match.end():i - 1]) if p not in ("", "void")]
        floating = _floating_typedefs(text)
        return Declaration(own, conventions[-1] if conventions else "cdecl",
                           tuple(_param_size(p, types) for p in params if p != "..."), "..." in params,
                           int(regparm[-1]) if regparm else 0, any(_non_integral(p, floating) for p in params))
    return None


def stack_bytes(d: Declaration) -> int | None:
    """Bytes of stack arguments a declaration passes after its register arguments: regparm's EAX/EDX/ECX for cdecl
    and stdcall, ECX for thiscall, the first two register-sized arguments for fastcall. None when unsized, or when
    a register convention has a non-integral parameter (GCC then moves it, and what follows, off the slot model)."""
    registers = d.regparm or d.convention in ("thiscall", "fastcall")
    # A non-integral or 64-bit argument goes on the stack in a register position, and GCC stops filling registers
    # (thiscall (long long b, int c) pops 12): the slot model below does not hold, so the declaration is unsized.
    if d.variadic or (registers and (d.non_integral or any(p is not None and p > 4 for p in d.params))):
        return None
    if d.convention == "cdecl":
        return None if None in d.params[d.regparm:] else sum(d.params[d.regparm:])
    if d.regparm and d.convention != "stdcall":
        return None
    return d.callee_pop  # callee-pop conventions pop exactly their stack arguments


def regparm_findings(preprocessed: str, own: int, defined: dict[int, Declaration]) -> list[dict]:
    """Declarations that pass a different number of stack argument bytes than the callee's accepted definition
    reads: the callee then reads a register-transport value (or nothing) as its first stack parameter. A declaration
    of a regparm callee that cannot be parsed or sized is `unchecked`, never silently clean."""
    rows = []
    found = declarations(preprocessed, own)
    for callee in sorted(unparsed(preprocessed, {d.callee for d in found}, own) & defined.keys()):
        rows.append({"function": f"fn_{own:08x}", "callee": f"fn_{callee:08x}", "status": "unchecked",
                     "defined_regparm": defined[callee].regparm, "reason": "declaration form not parsed"})
    # A cast or a stored pointer calls the callee with some other type's convention: only a direct call
    # (`cm_fn_X(` or `(cm_fn_X)(`) or a declaration uses the declaration checked below.
    text = _blank_literals(re.sub(r"(?m)^[ \t]*#.*$", "", _PARENTHESISED.sub(r"\1(", preprocessed)))
    for callee in sorted(defined.keys() - {own}):
        if re.search(rf"\bcm_fn_{callee:08x}\b(?!\s*\()", text):
            rows.append({"function": f"fn_{own:08x}", "callee": f"fn_{callee:08x}", "status": "unchecked",
                         "defined_regparm": defined[callee].regparm, "reason": "used other than by a direct call"})
    for d in found:
        target = defined.get(d.callee)
        if target is None:
            continue
        declared, read = stack_bytes(d), stack_bytes(target)
        # A declaration may pass fewer registers than the definition reads (a bare declaration passes none; the
        # values left there are a register-input question, outside this rule), never more: regparm(2) (a, b, c)
        # against regparm(1) (a, b) has the same stack bytes, but the callee reads c as b.
        registers_differ = d.regparm > target.regparm
        if declared is None or read is None:
            rows.append({"function": f"fn_{own:08x}", "callee": f"fn_{d.callee:08x}", "status": "unchecked",
                         "defined_regparm": target.regparm, "reason": "stack argument bytes not sized"})
        elif declared != read or d.callee_pop != target.callee_pop or registers_differ:
            rows.append({"function": f"fn_{own:08x}", "callee": f"fn_{d.callee:08x}", "status": "mismatch",
                         "declared": f"{d.convention} regparm({d.regparm})",
                         "defined": f"{target.convention} regparm({target.regparm})",
                         "declared_stack_bytes": declared, "defined_stack_bytes": read,
                         "declared_pop": d.callee_pop, "defined_pop": target.callee_pop})
    return rows


# Callers that pass more stack bytes than the regparm callee reads, but whose leading stack arguments are exactly the
# values the original pushes, so the extra pushes land in dead stack. Each call site's stack slots were checked by
# value on 13 Dec 2026 (local evidence: CM0102/Analysis/cmre/hybrid/stack-arg-audit-20261213/results.tsv); like this
# whole rule, that covers stack arguments and cleanup, not the values left in EAX/EDX/ECX. An exception holds only for
# the reviewed (caller, callee definition) source bytes: an edit to either needs a fresh by-value review.
REVIEWED_EXTRA_STACK: dict[tuple[str, str], tuple[str, str]] = {
    ("fn_00497050", "fn_0090c510"): ("c34352930527e659ad9954e28036229eeeb0b9cdb1a1d522b1786c8b46ceb268",
                                "3f908b84f835abf76c1fb5a00b368c20c327fdcd6a5786317a411eedecdd6af4"),
    ("fn_005fab70", "fn_0090cfc0"): ("2174ca2c06e718dcb23fa8e2021c4b54d031f3273ef89e7d304322dbad465d6a",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_005fad20", "fn_0090cfc0"): ("634ffe27c2c9c0bdba5d2922d93ab4fe67d3a9af70d26a97ac7a3ea28debdc31",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_0062d250", "fn_0090cfc0"): ("22835927b5a683c2a965495e8a3d212afaf3f8f082d9cb797437b5d4f8066179",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_006421c0", "fn_004afbd0"): ("a8da35cb349a116bf5031a5076fbab51005ab63183ef85e34c109b0c2b222bdb",
                                "cf9cb502cf0849a441c4a9e0603135f8719282ca39f2cbd6d5dc578c80b6897c"),
    ("fn_00694c80", "fn_0090cfc0"): ("ac890c06cad36df868c66ea9524a612e2cc221f995e76649547753e4744ea471",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_006b74a0", "fn_0090cfc0"): ("c492b639d6c82aa2982117906f290ea86cd7754f410ad08ddc8da142f606d8d3",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_006fa490", "fn_0090cfc0"): ("8d97b090a184bbc58b1e77422d3b2b0bebbcb626fd907e97d62d6ce256bc8720",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_007164b0", "fn_0090cfc0"): ("e284c8ad962084436d77668aecb5aea7d6d4f74026c4ab4c5726348ca5330ef9",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_00725860", "fn_0090c510"): ("bc4a8642bf762c626a445b101bf88b219515bb04e818b3b426ed4554bc6c0490",
                                "3f908b84f835abf76c1fb5a00b368c20c327fdcd6a5786317a411eedecdd6af4"),
    ("fn_00840d80", "fn_0090cfc0"): ("4f0a989f5c4dcdddec4cff32a661d13cfb0e737ab435322f891cb5f96c2f7eb9",
                                "fc7d02a98227fd7eff034c2dbf6d576ce677a0f1fabeaafeef1389e2ed4b3f4b"),
    ("fn_008c8860", "fn_005b7d20"): ("e7a4c3d3f28b2d8ab6b01c1fe12709d0977290fe3922af341e5d79f436992670",
                                "ab7d5600e52990c7dbadf2e671b8237ae170aa80b157da693b602b3bdf4a7a28"),
    ("fn_009111d0", "fn_00945333"): ("0d2eff5502acf85f74cb5f13211364ab9b683e7685cca1ea2380d3142b251e8e",
                                "36605ced3b0cc8f1e108b1b9f0f22930f61e6f2d3487b40ebd1896138a8b0e76"),
    ("fn_0092f230", "fn_00945333"): ("e4c055bfcfadae3a9149724401183153bec39241bb0941f8b20cfd36ab2a51a1",
                                "36605ced3b0cc8f1e108b1b9f0f22930f61e6f2d3487b40ebd1896138a8b0e76"),
    ("fn_0093c200", "fn_009445d0"): ("9e2a49c4f57633d1fd3f796f9cef7857295637de3cfc44a4412b3457fed2b85b",
                                "386b5444c45944ff0235740d40ed7a6977e2216e22fb333e7160e122862d34d0"),
}
# Callers that call a regparm callee through another function type, checked against the definition by hand (13 Dec
# 2026). fn_004849f0 stores cm_fn_0062c590 in a union and calls it as thiscall (self, person, optional): 8 stack
# bytes, callee pops 8, as the regparm(3) stdcall definition (in_EAX, in_EDX, self, person, optional) reads.
REVIEWED_INDIRECT: dict[tuple[str, str], tuple[str, str]] = {
    ("fn_004849f0", "fn_0062c590"): ("765514fa2225601613829cd37b4527e80d946eca89f8638e401055f3b62fae43",
                                "61ec732524398db07a9f6b5d6f94440467076fe89e3b05643e113181a15ac8da"),
}
def _regparm_macros() -> list[str]:
    """Names of recovery/include macros whose replacement text contains regparm (cmre_regcall.h's CM_REGCALL_ARGS):
    a source spelling its definition with one never shows the word itself."""
    names = []
    for header in sorted((env.ROOT / "recovery/include").rglob("*.h")):
        text = header.read_text(encoding="utf-8", errors="replace").replace("\\\n", " ")
        names += [m.group(1) for m in re.finditer(r"(?m)^[ \t]*#[ \t]*define[ \t]+(\w+)(.*)$", text)
                  if "regparm" in m.group(2)]
    return names


_MENTIONS_REGPARM = re.compile("|".join([r"regparm", r"REGPARM"] + [rf"\b{re.escape(n)}\b" for n in _regparm_macros()]))
_NAMED = re.compile(r"\bcm_fn_([0-9a-f]{8})\b")


def _reviewed(row: dict, caller_sha256: str, callee_sha256: str) -> bool:
    """A reviewed exception holds for the exact caller and callee-definition bytes that were reviewed."""
    key = (row["function"], row["callee"])
    if row["status"] == "mismatch":
        return REVIEWED_EXTRA_STACK.get(key) == (caller_sha256, callee_sha256)
    return (row.get("reason") == "used other than by a direct call"
            and REVIEWED_INDIRECT.get(key) == (caller_sha256, callee_sha256))


def _accepted_sources() -> dict[int, Path]:
    sources = {}
    for path in sorted(env.LEDGER_DIR.glob("fn_*.json")):
        record = json.loads(path.read_text(encoding="utf-8"))
        # A C record without a source path has no definition to read; `cmre verify` reports such a record.
        if record.get("c") and record["c"].get("source"):
            sources[int(record["va"], 16)] = env.ROOT / record["c"]["source"]
    return sources


def _regparm_definition(va: int, source: Path, preprocessed: str | None = None) -> Declaration | None:
    """The source's own definition when it uses regparm. A source that mentions regparm but whose definition does
    not parse raises: its callers cannot be checked."""
    if not _MENTIONS_REGPARM.search(source.read_text(encoding="utf-8", errors="replace")):
        return None
    d = definition(preprocess(source) if preprocessed is None else preprocessed, va)
    if d is None:
        raise ValueError(f"fn_{va:08x}: the source mentions regparm but its definition was not parsed")
    return d if d.regparm else None


def _refusal(row: dict) -> str:
    if row["status"] == "unchecked":
        return (f"{row['function']}'s declaration of {row['callee']} (defined regparm({row['defined_regparm']})) "
                f"cannot be checked: {row['reason']}")
    return (f"{row['function']} declares {row['callee']} {row['declared']} passing {row['declared_stack_bytes']} "
            f"stack argument bytes (callee pops {row['declared_pop']}); its accepted definition is {row['defined']} "
            f"reading {row['defined_stack_bytes']} (pops {row['defined_pop']}): the callee reads other values as its "
            f"stack parameters, or ESP ends elsewhere after the call")


def regparm_audit() -> list[dict]:
    """regparm_findings over every accepted C tier, against the accepted definitions that use regparm. A reviewed
    exception whose source bytes are unchanged has status `reviewed`."""
    sources = _accepted_sources()
    defined = {}
    for va, source in sources.items():
        d = _regparm_definition(va, source)
        if d is not None:
            defined[va] = d
    rows = []
    for va, source in sources.items():
        text = source.read_text(encoding="utf-8", errors="replace")
        if "##" in text or any(f"cm_fn_{callee:08x}" in text for callee in defined if callee != va):
            sha = env.digest(source)
            for row in regparm_findings(preprocess(source), va, {c: d for c, d in defined.items() if c != va}):
                callee_sha = env.digest(sources[int(row["callee"][3:], 16)])
                rows.append({**row, "status": "reviewed"} if _reviewed(row, sha, callee_sha) else row)
    return rows


def accept_problems(own: int, source: Path) -> list[str]:
    """Refusals for accepting `source` as fn_<own>: a declaration of an accepted regparm callee that passes other
    stack argument bytes than its definition reads, or an accepted caller that so declares a regparm definition in
    `source`. The per-function gate cannot see this (the original callee runs with the C's stack, and the wrong value
    changes the result only for some inputs: 0 of 21 such sources failed it), so acceptance refuses it statically.
    The check only refuses: it covers stack argument bytes and cleanup, not the values passed in EAX/EDX/ECX, and
    its C parsing is a fail-closed approximation of GCC's i386 argument rules (unusual forms read as unsized)."""
    problems = []
    sources = {va: path for va, path in _accepted_sources().items() if va != own}
    # Preprocess (gcc -E) only when the result can matter: the source spells regparm, pastes tokens, or names a callee
    # whose accepted definition uses regparm. Callee names come from the raw text otherwise: a caller-local alias is
    # in it, and the recovery headers name no callee (test_recovery_headers_name_no_callee_outside_strings).
    raw = source.read_text(encoding="utf-8", errors="replace")
    try:
        text = preprocess(source) if "##" in raw or _MENTIONS_REGPARM.search(raw) else None
        mine = _regparm_definition(own, source, text)
    except ValueError as exc:
        return [str(exc)]
    defined = {}
    named = {int(m.group(1), 16) for m in _NAMED.finditer(raw if text is None else text)}
    for callee in sorted(named & sources.keys()):
        try:
            d = _regparm_definition(callee, sources[callee])
        except ValueError as exc:
            problems.append(str(exc))
            continue
        if d is not None:
            defined[callee] = d
    sha = env.digest(source)
    if defined:
        text = preprocess(source) if text is None else text
        problems += [_refusal(r) for r in regparm_findings(text, own, defined)
                     if not _reviewed(r, sha, env.digest(sources[int(r["callee"][3:], 16)]))]
    if mine is not None:
        needle = f"cm_fn_{own:08x}"
        for caller, path in sources.items():
            raw = path.read_text(encoding="utf-8", errors="replace")
            if needle not in raw and "##" not in raw:  # a pasted name appears only after preprocessing
                continue
            try:
                rows = regparm_findings(preprocess(path), caller, {own: mine})
            except ValueError as exc:
                problems.append(str(exc))
                continue
            caller_sha = env.digest(path)
            problems += [_refusal(r) for r in rows if not _reviewed(r, caller_sha, sha)]
    return problems


def _lift_text(va: int) -> str | None:
    path = env.LIFTED_DIR / f"fn_{va:08x}.S"
    return path.read_text(encoding="utf-8", errors="replace") if path.is_file() else None


_IMAGE: dict = {}


def _image_state():
    if not _IMAGE:
        import capstone
        from . import image, inventory
        decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        decoder.detail = True
        _IMAGE.update(image=image.primary(), entries=set(inventory.load().functions), decoder=decoder)
    return _IMAGE


def _image_scan(va: int, limit: int = 20000) -> tuple[set[int], set[int], bool]:
    """RET sizes, tail-jump targets and completeness of a recursive decode of the original bytes at va.

    Paths stop at RET, at an indirect or unconditional jump to another inventory
    entry (a tail call), on running into another entry (after a call that does
    not return), or on bytes that do not decode. An indirect jump that is not a
    tail call (a jump table) makes the scan incomplete.
    """
    import capstone
    state = _image_state()
    img, entries, decoder = state["image"], state["entries"], state["decoder"]
    text = img.text
    pops, tails, complete = set(), set(), True
    work, seen = [va], set()
    while work and len(seen) < limit:
        address = work.pop()
        while address not in seen:
            if address != va and address in entries:
                break  # fell into the next function: the previous call does not return
            if not text.va <= address < text.end:
                complete = False
                break
            seen.add(address)
            ins = next(decoder.disasm(img.read_upto(address, 16), address, 1), None)
            if ins is None:
                complete = False
                break
            mnemonic = ins.mnemonic
            target = None
            if ins.operands and ins.operands[0].type == capstone.x86.X86_OP_IMM:
                target = ins.operands[0].imm
            if mnemonic.startswith("ret"):
                pops.add(ins.operands[0].imm if ins.operands else 0)
                break
            if mnemonic == "jmp":
                if target is None:
                    complete = False
                elif target in entries and target != va:
                    tails.add(target)
                else:
                    work.append(target)
                break
            if mnemonic.startswith(("j", "loop")) and target is not None:
                work.append(target)
            elif mnemonic in ("int3", "hlt", "ud2"):
                break
            address = ins.address + ins.size
    return pops, tails, complete and not work


def _image_pop(va: int, depth: int = 0):
    try:
        pops, tails, complete = _image_scan(va)
    except (KeyError, ValueError, OSError, ImportError):
        return None
    if depth < 3:
        followed = {_image_pop(t, depth + 1) for t in tails if t != va}
        if "inconsistent" in followed:
            return "inconsistent"
        if None in followed:
            complete = False
        pops |= {p for p in followed if isinstance(p, int)}
    if len(pops) > 1:
        return "inconsistent"
    return next(iter(pops)) if pops and complete else None


def original_pop(va: int, text_for: Callable[[int], str | None] = _lift_text, depth: int = 0):
    """Bytes the original callee pops: an int, 'inconsistent', or None when no RET is known.

    The validated lift is the source when it exists; otherwise a complete
    recursive decode of the pinned image.
    """
    text = text_for(va)
    if text is None:
        return _image_pop(va, depth)
    pops, tails = set(), set()
    for line in text.splitlines():
        if m := _RET.match(line):
            pops.add(int(m.group(1), 0) if m.group(1) else 0)
        elif m := _TAIL.match(line):
            tails.add(int(m.group(1), 16))
    tails.discard(va)
    if tails:
        # Every path counts: a tail jump's cleanup joins the function's own RETs.
        if depth >= 3:
            return None
        followed = {original_pop(t, text_for, depth + 1) for t in tails}
        if "inconsistent" in followed:
            return "inconsistent"
        if None in followed:
            return None
        pops |= followed
    if len(pops) > 1:
        return "inconsistent"
    return next(iter(pops)) if pops else None


# gcc says why it rejects a source. An exit without a word is the host's failure (seen about once in 15,000 runs on a
# loaded machine, cause unknown), so the same command is run again, this many times in all.
SILENT_GCC_RUNS = 3


def preprocess(source: Path) -> str:
    args = [env.tool("gcc"), "-m32", "-E", "-P", f"-I{env.ROOT / 'recovery/include'}", str(source)]
    for _ in range(SILENT_GCC_RUNS):
        result = env.run_tool(args)
        if not result.returncode or result.stderr.strip():
            break
    if result.returncode:
        raise ValueError(f"preprocess failed for {source.name} "
                         f"(gcc exit {result.returncode}): {result.stderr.strip()[:300]}")
    return result.stdout


_STATEMENT_WORDS = {"if", "else", "while", "do", "for", "switch", "return", "goto", "case", "default"}


def _file_scope(text: str) -> str:
    """text outside every brace pair (bodies dropped, braces kept as statement boundaries)."""
    out, level, last = [], 0, 0
    for m in re.finditer(r"[{}]", text):
        if level == 0:
            out.append(text[last:m.start()])
        level += 1 if m.group(0) == "{" else -1
        if level == 0:
            out.append("{}")
        last = m.end()
    if level == 0:
        out.append(text[last:])
    return "".join(out)


def unparsed(preprocessed: str, parsed: set[int], own: int | None = None) -> set[int]:
    """cm_fn_ callees declared (a file-scope statement, or a block-scope `extern`) without a parse."""
    text = _blank_literals(re.sub(r"(?m)^[ \t]*#.*$", "", preprocessed))
    statements = [m.group(0) for m in re.finditer(r"\bextern\b[^;{}]*;", text)]
    # Split, not a regex scan: blanked bodies are long runs without ';' (a scan is quadratic there).
    for piece in _file_scope(text).split(";")[:-1]:
        statement = piece[max(piece.rfind("{"), piece.rfind("}")) + 1:]
        if "=" not in statement:
            statements.append(statement)
    # A declaration in a block, `extern` or not: type words and stars before the name.
    for whole in re.finditer(r"[^{};]*[{};]", text):
        piece = whole.group(0)
        if piece.endswith("{"):
            continue  # a definition's head, not a declaration
        for m in re.finditer(r"\bcm_fn_[0-9a-f]{8}\b", piece):
            before = _strip_attributes(piece[:m.start()])
            first = re.match(r"\s*([A-Za-z_]\w*)[\w\s*]*(\(\s*\*[\s*]*)?$", before)  # `T (*name(...))`
            if first and first.group(1) not in _STATEMENT_WORDS:
                statements.append(piece)
    names = set()
    for statement in statements:
        names |= {int(m.group(1), 16) for m in re.finditer(r"\bcm_fn_([0-9a-f]{8})\b", statement)}
    return names - parsed - {own}


def audit_source(source: Path, own: int, text_for: Callable[[int], str | None] = _lift_text) -> list[dict]:
    rows = []
    text = preprocess(source)
    found = declarations(text, own)
    for callee in sorted(unparsed(text, {d.callee for d in found}, own)):
        rows.append({"function": f"fn_{own:08x}", "callee": f"fn_{callee:08x}", "convention": None,
                     "declared_pop": None, "original_pop": original_pop(callee, text_for),
                     "status": "unknown", "reason": "declaration form not parsed"})
    for d in found:
        actual = original_pop(d.callee, text_for)
        row = {"function": f"fn_{own:08x}", "callee": f"fn_{d.callee:08x}", "convention": d.convention,
               "declared_pop": d.callee_pop, "original_pop": actual}
        if not isinstance(actual, int) or d.callee_pop is None:
            row["status"] = "unknown"
        elif actual == d.callee_pop:
            row["status"] = "ok"
        else:
            row["status"] = "mismatch"
            # Callee pops more than the caller assumes: ESP ends higher and later pushes hit live locals.
            row["drift"] = "up" if actual > d.callee_pop else "down"
        rows.append(row)
    return rows


def audit(accepted_only: bool = True, functions: set[int] | None = None) -> list[dict]:
    """Rows for every C source (accepted tiers by default) whose declaration differs from the original."""
    sources = []
    if accepted_only:
        for path in sorted(env.LEDGER_DIR.glob("fn_*.json")):
            record = json.loads(path.read_text(encoding="utf-8"))
            if record.get("c"):
                sources.append((int(record["va"], 16), env.ROOT / record["c"]["source"]))
    else:
        sources = [(int(p.stem[3:], 16), p) for p in sorted(env.C_DIR.glob("fn_*.c"))]
    if functions is not None:
        sources = [s for s in sources if s[0] in functions]
    cache: dict[int, object] = {}

    def cached_text(va):
        if va not in cache:
            cache[va] = _lift_text(va)
        return cache[va]

    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(max_workers=8) as pool:
        results = pool.map(lambda s: audit_source(s[1], s[0], cached_text), sources)
    return [row for rows in results for row in rows]
