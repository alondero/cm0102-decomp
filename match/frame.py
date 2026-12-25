"""Repairs for a draft that plays wrongly: whole words for arguments, and one block for the stack.

The drafting tool names a local after its place, `local_230` lies 0x230 bytes below the top. Where it takes one table for two
variables, `local_230` and `local_22e`, a loop over the table reads something else, since the compiler puts the two where it
likes. In one block every plain local lies at its distance in the game's own frame, whatever the tool took it for. The bytes of the function are then not the game's:
this is for a source that has to do the right thing, not for an exact one."""
import re

SIZES = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "float": 4, "double": 8, "s64": 8, "u64": 8}
DECLARED = re.compile(r"^([ \t]+)(" + "|".join(SIZES) + r") (local_([0-9a-f]+)(?:__([0-9a-f]+))?)(\[(\w+)\])?( = [^;{]+)?;$", re.M)


OWN_PLACE = 0x100000        # from here up a local's name says nothing about the game's stack (lift.APART)


def one_frame(source: str) -> str | None:
    """The same source with one block, or None where fewer than two locals can go into it."""
    found = {}
    for m in DECLARED.finditer(source):
        kind, name, at = m[2], m[3], int(m[4], 16) - int(m[5] or "0", 16)
        if at > OWN_PLACE - 0x1000:
            continue
        if at <= 0 or found.setdefault(name, (kind, at, m[7])) != (kind, at, m[7]):
            return None                 # one name, two things
    if len(found) < 2:
        return None
    top = max(at for _, at, _ in found.values()) + 7 & ~7

    def declared(m) -> str:
        if m[3] not in found:
            return m[0]
        return f"{m[1]}{m[3]}{m[8]};" if m[8] else ""
    text = DECLARED.sub(declared, source)

    def used(m) -> str:
        kind, at, many = found[m[0]]
        return f"(*({kind} (*)[{many}])(whole_frame + {top - at}))" if many else f"(*({kind} *)(whole_frame + {top - at}))"
    text = re.sub(r"\b(?:" + "|".join(sorted(map(re.escape, found), key=len, reverse=True)) + r")\b", used, text)
    opened = re.search(r"^[^\n;]*\bfn_[0-9a-f]{8}\([^;{]*\)\n\{\n", text, re.M)
    return None if not opened else text[:opened.end()] + f"    u8 whole_frame[{top}];\n" + text[opened.end():]


SMALL = re.compile(r"(?<=[(,])( ?)[su](?:8|16)(?=[,)])")
CALLED = re.compile(r"^([ \t]*(?:extern \"C\" )?(?:static )?(?:virtual )?[\w ]+[ *](?:__\w+ )?fn_([0-9a-f]{8}))(\([^()]*\));$", re.M)


def whole_words(source: str) -> str:
    """Arguments of 8 and 16 bits are passed as whole words. A callee that reads only the low part gets the same; one that
    takes the address of its argument, as for a date in one word, gets the upper half too, which a short type cuts off."""
    own = re.search(r"^[^\n;]*\bfn_([0-9a-f]{8})\(([^;{]*)\)\n\{\n", source, re.M)
    for name in re.findall(r"\bs16 a(\d+)\b", own[2]) if own else ():      # its own, where it reads the upper half
        if (upper := f"(u32)a{name} >> 16") in source:
            head = own[0].replace(f"s16 a{name}", f"s32 whole_{name}") + f"    s16 a{name} = whole_{name};\n"
            source = source.replace(own[0], head).replace(upper, f"(u32)whole_{name} >> 16")
            declared = re.compile(rf"^(.*\bfn_{own[1]}\()([^()]*)(\);)$", re.M)
            place = [a.split()[-1] for a in own[2].split(", ")].index(f"a{name}")
            source = declared.sub(lambda m: m[1] + ", ".join("s32" if n == place else a for n, a in enumerate(m[2].split(", "))) + m[3], source)
            own = re.search(rf"^[^\n;]*\bfn_({own[1]})\(([^;{{]*)\)\n\{{\n", source, re.M)

    def widened(m) -> str:
        return m[0] if own and m[2] == own[1] else f"{m[1]}{SMALL.sub(lambda s: s[1] + 's32', m[3])};"
    source = CALLED.sub(widened, source)
    for name in re.findall(r"^\s+[su](?:8|16) (early_\d+);", source, re.M):         # an argument worked out before the call
        given = re.findall(rf"\b{name} = ([^;]*);", source)
        if given and all(re.match(r"\*\([su]32 \*\)", g) for g in given):
            source = re.sub(rf"\b[su](?:8|16) {name};", f"s32 {name};", source)
    return source


