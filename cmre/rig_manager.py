"""What a scenario sets for the manager on the screen, so that the game's own code does what no played season reaches:
news of a chosen kind, and the folder of his files.

The game keeps 100 messages for each manager in a ring of records. A message is its type, a byte, up to 50 whole
numbers (indices of players and clubs, amounts, dates), its own number, which is 0 in an empty place, and whether it
was read. The byte says that the game waits for an answer."""
from __future__ import annotations

import struct
import time

MESSAGES = 0x00B7431C       # -> {the records, .., the rings: {first place, next place, ..} for each manager}
SCREEN, SCREENS, SCREEN_SIZE = 0x00B77C7A, 0x00B74C26, 768         # which manager's pages are shown, and who that is
FIRST_MANAGER = 0x00AE2364
MANAGERS, MANAGER_SIZE = 0x00B63C98, 0xA6EF         # -> -> each manager's settings
FOLDERS = (0x9BA8, 0xA0BC, 0xA5D0)                  # in them: where his searches, training schedules and printouts are kept
RECORD, ASKS, FIELDS, FIELD_COUNT, NUMBER, READ, PLACES = 223, 4, 5, 50, 214, 218, 100


def newest(read, sleep=time.sleep) -> tuple[int, int, int]:
    """(the records, the first place of the ring, the place of the newest message) of the manager on the screen."""
    def look() -> tuple[int, int, int]:
        ring = _number(read, _number(read, MESSAGES) + 8) + _manager(read) * 12
        first, following = _number(read, ring), _number(read, ring + 4)
        if first < 0:
            raise LookupError("the manager on the screen has no messages")
        records, at = _number(read, _number(read, MESSAGES)), following - 1 if following > first else first + PLACES - 1
        if (number := _number(read, records + at * RECORD + NUMBER)) <= 0:
            raise LookupError(f"the newest message has the number {number}")
        return records, first, at
    return _waited(look, sleep)


def _number(read, at: int, form: str = "<i") -> int:
    data = read(at, struct.calcsize(form))
    if not data:
        raise LookupError(f"the game has nothing at {at:08x}")
    return struct.unpack(form, data)[0]


def _manager(read) -> int:
    """Which manager the screen shows, as an index into the tables of managers."""
    screen = _number(read, SCREEN, "<h")
    manager = _number(read, SCREENS + screen * SCREEN_SIZE) if screen >= 0 else 0
    if not manager:
        raise LookupError("the screen names no manager")
    return _number(read, manager) - _number(read, FIRST_MANAGER) + 16


def _waited(look, sleep):
    """The game goes on while it is read, and for moments of its loop it names no manager or another: what two looks
    in a row find alike is taken."""
    before, failed = None, "no two looks in a row found the same"
    for _ in range(200):
        try:
            found = look()
            if found == before:
                return found
            before = found
        except LookupError as error:
            before, failed = None, str(error)
        sleep(0.01)
    raise ValueError(failed)


def files_in(read, write, folder: str, sleep=time.sleep) -> None:
    """The manager's files are kept in this folder of the running game; the saved game names full paths."""
    at = _waited(lambda: _number(read, _number(read, MANAGERS)) + _manager(read) * MANAGER_SIZE, sleep)
    if not all(write(at + folder_at, folder.encode("ascii") + b"\0") for folder_at in FOLDERS):
        raise ValueError("the folders of the manager could not be written")


def put(read, write, messages: list[list[int]], sleep=time.sleep) -> None:
    """The manager's newest messages become these, the first one the newest: [type, field, field, ..]; other fields are 0.
    None asks for an answer. They alone are unread, so the manager's page of news opens the last of them, the oldest."""
    records, first, at = newest(read, sleep)
    model = read(records + at * RECORD, RECORD)
    for place in range(first, first + PLACES):
        if _number(read, records + place * RECORD + NUMBER) and not write(records + place * RECORD + READ, struct.pack("<i", 1)):
            raise ValueError(f"message {place} could not be written")
    number = struct.unpack_from("<i", model, NUMBER)[0]
    if number < len(messages):
        raise ValueError(f"the newest message has the number {number}")
    for n, (kind, *fields) in enumerate(messages):
        record = bytearray(model)
        struct.pack_into(f"<{FIELD_COUNT}i", record, FIELDS, *fields, *[0] * (FIELD_COUNT - len(fields)))
        struct.pack_into("<i", record, 0, kind)
        struct.pack_into("<2i", record, NUMBER, number - n, 0)
        record[ASKS] = 0
        if not write(records + (first + (at - first - n) % PLACES) * RECORD, bytes(record)):
            raise ValueError(f"message {n} could not be written")
