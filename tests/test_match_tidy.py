"""The tool that rewrites sources into readable ones: what it prints. That the machine code stays is for the compiler to say."""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match" / "tidy"), str(Path(__file__).resolve().parents[1] / "match")]
import facts  # noqa: E402

try:
    facts.start()
except ImportError:
    pytest.skip("needs tree-sitter and tree-sitter-cpp", allow_module_level=True)
import emit  # noqa: E402
import naming  # noqa: E402
import polish  # noqa: E402
import roles  # noqa: E402

VA = 0x00401000
CLUB = {"Club": (581, {0: ("s32", "id"), 4: ("char[51]", "name"), 87: ("Competition*", "division"), 101: ("s32", "cash"), 215: ("Person*[50]", "squad")}),
        "Competition": (107, {105: ("s16", "reputation")}), "Person": (110, {0: ("s32", "id")})}


def printed(body: str, point=None, head="void fn_00401000(s32 a1)", signatures=None, globals_=None, before="", off=frozenset()) -> str:
    source = f'#include "match.h"\n{before}\n{head}\n{{\n    {body}\n}}\n'
    world = emit.World(CLUB, {(kind, "00401000", name): record for (kind, name), record in (point or {}).items()}, globals_ or {}, signatures or {}, {})
    text = emit.Emitter(facts.Unit(VA, source, facts._PARSER), world, off).file()
    return "\n".join(line.strip() for line in text.split("{\n", 1)[1].rsplit("}", 1)[0].splitlines())


def polished(body: str) -> str:
    text = polish.Polisher(VA, f"void fn_00401000()\n{{\n    {body}\n}}\n", frozenset(), facts._PARSER).run()
    return "\n".join(line.strip() for line in text.split("{\n", 1)[1].rsplit("}", 1)[0].splitlines())


def test_a_cast_of_an_address_is_no_sum():
    assert facts.bracketed("f((u32)&x, (s32)-1, a & b);") == "f((u32)(&x), (s32)(-1), a & b);"


@pytest.mark.parametrize("before, now", [
    ("*(s32 *)(v1 + 101) = 5;", "v1->cash = 5;"),
    ("v2 = *(s16 *)(*(s32 *)(v1 + 87) + 105);", "v2 = v1->division->reputation;"),
    ("v2 = *(s32 *)(v1 + v3 * 4 + 215);", "v2 = (s32)v1->squad[v3];"),
    ("v1 = v1 + 581;", "v1 = v1 + 1;"),
    ("v2 = *(s32 *)(v1 + 99);", "v2 = *(s32 *)((s32)v1 + 99);"),
])
def test_an_offset_is_the_field_of_its_record(before, now):
    assert printed("s32 v1;\ns32 v2;\ns32 v3;\n" + before, {("L", "v1"): "Club"}).splitlines()[-1] == now


def test_a_list_of_numbers_is_an_array_and_a_pointer_that_steps_through_it():
    said = printed("u8 local_8[8];\ns32 v1;\n*(s16 *)((s32)local_8 + 6) = 3;\nv1 = (s32)local_8;\nv2 = *(s16 *)v1;\nv1 = v1 + 2;")
    assert said.splitlines() == ["s16 local_8[4];", "s16 *v1;", "local_8[3] = 3;", "v1 = local_8;", "v2 = *v1;", "v1 = v1 + 1;"]


def test_a_site_that_is_switched_off_stays_as_it_was():
    body = "s32 v1;\n*(s32 *)(v1 + 101) = 5;"
    assert printed(body, {("L", "v1"): "Club"}, off=frozenset({"var v1"})).splitlines()[-1] == "*(s32 *)(v1 + 101) = 5;"


def test_a_loop_that_is_sure_to_run_once_is_a_for_loop():
    assert polished("s32 i;\n    i = 0;\n    do {\n        f(i);\n        i = i + 1;\n    } while (i < 5);") == "for (s32 i = 0; i < 5; i++) {\nf(i);\n}"


@pytest.mark.parametrize("body", [
    "s32 i;\n    i = 9;\n    do {\n        f(i);\n        i = i + 1;\n    } while (i < 5);",              # as a `for` it would not run at all
    "s32 i;\n    i = 0;\n    do {\n        if (g()) {\n            continue;\n        }\n        i = i + 1;\n    } while (i < 5);",
])
def test_other_loops_stay(body):
    assert "for (" not in polished(body)


def test_a_variable_is_declared_where_it_gets_its_first_value():
    assert polished("s32 v1;\n    s32 v2;\n    v1 = f();\n    if (v1) {\n        v2 = g(v1);\n        h(v2);\n    }") == "s32 v1 = f();\nif (v1) {\ns32 v2 = g(v1);\nh(v2);\n}"


