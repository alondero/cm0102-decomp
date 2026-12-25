"""Compare the saved games of two rig runs (ADR 0036: equal outside a mask of fields two originals differ in).

The container, from the original's save routines (fn_009326e0 open, fn_00932e10 write, fn_00932b00 close,
fn_00932c30 read) and checked on real saves. All integers are little-endian u32.

- Header, 12 bytes: form (4 = run-length encoded members, 3 = stored as they are), version, member count.
- Directory: 1,000 entries of 268 bytes: member offset in the file, member size (decoded), 260-byte name.
- Members, back to back from byte 268012. Each is encoded on its own: a byte up to 0x80 is itself; a byte
  n above 0x80 repeats the byte after it n - 0x80 times (at most 127).

The original also reads forms 1 and 2 (a 250-entry directory); they are refused here. What a member's bytes
mean is mostly not known here, so a difference is a block (a member, or "directory") and an offset in it: the
decoded offset in a member, the file offset in the directory. Member offsets follow from the stored lengths
and are left out of the directory comparison.

A mask excuses two things. `ranges` are the bytes that differed between runs of the original. `explained`
are ranges written to disk without ever having been set (`_EXPLAINED`), so they hold whatever memory held
before: excused whether or not the sampled runs happened to differ there. `fields` excuses nothing: it names
the clock fields (`_FIELDS`), so that a range inside one says what it is and every comparison lists its value.

A mask holds only for the input of the runs it was made from, which each run records (`rig.run_inputs`).
"""
from __future__ import annotations

import hashlib
import json
import os
import re
import shutil
import struct
from pathlib import Path

from . import env

MASK_SCHEMA = "cmre-rig-save-mask/3"  # 2 excused any clock value and applied to any input; 1, bytes it can set
HEADER = struct.Struct("<3I")
ENTRY = struct.Struct("<2I260s")
ENTRIES = 1000
DATA_START = HEADER.size + ENTRY.size * ENTRIES
RAW, ENCODED = 3, 4
NAMED = 20  # differences listed per comparison
SAVE_SECONDS = 300  # an `expect_save` step's wait for its save
SAVE_SETTLE = 3  # seconds a written save must keep its size and time, the game at rest where that is known
# game.cfg as fn_005d72c0 reads it: u32 magic, two u32s, a byte, a word, then a 260-byte save folder, used up to
# its NUL when it is a folder (else the game takes one of its own).
CFG, CFG_BYTES, CFG_MAGIC, FOLDER_AT, FOLDER_BYTES = "game.cfg", 535, 0x1553117C, 15, 260
SAVE_FOLDER = "saves"  # each run's own, in its game copy
OWN_FOLDER = f".\\{SAVE_FOLDER}\\"  # relative, so every run stores the same text in memory and in the save
VERDICTS = ("identical", "match-with-mask", "unchecked", "differs")  # worst last

_TOKEN = re.compile(rb"([\x81-\xff].?)", re.DOTALL)
# a repeat, or a byte that cannot stand for itself: everything else is stored as it is
_REPEATED = re.compile(rb"(.)\1+|[\x81-\xff]", re.DOTALL)
_EXPANDED: dict[bytes, bytes] = {}
_ENCODED: dict[bytes, bytes] = {}


class SaveError(Exception):
    pass


def decode(stored: bytes) -> bytes:
    parts = _TOKEN.split(stored)
    for i in range(1, len(parts), 2):
        token = parts[i]
        out = _EXPANDED.get(token)
        if out is None:
            if len(token) != 2:
                raise SaveError("the data ends inside a run")
            out = _EXPANDED[token] = token[1:] * (token[0] - 0x80)
        parts[i] = out
    return b"".join(parts)


def encode(data: bytes) -> bytes:
    """What the original writes for `data`: runs of at most 127, a single byte up to 0x80 as itself."""
    return _REPEATED.sub(_encoded, data)


def _encoded(match: re.Match) -> bytes:
    run = match.group()
    out = _ENCODED.get(run)
    if out is None:
        whole, rest = divmod(len(run), 127)
        byte = run[:1]
        out = (b"\xff" + byte) * whole
        if rest:
            out += byte if rest == 1 and byte[0] <= 0x80 else bytes((0x80 + rest,)) + byte
        _ENCODED[run] = out
    return out


class Save:
    def __init__(self, data: bytes):
        if len(data) < DATA_START:
            raise SaveError(f"{len(data)} bytes: shorter than the header and directory")
        self.form, self.version, count = HEADER.unpack_from(data)
        if self.form not in (RAW, ENCODED) or count > ENTRIES:
            raise SaveError(f"form {self.form} with {count} members is not a layout this reads")
        rows = [ENTRY.unpack_from(data, HEADER.size + ENTRY.size * i) for i in range(count)]
        directory = bytearray(data[:DATA_START])
        for i in range(count):
            struct.pack_into("<I", directory, HEADER.size + ENTRY.size * i, 0)
        self.directory = bytes(directory)
        offsets = [offset for offset, _, _ in rows] + [len(data)]
        if offsets[0] != DATA_START or offsets != sorted(offsets):
            raise SaveError("member offsets do not run from the end of the directory to the end of the file")
        self.names = [name.split(b"\0")[0].decode("latin-1") for _, _, name in rows]
        if len(set(self.names)) != len(self.names):
            raise SaveError("two members have one name")
        self.sizes = [size for _, size, _ in rows]
        self.stored = [data[offsets[i]:offsets[i + 1]] for i in range(count)]

    def member(self, i: int) -> bytes:
        try:
            out = self.stored[i] if self.form == RAW else decode(self.stored[i])
        except SaveError as exc:
            raise SaveError(f"{self.names[i]}: {exc}") from exc
        if len(out) != self.sizes[i]:
            raise SaveError(f"{self.names[i]}: {len(out)} bytes where the directory says {self.sizes[i]}")
        return out

    def structure(self) -> dict:
        return {"form": self.form, "version": self.version,
                "members": [[name, size] for name, size in zip(self.names, self.sizes)]}


