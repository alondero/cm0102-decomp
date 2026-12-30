"""The declarations that a source makes itself: by the names of the headers instead of addresses.

    py -3.13 match/tidy/calls.py [FILES]

`void fn_00785790(s32, s32);` becomes `void set_value(s32, s32);  // fn_00785790`, with all its uses. A name is taken where one function or
variable alone has it, the source does not use it for something else, and the machine code stays the same. Afterwards: `play.py carry`."""
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import match  # noqa: E402
import tidy  # noqa: E402

DECLARED = re.compile(r"^(?P<head>(?: +|extern \"C\" |)(?!return)[A-Za-z_][\w ]*?(?:\([\w \"]*\))?[\w ]*[ *]+)(?P<address>(?:fn|g)_[0-9a-f]{8})"
                      r"(?P<tail>(?:\(.*\)(?: throw\(\))?|\[\w*\])?;)(?:  // \w+)?$")


SEVERAL = re.compile(r'^(extern "C" (?:const |unsigned |struct )?\w+) (\**\w+(?:\[\w*\])*(?:, \**\w+(?:\[\w*\])*)+);$')


def apart(source: str) -> str:
    """The source with a line of its own for each variable that it declares before its function"""
    top = source.find("\n{\n")
    lines = []
    for line in source[:top].split("\n"):
        m = SEVERAL.match(line)
        lines += [f"{m[1]} {one};" for one in m[2].split(", ")] if m else [line]
    return "\n".join(lines) + source[top:]


def declared(source: str) -> list[str]:
    """The addresses that a source declares before its function, each once"""
    top = source[:source.find("\n{\n")]
    return list(dict.fromkeys(m["address"] for line in top.split("\n") if (m := DECLARED.match(line))))


def renamed(source: str, names: dict[str, str]) -> str:
    """A source with these names for the addresses it declares. Its own function keeps its declaration."""
    top = source.find("\n{\n")
    lines = source[:top].split("\n")
    for i, line in enumerate(lines):
        if (m := DECLARED.match(line)) and m["address"] in names:
            lines[i] = f"{m['head']}{names[m['address']]}{m['tail']}  // {m['address']}"
        else:
            lines[i] = re.sub(r"\b(?:fn|g)_[0-9a-f]{8}\b", lambda m: names.get(m[0], m[0]) if not re.search(r"// *$|// (?:number|guard)", line[:m.start()]) else m[0], line)
    return "\n".join(lines) + re.sub(r"\b(?:fn|g)_[0-9a-f]{8}\b", lambda m: names.get(m[0], m[0]), source[top:])


def choices(source: str) -> dict[str, str]:
    """address -> name for what the source declares, without names that it uses already"""
    name_of = {address: name for name, address in match.addresses(*match.headers()).items()}
    words = set(re.findall(r"[A-Za-z_]\w*", re.sub(r"//.*", "", source)))
    return {address: name_of[address] for address in declared(source) if address in name_of and name_of[address] not in words}


def best(job: tuple[int, str, bool]) -> tuple[int, str, int, int]:
    """The source with as many names as its code allows: (function, text, names given, names possible)"""
    va, source, exact = job
    before, source = source, apart(source)
    names = choices(source)

    def same(some: list[str]) -> bool:
        text = renamed(source, {a: names[a] for a in some})
        return tidy.compiled([(va, text, before, exact)])[0][1]

    def settle(taken: list[str], more: list[str]) -> list[str]:
        if not more or same(taken + more):
            return taken + more
        if len(more) == 1:
            return taken
        return settle(settle(taken, more[:len(more) // 2]), more[len(more) // 2:])

    taken = settle([], list(names))
    return va, renamed(source, {a: names[a] for a in taken}) if taken else before, len(taken), len(names)


def main() -> None:
    asked, given, possible, better = {int(a.removeprefix("fn_"), 16) for a in sys.argv[1:]}, 0, 0, {"src": {}, "plays": {}}
    jobs = [(va, text, folder == "src") for folder in better for va, text in match.load(match.HERE / folder).items() if not asked or va in asked]
    with ProcessPoolExecutor(14) as pool:
        for (va, _, exact), (_, text, some, every) in zip(jobs, pool.map(best, jobs, chunksize=4)):
            if some:
                better["src" if exact else "plays"][va] = text
            given, possible = given + some, possible + every
            if some < every:
                print(f"fn_{va:08x}: {some} of {every}", flush=True)
    print(f"{given} of {possible} names given in {len(jobs)} functions")
    for folder, texts in better.items():
        match.files.save(match.HERE / folder, texts)


if __name__ == "__main__":
    main()
