"""What all sources share, worked out from all of them together, and the headers that say it."""
from __future__ import annotations

import collections
import pickle
import re
from concurrent.futures import ProcessPoolExecutor

import facts
from emit import World, spell, split, squeeze
from modules import modules
from solve import ROOT, solved

KEPT = ROOT / "CM0102/Analysis/readable/world.pickle"
OWN = {"Date"}      # classes.h has them
WIDTH = facts.WIDTH


# The library functions behind the error report, as their documentation declares them.
LIBRARY = {"00944c9f": ("s32", ["char*", "char*", "..."], "", True), "00944cff": ("void", ["char*"] * 5, "", True), "005e8290": ("s32", ["char*", "char*", "s32"], "", False),
           "0090d130": ("char*", [], "", False), "009464f0": ("s32", ["s32", "char*", "..."], "", True), "0066f4e0": ("char*", ["char*", "char*", "..."], "", False)}


def heads(job: tuple[int, str]):
    """(function, its own declaration, {function: declaration}, {global: declaration}) of one source"""
    va, source = job
    unit = facts.Unit(va, source, facts._PARSER)
    functions, globals_, own = {}, {}, None
    if unit.function is None:
        return va, None, {}, {}
    for n in unit.root.named_children:
        flat = re.sub(r"\s+", " ", unit.text(n))
        if n.start_byte <= unit.function.start_byte < n.end_byte:
            head = re.sub(r"\s+", " ", unit.data[n.start_byte:unit.function.child_by_field_name("body").start_byte].decode("latin-1")).strip()
            if m := re.fullmatch(r'(extern "C" )?([\w ]+?[ *]+)(T::)?fn_[0-9a-f]{8}\((.*)\)( throw\(\))?', head):
                own = squeeze(m[2]), tuple(split(m[4])), bool(m[3]), bool(m[1])
        elif m := re.fullmatch(r'extern "C" ([\w ]+?\**) ?(\**)g_([0-9a-f]{8})(\[\w*\])?;', flat):
            globals_[m[3]] = squeeze(m[1] + m[2]) + ("[]" if m[4] else "")
        elif flat.startswith("struct T {") and "virtual" not in flat:
            for m in re.finditer(r"([\w ]+?[ *]+)fn_([0-9a-f]{8})\(([^()]*)\)\s*;", flat[10:]):
                functions[m[2]] = squeeze(m[1]), tuple(split(m[3])), True, False
        elif (m := re.fullmatch(r'(extern "C" )?([\w ]+?[ *]+)fn_([0-9a-f]{8})\((.*)\)( throw\(\))?;', flat)) and "__" not in m[2]:
            functions[m[3]] = squeeze(m[2]), tuple(split(m[4])), False, bool(m[1])
    return va, own, functions, globals_


def layouts(s) -> dict[str, tuple[int, dict[int, tuple[str, str]]]]:
    """The fields of every record and class. A class has those that its methods and users read and write, the most used first."""
    seen: dict[str, collections.Counter] = collections.defaultdict(collections.Counter)
    for f in s.facts.values():
        for place, at, by, kind in f["access"]:
            if (t := s.point(place)) and kind in WIDTH and at >= 0:
                if not by:
                    seen[t][at, kind, 0] += 1
                elif by == (WIDTH[kind],) and t in s.classes:
                    seen[t][at, kind, 1] += 1
    out = {}
    for name in {*s.records, *s.classes} - {"char"}:
        size, fields = s.records.get(name, (0, {}))
        fields = {at: (kind if kind != "s32" or ("M", name, at) not in s.known else s.known["M", name, at] + "*", title) for at, (kind, title) in fields.items()}
        used = set()
        for at, (kind, _) in fields.items():
            m = re.fullmatch(r"(\w+\*?)(?:\[(\d+)\])?", kind)
            used |= set(range(at, at + (8 if kind == "Date" else WIDTH.get(m[1], 4) * int(m[2] or 1))))
        starts = {at for (at, _, many) in seen[name] if not many} | set(fields)
        for (at, kind, many), n in sorted(seen[name].items(), key=lambda row: (row[0][2] == 0, -row[1], row[0])):
            width = WIDTH[kind]
            place = set(range(at, at + width))
            if place & used or size and at + width > size:
                continue
            title = f"field_{at:x}"
            if many:
                end = min((x for x in {*starts, *used} if x > at), default=at + width)
                count = (end - at) // width
                if count < 2:
                    continue
                used |= set(range(at, at + width * count))
                fields[at] = f"{pointed(s, name, at, kind)}[{count}]", title
            else:
                used |= place
                fields[at] = pointed(s, name, at, kind), title
        out[name] = size, dict(sorted(fields.items()))
    out["Date"] = 8, {0: ("s16", "day"), 2: ("s16", "year"), 4: ("s32", "leap")}
    return out


