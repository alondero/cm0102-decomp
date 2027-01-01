"""A rewrite with other machine code counts only when every branch that it touches is proven, played or read."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import rewritten  # noqa: E402

OLD = """void fn_00401000(s32 a)
{
    if (a == 1) {
        fn_00401800(1);
        goto done;
    }
    if (a == 2) {
        fn_00401800(2);
    }
done:;
    fn_00401800(3);
}
"""
NEW = OLD.replace("        goto done;\n    }\n    if", "    } else if").replace("done:;\n", "")


def test_a_branch_is_touched_when_a_line_of_it_changed():
    # 0 entry, 1 a == 1, 2 a == 2, 3 past the if
    assert rewritten.touched(OLD, OLD.replace("fn_00401800(1)", "fn_00401800(4)")) == {1}
    assert rewritten.touched(OLD, OLD.replace("fn_00401800(2)", "fn_00401800(4)")) == {3}


def test_what_was_taken_away_touches_the_branch_it_stood_in():
    assert 1 in rewritten.touched(OLD, OLD.replace("        goto done;\n", ""))


def test_a_changed_condition_touches_both_its_ways():
    assert {3, 4} <= rewritten.touched(OLD, OLD.replace("a == 2", "a > 2"))


ALL = set(range(-99, 99))


def judge(old, new, ran=(), readers=(), proof="differs here", kept=True):
    with pytest.MonkeyPatch.context() as patch:
        patch.setattr(rewritten, "moved_only", lambda old, new: False)          # it would answer before the branches are asked about
        return rewritten.judge(old, new, set(ran), set(readers), lambda old, new: proof, kept)


def body(text, start="void fn_00401000(s32 a, s32 b)"):
    return f"{start}\n{{\n" + "".join(f"    {line}\n" for line in text.split("\n")) + "}\n"


def ways(text):
    return {b.what: n for n, b in enumerate(rewritten.branches.marked(text, 0)[1])}


def test_the_four_answers():
    assert judge(OLD, NEW, proof="")[0] == "proven"
    assert judge(OLD, NEW, ran=ALL)[0] == "played"
    word, left = judge(OLD, NEW)
    assert word == "open" and any(n < 0 for n in left) and any(n >= 0 for n in left)
    assert judge(OLD, NEW, readers=left)[0] == "read"


def test_a_proof_that_breaks_off_proves_nothing():
    def breaks(old, new):
        raise ValueError("not read")
    assert rewritten.judge(OLD, OLD.replace("fn_00401800(1)", "fn_00401800(4)"), set(), set(), breaks, True)[0] == "open"


# The independent review of 30 December got each of these past the first version.
@pytest.mark.parametrize("old, new", [
    (body("s8 group;\ngroup = -1;"), body("u8 group;\ngroup = -1;")),
    (body("a++;"), body("a++;", "void fn_00401000(u32 a, s32 b)")),
    ("static s32 help(s32 a)\n{\n    return a + 1;\n}\n" + body("help(a);"), "static s32 help(s32 a)\n{\n    return a - 1;\n}\n" + body("help(a);")),
    ("#define LIMIT 5\n" + body("a = LIMIT;"), "#define LIMIT 6\n" + body("a = LIMIT;")),
    (body("struct Pair {\n    s16 one;\n} pair;"), body("struct Pair {\n    u16 one;\n} pair;")),
    (body("s32 t[2];"), body("s32 t[1];")),
    (body("{\n    s8 n;\n    f(n);\n}\n{\n    s32 n;\n    f(n);\n}"), body("{\n    s32 n;\n    f(n);\n}\n{\n    s32 n;\n    f(n);\n}")),
    (body("s32 (*fp)(s16);"), body("s32 (*fp)(s32);")),
    (body("#if 1\n    f(1);\n#endif"), body("#if 0\n    f(1);\n#endif")),
])
def test_the_paths_prove_nothing_about_what_they_do_not_read(old, new):
    assert judge(old, new, proof="")[0] == "open"


def test_a_header_that_changed_what_the_text_uses_touches_every_branch():
    text = body("if (a < 5) {\n    a = 1;\n}")
    assert judge(text, text + "\n", proof="", kept=False) == ("open", set(range(len(ways(text)))))
    assert judge(text, text + "\n", proof="differs")[0] == "proven"                   # only the registers are others


@pytest.mark.parametrize("old, new, was", [
    (body("f(1);\nif (a == 2) {\n    f(2);\n}\nf(3);"), body("f(1);\nf(3);"), "if (a == 2) {"),
    (body("switch (a) {\ncase 1:\ncase 2:\n    f(1);\n    break;\n}"), body("switch (a) {\ncase 2:\n    f(1);\n    break;\n}"), "case 1:"),
])
def test_a_way_that_was_taken_out_is_asked_about(old, new, was):
    assert judge(old, new, ran=ALL - {-1 - ways(old)[was]}) == ("open", {-1 - ways(old)[was]})


SWITCH = "switch (a) {\ncase 1:\n    f(1);\n    break;\ndefault:\n    f(2);\n}\nf(3);"


@pytest.mark.parametrize("text, change, missed", [
    ("if (a == 1) {\n    f(1);\n} else {\n    f(2);\n}", ("a == 1", "a >= 1"), "} else {"),
    ("if (a == 1) {\n    f(1);\n} else if (b) {\n    f(2);\n}", ("a == 1", "a >= 1"), "past the if of line 5"),
    ("if (a == 1) {\n    f(1);\n}\nelse {\n    f(2);\n}", ("a == 1", "a >= 1"), "else {"),
    (SWITCH, ("switch (a)", "switch (b)"), "case 1:"), (SWITCH, ("switch (a)", "switch (b)"), "default:"),
    ("while (a < b) {\n    a++;\n}\nf(1);", ("a < b", "a <= b"), "behind line 5"),
    ("do {\n    a++;\n} while (a < b);\nf(1);", ("a < b", "a <= b"), "do {"),
    ("if (a == 1 &&\n        b == 2 &&\n        a != b) {\n    f(1);\n}", ("b == 2", "b == 3"), "a != b) {"),
    ("if (a == 1 &&\n        b == 2 &&\n        a != b) {\n    f(1);\n}", ("b == 2", "b == 3"), "past the if of line 3"),
    ("if (a == 1 &&\n        b == 2) {\n    f(1);\n}", ("b == 2", "b == 3"), "past the if of line 3"),
    ("s32 n;\nn = a + 4;\nif (b) {\n    f(n);\n}", ("a + 4", "a + 8"), "if (b) {"),
    ("s32 n = a;\nif (n == 3) {\n    f(1);\n} else {\n    f(2);\n}", ("n = a", "n = b"), "} else {"),
    ("s32 n, m;\nif (b) {\n    f(m);\n}", ("s32 n", "s16 n"), "if (b) {"),
    ("if (a == 1) {\n    f(1);\n    goto done;\n}\nf(2);\ndone:;\nf(3);\nf(4);", ("done:;\n    f(3);", "f(3);\n    done:;"), "if (a == 1) {"),
    ("s32 n, m;\nn = a + 4;\nm = n * 2;\nif (b) {\n    f(m);\n}", ("a + 4", "a + 8"), "if (b) {"),
    ("while (a) {\n    f(1);\n    if (b) {\n        break;\n    }\n    a--;\n}\nf(2);\nf(3);", ("    a--;\n    }\n    f(2);", "    a--;\n        f(2);\n    }"), "if (b) {"),
    ("while (a) {\n    a--;\n    if (b) {\n        break;\n    }\n}", ("a--;\n        if (b) {\n            break;\n        }", "do {\n        a--;\n        if (b) {\n            break;\n        }\n        } while (0);"), "if (b) {"),
])
def test_a_change_touches_the_ways_that_it_decides(text, change, missed):
    old = body(text)
    new = old.replace(*change)
    assert new != old
    n = ways(new)[missed]
    word, left = judge(old, new, ran=ALL - {n})
    assert word == "open" and n in left


@pytest.mark.parametrize("old, new", [("a = a > 5 ? 5 : a;", "a = a > 5 ? 5 : b;"), ("if (a == 1) return;\nf(2);", "if (a == 1) return;\nf(3);")])
def test_a_way_inside_a_line_has_no_mark_so_somebody_reads_it(old, new):
    word, left = judge(body(old), body(new), ran=ALL)
    assert word == "open" and left
    assert judge(body(old), body(new), ran=ALL, readers=left)[0] == "read"


def test_a_function_that_is_new_touches_every_branch_and_one_without_code_is_open():
    assert judge("", OLD) == ("open", set(range(len(ways(OLD)))))
    assert judge("", OLD, ran=ALL)[0] == "played"


TYPED = """extern s32 g_1;
void fn_00401000(s32 a)
{
    struct Pair {
        s32 one;
    } pair;
    s32 count = a;
    if (a == 1) {
        fn_00401800(1);
    }
    if (a == 2) {
        count++;
    }
    if (a == 3) {
        pair.one = 0;
    }
}
"""


def test_another_type_touches_every_place_that_uses_the_variable():
    # 0 entry, 1 and 2 a == 1 and past it, 3 and 4 a == 2, 5 and 6 a == 3
    assert {0, 3} <= rewritten.touched(TYPED, TYPED.replace("s32 count", "s16 count")) and 1 not in rewritten.touched(TYPED, TYPED.replace("s32 count", "s16 count"))


@pytest.mark.parametrize("one, other", [("extern s32 g_1", "extern s16 g_1"), ("fn_00401000(s32 a)", "fn_00401000(s16 a)"), ("s32 one;", "s16 one;")])
def test_what_stands_outside_the_steps_touches_every_branch(one, other):
    assert rewritten.touched(TYPED, TYPED.replace(one, other)) == set(range(len(rewritten.branches.marked(TYPED, 0)[1])))


def test_a_function_is_asked_about_when_only_its_header_changed(monkeypatch, tmp_path):
    texts = {1: "one", 2: "two", 3: "three", 5: "new", 6: "does not compile"}
    before = {1: "one", 2: "zwei", 3: "three", 4: "gone", 6: "compiled"}
    code = iter([{1: "a", 2: "b", 3: "c", 6: "d"}, {1: "a", 2: "x", 3: "y", 5: "z"}, {2: "q", 3: "y"}, {2: "b", 3: "y"}])      # the last: with the names of today
    monkeypatch.setattr(rewritten.play, "moved_in", lambda old, new: False)
    monkeypatch.setattr(rewritten.match, "game", lambda: None)
    monkeypatch.setattr(rewritten.match, "load", lambda folder, *a: before if folder == tmp_path / "plays" else {} if folder == tmp_path / "src" else texts)
    monkeypatch.setattr(rewritten.play, "machine_code", lambda sources: next(code))
    pairs, kept, lost = rewritten.changed(tmp_path)
    assert pairs == {2: ("zwei", "two"), 3: ("three", "three"), 5: ("", "new")}
    assert set(lost) == {4, 6} and kept == {2: "zwei"}              # what a header changed for the third is seen in the code of its earlier text
    monkeypatch.setattr(rewritten.play, "moved_in", lambda old, new: True)
    with pytest.raises(SystemExit, match="another address"):
        rewritten.changed(tmp_path)


def test_code_behind_an_else_is_not_the_elses():
    """The `else` may jump away: that it ran says nothing about what stands behind it."""
    text = "void fn_00401000(s32 a)\n{\n    if (a) {\n        a = 1;\n    } else {\n        goto out;\n    }\n    fn_00401800(a);\nout:;\n}\n"
    ways = [b.what for b in rewritten.branches.marked(text, 0)[1]]
    assert [ways[n] for n in rewritten.touched(text, text.replace("fn_00401800(a)", "fn_00401800(1)"))] == ["behind line 7"]


def test_a_note_between_two_statements_hides_none():
    assert rewritten.code_of("f(1); /* one */ g(2); /* two */") == ["f(1); /* one */ g(2);"]


def test_the_same_code_without_the_optimizer_is_a_proof_only_with_declarations_that_mean_the_same():
    other = OLD.replace("fn_00401800(1)", "fn_00401800(4)")
    assert rewritten.judge(OLD, other, set(), set(), lambda old, new: "differs", True, True) == ("proven", set())
    assert rewritten.judge(OLD, other, set(), set(), lambda old, new: "differs", False, True)[0] == "open"
    assert rewritten.judge(OLD, other, set(), set(), lambda old, new: "differs", True, False)[0] == "open"


def test_a_rewrite_that_only_moved_statements_is_proven_by_its_words():
    assert rewritten.judge(OLD, NEW, set(), set(), lambda old, new: "differs", True)[0] == "proven"
    assert rewritten.judge(OLD, NEW, set(), set(), lambda old, new: "differs", False)[0] == "open"


@pytest.mark.parametrize("old, new", [
    ("s32 n = a;\nif (n == 3) {\n    f(1);\n}", "s32 n = b;\nif (n == 3) {\n    f(1);\n}"),
    ("struct Pair {\n    s16 one;\n} pair;\nf(1);", "struct Pair {\n    s32 one;\n} pair;\nf(1);"),
    ("#if 1\nf(1);\n#endif\nf(2);", "#if 0\nf(1);\n#endif\nf(2);"),
    ("if (a == 1) {\n    f(1);\n}", "if (a == 2) {\n    f(1);\n}"),
])
def test_the_words_prove_nothing_where_one_of_them_is_another(old, new):
    assert rewritten.moved_only(body(old), body(old)) or "#if" in old
    assert not rewritten.moved_only(body(old), body(new))


def test_an_older_name_is_translated_but_not_in_the_note_that_gives_the_address():
    text = 'extern "C" u8 game_date[];  // g_00ae2c90\nextern "C" u8 g_00ae23b4[];\n'
    assert rewritten.of_today(text, {"g_00ae2c90": "game_date", "g_00ae23b4": "clubs"}) == 'extern "C" u8 game_date[];  // g_00ae2c90\nextern "C" u8 clubs[];\n'
