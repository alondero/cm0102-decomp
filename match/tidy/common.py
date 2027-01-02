"""Sources that declare everything themselves get `game.h`, so that the other tools can use the records there.

    py -3.13 match/tidy/common.py OUT [--only LIST]         then `fields.py OUT --take`

Only the head changes, and how the body spells what the headers declare. Data: `extern "C" u8 clubs[]` goes, `*(s32 *)clubs` is `*(s32 *)&clubs`.
A function that the source declares with other types than the headers stands in `namespace here`. The function itself gets the title of the
headers; its parameters are cast back to what they were. Where only pointers differ, the arguments of a call are cast instead. Every result has to give the same code, or the same code without the optimizer."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import match  # noqa: E402

DATA = re.compile(r'extern (?:"C" )?([\w ]+?[ *]+)(\w+)(\[\w*\])?;$')
FUNCTION = re.compile(r'(extern "C" )?(__declspec\(noreturn\) )?((?!return\b|static\b|struct\b)[\w ]+?[ *]+)((?:__stdcall |__cdecl )?)(\w+)\(([^;]*)\)( throw\(\))?;$')
TITLE = re.compile(r'(extern "C" )?([\w ]+?[ *]+)((?:__stdcall |__cdecl )?)(\w+)\((.*)\)( throw\(\))?$')
TOKEN = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/|[A-Za-z_]\w*|\d\w*|\s+|.', re.S)
WIDTH = {"s8": 1, "u8": 1, "char": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}


class Refused(Exception):
    pass


def plain(kind: str) -> str:
    return kind.replace(" ", "")


def width(kind: str) -> int:
    return 4 if "*" in kind else WIDTH.get(plain(kind), 0)


def parameters(text: str) -> list[tuple[str, str]]:
    """(type, name) of each"""
    if text.strip() in ("", "void"):
        return []
    out = []
    for part in text.split(","):
        m = re.fullmatch(r"\s*((?:const )?(?:struct )?\w+(?: int)?\s*[*&]*)\s*(\w*)\s*", part)
        if not m:
            raise Refused(f"parameter {part.strip()}")
        out.append((m[1].strip(), m[2]))
    return out


class World:
    def __init__(self, data: str, functions: str, records: str):
        self.data = {m[2]: (m[1].strip(), bool(m[3])) for line in data.splitlines() if (m := DATA.match(line.split("//")[0].split("/*")[0].strip()))}
        self.functions = {m[5]: m for line in functions.splitlines() if (m := FUNCTION.match(line.split("//")[0].split("/*")[0].strip()))}
        self.records = set(re.findall(r"(?m)^(?:struct|class|union) (\w+)", records))


def use(name: str, own: tuple[str, bool], there: tuple[str, bool], before: str, after: str) -> str:
    """A name of the headers in the place of one that the source declared with the type `own`"""
    if own == there:
        return name
    at = name if there[1] else f"&{name}"
    if not own[1]:
        return f"(*({own[0]} *){at})"
    if re.search(r"\((?:const )?\w+ ?\**\)$", before) and not after.startswith("["):
        return at
    return f"(({own[0]} *){at})"


def split(text: str) -> list[str]:
    """The arguments of a call"""
    out, depth, at = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([{") - (c in ")]}")
        if c == "," and not depth:
            out.append(text[at:i])
            at = i + 1
    return [a.strip() for a in [*out, text[at:]]] if text.strip() else []


def fits(mine, theirs) -> bool:
    """The two declarations differ only in what a pointer points to, or in number against pointer"""
    a, b = parameters(mine[6]), parameters(theirs[6])
    return (bool(mine[1]), mine[4], mine[7], bool(mine[2])) == (bool(theirs[1]), theirs[4], theirs[7], bool(theirs[2])) and len(a) == len(b) and \
        all(plain(x) == plain(y) or width(x) == width(y) == 4 for (x, _), (y, _) in [*zip(a, b), ((mine[3], ""), (theirs[3], ""))])


def cast_calls(text: str, casting: dict[str, tuple[list[str], str]]) -> str:
    """The arguments of these functions with the types of the headers, and the result with the type it had"""
    for name, (wanted, gives) in casting.items():
        for m in reversed(list(re.finditer(rf"(?<![\w.>:]){name}\(", text))):
            depth, stop = 0, m.end() - 1
            while True:
                depth += (text[stop] == "(") - (text[stop] == ")")
                if not depth:
                    break
                stop += 1
            args = split(text[m.end():stop])
            if len(args) != len(wanted):
                raise Refused("another number of arguments")
            args = [f"({k})({a})" if k and not re.fullmatch(r"\w+", a) else f"({k}){a}" if k else a for a, k in zip(args, wanted)]
            used = gives and not re.search(r"[;{}]\s*$|\)\s*\n\s*$", text[:m.start()])
            text = text[:m.start()] + (f"({gives})" if used else "") + f"{name}({', '.join(args)})" + text[stop + 1:]
    return text


def sets(body: str, name: str) -> bool:
    return bool(re.search(rf"(?<![\w.>]){name}\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)|(?:\+\+|--){name}\b|(?<![\w.>]){name}(?:\+\+|--)|(?<![\w)\]] )&{name}\b", body))


def based(source: str, world: World, casting: bool = False) -> str:
    at = source.rindex("\n{\n")
    *head, title = source[:at].split("\n")
    body = source[at:]
    if "#define" in source or re.search(r"(?m)^#(?!include|pragma)", source):
        raise Refused("lines for the preprocessor")
    declared: set[str] = set()
    own, apart, kept, depth, seen = {name: ("u8", True) for name in world.data.keys() & {"contract_manager_2", "found_contract", "clubs"}}, [], [], 0, set()
    calls = {name: (["Person *"], "s32" if name != "club_is_5" else "") for name in ("club_of", "club_unless_5", "club_is_5")}
    for line in head:
        code = line.split("  //")[0].rstrip()
        if not depth and (m := re.fullmatch(r'#include "(.*)"', code)):
            if m[1] not in ("match.h", "records.h"):
                kept.append(line)
            continue
        if not depth and (m := DATA.match(code)) and m[2] in world.data:
            own[m[2]] = m[1].strip(), bool(m[3])
            declared.add(m[2])
            continue
        if not depth and (m := FUNCTION.match(code)) and m[5] in world.functions:
            there = world.functions[m[5]]
            kinds = [[plain(k) for k, _ in parameters(x[6])] if "..." not in x[6] else x[6] for x in (m, there)]
            if (bool(m[1]), m[2], plain(m[3]), m[4], m[7]) != (bool(there[1]), there[2], plain(there[3]), there[4], there[7]) or kinds[0] != kinds[1]:
                if casting and "..." not in m[6] + there[6] and fits(m, there):
                    wanted = ["" if plain(a) == plain(b) or "*" not in a + b else b for (a, _), (b, _) in zip(parameters(m[6]), parameters(there[6]))]
                    calls[m[5]] = wanted, m[3].strip() if plain(m[3]) != plain(there[3]) and "*" in m[3] + there[3] else ""
                    continue
                apart.append("    " + line.removeprefix('extern "C" '))
                seen.add(m[5])
            continue
        if not depth and (m := re.match(r"(?:struct|class|union) (\w+)", code)) and m[1] in world.records:
            raise Refused(f"its own record {m[1]}")
        depth += code.count("{") - code.count("}")
        kept.append(line)
    for name in [*own, *seen]:
        if re.search(rf"(?m)^ +(?:(?:const|static|struct|unsigned) )*\w+ \**{name}(?: = .*|\[.*\])?;", body) or re.search(rf"[ *&]{name}\s*[,)]", title):
            if name in declared | seen:
                raise Refused(f"a variable with the name {name}")
            own.pop(name)

    mark = title.find("  //")
    title, note = (title, "") if mark < 0 else (title[:mark], title[mark:])
    casts: dict[str, str] = {}
    result = ""
    if (m := TITLE.match(title)) and m[4] in world.functions and "::" not in title:
        there = world.functions[m[4]]
        mine, theirs = parameters(m[5]), parameters(there[6])
        if len(mine) != len(theirs) or plain(m[3]) != plain(there[4]) or [width(k) for k, _ in mine] != [width(k) for k, _ in theirs] or not all(width(k) for k, _ in mine):
            raise Refused("another title in the headers")
        if plain(m[2]) != plain(there[3]):
            if "void" in (plain(m[2]), plain(there[3])) or width(m[2]) != width(there[3]) or not width(m[2]):
                raise Refused("another result in the headers")
            result = there[3].strip() if "*" in there[3] or "*" in m[2] else ""
        for (kind, name), (wanted, _) in zip(mine, theirs):
            if plain(kind) != plain(wanted) and name:
                casts[name] = f"*({kind}{' ' if kind[-1] != '*' else ''}*)&{name}" if sets(body, name) else f"({kind}){name}"
        args = ", ".join(f"{k}{'' if k[-1] in '*&' else ' '}{n}".strip() for (k, _), (_, n) in zip(theirs, mine))
        title = f"{there[1] or ''}{there[3]}{there[4]}{m[4]}({args}){there[7] or ''}"

    def put(text: str) -> str:
        out, words = "", TOKEN.findall(text)
        for i, word in enumerate(words):
            last = out.rstrip()
            if last.endswith((".", "->", "::")) or word not in own and word not in seen and word not in casts:
                out += word
            elif word in own:
                if own[word][1] and re.search(r"(?<!&)&$", out):                   # the address of an array is the array
                    out = out[:-1]
                out += use(word, own[word], world.data[word], out, "".join(words[i + 1:i + 2]))
            elif word in seen:
                out += f"here::{word}"
            else:
                after = "".join(words[i + 1:i + 3]).lstrip()
                out += f"({casts[word]})" if after.startswith(("[", "++", "--", "->", ".")) or last.endswith(("++", "--")) else casts[word]
        return out
    body = cast_calls(put(body), calls)
    second = title.lstrip().startswith((":", ","))                                     # the bases of a constructor, on a line of their own
    if second:
        title = cast_calls(put(title), calls)
    if result:
        body = re.sub(r"\breturn (?!0;)([^;]+);", lambda m: f"return ({result})({m[1]});", body)
    head = re.sub(r"\n{3,}", "\n\n", cast_calls(put("\n".join(kept)), calls)).strip("\n")
    block = "namespace here {\n" + "\n".join(apart) + "\n}\n\n" if apart else ""
    includes = "".join(line + "\n" for line in head.split("\n") if line.startswith("#include"))
    head = "\n".join(line for line in head.split("\n") if not line.startswith("#include")).strip("\n")
    return '#include "game.h"\n' + includes + "\n" + block + (head + ("\n" if second else "\n\n") if head else "") + title + note + body


def work(sources: dict[int, tuple[str, bool]], judged) -> tuple[dict[int, str], dict[int, str]]:
    world = World(*(match.header(name) for name in ("globals.h", "functions.h", "records.h")))
    good, why = {}, {}
    for casting in (True, False):
        jobs = []
        for va, (text, exact) in sources.items():
            try:
                if va not in good:
                    jobs.append((va, based(text, world, casting), text, exact))
            except (Refused, ValueError, IndexError) as error:
                why[va] = f"refused: {error}"
        texts = {job[0]: job[1] for job in jobs}
        for at in range(0, len(jobs), 40):
            for va, fine, said in judged(jobs[at:at + 40]):
                if fine:
                    good[va] = texts[va]
                    why.pop(va, None)
                else:
                    why[va] = re.sub(r"line \d+", "line", said)[:110]
    return good, why


def main() -> None:
    import play
    import tidy

    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    a = parser.parse_args()
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {va: (text, folder == match.SRC) for folder in (match.SRC, play.PLAYS) for va, text in match.load(folder).items()
               if '"game.h"' not in text and (wanted is None or va in wanted)}
    good, why = work(sources, tidy.meaning)
    for folder, exact in (("src", True), ("plays", False)):
        match.files.save(a.out / folder, {va: text for va, text in good.items() if sources[va][1] == exact})
    print(f"{len(good)} of {len(sources)} sources stand on game.h now")
    for said, n in collections.Counter(why.values()).most_common(40):
        print(f"{n:5} {said}  {next(f'{va:08x}' for va, s in why.items() if s == said)}")


if __name__ == "__main__":
    main()