def pointed(s, name: str, at: int, kind: str) -> str:
    return s.known["M", name, at] + "*" if kind in ("s32", "u32") and ("M", name, at) in s.known else kind


def make() -> World:
    s = solved()
    with ProcessPoolExecutor(14, initializer=facts.start) as pool:
        rows = list(pool.map(heads, facts.sources().items(), chunksize=60))
    exact = {int(p.stem[3:], 16) for p in (ROOT / "match/src").glob("fn_*.cpp")}
    said, own, declared = collections.defaultdict(collections.Counter), {}, collections.defaultdict(collections.Counter)
    for va, mine, functions, globals_ in rows:
        if mine:
            own[f"{va:08x}"] = mine
        for address, d in functions.items():
            said[address][d] += 3 if va in exact else 1
        for address, kind in globals_.items():
            declared[address][kind] += 1
    signatures = {}
    for address in {*said, *own}:
        loose = next((d for d, n in said[address].most_common(1) if "..." in d[1]), None)
        if address in own and not loose and said[address]:
            (best, n), mine = said[address].most_common(1)[0], own[address]
            if len(best[1]) == len(mine[1]) and best[2] == mine[2] and n > 0.5 * said[address].total() and n > 3:
                own[address] = mine[0], tuple(b if b in WIDTH and m in WIDTH else m for b, m in zip(best[1], mine[1])), mine[2], mine[3]
        result, params, method, c = loose or own.get(address) or said[address].most_common(1)[0][0]
        if not own.get(address) and result == "void":
            result = next((d[0] for d, _ in said[address].most_common() if d[0] != "void" and d[1] == params), "void")
        owner = s.known.get(s.group.get(("T", address), ("T", address)), "") if method else ""
        if method and not owner:
            continue
        result = "s8*" if result == "char*" else result
        kinds = [s.known[("P", address, i)] + "*" if p in ("s32", "u32") and ("P", address, i) in s.known else p for i, p in enumerate(params)]
        if result in ("s32", "u32") and ("R", address) in s.known:
            result = s.known["R", address] + "*"
        result, kinds = ("s32" if result == "T*" else result), ["s32" if k == "T*" else k for k in kinds]
        if any(k.rstrip("*") not in {*WIDTH, *s.records, *s.classes, "void", "..."} for k in (result, *kinds)):
            continue
        signatures[address] = result, kinds, owner, c
    # a global is one value if nothing is ever taken from it but that
    kinds, address_of = collections.defaultdict(collections.Counter), collections.Counter()
    for f in s.facts.values():
        for place, at, by, kind in f["access"]:
            if place[0] == "A":
                if at or by:
                    address_of[place[1]] += 1
                else:
                    kinds[place[1]][kind] += 1
        for pair in f["equal"]:
            address_of.update(v[0][1] for v in pair if v[0][0] == "A")
    globals_ = {}
    for address, forms in declared.items():
        plain = [k for k in forms if not k.endswith("[]")]
        found = collections.Counter({k: n for k, n in kinds[address].items()})
        for k in plain:
            found[k] += forms[k]
        if any(k.rstrip("*[]") not in WIDTH for k in forms) and ("A", address) not in s.known:
            continue
        t = s.known.get(("A", address))
        if t and t != "char":
            globals_[address] = t
        elif not found or found.total() < 4 * address_of[address]:
            globals_[address] = "char[]" if s.known.get(("A", address)) == "char" else "u8[]"
        else:
            best = found.most_common(1)[0][0]
            t = s.known.get(("G", address))
            globals_[address] = t + "*" if t and best in ("s32", "u32") else best
    globals_ = {a: k for a, k in globals_.items() if k.rstrip("*[]") in {*WIDTH, *s.records, *s.classes}}
    globals_ |= {"00ae24d0": "char[]", "009870e0": "char[]", "009870e8": "char[]"}
    signatures |= LIBRARY
    signatures |= INLINE
    signatures |= {"strcpy": ("char*", ["char*", "char*"], "", True), "strcat": ("char*", ["char*", "char*"], "", True), "strlen": ("u32", ["char*"], "", True),
                   "strcmp": ("s32", ["char*", "char*"], "", True)}
    module, _ = modules(s.facts)
    point = {node: t for node, t in s.known.items() if node[0] in "LPRTBD"}
    point |= {member: s.known[first] for member, first in s.group.items() if first in s.known}
    point |= {("L", f"{va:08x}", name): point[("P", f"{va:08x}", i)] for va, names in params_of(rows).items() for i, name in enumerate(names) if ("P", f"{va:08x}", i) in point}
    w = World(layouts(s), point, globals_, signatures, module)
    KEPT.write_bytes(pickle.dumps(w))
    return w


