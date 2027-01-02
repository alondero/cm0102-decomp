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


def test_a_parameter_gets_the_type_that_the_headers_give_it():
    """fn_0053c590 is `is_...(Club *club, ...)` in functions.h, and its source said `s32 club`."""
    import kinds
    va, (_, name, result, parameters) = next((int(a, 16), o) for a, o in kinds.shapes().owner.items() if not o[0] and [k for k, _ in o[3]] == ["Club*"] and o[2] == "u32")
    text = f'#include "game.h"\n\nu32 {name}(s32 club)\n{{\n    if (club == 0) {{\n        return 0;\n    }}\n    f(club);\n    return *(s16 *)(club + 128) + ((Club *)club)->id;\n}}\n'
    new = pointed.emit((va, text, frozenset()))[0]
    assert f"u32 {name}(Club *club)" in new
    assert "if (club == 0)" in new and "f((s32)club);" in new and "return club->reputation + club->id;" in new


def test_a_variable_that_is_cast_to_one_record_everywhere_is_one():
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 value;\n    value = f(n);\n    return ((Club *)value)->id + ((Club *)value)->reputation;\n}\n'
    assert "    Club *value;\n    value = (Club *)(f(n));\n    return value->id + value->reputation;" in emitted(text)
    assert emitted(text.replace("(Club *)value)->rep", "(Person *)value)->pre")).count("s32 value;") == 1           # two records: it stays a number


def test_a_call_of_a_method_alone_says_nothing_about_a_variable():
    """A player's row of fn_006e1090 was called a `MatchScreens`, the screen whose methods take it."""
    import kinds
    name = next(m for owner, m, _, _ in kinds.shapes().owner.values() if owner == "Club")
    text = f'#include "game.h"\n\ns32 f(s32 n)\n{{\n    s32 value;\n    value = f(n);\n    ((Club *)value)->{name}();\n    return ((Club *)value)->{name}();\n}}\n'
    assert emitted(text) == text


def test_casts_are_not_put_on_casts():
    text = '#include "game.h"\n\ns32 f(s32 self)\n{\n    u8 *base;\n    base = (u8 *)self;\n    f((s32)(base + 78));\n    return ((Club *)base)->id + ((Club *)base)->reputation;\n}\n'
    new = emitted(text)
    assert "base = (Club *)self;" in new and "f((s32)base + 78);" in new


def test_a_field_that_has_the_type_needs_no_cast():
    text = '#include "game.h"\n\ns32 f(s32 person)\n{\n    return ((NonPlayer *)(*(s32 *)((s32)persons + person * 110 + 105)))->current_ability;\n}\n'
    assert "->non_player->current_ability" in emitted(text) and "(NonPlayer *)" not in emitted(text)


def test_the_class_in_the_source_gets_the_type_too():
    """Else the definition is none of its methods: `overloaded member function not found in 'T'`, and 117 parameters stayed numbers."""
    text = '#include "game.h"\n\nstruct T {\n    s32 get_it(s32, s32);  // fn_00000001\n};\n\ns32 T::get_it(s32 n, s32 club)\n{\n    return ((Club *)club)->id + ((Club *)club)->reputation + n;\n}\n'
    new = emitted(text)
    assert "    s32 get_it(s32, Club *);  // fn_00000001" in new and "s32 T::get_it(s32 n, Club *club)" in new


def test_a_pointer_is_not_cast_to_what_it_is():
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 value;\n    value = f(n);\n    g((Club *)value, (Person *)value);\n    return ((Club *)value)->id + ((Club *)value)->reputation;\n}\n'
    assert "g(value, (Person *)(s32)value);" in emitted(text)


def test_a_step_by_whole_records_keeps_the_record():
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 person;\n    for (person = (s32)persons; n > 0; n = n - 1, person = person + 110) {\n        g(*(s32 *)(person + 57));\n    }\n    person += 220;\n    return *(s32 *)person;\n}\n'
    new = emitted(text)
    assert "    Person *person;" in new and "n = n - 1, person++)" in new and "g((s32)person->club);" in new and "person += 2;" in new and "return person->id;" in new
    assert emitted(text.replace("+= 220", "+= 221")) == text.replace("+= 220", "+= 221")


def test_an_offset_that_is_always_whole_records_is_a_step():
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 at;\n    s32 club;\n    at = n * 581;\n    club = at + (s32)clubs;\n    at = at + 581;\n    return *(s16 *)(club + 128);\n}\n'
    assert "return club->reputation;" in emitted(text)
    wrong = text.replace("at = n * 581;", "at = n * 580;")
    assert "->" not in emitted(wrong)
    unset = text.replace("    at = n * 581;\n", "    h(&at);\n")
    assert "->" not in emitted(unset)


def test_two_variables_that_fill_each_other():
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 first;\n    s32 second;\n    first = (s32)persons;\n    while (n-- > 0) {\n        second = first;\n        first = second + 110;\n    }\n    return *(s32 *)(second + 57) + *(s32 *)(first + 57);\n}\n'
    assert "second->club + (s32)first->club" in emitted(text)
    other = text.replace("second = first;", "second = n > 5 ? first : n;")
    assert "->" not in emitted(other)           # nothing that rests on it may stay either


def test_the_value_at_the_address_of_a_variable_is_the_variable():
    text = '#include "game.h"\n\ns32 f(Club *club)\n{\n    s32 current;\n    current = *&club;\n    return *(s16 *)(current + 128);\n}\n'
    assert "->reputation" in emitted(text)


def test_a_reader_may_say_what_a_variable_points_to(monkeypatch):
    text = '#include "game.h"\n\ns32 f(s32 n)\n{\n    s32 entry;\n    s32 other;\n    entry = g(n);\n    other = entry + 581;\n    return *(s16 *)(entry + 128) + *(s16 *)(other + 128);\n}\n'
    assert emitted(text) == text
    monkeypatch.setattr(pointed, "TOLD", {1: {"entry": "Club"}})
    assert "return entry->reputation + other->reputation;" in emitted(text)
    monkeypatch.setattr(pointed, "TOLD", {1: {"entry": "Nothing", "gone": "Club"}})          # no such record, no such variable
    assert emitted(text) == text


def test_what_readers_say_is_read_from_their_lines():
    assert pointed.told(["P 005c2d40 value_17=Nation", "V 005c2d40 value_17=nation", "D 005c2d40 value_3 why", "P 005c2d40 club=Cup  # note", ""]) == {0x5c2d40: {"value_17": "Nation", "club": "Cup"}}
