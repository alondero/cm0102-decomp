"""The command for writing a function by hand: alternatives in a source, what it calls closer, its record."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "match"))
import hand  # noqa: E402
import match  # noqa: E402

VA = 0x00401100
CODE = bytes.fromhex("8b442404 83c002 c3")      # mov eax, [esp+4] / add eax, 2 / ret


@pytest.fixture
def game(monkeypatch, tmp_path):
    img = match.Image([(VA, CODE.ljust(0x40, b"\xcc")), (0x00987000, b"Bad file\0".ljust(0x100, b"\0"))], {}, {VA: len(CODE)})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(hand, "FOLDER", tmp_path / "hand")
    monkeypatch.setattr(match, "SRC", tmp_path / "src")
    monkeypatch.setattr(match, "PARTIAL", tmp_path)
    monkeypatch.setattr(match, "in_background", lambda: None)
    match.original_tokens.cache_clear()
    yield img
    match.original_tokens.cache_clear()


def results(monkeypatch, answers: dict) -> list:
    """Replace the compiler: the first of `answers` found in a source gives (status, code)."""
    asked = []

    def check(sources, flags=()):
        out = {}
        for va, source in sources.items():
            asked.append(source)
            status, code = next(v for k, v in answers.items() if k in source)
            out[va] = match.Result(status, "why", [] if status == "EXACT" else [0], code)
        return out
    monkeypatch.setattr(match, "check", check)
    return asked


def run(monkeypatch, *words):
    monkeypatch.setattr(sys, "argv", ["hand.py", *words])
    hand.main()


def test_alternatives_are_combined():
    assert hand.versions("a <<<1|||2>>> b <<<x|||y|||z>>>") == [f"a {n} b {c}" for n in "12" for c in "xyz"]
    assert hand.versions("x << 2 >> 1") == ["x << 2 >> 1"]


def test_a_shift_in_an_alternative_stays_a_shift():
    assert hand.versions("a << 2; <<<p >> 1|||q << 1>>>;") == ["a << 2; p >> 1;", "a << 2; q << 1;"]


def test_an_exact_alternative_is_kept_and_stored(game, monkeypatch, capsys):
    results(monkeypatch, {"+ 2": ("EXACT", CODE), "+ 3": ("DIFFERS", bytes.fromhex("8b442404 83c003 c3"))})
    hand.write(hand.source_path(VA), "return a1 <<<+ 3|||+ 2>>>;")
    run(monkeypatch, "test", "00401100")
    assert hand.source_path(VA).read_text() == "return a1 + 2;"
    run(monkeypatch, "store", "00401100")
    assert (match.SRC / "fn_00401100.cpp").read_text() == "return a1 + 2;"
    assert "exact" in hand.summary((hand.FOLDER / "log.tsv").read_text().splitlines(), game.functions)[1]


def test_an_inexact_source_is_not_stored(game, monkeypatch):
    results(monkeypatch, {"+ 3": ("DIFFERS", bytes.fromhex("8b442404 83c003 c3"))})
    hand.write(hand.source_path(VA), "return a1 + 3;")
    with pytest.raises(SystemExit, match="not stored"):
        run(monkeypatch, "store", "00401100")
    assert not (match.SRC / "fn_00401100.cpp").exists()


def test_leaving_puts_the_closest_source_back(game, monkeypatch, capsys):
    results(monkeypatch, {"close": ("DIFFERS", bytes.fromhex("8b442404 83c003 c3")), "far": ("DIFFERS", bytes.fromhex("33c0 40 40 c3"))})
    for text in ("close", "far"):
        hand.write(hand.source_path(VA), text)
        run(monkeypatch, "test", "00401100")
    run(monkeypatch, "leave", "00401100", "the", "last", "constant")
    assert hand.source_path(VA).read_text() == "close"
    row = hand.summary((hand.FOLDER / "log.tsv").read_text().splitlines(), game.functions)[1].split("\t")
    assert row[1] == str(len(CODE)) and row[3] == "2" and row[6:] == ["left", "the last constant"]


def test_a_difference_in_a_number_alone_is_shown(game):
    lines = hand.side_by_side(VA, bytes.fromhex("8b442404 83c003 c3"), 3)
    assert any("add eax, 2" in line and "add eax, 3" in line for line in lines)


def test_the_listing_marks_targets_and_shows_texts(game, monkeypatch):
    code = bytes.fromhex("6800709800 7401 90 c3")    # push 0x987000 / je +1 / nop / ret
    img = match.Image([(VA, code.ljust(0x40, b"\xcc")), (0x00987000, b"Bad file\0".ljust(0x100, b"\0"))], {}, {VA: len(code)})
    monkeypatch.setattr(match, "game", lambda: img)
    lines = hand.listing(VA).splitlines()
    assert '"Bad file"' in lines[0] and lines[3].startswith(">00401108 ret")


def test_opening_takes_the_draft_of_a_former_run(game, monkeypatch, capsys, tmp_path):
    results(monkeypatch, {"+ 3": ("DIFFERS", bytes.fromhex("8b442404 83c003 c3"))})
    drafts = tmp_path / "drafts"
    hand.write(drafts / "fn_00401100.cpp", "return a1 + 3;")
    monkeypatch.setenv("MATCH_DRAFTS", str(drafts))
    run(monkeypatch, "open", "00401100")
    assert hand.source_path(VA).read_text() == "return a1 + 3;" and "add eax, 2" in hand.source_path(VA).with_suffix(".asm").read_text()
    assert "1 places" in capsys.readouterr().out


def test_a_source_that_does_not_compile_is_never_the_closest(game, monkeypatch, capsys):
    """The compiler's answer for broken source is a result without code."""
    results(monkeypatch, {"broken": ("ERROR", b""), "far": ("DIFFERS", bytes.fromhex("33c0 40 40 c3"))})
    hand.write(hand.source_path(VA), "far")
    run(monkeypatch, "test", "00401100")
    hand.write(hand.source_path(VA), "broken")
    run(monkeypatch, "test", "00401100")
    assert capsys.readouterr().out.splitlines()[-1].startswith("ERROR")
    hand.write(hand.source_path(VA), "<<<broken|||far>>>")
    run(monkeypatch, "test", "00401100")
    assert hand.source_path(VA).read_text() == "far"
    hand.write(hand.source_path(VA), "broken")
    run(monkeypatch, "leave", "00401100", "nothing")
    assert hand.source_path(VA).read_text() == "far"
    assert hand.summary((hand.FOLDER / "log.tsv").read_text().splitlines(), game.functions)[1].split("\t")[4:6] == ["1", "1"]


