"""match/tidy/pointed.py: a raw access becomes a field only where a fact says what the value points to."""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import pointed  # noqa: E402

HEAD = '#include "match.h"\n\n'


def emitted(text: str, off=frozenset()) -> str:
    return pointed.emit((0x1, text, off))[0]


def test_bytes_at_a_global_hold_the_pointer():
    """Declared as bytes, `clubs` is the place of the global: what is read there is the pointer to the clubs, not the id of the first."""
    text = HEAD.replace("\n\n", '\nextern "C" u8 clubs[];\n\n') + "s32 f(s32 n)\n{\n    s32 club = *(s32 *)clubs + n * 581;\n    return *(s16 *)(club + 128);\n}\n"
    new = emitted(text)
    assert "->id" not in new
    assert "->reputation" in new and "*(s32 *)clubs" in new


def test_a_pointer_at_a_global_is_followed():
    text = '#include "game.h"\n\ns32 f()\n{\n    return *(s32 *)clubs;\n}\n'
    assert "clubs->id" in emitted(text) or "((Club *)clubs)->id" in emitted(text)


def test_a_step_that_is_no_whole_record_says_nothing():
    text = HEAD.replace("\n\n", '\nextern "C" u8 clubs[];\n\n') + "s32 f(s32 n)\n{\n    return *(s16 *)(*(s32 *)clubs + n * 580 + 128);\n}\n"
    assert emitted(text) == text


def test_two_fills_that_disagree_say_nothing():
    text = HEAD.replace("\n\n", '\nextern "C" u8 clubs[];\nextern "C" u8 persons[];\n\n') + \
        "s32 f(s32 n)\n{\n    s32 at;\n    at = *(s32 *)clubs + n * 581;\n    at = *(s32 *)persons + n * 110;\n    return *(s32 *)at;\n}\n"
    assert emitted(text) == text


def test_another_width_stays_raw():
    text = HEAD.replace("\n\n", '\nextern "C" u8 clubs[];\n\n') + "s32 f(s32 n)\n{\n    return *(s8 *)(*(s32 *)clubs + n * 581 + 128);\n}\n"
    assert emitted(text) == text


def test_a_site_that_is_off_stays():
    text = '#include "game.h"\n\ns32 f()\n{\n    return *(s16 *)((s32)clubs + 128);\n}\n'
    new, sites, _ = pointed.emit((0x1, text, frozenset()))
    assert new != text and sites
    assert emitted(text, frozenset(sites)) == text
