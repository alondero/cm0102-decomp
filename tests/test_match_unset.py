"""Bytes of its stack that a function hands on without setting them: they differ between two runs with other leftovers."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import same  # noqa: E402
import unset  # noqa: E402


def trace(*calls) -> same.Trace:
    """Calls of (callee, words, {(argument, byte): value})."""
    return same.Trace("end", [(callee, (words, [4] * len(words), []), {}, read, frozenset()) for callee, words, read in calls],
                      places=[0x401010 + 16 * k for k in range(len(calls))])


def test_a_byte_that_changes_with_the_leftovers_was_set_by_nobody():
    theirs = trace((0x401800, [0x7000], {(0, 0): 5, (0, 1): 0xAA}))
    again = trace((0x401800, [0x7000], {(0, 0): 5, (0, 1): 0x55}))
    assert unset.handed_on(theirs, again) == {(0x401010, 0x401800, 0): {1}}


def test_a_list_takes_as_many_bytes_as_its_second_argument_says():
    theirs = trace((unset.ADDS, [0x7000, 13], {(0, 12): 0xAA, (0, 13): 0xAA}))
    again = trace((unset.ADDS, [0x7000, 13], {(0, 12): 0x55, (0, 13): 0x55}))
    assert unset.handed_on(theirs, again) == {(0x401010, unset.ADDS, 0): {12}}


def test_behind_a_branch_that_goes_another_way_nothing_is_compared():
    theirs = trace((0x401800, [], {}), (0x401900, [0x7000], {(0, 0): 1}))
    again = trace((0x401800, [], {}), (0x401A00, [0x7000], {(0, 0): 2}))
    assert not unset.handed_on(theirs, again)
