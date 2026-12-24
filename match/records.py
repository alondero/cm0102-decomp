"""A record that is copied field by field: `*(R *)to = *(R *)from;`.

The compiler writes such a copy out field by field when a member has an assignment of its own. A draft shows every field;
this module finds the runs of copies between the same two addresses and gives back the one statement."""
from __future__ import annotations

import ast
import re
from dataclasses import dataclass

SIZES = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "double": 8, "s64": 8}
KIND = "|".join(SIZES)
CAST = re.compile(r"\((?:u32|s32)(?: \*)?\)")
SET = re.compile(r"(\w+) = (.+);$")
STEP = re.compile(r"(\w+)(?:\+\+|--| (?:\+|-)= \d+);$")
COPY = re.compile(rf"\*\(({KIND}) \*\)(.+?) = \*\(({KIND}) \*\)(.+);$")
BITS = re.compile(r"\(\((S?)Bits((?:(?:16|32)_)?)(\d+)_(\d+) \*\)(.+?)\)->field = \(\(\1Bits\2\3_\4 \*\)(.+)\)->field;$")
CALL = re.compile(r"\(\(T \*\)(.+?)\)->(fn_[0-9a-f]{8})\((?:\(u32\)(local_\w+), )?([^,]+)\);$")
BLOCK = re.compile(r"memcpy\((.+?), (.+?), (\w+)\);$")
FEWEST = 5                  # fields that make a record


@dataclass(frozen=True)
class Sum:
    """Names, each a number of times, and a number"""
    names: tuple = ()
    number: int = 0

    def plus(self, other: Sum, sign: int = 1) -> Sum:
        all_ = dict(self.names)
        for name, times in other.names:
            all_[name] = all_.get(name, 0) + sign * times
        return Sum(tuple(sorted((n, t) for n, t in all_.items() if t)), self.number + sign * other.number)

    def text(self) -> str | None:
        if len(self.names) != 1 or self.names[0][1] != 1:
            return None
        name = ("(u32)" if self.names[0][0].startswith("g_") else "") + self.names[0][0]
        return f"({name} {'+' if self.number > 0 else '-'} {abs(self.number)})" if self.number else name


@dataclass
class Field:
    at: int                 # from the start of the record
    size: int               # 0: the size of a member with a method is seen from what follows
    kind: str               # a number's type, "bits", "fn_..." or "bytes"
    count: int = 0          # of an array
    bits: tuple = ()        # (signed, first, width)
    base: str = ""          # the variable it was reached through
    buffer: bool = False    # the method gets a buffer first


def summed(text: str, known: dict) -> Sum | None:
    def of(node) -> Sum:
        match node:
            case ast.Name():
                return known.get(node.id) or Sum(((node.id, 1),))
            case ast.Constant() if isinstance(node.value, int):
                return Sum((), node.value)
            case ast.BinOp(op=ast.Add() | ast.Sub()):
                return of(node.left).plus(of(node.right), 1 if isinstance(node.op, ast.Add) else -1)
            case ast.BinOp(op=ast.Mult()):
                value, times = of(node.left), of(node.right)
                if times.names:
                    raise ValueError
                return Sum(tuple((n, t * times.number) for n, t in value.names if times.number), value.number * times.number)
            case ast.UnaryOp(op=ast.USub()):
                return Sum().plus(of(node.operand), -1)
        raise ValueError
    try:
        return of(ast.parse(CAST.sub("", text).strip(), mode="eval").body)
    except (ValueError, SyntaxError):
        return None


