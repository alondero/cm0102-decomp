"""A loop that does not become a `for` stays as it was, also the start of a pointer that walks with it."""
import pytest

pytest.importorskip("pycparser")
from test_match_patterns import rewritten  # noqa: E402

LOOP = "i = 0; if (*(s32 *)p > {start}) {{ v = m + 113; do {{ if (*(s32 *)v != 0) f(i); i = i + 1; v = v + 290; }} while ((s32)i < *(s32 *)p); }}"


def test_a_refused_loop_keeps_the_start_of_its_pointer():
    count, text = rewritten(LOOP.format(start=5))           # the test in front is another one than that of the loop
    assert count == 0 and "v = m + 113;" in text and "*((s32 *) v)" in text


def test_the_offset_goes_where_the_pointer_is_used():
    count, text = rewritten(LOOP.format(start=0))
    assert count == 1 and "v = m;" in text and "v + 113" in text
