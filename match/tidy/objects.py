"""Names for the classes of constructors, their virtual functions and other functions that no header knows.

    py -3.13 match/tidy/objects.py OUT NAMES

NAMES has lines `fn_00401000 construct_african_nations_cup`. A class that a source declares as `fn_00401000_00401220` (constructor and destructor)
becomes `AfricanNationsCupObject`, a virtual function gets the name that the headers give to its address, and the address stands beside
each. `match.spelled` puts the addresses back for the compiler: it reads the same words as before, or the source is left alone."""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import match  # noqa: E402

RAW = r"fn_[0-9a-f]{8}(?:_[0-9a-f]{8})?"
CLASS = re.compile(r"^struct (?P<name>\w+)(?P<base> : \w+)?(?P<body>;| \{.*\};| \{)$")
MEMBER = re.compile(r"^(?P<head> *(?:extern \"C\" )?(?:virtual )?(?!return\b|struct\b)[A-Za-z_][\w ]*?(?:\(\w+\))?[\w ]*[ *&]+(?:\w+::)*)(?P<name>fn_[0-9a-f]{8}(?:_\d\d?)?|g_[0-9a-f]{8})"
                    r"(?P<tail>(?:\(.*\)(?: throw\(\)| const)?(?: = 0)?|\[\w*\]| = .*|);?)(?:  // \w+)?$")


def words(text: str) -> list[str]:
    """What the compiler reads"""
    return re.findall(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|\w+|[^\w\s]', re.sub(r"//[^\n]*", "", text))


def members(body: str) -> list[str]:
    """The declarations between the braces of a class"""
    out, start, depth = [], 0, 0
    for i, c in enumerate(body):
        depth += (c == "{") - (c == "}")
        following = body[i + 1:].lstrip()
        if depth == 0 and (c == ";" or c == "}" and not following.startswith(";")):
            out.append(body[start:i + 1].strip())
            start = i + 1
    return [one for one in out if one] + ([body[start:].strip()] if body[start:].strip() else [])


def named(source: str, names: dict[str, str], headers: dict[str, str] = {}) -> tuple[str, int]:
    """A source with these names where it declares their addresses, and how many it got. What the headers declare needs no comment."""
    plain_text = re.sub(r"//[^\n]*", "", source)
    used = set(re.findall(r"[A-Za-z_]\w*", plain_text))
    given: dict[str, str] = {}
    moved: dict[str, str] = {}
    top = source.find("\n{\n")
    asked = set(re.findall(r"virtual \w+ \*?(fn_[0-9a-f]{8})\(", source))

    def name(address: str) -> str:
        """The new name, or the address where there is none or the source uses the word for something else"""
        if address not in given:
            plain, number = (address[:11], address[11:]) if re.fullmatch(r"fn_[0-9a-f]{8}_\d\d?", address) else (address, "")
            new = names.get(f"struct {address}") if f"\nstruct {address} " in source or f"\nstruct {address};" in source or source.startswith(f"struct {address} ") \
                else names[plain] + number if plain in names else ""
            if new in used and (way := out_of_the_way(new)):
                moved[new] = way
                used.add(way)
            elif new in used and plain in asked and f"{new}_2" not in used:
                new += "_2"
            elif not new or new in used:
                return address
            given[address] = new
            used.add(new)
        return given[address]

    def out_of_the_way(word: str) -> str:
        """Another name for a variable of the function that bears this one: `is_event_applicable` becomes `event_applicable`"""
        end = plain_text.find("\n{\n")
        body, other = plain_text[end:], re.sub(r"^(?:is|has|can|get|find|count|was|should)_", "", word)
        if other == word or other in used or word in moved or not re.search(rf"\n +(?:\w+ )+\**{word}(?: = [^\n]*)?;", body) \
                or re.search(rf"\b{word}\b", plain_text[:end]) or re.search(rf"(?:->|\.|::)\s*{word}\b|\b{word}\(", body):
            return ""
        return other

    def member(line: str) -> str:
        m = MEMBER.match(line)
        if not m or name(m["name"]) == m["name"]:
            return line
        return f"{m['head']}{name(m['name'])}{m['tail']}  // {m['name']}"

    lines = []
    for line in source[:top].split("\n"):
        m = CLASS.match(line)
        if not m:
            lines.append(member(line))
            continue
        mark = f"  // {m['name']}" if name(m["name"]) != m["name"] else ""
        head = f"struct {name(m['name'])}{m['base'] or ''}"
        inside = [member("    " + one) for one in members(m["body"][2:-2])] if m["body"].endswith("};") else []
        if any("  // " in one for one in inside) or len(inside) > 4:
            lines += [head + " {" + mark, *inside, "};"]
        else:
            lines.append(head + m["body"] + mark)
    body = [member(line) if line.startswith("    static ") else line for line in source[top:].split("\n")]
    given |= {address: new for address, new in headers.items() if address in used and address not in given}

    def put(text: str, names: dict[str, str]) -> str:
        return match.WORD.sub(lambda m: m[0] if m[0][0] in "\"'/" else names.get(m[0], m[0]), text)
    return (put("\n".join(lines), given) + put("\n".join(body), given | moved), len(given | moved)) if given else (source, 0)


def camel(name: str) -> str:
    return "".join(part.capitalize() for part in name.split("_"))


def classes(sources: dict[int, str], names: dict[str, str]) -> dict[str, str]:
    """`struct <stand-in class>` -> its name, from the names of its constructor and destructor. In one source, only one of them gets it."""
    out: dict[str, str] = {}
    for raw in {raw for text in sources.values() for raw in re.findall(rf"(?m)^struct ({RAW})\b", text)}:
        if f"struct {raw}" in names:
            out[raw] = names[f"struct {raw}"]
            continue
        for address in (raw[:11], "fn_" + raw[12:]):
            if m := re.fullmatch(r"(?:construct|create|destroy|destruct|init|reset|start)_(\w+?)(_base)?", names.get(address, "")):
                out[raw] = camel(m[1]) + ("Base" if len(raw) == 11 and m[0].startswith("destr") else "Object")
                break
    return {f"struct {raw}": name for raw, name in out.items()}


def main() -> None:
    out, listed = Path(sys.argv[1]), dict(line.split()[:2] for line in Path(sys.argv[2]).read_text().splitlines() if line.strip())
    known = {m[2]: m[1] for text in match.headers() for m in re.finditer(r"\b(\w+)\([^;\n]*\)(?: throw\(\))?; // (fn_[0-9a-f]{8})", text)}
    names, total, left = {**listed, **known}, 0, 0
    for folder in ("src", "plays"):
        sources = match.load(match.HERE / folder)
        every = {**names, **classes({**match.load(match.HERE / "src"), **match.load(match.HERE / "plays")}, names)}
        changed = {}
        for va, source in sources.items():
            text, count = named(source, every)
            if count and words(match.spelled(text)) != words(source):
                print(f"fn_{va:08x}: the compiler would read something else")
                left += 1
            elif count:
                changed[va], total = text, total + count
        match.files.save(out / folder, changed)
        print(f"{folder}: {len(changed)} sources")
    print(f"{total} names given, {left} sources left alone")


if __name__ == "__main__":
    main()
