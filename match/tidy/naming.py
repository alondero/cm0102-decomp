"""Give functions, fields, globals, parameters and locals their readable names, without changing the machine code.

    py -3.13 match/tidy/naming.py SOURCES OUT NAMES...      NAMES: files of lines
        F 00434810 set_up_teams a1=year v3=club             a function, its parameters and its locals
        C * field_40 year                                   the same for all classes of competitions (or for those with 45 virtual functions: C 45 ...)
        C League field_3e team_count                        a field of a record or class
        G 00b7431c news                                     a global
        S * 17 award_club_outcome                           the same for all tables of the family of the competitions
        S 45 17 choose_referee                              what entry 17 of the tables with 45 virtual functions does
        R Main LinkedList                                   a better name for a class or record

The common headers then say `s32 set_up_teams(); // fn_00434810`, from which match.py knows the address again."""
from __future__ import annotations

import collections
import json
import pickle
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import facts  # noqa: E402
import match  # noqa: E402
import roles  # noqa: E402

GOOD = re.compile(r"[a-z][a-z0-9]*(?:_[a-z0-9]+)*")
LIBRARY_NAMES = set("abs acos asin atan atan2 atof atoi atol bsearch calloc ceil clearerr clock cos cosh ctime difftime div exit exp fabs fclose feof ferror fflush fgetc fgetpos "
                    "fgets floor fmod fopen fprintf fputc fputs fread free freopen frexp fscanf fseek fsetpos ftell fwrite getc getchar getenv gets gmtime labs ldexp ldiv localtime log "
                    "log10 malloc memchr memcmp memcpy memmove memset mktime modf perror pow printf putc putchar puts qsort rand realloc remove rename rewind scanf setbuf setvbuf sin sinh "
                    "sprintf sqrt srand sscanf strcat strchr strcmp strcoll strcpy strcspn strerror strftime strlen strncat strncmp strncpy strpbrk strrchr strspn strstr strtod strtok "
                    "strtol strtoul strxfrm system tan tanh time tmpfile tmpnam tolower toupper ungetc vprintf v0 file_name file_type club_of club_unless_5 club_is_5 row_first "
                    "row_first_or_usual date_later before".split())


class Names:
    def __init__(self):
        self.functions: dict[str, str] = {}
        self.locals: dict[str, dict[str, str]] = {}
        self.fields: dict[tuple[str, str], str] = {}
        self.globals: dict[str, str] = {}
        self.slots: dict[tuple[int, int], str] = {}
        self.shared: dict[int, str] = {}                    # the competitions: tables of all sizes from FAMILY on begin alike
        self.classes: dict[str, str] = {}
        self.votes: dict[tuple, collections.Counter] = collections.defaultdict(collections.Counter)

    def read(self, path: Path) -> None:
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            word = line.split()
            if len(word) >= 2 and word[0] == "F" and re.fullmatch(r"[0-9a-f]{8}", word[1]):
                if len(word) > 2 and GOOD.fullmatch(word[2]) and not word[2].startswith("fn_"):
                    self.functions[word[1]] = word[2]
                self.locals.setdefault(word[1], {}).update(p.split("=", 1) for p in word[2:] if p.count("=") == 1 and GOOD.fullmatch(p.split("=")[1]))
            elif len(word) >= 4 and word[0] == "C" and GOOD.fullmatch(word[3]):
                self.vote(self.fields, (word[1], word[2]), word[3])
            elif len(word) >= 3 and word[0] == "G" and GOOD.fullmatch(word[2]):
                self.vote(self.globals, word[1].removeprefix("g_"), word[2])
            elif len(word) >= 4 and word[0] == "S" and word[1] == "*":
                self.shared[int(word[2])] = word[3]
            elif len(word) >= 4 and word[0] == "S" and GOOD.fullmatch(word[3]):
                self.vote(self.slots, (int(word[1]), int(word[2])), word[3])
            elif len(word) >= 3 and word[0] == "R" and re.fullmatch(r"[A-Z][A-Za-z0-9]+", word[2]) and word[1] != "Date":
                self.classes.setdefault(word[1], word[2])

    def vote(self, of: dict, thing, word: str) -> None:
        """Of several names for one thing the most frequent one holds, and of these the first."""
        votes = self.votes[id(of), thing]
        votes[word] += 1
        of[thing] = max(votes, key=votes.get)


