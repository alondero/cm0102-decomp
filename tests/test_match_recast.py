"""match/tidy/recast.py: the right record in place of one that only has the same offsets"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import recast  # noqa: E402

HEAD = '#include "game.h"\n\ns32 f(MatchFixture *match, MatchFixture *other, s32 n)\n{\n'


def emitted(body, off=()):
    text, sites, why = recast.emit((1, HEAD + body + "}\n", frozenset(off)))
    assert not why, why
    assert text.startswith(HEAD)
    return text[len(HEAD):-2], sites


def test_a_field_gets_the_name_it_has_in_the_right_record():
    assert emitted("    Club *club;\n    club = (Club *)((Preferences *)match)->favourite_staff[0];\n")[0] == "    Club *club;\n    club = match->home_club;\n"
    assert emitted("    return ((Person *)match)->date_of_birth.leap == n;\n")[0] == "    return match->competition == n;\n"


def test_a_value_that_needs_its_old_type_gets_a_cast():
    body = "    Club *club;\n    club = ((Preferences *)match)->disliked_clubs[1];\n"
    text, sites = emitted(body)
    assert text == "    Club *club;\n    club = match->competition;\n"
    assert emitted(body, [s for s in sites if s.startswith("plain")])[0] == "    Club *club;\n    club = (Club *)match->competition;\n"


def test_what_stands_behind_the_field_follows():
    assert emitted("    return ((Preferences *)match)->disliked_clubs[1]->id;\n")[0] == "    return match->competition->id;\n"


def test_a_variable_changes_its_record_with_all_its_uses():
    body = "    Preferences *preferences = (Preferences *)other;\n    return (s32)preferences->favourite_staff[1];\n"
    assert emitted(body)[0] == "    MatchFixture *preferences = other;\n    return (s32)preferences->away_club;\n"


def test_nothing_changes_without_a_fact_or_a_field():
    for body in ("    return ((Preferences *)n)->id;\n", "    return (s32)((Preferences *)match)->favourite_staff[n];\n", "    return ((Club *)match)->id;\n",
                 "    Preferences *preferences = (Preferences *)n;\n    return preferences->id;\n"):
        assert emitted(body)[0] == body


def test_four_bytes_behind_the_wrong_field_are_a_field_too():
    assert emitted("    return *(s32 *)&((Preferences *)match)->favourite_staff[0]->ambition == n;\n")[0] == "    return (s32)match->home_club->division == n;\n"


def test_a_cast_to_the_record_it_already_is_goes():
    body = "    Club *club;\n    club = (Club *)(s32)match->home_club;\n    f((Club *)match->home_club, (Club *)n, (Club *)(s32)match->competition, (s32)((MatchFixture *)match)->away_club);\n"
    text, sites = emitted(body)
    assert text == "    Club *club;\n    club = match->home_club;\n    f(match->home_club, (Club *)n, (Club *)(s32)match->competition, (s32)match->away_club);\n"
    assert emitted(body, [s for s in sites if s.startswith("same")])[0] == body


def test_a_cast_stays_where_more_belongs_to_it():
    body = "    return ((Club *)match->home_club)[1].id + ((Club *)match->home_club + 1)->id;\n"
    assert "match->home_club)[1].id" in emitted(body)[0] and "(match->home_club + 1)->id" in emitted(body)[0]