def _structure_difference(a: dict, b: dict) -> str | None:
    if a == b:
        return None
    for key in ("form", "version"):
        if a[key] != b[key]:
            return f"{key} {a[key]} and {b[key]}"
    one, two = dict(a["members"]), dict(b["members"])
    if list(one) != list(two):
        return (f"members: {len(one)} and {len(two)}; only in the first {sorted(set(one) - set(two))[:5]}, "
                f"only in the second {sorted(set(two) - set(one))[:5]}")
    return "member sizes: " + ", ".join(f"{name} {one[name]} and {two[name]}"
                                        for name in [n for n in one if one[n] != two[n]][:5])


def _ranges(offsets) -> list[tuple[int, int]]:
    """(offset, length) of each unbroken stretch of the sorted `offsets`."""
    import numpy as np
    if not len(offsets):
        return []
    breaks = np.flatnonzero(np.diff(offsets) > 1) + 1
    return [(int(part[0]), len(part)) for part in np.split(offsets, breaks)]


def _differing(a: bytes, b: bytes):
    import numpy as np
    return np.flatnonzero(np.frombuffer(a, np.uint8) != np.frombuffer(b, np.uint8))


# general.dat: a u32, then 0xf74 bytes of a stack buffer the save routine never clears (0x82e7ab), filled by
# fn_00591f80. That writes three strings, then 16 manager slots of two 60-byte strings each.
BLOCK_AT, BLOCK_BYTES = 4, 0xf74
BLOCK_STRINGS = ((0, 1000), (1000, 1000), (2000, 20))
SLOT_AT, SLOT_BYTES, SLOTS, NAME_BYTES = 0x7e4, 0x78, 16, 60
# index.dat: after the flag byte at 1482, fn_0052dad0 writes 0x1cc bytes of its stack it never stores to.
INDEX_FLAG, INDEX_UNSET = 1482, 0x1cc
# staff history.tmp: 53-byte records and a u32 link. fn_0086bdd0 and fn_0086c000 build those of types 3 and 4
# on the stack and store nothing to bytes 25-52 (their last store, to bytes 21-24, runs with an argument pushed).
HISTORY_RECORD, HISTORY_TYPE, HISTORY_TYPES, HISTORY_UNSET = 57, 12, (3, 4), ((25, 28),)
# Season records, types 0 and 1: fn_0086a800 and fn_0086b0b0 make them on the stack, call the date constructor
# 0x54a110, copy the date, store the type and the club (in the staff file's records also the staff id) and hand the
# buffer to fn_0058e340, which writes it as it is and adds the link. club history.tmp: 49-byte records and a link.
SEASON_TYPES = (0, 1)
CLUB_RECORD, CLUB_TYPE = 53, 8
# The other record types are also built on the stack and handed to fn_0058e340 as they are. Each value is the
# first byte after the last one that the type's writer stores; nothing from there to the link is set. Writers:
# 2 fn_0086b710, 5 fn_00868c50, 8 fn_00869480, 9 fn_0086a1c0, 50 fn_0086c730, 52 fn_0086c390, 100 and 102
# fn_0086cd70, 150-151 fn_00869aa0. No other history writer stores these types. A type is listed only once two runs
# of the original on one input have been seen to differ in the range (docs/agent/RIG.md has the places).
STAFF_UNSET_FROM = {2: 17, 5: 17, 8: 17, 9: 17, 50: 25, 52: 29, 100: 45, 102: 29, 150: 17, 151: 33}
CLUB_UNSET_FROM = {2: 13, 8: 13, 9: 13, 150: 29}
# match_stats_matches.tmp: 3,450-byte records, each a heap block (operator new, not cleared) that fn_00729820 writes
# whole. Two teams of twenty player entries follow the header. The constructor stores bytes 20 to 27 of an entry
# (0x54a110). For an empty one (id -1) fn_00729ff0 stores the id and bytes 28 to 30, then skips the rest
# (0x0072a867).
MATCH_RECORD, MATCH_TEAM_AT, MATCH_TEAM, MATCH_TEAMS = 3450, 0x11f, 0x625, 2
MATCH_ENTRY_AT, MATCH_ENTRY, MATCH_ENTRIES = 0x71, 0x49, 20
MATCH_UNSET = ((4, 16), (31, 42))


# fn_00591f80 stores the play-time total there as a dword (`mov [esi+0xf6c], ecx` at 0x592227): the saved total
# plus time() now, less time() at the last load or save.
PLAYED_AT, PLAYED_BYTES = 0xf6c, 4
NEVER_SET, CLOCK = "never set", "clock"
STAFF_BYTES, STAFF_HUMAN = 110, 0x5f
# One bit that both games may hold otherwise, only at offsets a run of the original shows to take it from the stack:
# fn_004cda70 copies its stack contract's byte +0x35 whole (0x004ce30d..0x004ce345) and no code sets that byte first,
# so bit 0x40 is what an earlier frame left. It is not the same in every run of the original. The proof is a run
# that pins the byte to 0x40 right after the constructor (and, for offsets where an original had the bit set, one
# that pins it to 0): where the two differ by that bit alone, the contract took it from that read.
STALE_MEMBER, STALE_BIT, STALE_PIN = "contract.dat", 0x40, "0x004cdaa0"
CONTRACT_BYTES, CONTRACT_FLAG = 111, 0x35
STALE_SLOT = 0x6D                    # the pinned byte's ESP displacement at STALE_PIN
STALE_REASON = "bit 0x40 of contract+0x35: fn_004cda70 takes it from a stack byte it never sets (0x004cdaa0)"
# what a run's recorded input must name (`rig.run_inputs`, the parts of `rig.reference_key`)
INPUT_PARTS = frozenset({"base", "saves", "steps", "pins", "shim", "controls", "options"})


def _general(data: bytes):
    """Each string is stored up to its NUL, once, in address order, and nothing bounds it to its cell (the
    formatter fn_0053dba0 is told 200 bytes for a 60-byte one). One that ran past its cell leaves no NUL in
    it, and what follows may be stored bytes, so nothing is excused from that cell on. Past a cell's first NUL
    nothing is stored, with a manager in the slot or without one (`_no_manager` covers a slot without)."""
    if len(data) < BLOCK_AT + BLOCK_BYTES:
        return
    reason = "stack bytes past a string's end: fn_00591f80 writes up to the NUL, 0x82e7ab never clears the buffer"
    cells = [*BLOCK_STRINGS, *((SLOT_AT + slot * SLOT_BYTES + at, NAME_BYTES)
                               for slot in range(SLOTS) for at in (0, NAME_BYTES))]
    for start, size in cells:
        end = BLOCK_AT + start + size
        nul = data.find(0, BLOCK_AT + start, end)
        if nul < 0:
            return
        yield nul + 1, end - nul - 1, reason