EMPTY = roles.WEAK - {"index", "id", "file", "line"} | {"unused", "buffer", "buffer_1", "buffer_2", "temp", "result_value"}    # say less than how it is used
FAMILY = 28                     # tables of virtual functions with this many entries and one size are those of one family of classes
CLUMSY = re.compile(r"slot_?\d|\d$|^(?:forward|get_value|do_nothing)")


def share(names: Names, twins: dict[str, list[str]], tables: list[tuple[int, tuple[int, ...]]]) -> None:
    """Functions of the same text have the same name, and so have the entries of one place in the tables of virtual functions."""
    for first, others in twins.items():
        for other in others:
            if first in names.functions:
                names.functions.setdefault(other, names.functions[first])
            if first in names.locals:
                names.locals.setdefault(other, names.locals[first])
    entries: dict[int, set] = collections.defaultdict(set)
    for _, functions in tables:
        for k, va in enumerate(functions):
            entries[va].add((len(functions), k))
    for va, places in sorted(entries.items()):
        if len(places) == 1 and (word := names.functions.get(f"{va:08x}")) and not CLUMSY.search(word):
            names.vote(names.slots, next(iter(places)), word)
    for size, k in {p for places in entries.values() for p in places}:
        if size >= FAMILY and k in names.shared:
            names.slots[size, k] = names.shared[k]
    for va, places in entries.items():
        # small tables of one size may belong to classes that have nothing in common
        if len({names.slots.get(p) for p in places}) == 1 and min(places)[0] >= FAMILY and (word := names.slots.get(next(iter(places)))):
            names.functions[f"{va:08x}"] = word


def unique(names: Names, owner_of: dict[str, str], modules: dict[str, str], taken: set[str]) -> dict[str, str]:
    """address -> name: a method's name is unique in its class, with the source file behind it where classes of several files are one here; any other name, and a method's that a free function has too, in the game."""
    out, used = {}, collections.defaultdict(set)
    used[""] |= taken
    for address, word in sorted(names.functions.items(), key=lambda row: (bool(owner_of.get(row[0])), row[0])):
        owner = owner_of.get(address)
        if owner is None:           # no common declaration says what it is
            continue
        module = re.sub(r"\W", "_", modules.get(address, "")).strip("_").lower()
        for name in (word, *([f"{word}_{module}"] if module and module not in word and module.replace("_", "") != owner.lower() else []), *(f"{word}_{n}" for n in range(2, 999))):
            if name not in used[owner] and name not in used[""] and name not in roles.RESERVED | LIBRARY_NAMES:
                break
        used[owner].add(name)
        out[address] = name
    return out


LINE = re.compile(r"^(\s*(?:extern )?(?:\"C\" )?[\w ]+?[ *]+)((?:fn|g)_[0-9a-f]{8})((?:\(.*\)(?: throw\(\))?|\[\w*\])?;)(.*)$")


def header(text: str, functions: dict[str, str], globals_: dict[str, str], parameters: dict[str, list[str]], fields: dict[tuple[str, str], str]) -> str:
    out, owner = [], ""
    for line in re.sub(r"(?m)^(#define \w+_METHODS) (?=.*fn_)", r"\1 \\\n", text).split("\n"):
        if m := re.match(r"struct (\w+) \{$", line):
            owner = m[1]
        elif m := re.match(r"#define (\w+)_METHODS\b", line):
            owner = m[1].capitalize()
        elif m := LINE.match(line):
            address = m[2].split("_")[1]
            new = (functions if m[2][0] == "f" else globals_).get(address)
            tail = m[3]
            if m[2][0] == "f" and (given := parameters.get(address)) and tail.startswith("("):
                kinds = tail[1:tail.rindex(")")].split(", ")
                if len(kinds) == len(given):
                    tail = "(" + ", ".join(f"{k}{'' if k.endswith('*') else ' '}{n}" if k != "..." else k for k, n in zip(kinds, given)) + tail[tail.rindex(")"):]
            note = "" if not new else f" /* {m[2]} */" if m[4].endswith("\\") else f" // {m[2]}"
            line = f"{m[1]}{new or m[2]}{tail}{note}{m[4]}"
        elif owner and (m := re.fullmatch(r"(    .*?[ *])(\w+)((?:\[\d+\])?;)", line)) and (owner, m[2]) in fields:
            line = m[1] + fields[owner, m[2]] + m[3]
        out.append(line)
    return "\n".join(out)


