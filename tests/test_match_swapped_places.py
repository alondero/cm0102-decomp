"""Two places in memory that change their values need the variable in between."""
import pytest

pytest.importorskip("pycparser")
from test_match_patterns import carried  # noqa: E402


@pytest.mark.parametrize("body", [
    "v = *(s32 *)(p + 8); *(s32 *)(p + 8) = *(s32 *)(p + 4); *(s32 *)(p + 4) = v;",
    "v = *(s32 *)p; *(s32 *)p = 0; if (v > 1) f(p);",             # the value cannot go down past the store
    "v = *(s16 *)(p + 2); *(s32 *)p = 0; f(v);",                   # the store covers half of it
])
def test_the_value_stays_in_its_variable(body):
    count, text = carried(body)
    assert count == 0 and "v = " in text


@pytest.mark.parametrize("body", [
    "v = *(s32 *)(p + 8); *(s32 *)(p + 12) = 0; *(s32 *)(p + 4) = v;",        # other places of the same object
    "v = *(s32 *)(p + 8); *(s32 *)(p + 12) = 0; f(v);",
])
def test_past_other_places_it_moves(body):
    count, text = carried(body)
    assert count == 1 and "v = " not in text