def params_of(rows) -> dict[int, list[str]]:
    return {}


def kept() -> World:
    return pickle.loads(KEPT.read_bytes())


REPORT = """/* The game's error report: a box with the version, the source file and the line. */
#define REPORT_ERROR(file, line)                                                                                      \\
    {                                                                                                                 \\
        char file_name[256];                                                                                          \\
        char file_type[256];                                                                                          \\
        fn_00944cff((char *)file, 0, 0, file_name, file_type);                                                        \\
        fn_00944c9f(g_00ae24d0, g_009870e8, fn_0090d130(), file_name, file_type, line);                               \\
        fn_005e8290(g_009870e0, g_00ae24d0, 0);                                                                       \\
        g_00b67a34 = 0;                                                                                               \\
    }

#define SLOTS_1 virtual void v0();
#define SLOTS_2 SLOTS_1 virtual void v1();
/*SLOTS*/
/* `Slot_N(name, result, (parameters))`: a class of which only its N-th virtual function is known. */
#define SLOT(n, name, result, parameters) struct name { SLOTS_##n virtual result call parameters; }

/* The club of a person, or 0: an inline function of the game. It keeps the entry it found in a global. The second form gives 0
   as well when the low six bits at +0x35 are 5, the third only says whether they are. */
struct Entries {
    s32 fn_004cf5a0(Person *);
};
#define FOUND (*(s32 *)&g_00ae1080)
#define CLUB (g_00ae23b4 + *(s32 *)(FOUND + 4))
inline Club *club_of(Person *person) {
    return (FOUND = (*(Entries **)&g_00ae1050)->fn_004cf5a0(person)) != 0 ? CLUB : 0;
}
inline Club *club_unless_5(Person *person) {
    return (FOUND = (*(Entries **)&g_00ae1050)->fn_004cf5a0(person)) != 0 && (*(u8 *)(FOUND + 0x35) & 0x3f) != 5 ? CLUB : 0;
}
inline s32 club_is_5(Person *person) {
    return (FOUND = (*(Entries **)&g_00ae1050)->fn_004cf5a0(person)) != 0 ? (*(u8 *)(FOUND + 0x35) & 0x3f) == 5 : 0;
}
#undef FOUND
#undef CLUB
"""
INLINE = {"club_of": ("Club*", ["Person*"], "", False), "club_unless_5": ("Club*", ["Person*"], "", False), "club_is_5": ("s32", ["Person*"], "", False)}