def settle_fields(names: Names, text: str, table_of: dict[str, int]) -> dict[tuple[str, str], str]:
    """The new names of fields, each once in its class and none that another member has"""
    out, owner, members = {}, "", collections.defaultdict(list)
    for line in text.split("\n"):
        if m := re.match(r"struct (\w+) \{$", line):
            owner = m[1]
        elif owner and (m := re.fullmatch(r"    .*?[ *](\w+)(?:\[\d+\])?;", line)):
            members[owner].append(m[1])
    for owner, mine in members.items():
        used = set(mine)
        for field in mine:
            size = table_of.get(owner, 0)
            word = names.fields.get((owner, field)) or size >= FAMILY and (names.fields.get((str(size), field)) or names.fields.get(("*", field)))
            if word and field.startswith("field_"):
                name = next(n for n in (word, *(f"{word}_{k}" for k in range(2, 99))) if n not in used and n not in roles.RESERVED)
                used.add(name)
                out[owner, field] = name
    return out


_STATE: dict = {}


def begin(state: dict) -> None:
    match.in_background()
    facts.start()
    _STATE.update(state)


def types_in(unit) -> dict[str, str]:
    """variable -> the record it points to, as far as declarations say"""
    out = {}
    for n in facts.walk(unit.root):
        if n.type in ("declaration", "parameter_declaration"):
            if m := re.match(r"(?:struct )?([A-Z]\w*) \*(\w+)\b", unit.text(n)):
                out[m[2]] = m[1]
    return out


class Fields:
    """The record behind `x->`, for an x that is a variable, `this`, a global, a field, a call or a cast."""

    def __init__(self, unit, state: dict, owner: str | None):
        self.u, self.s, self.variables = unit, state, types_in(unit)
        self.owner = owner

    def of(self, n) -> str | None:
        """The record that this expression points to or is"""
        while n.type == "parenthesized_expression":
            n = n.named_children[0]
        if n.type == "this":
            return self.owner
        if cast := facts.cast_of(self.u, n):
            m = re.fullmatch(r"(?:struct )?([A-Z]\w*) \*", cast[0])
            return m[1] if m else None
        if n.type == "identifier":
            name = self.u.text(n)
            return self.variables.get(name) or self.s["globals"].get(name)
        if n.type == "field_expression":
            return self.s["fields"].get((self.of(n.child_by_field_name("argument")), self.u.text(n.child_by_field_name("field"))))
        if n.type == "subscript_expression":
            return self.of(n.child_by_field_name("argument"))
        if n.type == "pointer_expression":
            return self.of(n.child_by_field_name("argument"))
        if n.type == "assignment_expression":
            return self.of(n.child_by_field_name("left"))
        if n.type == "call_expression":
            f = n.child_by_field_name("function")
            return self.s["results"].get(self.u.text(f.child_by_field_name("field") if f.type == "field_expression" else f))
        return None


def named(job: tuple[int, str, int]) -> str:
    """The source with its names. Level 0: all; 1: no locals but by their roles; 2: no locals; 3: as it was."""
    va, text, level = job
    text = facts.grouped(text)
    if level == 3:                              # the source as it was before
        return noted(text, _STATE)
    s, unit, address = _STATE, facts.Unit(va, text, facts._PARSER), f"{va:08x}"
    unit.data = text.encode("latin-1", "replace")
    unit.root = facts._PARSER.parse(facts.certain(unit.data)).root_node
    unit.function = facts.own_function(unit, va)
    common = '#include "game.h"' in text
    if unit.function is None or unit.function.has_error:
        return plain(text, s) if common else noted(text, s)
    m = re.search(r"(\w+)::(?:fn_)" + address, text)
    text_of_slot: dict[str, str] = {}
    if common:
        fields, spots = Fields(unit, s, m[1] if m else None), []
        for n in facts.walk(unit.function):
            if n.type == "field_expression":
                f = n.child_by_field_name("field")
                if (new := s["new_fields"].get((fields.of(n.child_by_field_name("argument")), unit.text(f)))):
                    spots.append((f.start_byte, f.end_byte, new))
        for x in unit.root.named_children:      # `SLOT(17, V44_0, ...)`: a virtual function, called by its place in the table
            if m := re.match(r"SLOT\((\d+), (V\w+),", unit.text(x)):
                word = next((w for n in facts.walk(unit.function) if (c := facts.cast_of(unit, n)) and c[0] == m[2] + " *" and
                             (w := s["slots"].get((s["table_of"].get(fields.of(c[1])), int(m[1]) - 1)))), None)
                if word and re.sub(r"_", "", word.title()) not in s["records"]:
                    text_of_slot[m[2]] = re.sub(r"_", "", word.title())
        for a, b, new in sorted(spots, reverse=True):
            unit.data = unit.data[:a] + new.encode() + unit.data[b:]
        text = plain(unit.data.decode("latin-1"), s)
        for old, new in text_of_slot.items():
            if len(set(text_of_slot.values())) == len(text_of_slot) and not re.search(rf"\b{new}\b", text):
                text = re.sub(rf"\b{old}\b", new, text)
    else:
        text = noted(text, s)
    if level == 2:
        return text
    unit = facts.Unit(va, text, facts._PARSER)
    unit.data = text.encode("latin-1", "replace")
    unit.root = facts._PARSER.parse(facts.certain(unit.data)).root_node
    unit.function = own(unit, address, s["functions"].get(address))
    if unit.function is None:
        return text
    r = roles.Roles(unit, s["called"], s["parameters"], s["words"] if common else set())
    r.declared()
    given = s["locals"].get(address, {}) if level == 0 else {}
    for old, new in given.items():
        if old in r.kinds and not r.machine(new) and new not in EMPTY:
            r.votes[old][new] += 100
    return roles.rename(unit, r.names())