SEARCH, DATE, OFFER = 0x4F, 0x51, 0x6F        # a search is 79 bytes long; with a date behind it, it is the entry of a list
HEAD = re.compile(r"^[^\n;]*\bfn_[0-9a-f]{8}\([^;{]*\)\n\{\n", re.M)


def top(code: bytes) -> int | None:
    """How far the locals reach down: `local_90` is the lowest place of a frame of 0x90 bytes."""
    m = re.search(rb"\x81\xec(....)|\x83\xec(.)", code[:64], re.S)
    return None if not m else int.from_bytes(m[1] or m[2], "little") + 12 * (b"\x64\x89\x25" in code[:m.start()])


def inside(source: str, name: str, size: int, height: int) -> str:
    """The locals that lie in the record `o_frame_NAME`, as parts of it."""
    parts = {m[3]: (m[2], height - int(m[4], 16) + int(m[5] or "0", 16) - int(name, 16), m[7]) for m in DECLARED.finditer(source) if not m[8]}
    for local, (kind, at, many) in parts.items():
        if SEARCH <= at < size:
            source = re.sub(rf"^[ \t]+{kind} {local}(\[\w+\])?;\n", "", source, flags=re.M)
            place = f"((u8 *)&o_frame_{name} + {at:#x})"
            source = re.sub(rf"\b{local}\b", f"(*({kind} (*)[{many}]){place})" if many else f"(*({kind} *){place})", source)
    return source


def records(source: str, height: int | None = None) -> str:
    """A `Search` and what lies right behind it on the stack as one structure: others get it as one piece."""
    for name in re.findall(r"^[ \t]+Search o_frame_([0-9a-f]+);$", source, re.M):
        start, searched = int(name, 16), re.search(rf"^([ \t]+)Search o_frame_{name};\n", source, re.M)

        def piece(offset: int):
            return re.search(rf"^[ \t]+u8 frame__{start + offset:x}\[(\d+)\];\n", source, re.M)
        dated = re.search(rf"^{searched[1]}Date o_frame_{start + DATE:x};\n", source, re.M)
        between, behind = piece(SEARCH), piece(DATE + 8)
        if not dated and not between or dated and between and int(between[1]) != DATE - SEARCH:
            continue
        fields = ["Search at_0;", f"u8 at_{SEARCH:x}[{DATE - SEARCH if dated else between[1]}];"]
        fields += ["Date at_51;", f"u8 at_59[{max(OFFER - DATE - 8, int(behind[1]) if behind else 0)}];"] if dated else []
        moved = {f"frame__{start + SEARCH:x}": "at_4f"} if between else {}
        moved |= {f"o_frame_{start + DATE:x}": "at_51"} if dated else {}
        moved |= {f"frame__{start + DATE + 8:x}": "at_59"} if dated and behind else {}
        for m in sorted((m for m in (dated, between, behind if dated else None) if m), key=lambda m: -m.start()):
            source = source[:m.start()] + source[m.end():]
        source = source.replace(searched[0], f"{searched[1]}Record_{name} o_frame_{name};\n")
        for old, new in moved.items():
            source = re.sub(rf"\b{old}\b", f"o_frame_{name}.{new}", source)
        if dated and height:
            source = inside(source, name, OFFER, height)
        opened = HEAD.search(source)
        source = f"{source[:opened.start()]}struct Record_{name} {{\n    " + "\n    ".join(fields) + f"\n}};\n\n{source[opened.start():]}"
    return source