def one_copy(line: str, known: dict) -> tuple | None:
    """(where to, where from, field) of a statement that copies one field"""
    if m := COPY.match(line):
        if m[1] != m[3]:
            return None
        to, out, field = m[2], m[4], Field(0, SIZES[m[1]], m[1])
    elif m := BITS.match(line):
        to, out, field = m[5], m[6], Field(0, int(m[2][:-1] or 8) // 8, "bits", bits=(bool(m[1]), int(m[3]), int(m[4])))
    elif m := CALL.match(line):
        to, out, field = m[1], m[4], Field(0, 0, m[2], buffer=bool(m[3]))
    elif m := BLOCK.match(line):
        to, out, field = m[1], m[2], Field(0, int(m[3], 0), "bytes")
    else:
        return None
    field.base = m[1] if (m := re.match(r"\(?(\w+)\b", CAST.sub("", to))) else ""
    to, out = summed(to, known), summed(out, known)
    return (to, out, field) if to and out else None


def stepped(line: str) -> tuple | None:
    """(variable, step)"""
    if m := re.match(r"(\w+)(\+\+|--);$", line):
        return m[1], 1 if m[2] == "++" else -1
    if m := re.match(r"(\w+) (?:= \1 )?([+-])(?:=)? (\d+);$", line):
        return m[1], int(m[3]) * (1 if m[2] == "+" else -1)
    return None


def looped(lines: list[str], at: int, known: dict) -> tuple | None:
    """(line behind the loop, where to, where from, field, values behind it) of a loop that copies an array"""
    head, body, end = lines[at].strip(), [], at + 1
    indent = lines[at][:len(lines[at]) - len(lines[at].lstrip())]
    while end < len(lines) and not lines[end].startswith(indent + "}"):
        body.append(lines[end].strip())
        end += 1
    if end == len(lines) or len(body) not in (2, 3):
        return None
    condition = head[7:-3] if head.startswith("while (") else lines[end].strip()[9:-2]
    copies = [c for line in body if (c := one_copy(line, known))]
    steps = dict(s for line in body if (s := stepped(line)))
    if len(copies) != 1 or len(steps) != len(body) - 1:
        return None
    [(to, out, field)] = copies
    copy_line = next(line for line in body if not stepped(line))
    walks = [v for v in steps if re.search(rf"\b{v}\b", copy_line)]
    moved = [one_copy(copy_line, {**known, **{v: known.get(v, Sum(((v, 1),))).plus(Sum((), steps[v] * n)) for v in steps}}) for n in (1, 2)]
    size = moved[0][0].plus(to, -1).number
    times = None
    if (m := re.fullmatch(r"(\w+) != 0", condition)) and steps.get(m[1]) == -1:
        count = known.get(m[1])
        times = count.number if count and not count.names else None
    elif (m := re.fullmatch(r"\(u32\)\((.+)\) < (\w+)", condition) or re.fullmatch(r"(\w+) < (\w+)", condition)) and not head.startswith("while ("):
        first = summed(m[1], known)
        step = summed(m[1], {v: known.get(v, Sum(((v, 1),))).plus(Sum((), n)) for v, n in steps.items()} | {v: k for v, k in known.items() if v not in steps})
        if first == Sum() and m[2][0].isdigit() and not step.names and step.number > 0:
            times = -(-int(m[2], 0) // step.number)
    if not times or times < 1 or not walks or size < 1 or field.size not in (0, size):
        return None
    if any(there.plus(here, -1) != Sum((), size * n) for n, (a, b, _) in enumerate(moved, 1) for there, here in ((a, to), (b, out))):
        return None                     # both addresses walk along
    field.size, field.count, field.base = size, times, ""
    after = {v: known.get(v, Sum(((v, 1),))).plus(Sum((), s * times)) for v, s in steps.items()}
    return end + 1, to, out, field, after


@dataclass
class Run:
    first: int
    last: int               # the line behind it
    to: Sum
    out: Sum
    fields: list
    sets: list              # the lines that only set a variable
    walked: set             # variables a loop changed
    starts: dict            # variable -> where in the record it points
    names: tuple = ("", "")    # how both addresses are written


def run_at(lines: list[str], at: int) -> Run | None:
    """The longest run of copies between the same two addresses that begins at this line"""
    indent, known, apart_ = re.match(r" *", lines[at])[0], {}, None
    run = Run(at, at, None, None, [], [], set(), {})
    end, pending = at, []
    while end < len(lines):
        line = lines[end].strip()
        if re.match(r" *", lines[end])[0] != indent:
            break
        count = known.get(m[1]) if (m := re.search(r"\b(\w+)\+\+(?= \*)", line)) else None
        if count and not count.names:           # f(list + n++ * 20) with a known n
            line = line.replace(m[0], str(count.number))
            known[m[1]] = count.plus(Sum((), 1))
            run.walked.add(m[1])
        if line == "do {" or line.startswith("while ("):
            found = looped(lines, end, known)
            if not found:
                break
            behind, to, out, field, after = found
        else:
            behind, after, found = end + 1, {}, one_copy(line, known)
            if not found:
                m = SET.match(line)
                value = summed(m[2], known) if m else None
                if value is None or m[1] in dict(value.names):
                    break
                known[m[1]] = value
                pending.append(end)
                end = behind
                continue
            to, out, field = found
        if to.plus(out, -1) != (apart_ or to.plus(out, -1)) or not to.names or to.names == out.names:
            break
        if apart_ is None:
            apart_, run.to, run.out = to.plus(out, -1), to, out
            run.names = tuple(side.text() or next((n for n, value in known.items() if value == side), "") for side in (to, out))
            if not all(run.names):
                break
        if to.names != run.to.names:
            break
        field.at = to.number - run.to.number
        run.fields.append(field)
        known.update(after)
        run.walked |= set(after)
        run.sets, pending, end = run.sets + pending, [], behind
        run.last = end
    if len(run.fields) < FEWEST:
        return None
    for name, value in known.items():
        if value.names == run.to.names:
            run.starts[name] = value.number - run.to.number
    return run


def members(run: Run) -> list[Field] | None:
    """The fields in their order, if they fill the record without a hole"""
    fields = sorted(run.fields, key=lambda f: (f.at, f.bits[1:2]))
    if fields[0].at < 0:
        return None
    for f, after in zip(fields, [*fields[1:], None]):
        if f.size == 0:
            f.size = after.at - f.at if after else next((g.size for g in fields if g.kind == f.kind and g.size), 1)
        ends = f.at + f.size * (f.count or 1)
        if after and after.at != ends and not (f.kind == after.kind == "bits" and (f.at, f.size) == (after.at, after.size) and sum(f.bits[1:]) <= after.bits[1]):
            return None
        if f.size < 1:
            return None
    return fields


def structures(fields: list[Field], starts: dict, front: int, groups: bool, casts: dict, tag: str) -> list[str]:
    """The declaration of the record; its first `front` fields, and those reached through a pointer of their own, are a record in it"""
    out, made = [], {}

    def kind_of(f: Field) -> str:
        if f.kind in SIZES:
            return f.kind
        name = f"{'E' + f.kind[3:] if f.kind != 'bytes' else 'P'}_{f.size}{tag}"
        if name not in made:
            made[name] = 1
            call = f"{'u8 buffer[8]; ' * f.buffer}((T *)this)->{f.kind}({'(u32)buffer, ' * f.buffer}({casts.get(f.kind, 's32')})&o);"
            method = f" {name} &operator=(const {name} &o) {{ {call} return *this; }}" if f.kind != "bytes" else ""
            out.append(f"struct {name} {{ u8 x[{f.size}];{method} }};")
        return name

    def written(part: list[Field], start: int) -> list[str]:
        lines, used = [], None
        for f in part:
            if f.kind == "bits":
                signed, first, width = f.bits
                if used is None or used[0] != f.at:
                    used = (f.at, 0)
                if first > used[1]:
                    lines.append(f"    u{f.size * 8} : {first - used[1]};")
                used = (f.at, first + width)
                lines.append(f"    {'s' if signed else 'u'}{f.size * 8} b{f.at - start}_{first} : {width};")
            else:
                lines.append(f"    {kind_of(f)} m{f.at - start}{f'[{f.count}]' if f.count else ''};")
        return lines

    whole, k = [], 0
    while k < len(fields):
        size = front if k == 0 else 0
        base = fields[k].base
        if groups and not size and starts.get(base) == fields[k].at > 0:
            size = next((n for n in range(k, len(fields)) if fields[n].base != base), len(fields)) - k
        if size > 1:
            inner, start = written(fields[k:k + size], fields[k].at), fields[k].at
            out.append("\n".join([f"struct Q{start}{tag} {{", *inner, "};"]))
            whole.append(f"    Q{start}{tag} m{start};")
            k += size
        else:
            last = k + 1
            while fields[k].kind == "bits" and last < len(fields) and fields[last].kind == "bits" and fields[last].at == fields[k].at:
                last += 1
            whole += written(fields[k:last], 0)
            k = last
    return [*out, "\n".join([f"struct R{tag} {{", *whole, "};"])]


def joined(text: str, front: int = 0, groups: bool = True, by_index: bool = False) -> str | None:
    """The source with every such run as one statement, None if it has none"""
    lines = text.split("\n")
    begin = next((k for k in range(1, len(lines)) if lines[k] == "{" and re.search(r"\bfn_[0-9a-f]{8}\(.*\)$", lines[k - 1])), None)
    if begin is None:
        return None
    casts = {m[1]: m[2] for m in re.finditer(r"\b(fn_[0-9a-f]{8})\((?:\w+, )?(\w+)\);$", "\n".join(lines[:begin]), re.M)}
    declared, at, count = [], begin + 1, 0
    while at < len(lines):
        run = run_at(lines, at) if re.match(r" +\S", lines[at]) else None
        fields = members(run) if run else None
        if not fields or not any(f.kind.startswith("fn_") for f in fields):
            at += 1
            continue
        outside = "\n".join([*lines[begin + 1:run.first], *lines[run.last:]])
        outside = re.sub(rf"^ *(?:{KIND}) \w+(?:\[\w+\])?;$", "", outside, flags=re.M)
        kept, needed = [], set(re.findall(r"\w+", outside + " ".join(run.names)))
        for k in reversed(run.sets):
            name, value = SET.match(lines[k].strip()).groups()
            if name in needed:
                kept.insert(0, lines[k])
                needed |= set(re.findall(r"\w+", value))
        if any(SET.match(s.strip())[1] in run.walked for s in kept):
            at += 1
            continue
        tag = f"_{count}" if count else ""
        declared += structures(fields, run.starts, min(front, scalars(fields)), groups, casts, tag)
        indent = re.match(r" *", lines[at])[0]
        lines[run.first:run.last] = [*kept, f"{indent}*(R{tag} *){run.names[0]} = *(R{tag} *){run.names[1]};"]
        at = run.first + len(kept) + 1
        count += 1
    if not count:
        return None
    body = "\n".join(lines[begin:])
    if by_index:
        body = indexed(body)
    for m in re.findall(rf"^ +(?:{KIND}) (\w+)(?:\[\w+\])?;$", body, re.M):
        if len(re.findall(rf"\b{m}\b", body)) == 1:
            body = re.sub(rf"^ +(?:{KIND}) {m}(?:\[\w+\])?;\n", "", body, flags=re.M)
    return "\n".join([*lines[:begin - 1], "#pragma pack(push, 1)", *declared, "#pragma pack(pop)", lines[begin - 1], body])


def indexed(body: str) -> str:
    """`to[i] = from[i]` for a record copied in a loop: the source names the element, the compiler walks along the list"""
    lines = body.split("\n")
    for at in range(len(lines) - 1, -1, -1):
        m = re.match(r"( +)\*\((R\w*) \*\)(\w+) = \*\(\2 \*\)(\w+);$", lines[at])
        if not m:
            continue
        indent, record, *names = m.groups()
        head = next((k for k in range(at, 0, -1) if len(lines[k]) - len(lines[k].lstrip()) < len(indent)), 0)
        loop = re.match(r" *for \((\w+) = 0; (.+?); (.+)\) \{$", lines[head])
        if not loop:
            continue
        index, _, step = loop.groups()
        steps = [x.strip() for x in step.split(",")]
        if stepped(steps[0] + ";") != (index, 1):
            continue
        gone, sides = [], []
        for name in names:
            side = f"*({record} *){name}"
            used = len(re.findall(rf"\b{name}\b", body)) - len(re.findall(rf"^ +\w+ {name};$", body, re.M))
            near = next((k for k in range(at - 1, head, -1) if lines[k].startswith(f"{indent}{name} = ")), None)
            walk = next((x for x in steps[1:] if (stepped(x + ";") or ("",))[0] == name), None)
            if near and used == 2 and (p := re.match(rf" *{name} = {index} \* \d+ \+ (.+);$", lines[near])):
                side = element(record, p[1], index)
                gone.append(near)
            elif walk and used == len(re.findall(rf"\b{name}\b", walk)) + 2 and \
                    (p := next(((k, q[1]) for k in range(head - 1, max(head - 4, 0), -1) if (q := re.match(rf" *{name} = (.+);$", lines[k]))), None)):
                side = element(record, p[1], index)
                gone.append(p[0])
                steps.remove(walk)
                lines[head] = lines[head].replace(step, ", ".join(steps))
                step = ", ".join(steps)
            sides.append(side)
        lines[at] = f"{indent}{sides[0]} = {sides[1]};"
        for k in sorted(gone, reverse=True):
            del lines[k]
    return "\n".join(lines)


def element(record: str, start: str, index: str) -> str:
    if m := re.fullmatch(r"\*\([su]32 \*\)(\w+|\([^()]*\))", start):
        return f"(*({record} **){m[1]})[{index}]"
    return f"(({record} *){start if start.isidentifier() else f'({start})'})[{index}]"


def scalars(fields: list[Field]) -> int:
    return next((k for k, f in enumerate(fields) if f.kind not in SIZES or f.count), len(fields))


WAY = None                  # the form that importer.emit() writes, for a search that only knows the single fields


def applied(text: str) -> str:
    return text if WAY is None else joined(text, *WAY) or text


def forms(text: str) -> dict[str, tuple]:
    """Every form worth a try, with the way it is written"""
    found = {}
    for way in ((front, groups, by_index) for front in range(9) for groups in (True, False) for by_index in (False, True)):
        if (form := joined(text, *way)) and form not in found:
            found[form] = way
    return found
