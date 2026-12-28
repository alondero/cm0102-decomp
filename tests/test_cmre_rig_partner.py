"""The other copy of the game in a run over a network: rigshim/partner.c and cmre/rig_partner.py. Nothing here opens a port."""
import json
import shutil
import struct

import pytest

from cmre import env, rig, rig_partner

unicorn = pytest.importorskip("unicorn")
from unicorn import x86_const as x  # noqa: E402

STACK, HEAP, STOP = 0x00100000, 0x00200000, 0x00300000


@pytest.fixture(scope="module")
def library(tmp_path_factory):
    if not shutil.which(env.tool("gcc")):
        pytest.skip("no 32-bit toolchain")
    dll = rig_partner.build(tmp_path_factory.mktemp("partner"))
    return dll, rig_partner.exports(dll)


class Loaded:
    def __init__(self, dll, at):
        import pefile
        pe = pefile.PE(str(dll))
        self.at, self.mu = at, unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
        self.mu.mem_map(rig_partner.BASE, (pe.OPTIONAL_HEADER.SizeOfImage + 0xFFF) & ~0xFFF)
        for section in pe.sections:
            self.mu.mem_write(rig_partner.BASE + section.VirtualAddress, section.get_data())
        for base in (STACK, HEAP, STOP):
            self.mu.mem_map(base, 0x10000)
        self.mu.mem_write(STOP, b"\xf4")
        self.partner = rig_partner.Partner(lambda a, n: bytes(self.mu.mem_read(a, n)), lambda a, d: self.mu.mem_write(a, d) or True, at)

    def __call__(self, name, *arguments):
        esp = STACK + 0x8000
        self.mu.mem_write(esp, struct.pack(f"<{1 + len(arguments)}I", STOP, *arguments))
        self.mu.reg_write(x.UC_X86_REG_ESP, esp)
        self.mu.emu_start(self.at[name], STOP)
        assert self.mu.reg_read(x.UC_X86_REG_ESP) == esp + 4 + 4 * len(arguments)          # stdcall: the callee pops
        return self.mu.reg_read(x.UC_X86_REG_EAX)

    def text(self, n):
        return bytes(self.mu.mem_read(HEAP, n))


@pytest.fixture
def game(library):
    return Loaded(*library)


NOTHING = 0xFFFFFFFF


def test_the_library_is_asked_only_in_a_scenario_that_says_so(game, tmp_path):
    data = HEAP + 0x1000
    assert game.partner.state()[rig_partner.ASKS] == 0 and game("WSAStartup", 0x101, data) == 0         # there is no game here to ask
    assert game.partner.records()["printed.txt"] == b""
    game.partner.act({"asks": True}, tmp_path)
    assert game.partner.state()[rig_partner.ASKS] == 1
    for asks in (True, False):
        steps = tmp_path / "steps.json"
        steps.write_text(json.dumps([{"partner": {"there": True}}, {"wait": 1}, *([{"partner": {"asks": True}}] if asks else [])]))
        assert bool(rig_partner.questions(steps)) == asks


def test_nobody_is_there_until_the_partner_knocks(game):
    assert game("accept", 0x101, 0, 0) == NOTHING and game("WSAGetLastError") == 10035
    game.partner.put(rig_partner.CALLERS, 1)
    assert not game.partner.taken()
    assert game("accept", 0x101, 0, 0) != NOTHING and game("accept", 0x101, 0, 0) == NOTHING
    assert game.partner.taken()


def test_a_message_comes_with_its_length_and_in_pieces(game, tmp_path):
    assert game("recv", 1, HEAP, 4, 0) == NOTHING and game("WSAGetLastError") == 10035
    game.partner.act({"sends": ["0e41", "05"]}, tmp_path, patience=0)
    assert game("recv", 1, HEAP, 4, 0) == 4 and game.text(4) == b"\2\0\0\0"
    assert game("recv", 1, HEAP, 100, 0) == 7 and game.text(7) == b"\x0eA" + b"\1\0\0\0" + b"\5"
    game.partner.act({"leaves": True}, tmp_path)
    assert game("recv", 1, HEAP, 4, 0) == 0 and game("send", 1, HEAP, 4, 0) == NOTHING