def test_only_broken_sources_leave_nothing_behind_as_the_closest(game, monkeypatch, capsys):
    results(monkeypatch, {"broken": ("ERROR", b"")})
    hand.write(hand.source_path(VA), "broken")
    run(monkeypatch, "test", "00401100")
    assert not hand.best_path(VA).exists()


def test_a_broken_closest_source_of_an_earlier_version_is_not_put_back(game, monkeypatch, capsys):
    results(monkeypatch, {"broken": ("ERROR", b""), "far": ("DIFFERS", bytes.fromhex("33c0 40 40 c3"))})
    hand.write(hand.best_path(VA), "broken")
    hand.write(hand.source_path(VA), "far")
    run(monkeypatch, "leave", "00401100", "nothing")
    assert hand.source_path(VA).read_text() == "far"


@pytest.mark.parametrize("command", ["open", "test", "store"])
def test_a_path_behind_the_address_is_refused(game, monkeypatch, capsys, command):
    """Only `leave` takes a note: a path given to `store` was ignored, and the source of the folder stored in its place."""
    with pytest.raises(SystemExit) as stop:
        run(monkeypatch, command, f"{VA:08x}", "elsewhere/source.cpp")
    assert stop.value.code == 2 and f"it reads {hand.source_path(VA)}" in capsys.readouterr().err