def noted(text: str, s: dict) -> str:
    """A source with declarations of its own keeps the addresses, with the name behind each declaration."""
    def note(m: re.Match) -> str:
        name = (s["functions"] if m[2] == "fn" else s["new_globals"]).get(m[3])
        return f"{m[1]}  // {name}" if name else m[0]
    top = text.find("\n{\n") % (len(text) + 1)               # inside the function a call can look like a declaration
    return re.sub(r"(?m)^((?:extern )?(?:\"C\" )?[\w ]+?[ *]+(fn|g)_([0-9a-f]{8})(?:\([^()]*\)(?: throw\(\))?|\[\w*\])?;)$", note, text[:top]) + text[top:]


def own(unit, address: str, name: str | None):
    for n in unit.root.named_children:
        if n.type == "linkage_specification" and n.child_by_field_name("body").type == "function_definition":
            n = n.child_by_field_name("body")
        if n.type == "function_definition":
            head = unit.data[n.start_byte:n.child_by_field_name("body").start_byte].decode("latin-1")
            if re.search(rf"\bfn_{address}(?:_[0-9a-f]{{8}})?\(", head) or name and re.search(rf"\b{name}\(", head):
                return n
    return None


def plain(text: str, s: dict) -> str:
    """Functions and globals by their names, except those that this file declares itself"""
    here, members = (set(re.findall(r"\bfn_([0-9a-f]{8})\(", "".join(re.findall(rf"(?ms)^{kind} \{{.*?^\}}", text)))) for kind in ("namespace here", "struct T"))
    if not re.search(r"(?m)^\S.*\bT::fn_", text):      # else the function is a member of this T, whose others it calls by their bare names
        here |= members
    declared = set(re.findall(r"(?m)^(?:extern \"C\" )?\w[\w ]*?[ *]+fn_([0-9a-f]{8})\([^()]*\);", text)) | members - here
    mine = here | declared
    mine |= set(re.findall(r"~?fn_([0-9a-f]{8})", "".join(re.findall(r"(?m)^struct fn_.*$|^fn_.*$", text))))
    own_globals = set(re.findall(r'(?m)^extern "C" .*\bg_([0-9a-f]{8})', text))
    if s["new_classes"]:
        text = re.sub(r"\b([A-Z]\w+)\b(?!\()", lambda m: s["new_classes"].get(m[1], m[1]), text)
    out, at = [], 0
    for m in re.finditer(r"[\w)]->(fn_([0-9a-f]{8}))\b(?!_)", text):             # `((League *)x)->fn_...`: of the common class all the same
        depth, i = 1, m.start()
        if variable := re.search(r"\w+$", text[:i + 1]):
            owner = s["owner_of"].get(m[2])
            if m[2] in mine and owner and re.search(rf"\b{s['new_classes'].get(owner, owner)} \*{variable[0]}\b", text):
                out += [text[at:m.start(1)], s["functions"].get(m[2], m[1])]
                at = m.end(1)
            continue
        while depth and i:
            i -= 1
            depth += (text[i] == ")") - (text[i] == "(")
        if m[2] in mine and (owner := s["owner_of"].get(m[2])) and text.startswith(f"(({s['new_classes'].get(owner, owner)} *)", i):
            out += [text[at:m.start(1)], s["functions"].get(m[2], m[1])]
            at = m.end(1)
    text = "".join(out) + text[at:]
    blocks = [m.span() for m in re.finditer(r"(?ms)^(?:struct T|namespace here) \{.*?^\}", text)]

    def common(m: re.Match) -> bool:
        """Is this the function of the common headers, and not one that the file declares?"""
        if ":" in m[0]:
            return False
        if m[1] not in mine:
            return True
        return m[1] in here and m[1] not in declared and text[m.start() - 1] not in ">." and not any(a <= m.start() < b for a, b in blocks)
    text = re.sub(r"(?<![\w:])(?:here::|T::)?fn_([0-9a-f]{8})\b(?!_)", lambda m: s["functions"].get(m[1], m[0]) if common(m) else m[0], text)
    def of_class(m: re.Match) -> bool:
        owner = s["owner_of"].get(m[1])
        return bool(owner) and re.search(rf"\b{s['new_classes'].get(owner, owner)}::$", text[:m.start()][-60:]) is not None
    text = re.sub(r"(?<=::)fn_([0-9a-f]{8})\b(?!_)", lambda m: s["functions"].get(m[1], m[0]) if of_class(m) else m[0], text)
    return re.sub(r"\bg_([0-9a-f]{8})\b", lambda m: s["new_globals"].get(m[1], m[0]) if m[1] not in own_globals else m[0], text)