def _no_manager(save, data: bytes):
    """The second field of each slot shown to have no manager: fn_00591f80 writes a slot's names
    only where its staff record says a human manages (byte 0x5f is 1; slot 0 is the last record of staff.dat, slot 1
    the one before), and otherwise only the first field's NUL. A manager with an empty name leaves that NUL too and
    does write the second field, so the name alone does not tell. Nothing reads these names: the loader at 0x82ad10
    takes the play time, the save check at 0x838eb0 the version string, the other readers four bytes."""
    if "staff.dat" not in save.names or len(data) < BLOCK_AT + BLOCK_BYTES:
        return
    staff = save.member(save.names.index("staff.dat"))
    count = len(staff) // STAFF_BYTES
    if len(staff) % STAFF_BYTES or count < SLOTS:
        return
    for slot in range(SLOTS):
        record, first = (count - 1 - slot) * STAFF_BYTES, BLOCK_AT + SLOT_AT + slot * SLOT_BYTES
        if struct.unpack_from("<I", staff, record)[0] != count - 1 - slot:
            return  # not the layout this was read from
        if staff[record + STAFF_HUMAN] != 1 and not data[first]:
            yield first + NAME_BYTES, NAME_BYTES, ("a slot with no manager: fn_00591f80 never writes its second field, and "
                                          "nothing reads it")


def _played(data: bytes):
    if len(data) >= BLOCK_AT + BLOCK_BYTES:
        yield (BLOCK_AT + PLAYED_AT, PLAYED_BYTES,
               "play time in seconds, stored by fn_00591f80 at 0x592227 from time(): it follows the clock")


def _index(data: bytes):
    if len(data) >= INDEX_FLAG + 1 + INDEX_UNSET and data[INDEX_FLAG] == 1:
        yield INDEX_FLAG + 1, INDEX_UNSET, "stack buffer that fn_0052dad0 writes to the file without storing to it"


def _records(data: bytes, size: int):
    """The offsets of the `size`-byte records of a linked history file, or none if the links do not fit that size."""
    if len(data) % size:
        return range(0)
    # fn_0058e340 appends a record with link -1 and points an earlier record's link at it: any other link
    # means these are not records of this size, starting where they are read
    for at in range(0, len(data), size):
        link = struct.unpack_from("<i", data, at + size - 4)[0]
        if link != -1 and not (at < link < len(data) and link % size == 0):
            return range(0)
    return range(0, len(data), size)


def _season_tail(at: int, size: int, kind_at: int):
    """What neither writer of a season record stores: everything between the club (the four bytes after the type)
    and the link."""
    start = kind_at + 5
    return at + start, size - 4 - start, "bytes of a type 0 or 1 record that fn_0086a800 and fn_0086b0b0 never set"


def _match_tail(at: int, size: int, start: int):
    return at + start, size - 4 - start, "bytes past the last one that the writer of this record type stores"


def _match_stats(data: bytes):
    if len(data) % MATCH_RECORD:
        return
    for record in range(0, len(data), MATCH_RECORD):
        for team in range(MATCH_TEAMS):
            first = record + MATCH_TEAM_AT + team * MATCH_TEAM + MATCH_ENTRY_AT
            for at in range(first, first + MATCH_ENTRIES * MATCH_ENTRY, MATCH_ENTRY):
                if data[at:at + 4] == b"\xff\xff\xff\xff":
                    for offset, length in MATCH_UNSET:
                        yield at + offset, length, "bytes of an empty player entry that nothing stores (0x0072a867)"


def _staff_history(data: bytes):
    for at in _records(data, HISTORY_RECORD):
        if data[at + HISTORY_TYPE] in HISTORY_TYPES:
            for offset, length in HISTORY_UNSET:
                yield at + offset, length, "fields of a type 3 or 4 record that fn_0086bdd0 and fn_0086c000 never set"
        elif data[at + HISTORY_TYPE] in SEASON_TYPES:
            yield _season_tail(at, HISTORY_RECORD, HISTORY_TYPE)
        elif data[at + HISTORY_TYPE] in STAFF_UNSET_FROM:
            yield _match_tail(at, HISTORY_RECORD, STAFF_UNSET_FROM[data[at + HISTORY_TYPE]])


def _club_history(data: bytes):
    for at in _records(data, CLUB_RECORD):
        if data[at + CLUB_TYPE] in SEASON_TYPES:
            yield _season_tail(at, CLUB_RECORD, CLUB_TYPE)
        elif data[at + CLUB_TYPE] in CLUB_UNSET_FROM:
            yield _match_tail(at, CLUB_RECORD, CLUB_UNSET_FROM[data[at + CLUB_TYPE]])


_EXPLAINED = {"general.dat": _general, "index.dat": _index, "staff history.tmp": _staff_history,
              "club history.tmp": _club_history, "match_stats_matches.tmp": _match_stats}  # never set
_FIELDS = {"general.dat": _played}  # clock fields


def _never_set(save: Save, block: str, codes: dict):
    """For each byte of a member, which rule says this save's writer never set it (0: none). A history record's
    rule goes with its type, so two saves agree on a byte only where their records are of one type."""
    import numpy as np
    data = save.member(save.names.index(block))
    out = np.zeros(len(data), dtype=np.int32)
    size, kind_at = {"staff history.tmp": (HISTORY_RECORD, HISTORY_TYPE),
                     "club history.tmp": (CLUB_RECORD, CLUB_TYPE)}.get(block, (None, None))
    more = _no_manager(save, data) if block == "general.dat" else ()
    for offset, length, reason in [*_EXPLAINED[block](data), *more]:
        kind = data[offset - offset % size + kind_at] if size else None
        out[offset:offset + length] = codes.setdefault((reason, kind), len(codes) + 1)
    return out


