"""The font of our own that makes the game run the parts of its letter drawing which its own fonts never run."""
import io
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "scripts"))
pytest.importorskip("fontTools")
import own_letters  # noqa: E402
from fontTools.ttLib import TTFont  # noqa: E402


def test_the_font_is_the_same_each_time_and_leaves_out_the_measures():
    made = own_letters.font()
    assert made == own_letters.font()                       # a recording is kept under what its files hold
    font = TTFont(io.BytesIO(made))
    assert "T2KG" not in font and {"fpgm", "prep", "cvt ", "glyf"} <= set(font.keys())
    assert ord("o") in font.getBestCmap() and ord("o") not in TTFont(io.BytesIO(own_letters.font("o"))).getBestCmap()


def test_the_letters_use_every_instruction_that_the_games_fonts_lack():
    used = {code for n in range(len(own_letters.CODES)) for code in own_letters.letter_program(n)}
    assert {op for op, *_ in own_letters.QUESTIONS} | {0x39, 0x3A, 0x3B, 0x3E, 0x3F} <= used
    assert set(range(0xC0, 0x100)) <= used


def test_a_supplied_folder_is_refused(tmp_path, monkeypatch):
    data = tmp_path / "Game" / "Data"
    data.mkdir(parents=True)
    (data / "small.t2k").write_bytes(b"theirs")
    monkeypatch.setattr(sys, "argv", ["own_letters.py", str(data.parent)])
    with pytest.raises(SystemExit, match="supplied"):
        own_letters.main()
    assert (data / "small.t2k").read_bytes() == b"theirs"