def compiled(rows: list[tuple[int, str, str, bool]]) -> list[tuple[bool, str]]:
    import tidy
    return [(good, why) for _, good, why in tidy.compiled(rows)]


def with_headers(folder: str, state: dict) -> None:
    """Compile with the headers of this folder."""
    begin(state)
    usual = match.header.__wrapped__
    kept = {p.name: p.read_text(encoding="utf-8") for p in Path(folder).glob("*.h")}
    match.header = lambda name: kept[name] if name in kept else usual(name)


def state_of(names: Names, texts: dict[str, str]) -> tuple[dict, dict[str, str]]:
    """What the workers need, and the new headers"""
    kept = pickle.loads((HERE.parents[1] / "CM0102/Analysis/readable/tables.pickle").read_bytes())
    import world
    w = world.kept()
    owner_of = {a: owner for a, (_, _, owner, _) in w.signatures.items()}
    globals_ = {}
    for address, word in sorted(names.globals.items()):
        if address in w.globals:
            globals_[address] = next(n for n in (word, *(f"{word}_{k}" for k in range(2, 99))) if n not in {*globals_.values(), *roles.RESERVED, *LIBRARY_NAMES})
    said = "".join(texts.values())
    for a in [a for a in names.functions if f"fn_{a}" not in said]:             # classes.h declares it, or nothing does
        del names.functions[a]
    functions = unique(names, owner_of, {f"{va:08x}": m for va, m in w.modules.items()}, set(globals_.values()))
    parameters = {a: [names.locals[a].get(f"a{i + 1}", "") for i in range(len(ps))] for a, (_, ps, _, _) in w.signatures.items() if a in names.locals}
    parameters = {a: ps for a, ps in parameters.items() if ps and all(ps) and len(set(ps)) == len(ps) and not set(ps) & (roles.RESERVED | set(functions.values()) | set(globals_.values()))}
    table_of = {}
    for _, entries in kept:
        for va in entries:
            if owner := owner_of.get(f"{va:08x}"):
                table_of.setdefault(owner, collections.Counter())[len(entries)] += 1
    table_of = {o: c.most_common(1)[0][0] for o, c in table_of.items()}
    fields = settle_fields(names, texts["records.h"], table_of)
    kinds = {}
    owner = ""
    for line in texts["records.h"].split("\n"):
        if m := re.match(r"struct (\w+) \{$", line):
            owner = m[1]
        elif owner and (m := re.fullmatch(r"    ([A-Z]\w*) \*?(\w+)(?:\[\d+\])?;", line)):
            kinds[owner, m[2]] = m[1]
    called = {f"fn_{a}": n for a, n in functions.items()} | {n: n for n in functions.values()}
    by_name = {f"fn_{a}": ps for a, ps in parameters.items()} | {functions[a]: ps for a, ps in parameters.items() if a in functions}
    state = {"functions": functions, "new_globals": globals_, "new_fields": fields, "fields": kinds, "locals": names.locals, "called": called, "parameters": by_name,
             "globals": {f"g_{a}": k.rstrip("*[]") for a, k in w.globals.items() if k.rstrip("*[]") in w.records}, "records": set(w.records),
             "results": {f"fn_{a}": r.rstrip("*") for a, (r, *_) in w.signatures.items() if r.rstrip("*") in w.records}, "slots": names.slots, "owner_of": owner_of,
             "table_of": table_of,
             "words": {*functions.values(), *globals_.values()} | LIBRARY_NAMES - {"time", "index", "file_name", "file_type", "before", "rename", "remove", "system"}}
    others = {*w.records, "Date"}
    classes = {}
    for old, word in sorted(names.classes.items()):
        if old in w.records and old != word:
            classes[old] = next(n for n in (word, *(f"{word}{k}" for k in range(2, 99))) if n not in others)
            others.add(classes[old])
    state["new_classes"] = classes
    new = {n: header(texts[n], functions, globals_, parameters, fields) for n in ("records.h", "functions.h", "globals.h")}
    game = texts["game.h"]
    game = re.sub(r"\bfn_([0-9a-f]{8})\b", lambda m: functions.get(m[1], m[0]) if owner_of.get(m[1]) == "" else m[0], game)
    new["game.h"] = re.sub(r"\bg_([0-9a-f]{8})\b", lambda m: globals_.get(m[1], m[0]), game)
    for name in new:
        new[name] = re.sub(r"\b([A-Z]\w+)\b", lambda m: classes.get(m[1], m[1]), new[name])
    return state, new