def _explained(saves: list) -> list[dict]:
    """The explained ranges every one of these originals has."""
    import numpy as np
    out = []
    for i, block in enumerate(saves[0].names):
        rule = _EXPLAINED.get(block)
        if rule is None:
            continue
        common: dict[str, object] = {}
        for n, save in enumerate(saves):
            data = save.member(i)
            found: dict[str, object] = {}
            more = _no_manager(save, data) if block == "general.dat" else ()
            for offset, length, reason in [*rule(data), *more]:
                found.setdefault(reason, np.zeros(len(data), dtype=bool))[offset:offset + length] = True
            common = found if not n else {key: at & found[key] for key, at in common.items() if key in found}
        for reason, at in common.items():
            out += [{"block": block, "offset": offset, "length": length, "kind": NEVER_SET, "reason": reason}
                    for offset, length in _ranges(np.flatnonzero(at))]
    return sorted(out, key=lambda row: (saves[0].names.index(row["block"]), row["offset"]))


def _clock_fields(save: Save) -> list[dict]:
    return [{"block": block, "offset": offset, "length": length, "kind": CLOCK, "reason": reason}
            for i, block in enumerate(save.names) if block in _FIELDS
            for offset, length, reason in _FIELDS[block](save.member(i))]


# files whose records keep their place within a season: (record size, leading bytes that name the record)
CARRIED_RECORDS = {"staff history.tmp": (HISTORY_RECORD, HISTORY_TYPE + 1),
                   "club history.tmp": (CLUB_RECORD, CLUB_TYPE + 1),
                   "match_stats_matches.tmp": (MATCH_RECORD, 16)}


def _contracts_alike(at: int, x: bytes, y: bytes) -> bool:
    """Whether the two games' contracts at `at` are equal apart from the stale bit."""
    one, two = (data[at:at + CONTRACT_BYTES] for data in (x, y))
    if at < 0 or len(one) != CONTRACT_BYTES or len(two) != CONTRACT_BYTES:
        return False
    other = bytearray(two)
    if (one[CONTRACT_FLAG] ^ two[CONTRACT_FLAG]) == STALE_BIT:
        other[CONTRACT_FLAG] ^= STALE_BIT
    return one == bytes(other)


def _carried(block: str, offsets, x: bytes, y: bytes, was_x: bytes, was_y: bytes) -> list[int]:
    """The offsets at which the two games still hold what the saves they started from hold, where those differed:
    each game's byte unchanged, in the same record. A record of a history file is the same one while its leading
    bytes are unchanged; a contract counts only while the two games' records are equal apart from the stale bit,
    at the start and at the end (the game clears a released contract's id, so the id cannot name it)."""
    if block == STALE_MEMBER:
        size = name = None
    elif block in CARRIED_RECORDS:
        size, name = CARRIED_RECORDS[block]
    else:
        return []                                 # where its records start is not known
    out = []
    for i in (int(i) for i in offsets):
        if i >= min(len(was_x), len(was_y)) or was_x[i] == was_y[i] or x[i] != was_x[i] or y[i] != was_y[i]:
            continue
        if block == STALE_MEMBER:
            at = i - CONTRACT_FLAG
            if x[i] ^ y[i] != STALE_BIT or not (_contracts_alike(at, x, y) and _contracts_alike(at, was_x, was_y)):
                continue
        else:
            at = i - i % size
            if x[at:at + name] != was_x[at:at + name] or y[at:at + name] != was_y[at:at + name]:
                continue
        out.append(i)
    return out


def _contract_bit(offset: int, x: bytes, y: bytes, how: str) -> dict:
    """Names the contract whose flag byte (+0x35) differs in the stale bit: its first dword in each save."""
    at = offset - 0x35
    ids = [int.from_bytes(data[at:at + 4], "little", signed=True) if at >= 0 else None for data in (x, y)]
    return {"offset": offset, "record_at": at, "id_a": ids[0], "id_b": ids[1], "how": how}


def _outside(offsets, spans):
    """Which of `offsets` lie in none of the (offset, length) spans."""
    import numpy as np
    keep = np.ones(len(offsets), dtype=bool)
    for offset, length in spans:
        keep &= (offsets < offset) | (offsets >= offset + length)
    return keep


def _clock_values(a: Save, b: Save, rows: list) -> list[dict]:
    """Each clock field with its value in both saves."""
    out = []
    for row in rows:
        i = a.names.index(row["block"])
        span = slice(row["offset"], row["offset"] + row["length"])
        out.append({**row, **{key: int.from_bytes(save.member(i)[span], "little")
                              for key, save in (("a", a), ("b", b))}})
    return out


def _by_block(rows: list) -> dict:
    out: dict[str, list] = {}
    for row in rows:
        out.setdefault(row["block"], []).append((row["offset"], row["length"]))
    return out


def _blocks(a: Save, b: Save):
    """(block name, first's bytes, second's) for every block that differs, decoding each member of both
    (a member stored alike is decoded once). Saves of one structure only."""
    if a.directory != b.directory:
        yield "directory", a.directory, b.directory
    for i, name in enumerate(a.names):
        one = a.member(i)
        if a.stored[i] == b.stored[i]:
            continue
        two = b.member(i)
        if a.form == ENCODED and (one == two or encode(one) != a.stored[i] or encode(two) != b.stored[i]):
            raise SaveError(f"{name}: stored otherwise than the original encodes it")
        yield name, one, two


RULES = env.digest(Path(__file__))[:16]  # which state of these rules wrote a mask: any change refuses older ones


