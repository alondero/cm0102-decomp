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


def test_the_second_font_runs_the_instructions_that_the_first_one_leaves_out():
    """Decoded, so that a number between the instructions does not count as one."""
    made = own_letters.font(more=True)
    assert made != own_letters.font() and made == own_letters.font(more=True)
    font = TTFont(io.BytesIO(made))
    programs = [font["glyf"][name].program for name in font.getGlyphOrder() if hasattr(font["glyf"][name], "program")]
    text = "\n".join("\n".join(program.getAssembly()) for program in (*programs, font["fpgm"].program))
    for name in ("SFVTL[0]", "SFVTL[1]", "ISECT[ ]", "ELSE[ ]", "SHZ[0]", "SHZ[1]", "NPUSHW[ ]", "DELTAP1[ ]", "DELTAP2[ ]", "DELTAP3[ ]", "DELTAC1[ ]",
                 "SROUND[ ]", "S45ROUND[ ]", "AA[ ]", "FLIPRGOFF[ ]", "SDPVTL[0]", "SDPVTL[1]", "IDEF[ ]"):
        assert name in text, name
    assert b"\x83" in font["glyf"][font.getBestCmap()[ord("A")]].program.getBytecode()        # the instruction that the font defines itself


def test_no_letter_asks_for_the_period_that_truetype_keeps_free():
    """The game divides by zero there (S45ROUND with 0xC0 and more), as nothing forbids it to."""
    asked = [code[at - 1] for n in range(len(own_letters.CODES)) for code in [own_letters.second_program(n)]
             for at in range(3, len(code)) if n % 6 == 4 and code[at] == 0x77 and code[at - 3] == 0xB8]
    assert asked and max(asked) < 0xC0


def test_the_second_font_measures_by_a_single_width_and_does_so_before_its_own_instruction():
    """Without one the game never asks how far a letter is stretched. What stands behind our own instruction does not run in the game."""
    for n in range(3, len(own_letters.CODES), 6):
        code = own_letters.second_program(n)
        assert -1 < code.index(b"\x1e") < code.index(b"\x1f") < code.index(b"\x82") < code.index(bytes([own_letters.OWN]))
