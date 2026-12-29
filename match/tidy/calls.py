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


def best(path: str) -> tuple[str, int, int]:
    """Writes the source with as many names as its code allows: (file, names given, names possible)"""
    source = Path(path).read_text(encoding="utf-8")
    va, exact, names = int(Path(path).stem[3:], 16), Path(path).parent.name == "src", choices(source)

    def same(some: list[str]) -> bool:
        text = renamed(source, {a: names[a] for a in some})
        return tidy.compiled([(va, text, source, exact)])[0][1]

    def settle(taken: list[str], more: list[str]) -> list[str]:
        if not more or same(taken + more):
            return taken + more
        if len(more) == 1:
            return taken
        return settle(settle(taken, more[:len(more) // 2]), more[len(more) // 2:])

    taken = settle([], list(names))
    if taken:
        Path(path).write_text(renamed(source, {a: names[a] for a in taken}), encoding="utf-8", newline="\n")
    return Path(path).name, len(taken), len(names)


def main() -> None:
    files = sys.argv[1:] or [str(p) for folder in ("src", "plays") for p in sorted((match.HERE / folder).glob("fn_*.cpp"))]
    given = possible = 0
    with ProcessPoolExecutor(14) as pool:
        for name, some, every in pool.map(best, files, chunksize=4):
            given, possible = given + some, possible + every
            if some < every:
                print(f"{name}: {some} of {every}", flush=True)
    print(f"{given} of {possible} names given in {len(files)} files")


if __name__ == "__main__":
    main()