def _valid(mask) -> None:
    """Refuse anything but a whole mask of this schema, before any of it is used."""
    def rows(name: str, *more: str) -> bool:
        return all(isinstance(row["block"], str) and all(type(row[key]) is int and row[key] >= 0
                                                          for key in ("offset", "length"))
                   and all(isinstance(row[key], str) for key in more) for row in mask[name])
    try:
        if mask["schema"] != MASK_SCHEMA:
            raise SaveError(f"not a save mask of schema {MASK_SCHEMA}: make it again with savemask")
        if mask.get("rules") != RULES:
            raise SaveError("the mask was written by other rules of this tool: make it again with savemask")
        whole = (isinstance(mask["exe_sha256"], str) and INPUT_PARTS <= set(mask["inputs"])
                 and isinstance(mask["structure"]["members"], list) and {"form", "version"} <= set(mask["structure"])
                 and rows("ranges", "cause") and rows("explained", "kind", "reason")
                 and rows("fields", "kind", "reason")
                 and all(row["kind"] == NEVER_SET for row in mask["explained"])
                 and all(row["kind"] == CLOCK for row in mask["fields"])
                 and all(row["block"] == STALE_MEMBER and row["bit"] == STALE_BIT and type(row["offset"]) is int
                         for row in mask.get("stale_bits", [])))
    except (KeyError, TypeError) as exc:
        raise SaveError(f"not a whole save mask: {type(exc).__name__} {exc}") from exc
    if not whole:
        raise SaveError("not a whole save mask")


def _game_of(save: Path) -> Path:
    """The game folder of a save: its own folder, or the one above its save folder."""
    game = save.resolve().parent
    return game.parent if game.name == SAVE_FOLDER and not (game / "cm0102.exe").is_file() else game


def _run_input(save: Path) -> dict:
    """The input recorded by the run that wrote `save`. The run report beside its game folder (game-TAG and
    run-TAG.json, as the rig lays them out) must have an `expect_save` row for exactly these bytes, which a
    save copied or edited into a game folder has not."""
    game = _game_of(save)
    report = game.parent / f"run-{game.name.removeprefix('game-')}.json"
    try:
        read = json.loads(report.read_text(encoding="utf-8"))
        wrote = env.digest(save) in {row["save"]["sha256"] for row in read["scenario"]["log"] if "save" in row}
    except (OSError, ValueError, KeyError, TypeError):
        wrote = False
    if not wrote:
        raise SaveError(f"{save}: its run report does not say the run wrote it (the scenario needs an "
                        "expect_save step, and run-TAG.json must be beside the game folder game-TAG)")
    inputs = (read.get("rig") or {}).get("inputs")
    if not isinstance(inputs, dict) or not INPUT_PARTS <= set(inputs):
        raise SaveError(f"{save}: its run report does not record the run's input; run it again")
    return {key: value for key, value in inputs.items() if key not in ("key", "name")}


def _input_difference(a: dict, b: dict) -> str:
    return ", ".join(sorted(key for key in set(a) | set(b) if a.get(key) != b.get(key)))


def _check_mask(mask: dict, structure: dict, saves: list[Path], stands: dict | None = None) -> None:
    _valid(mask)
    if mask["exe_sha256"] != env.TARGET_SHA256:
        raise SaveError("the mask was not made with the pinned original executable")
    for save in saves:
        inputs = _run_input(save)
        if held := (stands or {}).get(_game_of(save)):     # the game started from a save of its own (rig.parity)
            given, meant = held
            if all(inputs.get(key) == value for key, value in given.items()):
                inputs = {**inputs, **meant}
        other = _input_difference(mask["inputs"], inputs)
        if other:
            raise SaveError(f"{save}: the mask was made from another input (differs in {other})")
    if _structure_difference(mask["structure"], structure):
        raise SaveError("the mask is for another block structure: "
                        + _structure_difference(mask["structure"], structure))


