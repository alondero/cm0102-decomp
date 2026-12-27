import struct

import pytest

from cmre import rig_manager as news

TABLE, RECORDS, RINGS, MANAGER = 0x1000, 0x10000, 0x2000, 0x3000


def memory(first=100, following=102):
    held = bytearray(0xC00000)
    put = lambda at, *n: struct.pack_into(f"<{len(n)}i", held, at, *n)  # noqa: E731
    put(news.MESSAGES, TABLE)
    put(TABLE, RECORDS, 0, RINGS)
    struct.pack_into("<h", held, news.SCREEN, 1)
    put(news.SCREENS + news.SCREEN_SIZE, MANAGER)
    put(news.FIRST_MANAGER, 40)
    put(MANAGER, 41)
    put(RINGS + 17 * 12, first, following)
    newest = (following - 1 if following > first else first + 99)
    record = RECORDS + newest * news.RECORD
    held[record:record + news.RECORD] = b"\x07" * news.RECORD
    put(record + news.NUMBER, 900)

    def write(at, data):
        held[at:at + len(data)] = data
        return True
    return held, lambda at, size: bytes(held[at:at + size]), write


@pytest.mark.parametrize("following, places", [(102, (101, 100, 199)), (100, (199, 198, 197))])
def test_the_newest_messages_of_the_ring_become_the_given_ones(following, places):
    held, read, write = memory(following=following)
    news.put(read, write, [[3002, 5, -1], [46], [2003, 1]])
    for place, number, kind, fields in zip(places, (900, 899, 898), (3002, 46, 2003), ((5, -1, 0), (0, 0, 0), (1, 0, 0))):
        record = held[RECORDS + place * news.RECORD:][:news.RECORD]
        assert struct.unpack_from("<i", record)[0] == kind and struct.unpack_from("<3i", record, news.FIELDS) == fields
        assert struct.unpack_from("<i", record, news.NUMBER)[0] == number
        assert record[4] == 0 and record[205:214] == b"\x07" * 9 and record[218:] == b"\0" * 4 + b"\x07"


def test_a_screen_without_messages_is_refused():
    held, read, write = memory(first=-1)
    with pytest.raises(ValueError, match="no messages"):
        news.put(read, write, [[1]])


@pytest.mark.parametrize("pointer", [0, 0xBFFFFF0])
def test_a_moment_in_which_the_game_names_no_manager_is_waited_out(pointer):
    held, read, write = memory()
    empty = [2]

    def between(at, size):
        if at == news.SCREENS + news.SCREEN_SIZE and empty[0]:
            empty[0] -= 1
            return struct.pack("<i", pointer)
        return read(at, size) if 0 < at < len(held) else None
    news.put(between, write, [[46]], sleep=lambda s: None)
    assert struct.unpack_from("<i", held, RECORDS + 101 * news.RECORD)[0] == 46


def test_a_screen_that_never_names_a_manager_is_refused():
    held, read, write = memory()
    struct.pack_into("<i", held, news.SCREENS + news.SCREEN_SIZE, 0)
    with pytest.raises(ValueError, match="no manager"):
        news.put(read, write, [[46]], sleep=lambda s: None)


def test_the_manager_keeps_his_files_in_the_folder_of_the_run():
    held, read, write = memory()
    managers = 0x20000
    struct.pack_into("<i", held, news.MANAGERS, 0x4000)
    struct.pack_into("<i", held, 0x4000, managers)
    places = [managers + 17 * news.MANAGER_SIZE + at for at in news.FOLDERS]
    for at in places:
        held[at:at + 17] = b"C:\\a\\long\\folder\0"
    news.files_in(read, write, "own")
    assert [bytes(held[at:at + 4]) for at in places] == [b"own\0"] * 3


def test_only_the_given_messages_are_unread_so_that_the_news_page_opens_them():
    held, read, write = memory()
    older = RECORDS + 150 * news.RECORD
    struct.pack_into("<2i", held, older + news.NUMBER, 850, 0)
    news.put(read, write, [[46]])
    assert struct.unpack_from("<2i", held, older + news.NUMBER) == (850, 1)
    assert struct.unpack_from("<2i", held, RECORDS + 101 * news.RECORD + news.NUMBER) == (900, 0)
    assert struct.unpack_from("<2i", held, RECORDS + 160 * news.RECORD + news.NUMBER) == (0, 0)


def test_a_moment_without_a_screen_is_waited_out():
    held, read, write = memory()
    moments = [struct.pack("<h", -1)] * 2
    at_minus_one = news.SCREENS - news.SCREEN_SIZE
    struct.pack_into("<i", held, at_minus_one, 0x5000)

    def between(at, size):
        return moments.pop() if at == news.SCREEN and moments else read(at, size)
    news.put(between, write, [[46]], sleep=lambda s: None)
    assert struct.unpack_from("<i", held, RECORDS + 101 * news.RECORD)[0] == 46


def test_a_look_that_finds_no_message_or_changes_is_repeated():
    held, read, write = memory()
    table = news.MESSAGES
    wrong = [struct.pack("<i", 0x6000), struct.pack("<i", TABLE)]
    struct.pack_into("<3i", held, 0x6000, 0x40000, 0, RINGS)
    struct.pack_into("<i", held, 0x40000 + 101 * news.RECORD + news.NUMBER, 5)

    def between(at, size):
        return wrong.pop() if at == table and wrong else read(at, size)
    news.put(between, write, [[46]], sleep=lambda s: None)
    assert struct.unpack_from("<i", held, RECORDS + 101 * news.RECORD)[0] == 46
    struct.pack_into("<i", held, RECORDS + 101 * news.RECORD + news.NUMBER, 0)
    with pytest.raises(ValueError, match="number 0"):
        news.put(read, write, [[46]], sleep=lambda s: None)


def test_a_moment_that_shows_a_manager_without_messages_is_waited_out():
    held, read, write = memory()
    moments = [struct.pack("<i", -1)] * 2

    def between(at, size):
        return moments.pop() if at == RINGS + 17 * 12 and moments else read(at, size)
    news.put(between, write, [[46]], sleep=lambda s: None)
    assert struct.unpack_from("<i", held, RECORDS + 101 * news.RECORD)[0] == 46