def test_what_the_game_sends_says_and_prints_is_kept(game, tmp_path):
    game.mu.mem_write(HEAP, b"hello there")
    assert game("send", 1, HEAP, 5, 0) == 5 and game("sendto", 1, HEAP + 6, 5, 0, 0, 16) == 5
    assert game("as_PrintDlgA", HEAP + 0x100) == 1
    game.mu.mem_write(HEAP, b"hello there")
    dc = struct.unpack("<I", game.mu.mem_read(HEAP + 0x110, 4))[0]
    game("as_StartPage", dc)
    game("as_TextOutA", dc, 60, 50, HEAP, 5)
    row = game.partner.act({"keeps": "own"}, tmp_path)
    assert row == {"taken": True, "sent": 5, "said": 1, "pages": 1}
    assert (tmp_path / "own/sent.bin").read_bytes() == b"hello" and (tmp_path / "own/said.bin").read_bytes() == b"\5\0\0\0there"
    assert (tmp_path / "own/printed.txt").read_text() == ("printer\npage 00000201 00000001\nat 0000003c 00000032\ntext hello\n")


def test_a_datagram_comes_whole_and_with_an_address(game, tmp_path):
    game.partner.act({"says": ["CM3"]}, tmp_path, patience=0)
    assert game("recvfrom", 1, HEAP, 50, 0, HEAP + 0x100, HEAP + 0x200) == 3 and game.text(3) == b"CM3"
    assert bytes(game.mu.mem_read(HEAP + 0x104, 4)) == bytes([10, 0, 0, 2]) and game("recvfrom", 1, HEAP, 50, 0, 0, 0) == NOTHING


def test_the_datagrams_of_one_step_come_from_different_computers(game, tmp_path):
    game.partner.act({"says": ["one", "two"]}, tmp_path, patience=0)
    senders = [game("recvfrom", 1, HEAP, 50, 0, HEAP + 0x100, HEAP + 0x200) and bytes(game.mu.mem_read(HEAP + 0x104, 4)) for _ in range(2)]
    assert senders == [bytes([10, 0, 0, 2]), bytes([10, 0, 0, 3])]


def test_the_library_answers_each_import_of_the_game_by_its_ordinal(library):
    import pefile
    if not env.TARGET.is_file():
        pytest.skip("unavailable without the game")
    game = pefile.PE(str(env.TARGET))
    asked = {i.ordinal for d in game.DIRECTORY_ENTRY_IMPORT if d.dll.lower() == b"wsock32.dll" for i in d.imports}
    assert asked and asked <= {symbol.ordinal for symbol in pefile.PE(str(library[0])).DIRECTORY_ENTRY_EXPORT.symbols}
    printer = {i.name.decode() for d in game.DIRECTORY_ENTRY_IMPORT if d.dll.lower() in (b"gdi32.dll", b"comdlg32.dll") for i in d.imports}
    assert printer == set(rig_partner.PRINTER)                                              # none is left to Windows


@pytest.mark.parametrize("value", [{"knocks": False}, {"sends": ["5"]}, {"sends": "05"}, {"says": ["x" * 300]}, {"keeps": "../x"}, {}, {"dances": True},
                                   {"replays": {"name": "../host.bin", "sha256": ""}}])
def test_a_step_that_says_nothing_sensible_is_refused(value):
    assert rig_partner.check(value)
    with pytest.raises(rig.RigError):
        rig.check_steps([{"partner": {"there": True}}, {"partner": value}])


def test_a_partner_must_be_there_from_the_start():
    rig.check_steps([{"partner": {"there": True}}, {"partner": {"knocks": True}}])
    with pytest.raises(rig.RigError, match="first"):
        rig.check_steps([{"partner": {"knocks": True}}])


def test_a_run_without_a_partner_has_the_library_of_windows(tmp_path):
    (tmp_path / rig_partner.LIBRARY).write_bytes(b"left over")
    assert rig_partner.install(tmp_path, [{"wait": 1}]) == {} and not (tmp_path / rig_partner.LIBRARY).exists()


def test_a_printer_that_cannot_be_replaced_ends_the_run():
    """The game would print on the printer of the desk."""
    slots = {name: 0x967000 + 4 * i for i, name in enumerate(rig_partner.PRINTER)}
    at = {f"as_{name}": 0x3C001000 + i for i, name in enumerate(rig_partner.PRINTER)}
    done = {}
    rig_partner.take_the_printer(lambda va, data: done.update({va: data}) or True, slots, at)
    assert len(done) == len(rig_partner.PRINTER)
    with pytest.raises(rig_partner.PartnerError, match="printer"):
        rig_partner.take_the_printer(lambda va, data: va != 0x967004, slots, at)