def main() -> None:
    sources, out, given = Path(sys.argv[1]), Path(sys.argv[2]), [Path(p) for p in sys.argv[3:] if p != "--given"]
    names = Names()
    for path in given:
        names.read(path)
    share(names, json.loads((given[0].parent / "twins.json").read_text()) if (given[0].parent / "twins.json").exists() else {},
          pickle.loads((HERE.parents[1] / "CM0102/Analysis/readable/tables.pickle").read_bytes()))
    state, new = state_of(names, {n: (HERE.parent / n).read_text(encoding="utf-8") for n in ("records.h", "functions.h", "globals.h", "game.h")})
    print(f"{len(state['functions'])} functions, {len(state['new_fields'])} fields, {len(state['new_globals'])} globals have a name")
    (out / "headers").mkdir(parents=True, exist_ok=True)
    for name, text in new.items():
        (out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
    originals = {int(p.stem[3:], 16): p for kind in ("plays", "src") for p in (HERE.parent / kind).glob("fn_*.cpp")}
    texts = {va: q for va, p in originals.items() if not sources.is_dir() or (q := next((c for c in (sources / p.parent.name / p.name, p) if c.exists()), None))}
    wanted = {int(p.stem[3:], 16) for p in sources.glob("*/fn_*.cpp")} if "--given" in sys.argv else set(texts)
    texts = {va: texts[va].read_text(encoding="utf-8") for va in sorted(wanted)}
    todo, why = dict.fromkeys(texts, 0), {}
    with ProcessPoolExecutor(14, initializer=with_headers, initargs=(str(out / "headers"), state)) as pool:
        for level in (0, 1, 2, 3):
            jobs = [(va, texts[va] if level < 3 else originals[va].read_text(encoding="utf-8"), level) for va in todo]
            made = dict(zip(todo, pool.map(named, jobs, chunksize=16)))
            rows = [(va, text, originals[va].read_text(encoding="utf-8"), originals[va].parent.name == "src") for va, text in made.items()]
            rows.sort(key=lambda r: len(r[1]))
            batches = [rows[i::max(1, -(-len(rows) // 24))] for i in range(max(1, -(-len(rows) // 24)))]
            said = {r[0]: s for batch, done in zip(batches, pool.map(compiled, batches)) for r, s in zip(batch, done)}
            for va, (good, reason) in said.items():
                if good:
                    path = out / originals[va].parent.name / originals[va].name
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text(made[va], encoding="utf-8", newline="\n")
                else:
                    why[va] = reason
            todo = {va: level + 1 for va, (good, _) in said.items() if not good}
            print(f"level {level}: {len(said)} tried, {len(todo)} go on", flush=True)
            if not todo:
                break
    for va in list(todo)[:40]:
        print(f"  fn_{va:08x} {why[va][:150]}")


if __name__ == "__main__":
    main()
