"""Records that are the same under two names become one.

    py -3.13 match/tidy/merge.py OUT PAIRS          then `fields.py OUT --take`

PAIRS: lines `= Row65_37 ScheduledRound why`. The early tools made a new record wherever they only knew a size, so one table had fifty of them.
Each use of a field gets the name that the other record has for the same offset and width, methods move over, and the first record goes.
Only names and types change, so an exact source has to give the same machine code as before; a pair for which one does not is left as it is and
named. A source that plays may get other registers: it is named too, and has to be played again. So is an exact one whose text stays as it is:
there the number of names in the headers decides (`match.spelled` has the cure)."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402
import match  # noqa: E402

METHOD = re.compile(r"(\w+)\([^;\n]*\)(?: throw\(\))?; // (fn_[0-9a-f]{8})")


class Refused(Exception):
    pass


def shapes_of(records: str) -> kinds.Shapes:
    return kinds.Shapes(lambda name: records if name == "records.h" else match.header(name))


def ends(pairs: dict[str, str]) -> dict[str, str]:
    """`a` is `b` and `b` is `c`: both are `c`"""
    out = {}
    for old, new in pairs.items():
        seen = {old}
        while new in pairs:
            if new in seen:
                raise Refused(f"{old} leads back to itself")
            seen.add(new)
            new = pairs[new]
        out[old] = new
    return out


def fields(shapes: kinds.Shapes, old: str, new: str, used: set[str] | None = None) -> dict[str, str]:
    """The name in `new` for each field of `old`; those that `used` names have to be there"""
    out = {}
    for offset, (kind, name, count) in shapes.fields[old].items():
        there = shapes.at(new, offset)
        if there and there[0] == offset and shapes.size(there[1]) == shapes.size(kind) and there[3] == count and not name.startswith("unknown_"):
            out[name] = there[2]
        elif name in (used or ()):
            raise Refused(f"{new} has nothing like {name} at {offset:#x}")
    return out


def words(pairs: dict[str, str], text: str) -> str:
    return re.sub(rf"\b(?:{'|'.join(pairs)})\b", lambda m: pairs[m[0]], text) if pairs else text


def header(text: str, pairs: dict[str, str]) -> str:
    """records.h without the first of each pair; methods that only it had move over"""
    moved = collections.defaultdict(list)
    for old, new in pairs.items():
        body = re.search(rf"(?ms)^struct {old} \{{\n(.*?)^\}};\n", text)
        if not body:
            raise Refused(f"no plain record {old}")
        moved[new] += [line for line in body[1].splitlines(True) if METHOD.search(line)]
        text = re.sub(rf"(?m)^struct {old};\n", "", text[:body.start()] + text[body.end():])
    for new, lines in moved.items():
        body = re.search(rf"(?ms)^struct {new}\b[^;\n]*\{{\n(.*?)^\}};\n", text)
        if not body:
            raise Refused(f"no record {new}")
        known, more = METHOD.findall(body[1]), []
        for line in lines:
            name, address = METHOD.search(line).groups()
            if address not in (a for _, a in known):
                if name in (n for n, _ in known):
                    raise Refused(f"{new} has another {name}")
                known.append((name, address))
                more.append(line)
        text = text[:body.end(1)] + "".join(more) + text[body.end(1):]
    return words(pairs, text)


def uses(va: int, text: str, records, shapes: kinds.Shapes | None = None) -> list[tuple[int, int, str, str]]:
    """(line, which one of that word in the line, field, record) of each field of these records"""
    reader = kinds.Reader(va, text, kinds._PARSER or kinds.start() or kinds._PARSER)
    if shapes:
        reader.s = shapes
    if reader.u.function is None:
        return []
    lines = reader.u.data.split(b"\n")                                         # the parser reads the source with more brackets: columns differ
    out, todo = [], [reader.u.root]
    while todo:
        n = todo.pop()
        todo += n.children
        if n.type == "field_expression" and (found := reader.static(n.child_by_field_name("argument"))) and found.rstrip("*") in records:
            f = n.child_by_field_name("field")
            name = reader.text(f)
            out.append((f.start_point[0], len(re.findall(rb"\b%s\b" % name.encode(), lines[f.start_point[0]][:f.start_point[1]])), name, found.rstrip("*")))
    return out


def steps(reader: kinds.Reader, other, again: bool = False) -> list[tuple[str, str]]:
    """(record, text) where a source counts with the size of a record for which `other` says that it has another size: `row + 1` is another
    address then, and no compiler says so. `again`: the caller counts `rows[2].field` again by itself."""
    out, todo = [], [reader.u.function] if reader.u.function is not None else []
    while todo:
        n = todo.pop()
        todo += n.children
        sign = n.child_by_field_name("operator")
        if n.type in ("sizeof_expression", "new_expression", "declaration"):
            kind = n.child_by_field_name("type")
            name = re.sub(r"^struct ", "", reader.text(kind).strip("() ")) if kind is not None else ""
            plain = n.type != "declaration" or any(c.type not in ("pointer_declarator", "function_declarator") and not (
                c.type == "init_declarator" and c.child_by_field_name("declarator").type == "pointer_declarator") for c in n.children_by_field_name("declarator"))
            if name and plain and "*" not in name and reader.s.is_record(name) and name not in reader.own and other(name):
                out.append((name, reader.text(n)))
            value = n.child_by_field_name("value") if n.type == "sizeof_expression" else None
            if value is not None and (kind := (reader.static(value) or "").rstrip("*")) and reader.s.is_record(kind) and kind not in reader.own and other(kind):
                out.append((kind, reader.text(n)))
            continue
        if n.type == "binary_expression" and reader.text(sign) in "+-":
            sides = [n.child_by_field_name("left"), n.child_by_field_name("right")]
        elif n.type == "update_expression" or n.type == "assignment_expression" and reader.text(sign) in ("+=", "-="):
            sides = [n.child_by_field_name("argument") or n.child_by_field_name("left")]
        elif n.type == "subscript_expression":
            index = reader.text(n.named_children[-1]).strip("[]")
            if index == "0" or again and index.isdigit() and n.parent.type == "field_expression":
                continue
            sides = [n.child_by_field_name("argument")]
        else:
            continue
        for side in sides:
            kind = reader.static(side)
            if kind and kind.endswith("*") and reader.s.is_record(kind[:-1]) and kind[:-1] not in reader.own and other(kind[:-1]):
                out.append((kind[:-1], reader.text(n)))
    return out


def counted(va: int, text: str, records, shapes: kinds.Shapes | None = None) -> list[tuple[str, str]]:
    """The places of a source that count with the size of one of these records"""
    reader = kinds.Reader(va, text, kinds._PARSER or kinds.start() or kinds._PARSER)
    if shapes:
        reader.s = shapes
    return steps(reader, lambda record: record in records)


def source(va: int, text: str, pairs: dict[str, str], names: dict[str, dict[str, str]], shapes: kinds.Shapes | None = None) -> str:
    lines = text.split("\n")
    for row, nth, field, record in sorted(uses(va, text, pairs, shapes), reverse=True):
        new = names[record].get(field)
        places = list(re.finditer(rf"\b{field}\b", lines[row]))
        if new and nth < len(places):
            lines[row] = lines[row][:places[nth].start()] + new + lines[row][places[nth].end():]
    return words(pairs, "\n".join(lines))


def asked(job) -> tuple[int, list[tuple[str, str]], list[tuple[str, str]]]:
    va, text, records = job
    return va, [(record, field) for _, _, field, record in uses(va, text, records)], counted(va, text, records)


def done(job) -> tuple[int, str]:
    va, text, pairs, names = job
    return va, source(va, text, pairs, names)


def lost(sources: dict[int, tuple[str, bool]], new: dict[int, str], before: dict, after: dict) -> list[int]:
    """The sources that speak against a pair; the others with other code are only named"""
    other = [va for va in new if before.get(va) != after.get(va)]
    wrong = [va for va in other if after.get(va) is None or sources[va][1] and new[va] != sources[va][0]]
    if more := [f"fn_{va:08x}" for va in other if va not in wrong]:
        print(len(more), "other registers:", *more, flush=True)
    return wrong


def main() -> None:
    import play
    import widths

    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("pairs", type=Path, nargs="+")
    a = parser.parse_args()
    pairs = {m[1]: m[2] for p in a.pairs for line in p.read_text(encoding="utf-8").splitlines() if (m := re.match(r"= (\w+) (\w+)\b", line))}
    shapes, records, sources = kinds.shapes(), match.header("records.h"), kinds.sources()
    for old, new in list(pairs.items()):
        if old not in shapes.fields or new not in shapes.fields:
            print(f"{old} stays: no record {old if old not in shapes.fields else new}")
            pairs.pop(old)
    naming = re.compile(rf"\b(?:{'|'.join(pairs)})\b")
    touched = {va: text for va, (text, _) in sources.items() if naming.search(text)}
    before = play.machine_code({va: text for va, (text, _) in sources.items()})
    used: dict[str, set[str]] = collections.defaultdict(set)
    by_size: dict[str, str] = {}
    with ProcessPoolExecutor(match.WORKERS, initializer=kinds.start) as pool:
        # a field stands on what a header gives as well (`a->row->field_4`), so every source with a field of that name is asked
        for va, found, sizes in pool.map(asked, [(va, text, set(pairs)) for va, (text, _) in sources.items()], chunksize=40):
            for record, field in found:
                used[record].add(field)
            for record, place in sizes:
                by_size.setdefault(record, f"fn_{va:08x} counts with its size: {place[:60]}")
        while True:
            try:
                whole = ends(pairs)
            except Refused as why:
                raise SystemExit(str(why)) from None
            names, bad = {}, {}
            for old, new in whole.items():
                try:
                    if old in by_size and shapes.size(old) != shapes.size(new):
                        raise Refused(by_size[old])
                    names[old] = fields(shapes, old, new, used[old])
                    header(records, {old: new})
                except Refused as why:
                    bad[old] = str(why)
            if not bad:
                heads = {"records.h": header(records, whole), **{n: words(whole, match.header(n)) for n in ("functions.h", "globals.h", "game.h")}}
                new = {va: text for va, text in pool.map(done, [(va, text, whole, names) for va, (text, _) in sources.items()], chunksize=40)}
                widths.use(heads)
                after = play.machine_code(new)
                widths.use({})
                wrong = lost(sources, new, before, after)
                if not wrong:
                    break
                print(len(wrong), "give other code:", *(f"fn_{va:08x}" for va in wrong[:20]), flush=True)
                for va in wrong:
                    for old in {m[0] for m in naming.finditer(touched.get(va, ""))} | {record for *_, record in uses(va, sources[va][0], set(pairs))}:
                        bad[old] = f"fn_{va:08x} gives other code"
                if not bad:
                    raise SystemExit("these name none of the records: the number of names in the headers moves them")
            for old, why in bad.items():
                print(f"{old} stays: {why}", flush=True)
                pairs.pop(old, None)
    for name, text in heads.items():
        if text != match.header(name):
            (a.out / "headers").mkdir(parents=True, exist_ok=True)
            (a.out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
    for folder, exact in (("src", True), ("plays", False)):
        match.files.save(a.out / folder, {va: text for va, text in new.items() if sources[va][1] == exact and text != sources[va][0]})
    print(f"{len(whole)} records went, {sum(text != sources[va][0] for va, text in new.items())} sources changed")


if __name__ == "__main__":
    main()