def test_a_jump_keeps_the_declarations_at_the_top():
    body = "s32 v1;\n    while (a()) {\n        while (b()) {\n            goto L1;\n        }\n        c();\n    }\n    v1 = f();\n    h(v1);\nL1:;\n    d();"
    assert polished(body).startswith("s32 v1;\n")


def test_roles_name_what_the_text_shows():
    text = "void fn_00401000(Club *a1, s32 a2)\n{\n    Competition *v1;\n    s32 v2;\n    s32 v3;\n    v1 = a1->division;\n    v2 = a1->cash;\n" \
           "    for (v3 = 0; v3 < 5; v3++) {\n        g(v1, v2, v3, a2);\n    }\n}\n"
    unit = facts.Unit(VA, text, facts._PARSER)
    assert roles.Roles(unit, {}, {}, set()).names() == {"a1": "club", "a2": "value", "v1": "division", "v2": "cash", "v3": "i"}


def test_a_name_is_unique_where_it_is_seen():
    names = naming.Names()
    names.functions = {"00401000": "reset", "00402000": "reset", "00403000": "reset", "00404000": "find_club", "00405000": "find_club", "00406000": "strcpy"}
    owners = {"00401000": "Cup", "00402000": "League", "00403000": "League", "00404000": "", "00405000": "", "00406000": ""}
    assert naming.unique(names, owners, {"00405000": "club"}, set()) == {
        "00401000": "reset", "00402000": "reset", "00403000": "reset_2", "00404000": "find_club", "00405000": "find_club_2", "00406000": "strcpy_2"}


def test_the_header_keeps_the_address_of_each_name():
    text = "struct League {\n    Club *field_3e;\n    s32 fn_00401000(s8);\n};\nextern u8 g_00ae24d0[];"
    assert naming.header(text, {"00401000": "count_teams"}, {"00ae24d0": "buffer"}, {"00401000": ["division"]}, {("League", "field_3e"): "team"}) == \
        "struct League {\n    Club *team;\n    s32 count_teams(s8 division); // fn_00401000\n};\nextern u8 buffer[]; // g_00ae24d0"


JUMPS = {
    "that leads to the same jump": (
        "if (a()) {\n        if (b()) {\n            c();\n            goto L1;\n        }\n        goto L1;\n    }\n    d();\nL1:;\n    e();",
        "if (a()) {\nif (b()) {\nc();\n}\n} else {\nd();\n}\ne();"),
    "in the else over the rest": (
        "if (a()) {\n        b();\n    } else {\n        goto L1;\n    }\n    c();\nL1:;\n    d();", "if (a()) {\nb();\nc();\n}\nd();"),
    "that leaves an empty else": ("if (a()) {\n        b();\n    } else {\n        goto L1;\n    }\nL1:;\n    d();", "if (a()) {\nb();\n}\nd();"),
    "that leads where control goes anyway": (
        "if (a()) {\n        if (b()) {\n            c();\n            goto L1;\n        }\n    }\nL1:;\n    ;\n    d();",
        "if (a()) {\nif (b()) {\nc();\n}\n}\nd();"),
    "over the rest": ("if (a()) {\n        b();\n        goto L1;\n    }\n    c();\nL1:;\n    d();", "if (a()) {\nb();\n} else {\nc();\n}\nd();"),
    "over the rest, with nothing else": ("if (v == 0) {\n        goto L1;\n    }\n    c();\nL1:;\n    d();", "if (v != 0) {\nc();\n}\nd();"),
    "out of a loop": ("while (a()) {\n        if (b()) {\n            goto L1;\n        }\n    }\nL1:;\n    d();", "while (a()) {\nif (b()) {\nbreak;\n}\n}\nd();"),
    "to a return": ("if (a()) {\n        if (b()) {\n            goto L1;\n        }\n        c();\n    }\n    d();\nL1:;\n    return;", "if (a()) {\nif (b()) {\nreturn;\n}\nc();\n}\nd();\nreturn;"),
}


@pytest.mark.parametrize("kind", JUMPS)
def test_a_jump(kind):
    before, after = JUMPS[kind]
    assert polished(before) == after


def test_a_jump_out_of_two_loops_stays():
    assert "goto L1;" in polished("while (a()) {\n        while (b()) {\n            goto L1;\n        }\n        c();\n    }\nL1:;\n    d();")


def test_a_jump_over_part_of_the_rest_stays():
    assert "goto L1;" in polished("if (a()) {\n        if (b()) {\n            goto L1;\n        }\n        c();\n    }\n    d();\nL1:;\n    e();")


def test_a_jump_in_the_else_stays_where_the_other_branch_is_left_for_good():
    """`rest` would never run behind a `return`"""
    assert "goto L1;" in polished("while (x()) {\n        if (a()) {\n            if (z()) {\n                goto L2;\n            }\n            break;\n        } else {\n            goto L1;\n        }\n    L2:;\n        c();\n    L1:;\n        d();\n    }")