def compare(a: Path, b: Path, *, mask: dict | None = None, stands: dict | None = None,
            start: tuple | None = None) -> dict:
    """Verdict `identical`, `match-with-mask`, `differs` or, with a save missing, `unchecked`.

    `start` is (the save `a`'s game started from, the save `b`'s started from, the mask those two match under),
    for games that each went on from their own save: a byte the two starting saves differed in, unchanged in both
    games, is carried (`_carried`), and the play time must differ by what it differed at the start."""
    a, b = Path(a), Path(b)
    out: dict = {"a": str(a), "b": str(b)}
    missing = [str(p) for p in (a, b) if not p.is_file()]
    if missing:
        return {**out, "verdict": "unchecked", "reason": f"no save at {', '.join(missing)}"}
    data = [a.read_bytes(), b.read_bytes()]
    out["raw_identical"] = data[0] == data[1]
    out["sizes"] = [len(d) for d in data]
    try:
        one = Save(data[0])
        two = Save(data[1])
        reason = _structure_difference(one.structure(), two.structure())
        if reason:
            return {**out, "verdict": "differs", "reason": reason}
        if mask is not None:
            _check_mask(mask, one.structure(), [a, b], stands)
        was = {}
        if start is not None:
            if mask is None:
                raise SaveError("carried bytes are judged only under a mask")
            first, second, start_mask = start
            for save, began_from in ((a, Path(first)), (b, Path(second))):
                held = _run_input(save).get("saves", {}).get(began_from.name)
                if not began_from.is_file() or held != env.digest(began_from):
                    raise SaveError(f"{save}: its run did not start from {began_from}")
            began = compare(first, second, mask=start_mask)
            if began["verdict"] not in ("identical", "match-with-mask"):
                raise SaveError("the starting saves do not match under their mask: "
                                f"{began.get('reason') or began['verdict']}")
            was_one, was_two = Save(Path(first).read_bytes()), Save(Path(second).read_bytes())
            was = {block: (x, y) for block, x, y in _blocks(was_one, was_two)}
        carried, bits = [], []
        out["members"] = len(one.names)
        sampled = _by_block((mask or {}).get("ranges", []))
        unset = _by_block((mask or {}).get("explained", []))
        timed = _by_block((mask or {}).get("fields", []))
        if mask is not None:
            out["clock"] = _clock_values(one, two, mask["fields"])
        found, outside, masked, explained, clocked, stale = [], 0, 0, 0, 0, 0
        where: dict[str, int] = {}      # every member that differs, where `found` stops at the first places
        held = {row["offset"] for row in (mask or {}).get("stale_bits", [])}
        for block, x, y in _blocks(one, two):
            offsets = _differing(x, y)
            if block == STALE_MEMBER and held:
                allowed = [int(i) for i in offsets if int(i) in held and x[int(i)] ^ y[int(i)] == STALE_BIT]
                stale += len(allowed)
                offsets = offsets[_outside(offsets, [(i, 1) for i in allowed])]
                bits += [_contract_bit(i, x, y, "proof run") for i in allowed]
            left = offsets
            if block in unset and block in _EXPLAINED:
                # the mask's range, and only where the two saves compared here both leave the byte unset
                codes: dict = {}
                mine, theirs = (_never_set(save, block, codes)[offsets] for save in (one, two))
                left = offsets[_outside(offsets, unset[block]) | (mine != theirs) | (mine == 0)]
            explained += len(offsets) - len(left)
            offsets = left
            if start is not None:  # the play time has a rule of its own, below
                offsets = offsets[_outside(offsets, timed.get(block, []))]
            if block in was:
                same = _carried(block, offsets, x, y, *was[block])
                record = CARRIED_RECORDS.get(block, (None,))[0]
                carried += [{"block": block, "offset": i, "a": x[i:i + 1].hex(), "b": y[i:i + 1].hex(),
                             **({"record": i // record} if record else {})} for i in same]
                bits += [_contract_bit(i, x, y, "carried") for i in same if block == STALE_MEMBER]
                offsets = offsets[_outside(offsets, [(i, 1) for i in same])]
            keep = _outside(offsets, sampled.get(block, []))
            in_clock = ~_outside(offsets, timed.get(block, []))
            clocked += int((~keep & in_clock).sum())
            masked += int((~keep & ~in_clock).sum())
            outside += int(keep.sum())
            if keep.any():
                where[block] = int(keep.sum())
            if block == STALE_MEMBER:
                bits += [_contract_bit(int(i), x, y, "sampled") for i in offsets[~keep]
                         if x[int(i)] ^ y[int(i)] == STALE_BIT]
            for offset, length in _ranges(offsets[keep])[:NAMED - len(found)]:
                shown = slice(offset, offset + min(length, 16))
                found.append({"block": block, "offset": offset, "length": length,
                              "a": x[shown].hex(), "b": y[shown].hex()})
        if start is not None:
            now, then = (_clock_values(*pair, mask["fields"]) for pair in ((one, two), (was_one, was_two)))
            for end, began in zip(now, then):
                drift, meant = ((row["b"] - row["a"]) % 2 ** (8 * row["length"]) for row in (end, began))
                x, y = (end[key].to_bytes(end["length"], "little") for key in ("a", "b"))
                if drift != meant:
                    outside += end["length"]
                    where[end["block"]] = where.get(end["block"], 0) + end["length"]
                    found.insert(0, {"block": end["block"], "offset": end["offset"], "length": end["length"],
                                     "a": x.hex(), "b": y.hex(),
                                     "reason": f"play time differs by {drift}, by {meant} at the start"})
                else:
                    clocked += sum(p != q for p, q in zip(x, y))
    except SaveError as exc:
        return {**out, "verdict": "differs", "reason": str(exc)}
    if bits:
        out["contract_bit"] = sorted(bits, key=lambda row: row["offset"])
    if start is not None:
        out["carried"] = carried
    if mask is not None:
        out["mask_bytes"] = sum(row["length"] for row in mask["ranges"])
        out["masked_bytes"] = masked
        out["explained_bytes"] = sum(row["length"] for row in mask.get("explained", []))
        out["explained_differing_bytes"] = explained
        out["clock_differing_bytes"] = clocked
        out["stale_bit_differing_bytes"] = stale
    if outside:
        return {**out, "verdict": "differs", "differing_bytes": outside, "differing_blocks": where,
                "differences": found}
    return {**out, "verdict": "match-with-mask" if masked or explained or clocked or stale or carried
            else "identical"}


def _pin_rows(save: Path) -> dict:
    """VA -> (ESP displacement, value, size, hits) of the pins the run that wrote `save` reports."""
    game = _game_of(save)
    report = json.loads((game.parent / f"run-{game.name.removeprefix('game-')}.json").read_text(encoding="utf-8"))
    return {row["va"]: (row.get("esp_disp"), row.get("value"), row.get("size"), row.get("hits"))
            for row in report["rig"].get("pins", [])}


def _stale_bits(proofs: list[Path], originals: list[Path], inputs: dict) -> list[dict]:
    """The offsets of STALE_MEMBER shown to hold the stale bit: `proofs` is the run that pinned the byte to STALE_BIT
    and, optionally, the one that pinned it to 0. The first is read against the first original and the second."""
    opened = []
    catalogue = {va: row[:3] for va, row in _pin_rows(originals[0]).items()}
    for path, value in zip(proofs, (STALE_BIT, 0)):
        game = _game_of(path)
        exe = game / "cm0102.exe"
        if not exe.is_file() or env.digest(exe) != env.TARGET_SHA256:
            raise SaveError(f"{path}: not saved by a run of the pinned original")
        other = _run_input(path)
        if differs := _input_difference({**inputs, "pins": None}, {**other, "pins": None}):
            raise SaveError(f"{path}: made from another input than the originals (differs in {differs})")
        rows = _pin_rows(path)
        disp, wrote, size, hits = rows.pop(STALE_PIN, (None, None, None, 0))
        if not hits:
            raise SaveError(f"{path}: its run never applied a pin at {STALE_PIN}")
        if (size, int(disp, 16), int(wrote, 16)) != (1, STALE_SLOT, value):
            raise SaveError(f"{path}: its pin at {STALE_PIN} is {wrote} in {size} bytes at {disp}, not {value:#x} "
                            f"in 1 byte at {STALE_SLOT:#x}")
        if {va: row[:3] for va, row in rows.items()} != catalogue:
            raise SaveError(f"{path}: its other pins are not the ones the compared runs used")
        opened.append(Save(path.read_bytes()))
    with_bit = opened[0]
    proven: set[int] = set()
    for against in [Save(originals[0].read_bytes()), *opened[1:]]:
        if reason := _structure_difference(against.structure(), with_bit.structure()):
            raise SaveError(f"a pinned run differs in structure: {reason}")
        x, y = against.member(against.names.index(STALE_MEMBER)), with_bit.member(with_bit.names.index(STALE_MEMBER))
        for i in (int(i) for i in _differing(x, y)):
            if x[i] ^ y[i] != STALE_BIT or not y[i] & STALE_BIT:
                raise SaveError(f"{STALE_MEMBER} at {i}: {x[i]:#04x} against {y[i]:#04x}, not the stale bit being set; "
                                "give the run pinned to the bit first, then the one pinned to 0")
            proven.add(i)
    return [{"block": STALE_MEMBER, "offset": i, "bit": STALE_BIT, "reason": STALE_REASON} for i in sorted(proven)]


def make_mask(saves: list, stale_bit: list = ()) -> dict:
    """The mask of two or more saves of the original on one input: the bytes any two differ in, and its
    explained ranges. Each save must lie beside the pinned executable, as a rig run of the original leaves
    it; a hybrid's game folder holds another, so it cannot widen a mask. `stale_bit`: the saves of the runs that show
    where the stale contract bit is (`_stale_bits`)."""
    import numpy as np
    paths = [Path(p) for p in saves]
    if len(paths) < 2:
        raise SaveError("a mask needs two or more original runs")
    if len({p.resolve() for p in paths}) != len(paths):
        raise SaveError("the same file is given twice: each save must be its own original run")
    games, inputs = [], []
    for path in paths:
        game = _game_of(path)
        exe = game / "cm0102.exe"
        if not exe.is_file() or env.digest(exe) != env.TARGET_SHA256:
            raise SaveError(f"{path}: not saved by a run of the pinned original (no such cm0102.exe beside it)")
        inputs.append(_run_input(path))
        games.append(game)
        if inputs[0] != inputs[-1]:
            raise SaveError(f"{path}: made from another input than {paths[0]} "
                            f"(differs in {_input_difference(inputs[0], inputs[-1])})")
    if len(set(games)) != len(games):
        raise SaveError("two saves are from the same run's game folder: each must be its own original run")
    opened = [Save(p.read_bytes()) for p in paths]
    first, structure = opened[0], opened[0].structure()
    seen: dict[str, object] = {}  # block -> which of its bytes differ from the first save's in some other
    for other in opened[1:]:
        reason = _structure_difference(structure, other.structure())
        if reason:
            raise SaveError(f"the originals differ in structure, which no mask covers: {reason}")
        for block, x, y in _blocks(first, other):
            seen.setdefault(block, np.zeros(len(x), dtype=bool))[_differing(x, y)] = True
    explained = _explained(opened)
    unset = _by_block(explained)
    fields = _clock_fields(first)
    ranges = []
    for block in ["directory", *first.names]:
        if block in seen:
            offsets = np.flatnonzero(seen[block])
            offsets = offsets[_outside(offsets, unset.get(block, []))]
            for field in (f for f in fields if f["block"] == block):
                inside = ~_outside(offsets, [(field["offset"], field["length"])])
                ranges += [{"block": block, "offset": offset, "length": length, "cause": field["reason"]}
                           for offset, length in _ranges(offsets[inside])]
                offsets = offsets[~inside]
            ranges += [{"block": block, "offset": offset, "length": length, "cause": "unknown"}
                       for offset, length in _ranges(offsets)]
    return {"schema": MASK_SCHEMA, "rules": RULES, "exe_sha256": env.TARGET_SHA256, "inputs": inputs[0], "originals": len(paths),
            "saves": [{"path": str(p), "sha256": env.digest(p)} for p in paths],
            "structure": structure, "ranges": ranges, "explained": explained, "fields": fields,
            "stale_bits": _stale_bits([Path(p) for p in stale_bit], paths, inputs[0]) if stale_bit else []}


def load_mask(path: Path) -> dict:
    try:
        mask = json.loads(Path(path).read_text(encoding="utf-8"))
    except (OSError, ValueError) as exc:
        raise SaveError(f"cannot read the mask {path}: {exc}") from exc
    _valid(mask)
    return mask


def _config(game: Path) -> tuple[bytes, str] | None:
    """(game.cfg, the save folder it names) of a game folder; None without the file, when the game takes its own."""
    path = Path(game) / CFG
    if not path.is_file():
        return None
    data = path.read_bytes()
    if len(data) != CFG_BYTES:
        raise SaveError(f"{path}: {len(data)} bytes, not {CFG_BYTES} bytes")
    if struct.unpack_from("<I", data)[0] != CFG_MAGIC:
        raise SaveError(f"{path}: the magic number is not the original's")
    field = data[FOLDER_AT:FOLDER_AT + FOLDER_BYTES]
    if b"\0" not in field:
        raise SaveError(f"{path}: the save folder never ends")
    return data, field.split(b"\0")[0].decode("mbcs")


def _inside(game: Path, folder: str) -> bool:
    """Whether `folder`, as the game run in `game` reads it, is in that folder."""
    game = Path(os.path.realpath(game))
    return Path(os.path.realpath(game / folder)).is_relative_to(game)


def check_own(game: Path) -> None:
    """Refuse a game folder whose game saves to, and loads from, a folder outside it."""
    config = _config(game)
    if config and not _inside(game, config[1]):
        raise SaveError(f"{Path(game) / CFG} names the save folder {config[1]!r}, outside the game copy: a run "
                        "would load and overwrite shared saves. Make the copy with `rig.sync_copy`")


def save_folder(game: Path) -> Path | None:
    """The folder the game folder's game.cfg names: where a run there loads from and saves to."""
    config = _config(game)
    return Path(game) / config[1] if config else None


def digests(game: Path) -> dict[str, str]:
    """SHA-256 of each save in the folder the game folder's game.cfg names: what a run there can load."""
    folder = save_folder(game)
    return {path.name: env.digest(path) for path in sorted(folder.glob("*.sav"))} if folder else {}


def own_saves(base: Path, target: Path) -> None:
    """In `target`, a fresh copy of `base`: when game.cfg names a folder outside the copy, copy that folder's
    saves into the copy and name the copy's folder instead. Nothing else is written."""
    config = _config(target)
    if not config or _inside(target, config[1]):
        return
    data, folder = config
    if any(data[FOLDER_AT + len(folder.encode("mbcs")):FOLDER_AT + FOLDER_BYTES]):
        raise SaveError(f"{Path(target) / CFG}: bytes after the folder's end; not the layout this patches")
    source = Path(base) / folder
    found = sorted(source.glob("*.sav"))
    if not found:
        raise SaveError(f"{Path(target) / CFG} names {folder!r}: no saves there to copy")
    own = Path(target) / SAVE_FOLDER
    own.mkdir()
    for path in found:
        shutil.copy2(path, own / path.name)  # the times too: the game's load list may depend on them
    field = OWN_FOLDER.encode().ljust(FOLDER_BYTES, b"\0")
    (Path(target) / CFG).write_bytes(data[:FOLDER_AT] + field + data[FOLDER_AT + FOLDER_BYTES:])


def listing(folder: Path) -> dict[str, tuple[int, int, Path]]:
    """The saves in a game folder: relative name to (size, modification time, path)."""
    out = {}
    for path in sorted(Path(folder).rglob("*.sav")):
        now = path.stat()
        out[path.relative_to(folder).as_posix()] = (now.st_size, now.st_mtime_ns, path)
    return out


def _complete(name: str, path: Path) -> dict | None:
    """The row of a save that is all there: its directory reads and its last member, which alone runs to the end
    of the file, has its size. None for a file still being written, or one that cannot be read yet."""
    try:
        data = path.read_bytes()
        save = Save(data)
        if not save.names:
            return None
        save.member(len(save.names) - 1)
    except (OSError, SaveError):
        return None
    return {"name": name, "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}


def expect(saves, before: dict, name: str | None, *, alive, at_rest, sleep, now, poll: float,
           unrest_factor: int) -> dict:
    """Wait until a save (`name`, or any) that is new or changed since `before` is complete, and return its
    name, size and SHA-256. It then counts as seen in `before`, so a later step needs a later save. A game that
    never comes to rest is not waited on past `unrest_factor` settle times."""
    end, held = now() + SAVE_SECONDS, {}
    while True:
        rest = at_rest()  # None: not known
        for found, (size, mtime, path) in saves().items():
            stamp = (size, mtime)
            if (name is not None and name.lower() not in (found.lower(), found.lower().rsplit("/", 1)[-1])) or before.get(found, (None,))[:2] == stamp:
                continue
            if held.get(found, (None,))[0] != stamp:
                held[found] = (stamp, now())
                continue
            quiet = now() - held[found][1]
            if quiet >= SAVE_SETTLE and (rest is not False or quiet >= SAVE_SETTLE * unrest_factor):
                row = _complete(found, path)
                if row:
                    before[found] = (size, mtime, path)
                    return row
        if now() >= end or not alive():
            raise SaveError(f"no complete new {name or '.sav'} save "
                            + (f"after {SAVE_SECONDS} s" if now() >= end else "before the game ended"))
        sleep(poll)


def passed(result: dict) -> bool:
    """Whether a parity result's saves let it pass. Without `saves` (none written or expected) there is nothing
    to judge; with it, only a comparison that was made and found no difference passes."""
    saves = result.get("saves")
    return not saves or saves["verdict"] in ("identical", "match-with-mask")


def written(base: Path, game: Path) -> dict[str, Path]:
    """The saves a run wrote: those in its game folder that are not the base folder's file as copied."""
    out = {}
    config = _config(base)
    for name, (size, mtime, path) in listing(game).items():
        source = Path(base) / name
        if not source.is_file() and config and name.startswith(f"{SAVE_FOLDER}/"):
            source = Path(base) / config[1] / name.removeprefix(f"{SAVE_FOLDER}/")  # as `own_saves` copied it
        if not source.is_file() or (source.stat().st_size, source.stat().st_mtime_ns) != (size, mtime):
            out[name] = path
    return out


def add_to_parity(result: dict, base: Path, plans: list[dict], *, failed: bool, mask: Path | None = None,
                  steps: Path | None = None, stands: dict | None = None, kept: Path | None = None,
                  own: dict | None = None) -> None:
    """Set `result["saves"]` when a run of this parity wrote a save, or the scenario has an `expect_save` step:
    each run's saves against the first run's, or against those of `kept`, an original's game folder of an
    earlier parity. Anything that stops the comparison being made as asked (a mask
    that cannot be used, a file that cannot be read) is `differs`, never `unchecked`."""
    out = {"verdict": "unchecked", "expected": False, "written": {}, "comparisons": []}
    try:
        loaded = load_mask(mask) if mask is not None else None
        began = None  # the hybrid went on from its own save, the originals from original-1's
        if own is not None and loaded is not None:
            began = (Path(own["original"]), Path(own["path"]), load_mask(Path(own["mask"])))
        if kept is not None:
            plans = [{"tag": "kept-original", "dir": Path(kept)}, *plans]
        saves = {plan["tag"]: written(base, plan["dir"]) for plan in plans}
        out["written"] = {tag: sorted(s) for tag, s in saves.items()}
        out["expected"] = steps is not None and any(
            "expect_save" in step for step in json.loads(Path(steps).read_text(encoding="utf-8")))
        if not (out["expected"] or any(saves.values())):
            return
        result["saves"] = out
        if not any(saves.values()):
            out["reason"] = "the scenario expects a save and no run wrote one"
            return
        if failed or len(plans) < 2:
            out["reason"] = "a run failed" if failed else "one run: nothing to compare its saves with"
            return
        first = plans[0]["tag"]
        for plan in plans[1:]:
            tag = plan["tag"]
            for name in sorted(set(saves[first]) | set(saves[tag])):
                if name in saves[first] and name in saves[tag]:
                    got = compare(saves[first][name], saves[tag][name], mask=loaded, stands=stands,
                                  start=began if tag == "hybrid" else None)
                    if got["verdict"] == "unchecked":  # both were written: not reading one is an error
                        got["verdict"] = "differs"
                else:
                    got = {"verdict": "differs", "reason": f"written by {first if name in saves[first] else tag} only"}
                out["comparisons"].append({"against": tag, "name": name, **got})
    except Exception as exc:  # whatever went wrong, the saves were not compared: that must not pass
        result["saves"] = out
        out.update(verdict="differs", reason=f"the saves could not be compared: {exc}")
        return
    out["verdict"] = max((row["verdict"] for row in out["comparisons"]), key=VERDICTS.index)