REPORT = REPORT.replace("/*SLOTS*/\n", "".join(f"#define SLOTS_{n} SLOTS_{n - 1} virtual void v{n - 1}();\n" for n in range(3, 160))).replace("Slot_N(", "SLOT(N, ")


def headers(w: World) -> dict[str, str]:
    methods = collections.defaultdict(list)
    for address, (result, params, owner, _) in sorted(w.signatures.items()):
        if owner:
            methods[owner].append(f"    {spell(result)}{'' if result.endswith('*') else ' '}fn_{address}({', '.join(spell(p) for p in params)});")
    names = sorted(n for n in w.records if n != "char")
    rec = ["/* The game's records and classes. */", "#ifndef RECORDS_H", "#define RECORDS_H", *(f"struct {n};" for n in names), "#pragma pack(push, 1)"]
    out_of = {n: "    \\\n" + "    \\\n".join(methods[n]) for n in names if n in OWN}
    rec.insert(rec.index("#pragma pack(push, 1)"), "".join(f"#define {n.upper()}_METHODS{text}\n" for n, text in out_of.items()) + '#include "classes.h"')
    for name in names:
        if name in OWN:
            continue
        size, fields = w.records[name]
        at, lines = 0, []
        for o, (kind, title) in fields.items():
            if o > at:
                lines.append(f"    u8 unknown_{at:x}[{o - at}];")
            if kind == "Date":
                kind, width = "Date", 8
            else:
                m = re.fullmatch(r"(\w+\*?)(?:\[(\d+)\])?", kind)
                width = WIDTH.get(m[1], 4) * int(m[2] or 1)
                kind, title = m[1], title + (f"[{m[2]}]" if m[2] else "")
            lines.append(f"    {spell(kind)}{'' if kind.endswith('*') else ' '}{title};")
            at = o + width
        if size > at:
            lines.append(f"    u8 unknown_{at:x}[{size - at}];")
        rec += [f"struct {name} {{", *lines, *methods[name], "};"]
    rec[4 + len(names):4 + len(names)] = []
    rec += ["#pragma pack(pop)", "#endif", ""]
    fun = ["/* The game's functions that belong to no class. */", "#ifndef FUNCTIONS_H", "#define FUNCTIONS_H"]
    for address, (result, params, owner, c) in sorted(w.signatures.items()):
        if not owner and address not in INLINE:
            address = address if address in facts.TEXTS else "fn_" + address
            lead = 'extern "C" ' if c else ""
            fun.append(f"{lead}{spell(result)}{'' if result.endswith('*') else ' '}{address}({', '.join(spell(p) for p in params)});")
    glo = ["/* The game's variables and constants. */", "#ifndef GLOBALS_H", "#define GLOBALS_H", 'extern "C" {']
    for address, kind in sorted(w.globals.items()):
        base, many = (kind[:-2], "[]") if kind.endswith("[]") else (kind, "")
        glo.append(f"extern {spell(base)}{'' if base.endswith('*') else ' '}g_{address}{many};")
    return {"records.h": "\n".join(rec), "functions.h": "\n".join([*fun, "#endif", ""]), "globals.h": "\n".join([*glo, "}", "#endif", ""]),
            "game.h": '/* Everything the game\'s functions share. */\n#ifndef GAME_H\n#define GAME_H\n#include "match.h"\n#include "records.h"\n#include "functions.h"\n#include "globals.h"\n' + REPORT + "#endif\n"}


if __name__ == "__main__":
    world = make()
    for name, text in headers(world).items():
        (ROOT / "match" / name).write_text(text, encoding="utf-8", newline="\n")
        print(name, len(text), text.count("\n"))