IN_PLACE = "inline void *operator new(unsigned int, void *place) { return place; }\n"


def in_place(source: str, name: str, place: str) -> str:
    """Every `Date o_frame_NAME` built at this place of a larger piece."""
    def built(m) -> str:
        return f"{m[1]}Date &o_frame_{name} = *new ({place}) Date{f'({m[2]})' if m[2] else m[3]};"
    source = re.sub(rf"^([ \t]+)Date o_frame_{name}(?: = ([^;]*)|([^;=]*));", built, source, flags=re.M)
    return source if IN_PLACE in source else re.sub(HEAD, lambda m: f"{IN_PLACE}\n{m[0]}", source, count=1)


def declared_first(source: str, line: str) -> str:
    return HEAD.sub(lambda m: m[0] + line, source, count=1)


def dates(source: str) -> str:
    """A `Date` and the bytes right behind it in one piece: a function that fills a record gets the address of the date in front.
    The two names may belong to different blocks of the function, so both stay and share the place."""
    for name in dict.fromkeys(re.findall(r"^[ \t]+Date o_frame_([0-9a-f]+)\b", source, re.M)):
        behind = f"frame__{int(name, 16) + 8:x}"
        if not (piece := re.search(rf"^[ \t]+u8 {behind}\[(\d+)\];\n", source, re.M)):
            continue
        record, many = f"record_{name}", int(piece[1])
        source = source.replace(piece[0], "", 1)
        source = re.sub(rf"\b{behind}\b", f"(*(u8 (*)[{many}])({record} + 8))", source)
        source = declared_first(in_place(source, name, record), f"    u8 {record}[{many + 8}];\n")
    return source


FILED = ("00932c30", "00932e10")       # the game's functions that read and write a file: (buffer, size, count, file)


def in_front(source: str) -> str:
    """A buffer and the `Date` right behind it in one piece, where more is read or written than the buffer holds: a record with a date in it."""
    for piece in re.findall(r"^[ \t]+u8 frame__([0-9a-f]+)\[(\d+)\];\n", source, re.M):
        buffer, many = f"frame__{piece[0]}", int(piece[1])
        name = f"{int(piece[0], 16) + many:x}"
        filed = [int(at or 0) + int(size) for at, size in re.findall(
            rf"\bfn_(?:{'|'.join(FILED)})\(\(u32\)\(?\(u8 \*\)&{buffer}(?: \+ (\d+)\))?, (\d+),", source)]
        behind = re.search(rf"^[ \t]+u8 record_{name}\[(\d+)\];\n", source, re.M)
        if max(filed, default=0) <= many or not (behind or re.search(rf"^[ \t]+Date o_frame_{name}\b", source, re.M)):
            continue
        joined = f"joined_{piece[0]}"
        size = max(*filed, many + (int(behind[1]) if behind else 8))
        source = re.sub(rf"^[ \t]+u8 {buffer}\[\d+\];\n", "", source, flags=re.M)
        source = re.sub(rf"\b{buffer}\b", f"(*(u8 (*)[{many}]){joined})", source)
        if behind:
            source = re.sub(rf"\brecord_{name}\b", f"({joined} + {many})", source.replace(behind[0], "", 1))
        source = in_place(source, name, f"({joined} + {many})")
        source = declared_first(source, f"    u8 {joined}[{size}];\n")
    return source


def careful(source: str, height: int | None = None) -> str:
    """The form for a draft that plays wrongly: whole words for arguments, one block for the stack. `height`: the size of the game's frame."""
    source = in_front(dates(records(whole_words(source), height)))
    return one_frame(source) or source