@pytest.mark.parametrize("before, after", [
    ("if (a != 0 && (v = b, v != 0)) {", "if (a != 0 && ((v = b), v != 0)) {"),
    ("f((v3 = 1, v4), 0);", "f(((v3 = 1), v4), 0);"),
    ("f(v = 1, 2);", "f(v = 1, 2);"),
    ("if (a && (f(v), v != 0)) {", "if (a && (f(v), v != 0)) {"),
    ("for (a = 1, b = 2; a < 3; a++) {", "for (a = 1, b = 2; a < 3; a++) {"),
    ('x = (v = ",", w);', 'x = ((v = ","), w);')])
def test_assignments_before_a_comma_get_brackets(before, after):
    """28 Dec: the parser refuses them without, and the 85 functions it refused were among the largest"""
    assert facts.grouped(before) == after


def test_of_several_names_for_one_thing_the_most_frequent_holds(tmp_path):
    (tmp_path / "n.txt").write_text("C League field_c stages\nC League field_c child_stages\nC League field_c child_stages\nS * 2 start_new_season\nF 00000010 reset\n")
    names = naming.Names()
    names.read(tmp_path / "n.txt")
    assert names.fields["League", "field_c"] == "child_stages"
    naming.share(names, {}, [(0x100, (1, 2, 0x10) + (5,) * 42), (0x200, (1, 2, 0x10) + (5,) * 37), (0x300, (1, 2, 0x20))])
    assert names.functions["00000010"] == "start_new_season"        # what the entry does goes before what one reader called it
    assert "00000020" not in names.functions                        # a small table belongs to another family


class Serial:
    """The pool of workers, in this process"""
    def __init__(self, *_, **__): ...
    def __enter__(self): return self
    def __exit__(self, *_): ...
    map = staticmethod(lambda f, jobs, chunksize=1: list(map(f, jobs)))


def test_what_is_written_is_the_best_that_was_found(monkeypatch, tmp_path):
    """28 Dec: a last round in which nothing was good left the first good text, with every site off."""
    import tidy
    sites = {"a 1", "b 1", "b 2"}
    monkeypatch.setattr(tidy, "ProcessPoolExecutor", Serial)
    monkeypatch.setattr(tidy, "emit", lambda job: (" ".join(sorted(sites - job[2])) or "plain", sites, ""))
    monkeypatch.setattr(tidy, "compiled", lambda rows: [(va, "b" not in text, "") for va, text, *_ in rows])
    said = tidy.run({VA: ("source", True)}, tmp_path)
    assert said[VA]["off"] == ["b 1", "b 2"]
    assert (tmp_path / f"src/fn_{VA:08x}.cpp").read_text() == "a 1"


@pytest.mark.parametrize("before, after", [
    ("if (a()) {\n    } else {\n        b();\n    }", "if (!a()) {\nb();\n}"),
    ("if (v == 130) {\n    } else if (w == 19) {\n        b();\n    }", "if (v != 130 && w == 19) {\nb();\n}"),
    ("if (v == 130 || w == 4) {\n    } else {\n        b();\n    }", "if (v != 130 && w != 4) {\nb();\n}"),
    ("if (v == 130) {\n    } else if (w == 19 || x == 1) {\n        b();\n    }", "if (v != 130 && (w == 19 || x == 1)) {\nb();\n}"),
    ("if (v == 130) {\n    } else if (w == 19) {\n        b();\n    } else {\n        c();\n    }", "if (v != 130) {\nif (w == 19) {\nb();\n} else {\nc();\n}\n}"),
    ("if (a()) {\n        c();\n    } else if (v == 1 && w == 2) {\n    } else {\n        b();\n    }", "if (a()) {\nc();\n} else if (v != 1 || w != 2) {\nb();\n}"),
    ("if (a() < 1 && (v == 2 || w == 1)) {\n    } else {\n        b();\n    }", "if (a() >= 1 || v != 2 && w != 1) {\nb();\n}")])
def test_an_empty_branch_goes(before, after):
    assert polished(before) == after


def test_only_a_declaration_gets_a_name_behind_it():
    names = {"functions": {"00401000": "stop"}, "new_globals": {}}
    text = "void fn_00401000();\n\nvoid fn_00402000()\n{\n    return fn_00401000();\n}\n"
    assert naming.noted(text, names) == text.replace("fn_00401000();\n\n", "fn_00401000();  // stop\n\n")


def test_a_long_source_has_the_compiler_to_itself():
    import tidy
    rows = [(k, "x" * (400_000 if k < 2 else 1_000)) for k in range(60)]
    groups = tidy.shared(rows)
    assert sorted(r for g in groups for r in g) == sorted(rows) and [len(g) for g in groups] == [1, 1, 24, 24, 10]
