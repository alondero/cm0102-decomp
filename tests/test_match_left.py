"""match/tidy/left.py: what is still hard to read, by function"""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import left  # noqa: E402


def test_each_kind_is_counted_in_the_code_and_not_in_comments():
    text = ("void fn_00401000(s32 a)  // fn_00401000\n{\n    u8 whole_frame[16];\n    s32 value_2 = *(s32 *)(a + 4);      // goto\n    if (((T *)a)->check(club->field_1c)) {\n"
            "        goto out;\n    }\n    g_00987000 = (s32)value_2;\n    club->cash = 1;\nout:;\n}\n")
    found = left.count(text)
    assert found == {"raw": 1, "class": 1, "jump": 1, "frame": 1, "variable": 1, "field": 1, "address": 2}


def test_a_readable_function_has_nothing():
    assert not any(left.count("s32 League::count_teams()\n{\n    return this->team_count;\n}\n").values())


def test_the_reason_follows_from_the_level():
    assert "bytes" in left.reason("raw", True) and "fact" in left.reason("raw", False)
    assert all(left.reason(kind, exact) for kind in left.KINDS for exact in (True, False))
