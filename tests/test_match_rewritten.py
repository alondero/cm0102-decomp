"""A rewrite with other machine code counts only when every branch that it touches is proven, played or read."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import match  # noqa: E402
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
        patch.setattr(rewritten, "moved_only", lambda old, new: not proof)      # it would answer before the branches are asked about
        return rewritten.judge(old, new, set(ran), set(readers), kept)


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


def test_a_proof_that_breaks_off_proves_nothing(monkeypatch):
    def breaks(old, new):
        raise ValueError("not read")
    monkeypatch.setattr(rewritten.moved, "alike", breaks)
    assert rewritten.judge(OLD, NEW, set(), set(), True)[0] == "open"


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
    assert not rewritten.moved_only(old, new)
    assert judge(old, new)[0] == "open"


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
    assert rewritten.judge(OLD, other, set(), set(), True, True) == ("proven", set())
    assert rewritten.judge(OLD, other, set(), set(), False, True)[0] == "open"
    assert rewritten.judge(OLD, other, set(), set(), True, False)[0] == "open"


def test_a_rewrite_that_only_moved_statements_is_proven_by_its_words():
    assert rewritten.judge(OLD, NEW, set(), set(), True)[0] == "proven"
    assert rewritten.judge(OLD, NEW, set(), set(), False)[0] == "open"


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


CALLER = """struct T {
    void draw(s32, s32, char *);  // fn_00401000
};

void fn_00402000(s32 a)
{
    ((T *)a)->draw(a, 2, 0);
}
"""


def takes(*kinds):
    return {"00401000": list(kinds)}.get


def test_a_parameter_may_get_as_narrow_as_the_function_takes_it():
    new = CALLER.replace("draw(s32, s32, char *);", "draw(u16, s32, char *);")
    assert rewritten.declared(CALLER, new, {}, takes("u16", "s32", "char*"))
    assert rewritten.declared(CALLER, new, {"draw": True}, takes("s16", "s32", "char*"))
    assert rewritten.declared(CALLER, CALLER, {"draw": True}, takes("u16", "s32", "char*"))


def test_a_declaration_proves_nothing_else():
    new = CALLER.replace("draw(s32, s32, char *);", "draw(u16, s32, char *);")
    real = takes("u16", "s32", "char*")
    assert not rewritten.declared(CALLER, CALLER, {}, real)                                       # nothing is different: another rule has to tell why
    assert not rewritten.declared(CALLER, new, {"draw": False}, real)                                         # the headers say something else too
    assert not rewritten.declared(CALLER, new, {}, takes("s32", "s32", "char*"))                  # the function reads all of it
    assert not rewritten.declared(CALLER, new, {}, takes("s8", "s32", "char*"))
    assert not rewritten.declared(CALLER, new, {}, takes("u16", "s32"))
    assert not rewritten.declared(CALLER, new, {}, lambda address: None)
    assert not rewritten.declared(CALLER, CALLER, {"play": True, "other": False}, real)               # of no method that it names
    assert not rewritten.declared(CALLER, new, None, real)                                          # a record of the headers is another too
    assert not rewritten.declared(new, CALLER, {}, real)                                          # wider
    assert not rewritten.declared(CALLER, new.replace("a, 2, 0", "a, 3, 0"), {}, real)
    assert not rewritten.declared(CALLER, new.replace("void draw", "s32 draw"), {}, real)
    assert not rewritten.declared(CALLER, new.replace("fn_00401000", "fn_00401010"), {}, real)
    assert not rewritten.declared(CALLER, CALLER.replace("s32, char *)", "s32, u32)"), {}, takes("s32", "s32", "u32"))
    assert not rewritten.declared(CALLER, CALLER.replace("fn_00402000(s32 a)", "fn_00402000(s16 a)"), {}, real)


def test_a_stored_source_tells_what_it_takes():
    assert rewritten.taken("struct T {\n    void f(s32);\n};\n\nu16 Display::draw(s32 left, u16 colour, char *text)\n{\n}\n") == ["s32", "u16", "char*"]
    assert rewritten.taken("s32 fn_00401000()\n{\n}\n") == [] and rewritten.taken("") is None


def test_headers_say_which_prototypes_are_others():
    old = "struct A {\n    s32 x;\n    void draw(s32 colour, s32, char *text); // fn_00401000\n    void play(s8 team); // fn_00402000\n};\n"
    new = old.replace("s32 colour", "s16 colour").replace("s8 team", "s32 team")
    takes = {"00401000": ["s16", "s32", "char*"], "00402000": ["s32"]}.get
    assert rewritten.other_prototypes(old, new, takes) == {"draw": True, "play": False}
    assert rewritten.other_prototypes(old, old, takes) == {}
    assert rewritten.other_prototypes(old, new.replace("s32 x", "s16 x"), takes) is None
    assert rewritten.declared(CALLER, CALLER, {"draw": True, "play": False}, takes) and not rewritten.declared(CALLER, CALLER, {"draw": False}, takes)


def definition(body, title="s32 T::f(s8 team, s16 day)"):
    return f"{title}\n{{\n    {body}\n}}\n"


def test_a_definition_that_looks_past_its_parameter_takes_all_of_it():
    assert rewritten.taken(definition("return team + day;")) == ["s8", "s16"]
    assert rewritten.taken(definition("double weight = *(float *)&team;")) == ["s8 and more", "s16"]
    assert rewritten.taken(definition("pass(1, &day);")) == ["s8 and more", "s16 and more"]          # a step back is the other one
    assert rewritten.taken(definition("return a &&team;")) == ["s8", "s16"]
    assert rewritten.taken(definition("*(s8 *)&team = 2; return *(u8 *)&day;")) == ["s8", "s16"]
    assert rewritten.taken(definition("return *(s16 *)&team;")) == ["s8 and more", "s16"]


def test_a_parameter_handed_on_to_a_wider_definition_is_taken_whole():
    wide = {("g", 1)}
    assert rewritten.taken(definition("g(day, team);"), wide) == ["s8 and more", "s16"]
    assert rewritten.taken(definition("x->g(h(1, 2), (s8)team);"), wide) == ["s8 and more", "s16"]
    assert rewritten.taken(definition("g(team, 1); k(1, team, day);"), wide) == ["s8", "s16"]


def test_declarations_narrower_than_the_definition_are_known():
    text = "struct T {\n    s32 g(s32, s16);  // fn_00401000\n    s32 h(s16); // fn_00402000\n    void k(s8); // fn_00403000\n};\n"
    takes = {"00401000": ["s32", "s32"], "00402000": ["s16"]}.get
    assert rewritten.loose([text], takes) == {("g", 1), ("k", 0)}


def test_only_the_title_directly_above_the_last_body_counts():
    helper = "static s32 help(s16 a)\n{\n    return a;\n}\n\n"
    for title in ("Club::Club(s32 a)", 'extern "C" s32 f(s32 a)', "s32 T::f(s32 &a)", "s32 f(s32 a[4])"):
        assert rewritten.taken(helper + definition("return 1;", title)) is None, title
    assert rewritten.taken(helper + definition("return 1;")) == ["s8", "s16"]


def test_a_statement_is_no_prototype():
    takes = {"00401000": ["s32"]}.get
    for line in ("    return fn_00401000(a * %s);", "    else fn_00401000(a * %s);", "    return draw(a * %s); // fn_00401000", "    delete fn_00401000(a * %s);"):
        old, new = (definition(line % n) for n in "bc")
        assert not rewritten.declared(old, new, {}, takes), line
    inside = [definition(f"here {{ s32 fn_00401000({k}); }}").replace("here { ", "\n    ").replace(" }", "") for k in ("s32", "s16")]
    assert not rewritten.declared(*inside, {}, {"00401000": ["s16"]}.get)


def test_a_virtual_method_is_not_narrowed():
    old = "    virtual void draw(s32); // fn_00401000"
    assert not rewritten.only_narrower(old, old.replace("s32", "s16"), {"00401000": ["s16"]}.get)


def test_other_headers_with_the_same_code_without_the_optimizer_prove_it():
    """A record more in a header makes the optimizer choose other registers in functions that have nothing to do with it"""
    text = "void f(s32 a)\n{\n    if (a) {\n        g();\n    }\n}\n"
    assert rewritten.judge(text, text, set(), set(), False)[0] == "open"
    assert rewritten.judge(text, text, set(), set(), False, across=True) == ("proven", set())
    assert rewritten.judge("", text, set(), set(), False, across=True)[0] == "open"


def test_what_code_without_the_optimizer_does_not_show_has_to_be_the_same_in_the_headers():
    """It calls an inline function instead of containing it, and does not use a promise that nothing is thrown or read twice"""
    old = "struct A {\n    s32 x; // g_00400000\n};\ninline s32 twice(s32 a)\n{\n    return a * 2;\n}\n#define ONE 1\nvoid f(s32); // fn_00401000\n"
    assert rewritten.hidden([old]) == rewritten.hidden([old + "struct B {\n    s32 y;\n};\nvoid g(s32, u8); // fn_00401100\n"])
    for a, b in (("a * 2", "a * 3"), ("ONE 1", "ONE 2"), ("s32 x;", "volatile s32 x;"), ("f(s32);", "f(s32) throw();"), ("void f", "__declspec(noreturn) void f"),
                 ("struct A", "#pragma pack(1)\nstruct A"), ("s32 x;", "s32 get() { return x; }"), ("s32 x;", "const s32 x;")):
        assert rewritten.hidden([old]) != rewritten.hidden([old.replace(a, b)]), b


def test_every_line_of_a_macro_and_of_a_function_that_gives_a_record_counts():
    macro = "#define CLEAR(a) \\\n    a = 0; \\\n    b = 0\nvoid f(s32);\n"
    assert rewritten.hidden([macro]) != rewritten.hidden([macro.replace("b = 0", "b = 1")])
    gives = "struct A *first() {\n    return list;\n}\n"
    assert rewritten.hidden([gives]) != rewritten.hidden([gives.replace("list", "other")])


def test_the_last_line_of_a_nested_record_counts():
    old = "struct Flag {\n    struct {\n        s32 x;\n    } volatile s;\n};\n"
    assert rewritten.hidden([old]) != rewritten.hidden([old.replace("volatile ", "")])


def test_a_variable_of_a_record_that_changed_is_not_proven_across_headers():
    """Two records of 7 and 1 numbers take as much room as two of 4, and the optimizer leaves the unused one out"""
    old, new = ("struct Wide1 {\n    s32 v[%d];\n};\nstruct Wide2 {\n    s32 v[%d];\n};\nstruct Both {\n    Wide1 a;\n};\n" % sizes for sizes in ((4, 4), (7, 1)))
    text = "\ns32 f(s32 a)\n{\n    %s\n    return a;\n}\n"
    for line, same in (("Wide1 x;", False), ("Both x[3];", False), ("struct Wide2 x;", False), ("Wide1 *x;", True), ("s32 x;", True)):
        assert rewritten.same_records(text % line, [old], [new]) is same, line
    assert rewritten.same_records("\ns32 f(Wide1 a)\n{\n    return 0;\n}\n", [old], [new]) is False


def test_another_address_beside_a_name_is_another_function():
    """Comments are left out when two texts are compared, and since 2 January 2027 they say which function a name stands for"""
    old = "void sort(s32);  // fn_00945333\n\nvoid fn_00401000(s32 a)\n{\n    if (a) {\n        sort(a);\n    }\n}\n"
    assert rewritten.answer((old, old.replace("00945333", "00401010"), set(), set(), True))[0] == "open"
    assert rewritten.answer((old, old, set(), set(), True))[0] == "proven"


def test_plain_declarations_count_as_such_inside_extern_c_and_in_a_macro_of_methods():
    """A record renamed in globals.h kept every proof across headers from being tried: the whole file stands in one `extern "C" {`"""
    old = 'extern "C" {\nextern Row36 table[];\nextern s32 day;\n}\n#define DATE_METHODS \\\ns32 set(s16 day); /* fn_00401000 */ \\\nDate *first();\nstruct A {\n    DATE_METHODS\n};\n'
    for a, b in (("Row36 table", "Distance table"), ("extern s32 day;", "extern s32 day;\nextern s32 month;"), ("s32 set(s16 day);", "s32 set(s16 day); \\\ns32 add(s32 days);")):
        assert rewritten.hidden([old]) == rewritten.hidden([old.replace(a, b)]), b
    for a, b in (("extern s32 day;", "extern volatile s32 day;"), ("extern s32 day;", "inline s32 f() {\n    return 1;\n}"), ("Date *first();", "Date *first() throw();"),
                 ("Date *first();", "Date *first() { return 0; }"), ("Date *first();", "s32 x; \\\nDate *first();"), ("DATE_METHODS \\", "DATE_METHODS volatile \\"),
                 ("Date *first();", "virtual Date *first();"), ("extern s32 day;", "}\n#pragma pack(1)\nextern \"C\" {")):
        assert rewritten.hidden([old]) != rewritten.hidden([old.replace(a, b)]), b


def test_an_older_header_may_take_over_narrower_parameters_and_nothing_else():
    """`draw(s32 area)` became `draw(s16 area)`, which the function takes anyway. With that alone the older text has to give the same code as the new one."""
    old = "struct A {\n    s32 draw(s32 left, s32 area); // fn_00401000\n    s32 x;\n};\nvoid wide(s32 a); // fn_00401010\nvoid looks(s32 a); // fn_00401020\n"
    new = "struct B {\n    s32 x;\n    s32 draw(s32 left, s16 area); // fn_00401000\n};\nvoid wide(s16 a); // fn_00401010\nvoid looks(s16 a); // fn_00401020\n"
    takes = {"00401000": ["s32", "s16"], "00401010": ["s32"], "00401020": ["s16 and more"]}.get
    assert rewritten.narrowed([old], [new], takes) == [old.replace("s32 area", "s16 area")]
    assert rewritten.narrowed([new], [old], takes) == [new]                                                 # wider is another thing
    assert rewritten.narrowed([old], [new.replace("s32 left, s16", "s16")], takes) == [old]
    assert rewritten.narrowed([old], [new + "s32 draw(s32, s32); // fn_00401000\n"], takes) == [old]        # two declarations that do not agree


@pytest.mark.parametrize("macro, same", [("s32 add(s32 days)", True), ("Small held(i, i)", False), ("Small held(s32)", True)])
def test_a_macro_that_makes_an_object_is_no_declaration(macro, same):
    old = "#define DATE_METHODS \\\nDate *first();\nstruct A {\n    DATE_METHODS\n};\n"
    assert (rewritten.hidden([old]) == rewritten.hidden([old.replace("Date *first();", f"Date *first(); \\\n{macro};")])) is same
    other = old.replace("DATE_METHODS", "MAKE")                                 # only what is named as a list of methods is taken for one
    assert rewritten.hidden([other]) != rewritten.hidden([other.replace("Date *first();", f"Date *first(); \\\n{macro};")])


@pytest.mark.parametrize("body, whole", [("show((&left)[1]);", True), ("show(*(s32 *)(&left + 1));", True), ("s32 *at = &left;", True),
                                         ("show(left);", False), ("show(*(s32 *)&left);", False), ("show(here & left);", False)])
def test_a_parameter_read_through_its_neighbour_is_taken_whole(body, whole):
    """The address of one parameter leads to the next, so the function may look at all four bytes of it"""
    said = rewritten.taken("s32 f(s32 left, s16 area)\n{\n    %s\n}\n" % body)
    assert said == ["s32", "s16 and more" if whole else "s16"]


def test_the_same_address_under_another_name_is_no_proof(monkeypatch):
    """The optimizer takes two names for two places: `first[i] = v` cannot change `second`, and `pair[i] = v` can change `pair[1]`"""
    monkeypatch.setattr(rewritten, "symbols", lambda texts: {1: ((4, "g_0098783c"), (9, "g_0098783c")), 2: ((4, "g_0098783c"),)} if "old" in texts.values()
                        else {1: ((4, "g_0098783c"), (9, "g_00987840")), 2: ((4, "g_0098783c"),)})
    monkeypatch.setattr(rewritten.play, "machine_code", lambda texts, flags: dict.fromkeys(texts, b"the same"))
    monkeypatch.setattr(rewritten, "same_layout", lambda *_: True)
    assert rewritten.literal_too({1: "old", 2: "old"}, {1: ("old", "new"), 2: ("old", "new")}) == {2}


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="Visual C++ 6 is not here")
def test_the_compiler_says_which_name_an_address_counts_from():
    text = '#include "match.h"\nextern "C" s32 g_0098783c[];\nextern "C" s32 g_00987840;\ns32 fn_00401220(s32 i)\n{\n    return %s;\n}\n'
    one, other = (rewritten.symbols({0x401220: text % value})[0x401220] for value in ("g_0098783c[1]", "g_00987840"))
    assert [name for *_, name in one] == ["g_0098783c"] and [name for *_, name in other] == ["g_00987840"]


def test_a_product_is_no_parameter_of_a_declaration():
    old = "#define MAKE_METHODS \\\nDate *first(); \\\nSmall held(i * v);\nstruct Date;\n"
    assert rewritten.hidden([old]) != rewritten.hidden([old.replace("Small", "Large")])
    fine = old.replace("i * v", "Date *v")
    assert rewritten.hidden([fine]) == rewritten.hidden([fine.replace("Small", "Large")])


@pytest.mark.parametrize("line", ["s32 &r = left; full((&r)[1]);", "full((&(left))[1]);", "full(((s32 *)&(area))[0]);", "s16 &r = area; full(r);",
                                  "s16 t = area; show(t);", "show(area + 0);", "show(area & 0xff);", "s32 t = area; s32 u = t; show(1, u);"])
def test_a_parameter_that_gets_out_by_a_detour_is_taken_whole(line):
    text = "s32 f(s32 left, s16 area)\n{\n    %s\n}\n" % line.replace("; ", ";\n    ")
    assert rewritten.taken(text, {("show", 0), ("show", 1)})[1] == "s16 and more"
    assert rewritten.taken(text.replace(line.replace("; ", ";\n    "), "s16 t = area;\n    other(t);"), {("show", 0)})[1] == "s16"


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="Visual C++ 6 is not here")
def test_the_names_in_a_helper_count_too():
    text = '#include "match.h"\nextern "C" s32 g_0098783c[];\nextern "C" s32 g_00987840;\ninline s32 last() { return %s; }\n\ns32 fn_00401220(s32 v)\n{\n    g_0098783c[0] = v;\n    return last();\n}\n'
    one, other = (rewritten.symbols({0x401220: text % words})[0x401220] for words in ("g_0098783c[1]", "g_00987840"))
    assert one != other


def test_one_address_under_two_names_is_told(monkeypatch):
    monkeypatch.setattr(match, "headers", lambda: ("extern s32 day; // g_0098783c\nextern s32 date; // g_0098783c\nextern s32 year; // g_00987840\n",))
    body = 'extern "C" s32 mine;  // g_0098783c\nvoid f()\n{\n    %s\n}\n'
    assert rewritten.twice(body % "day = year;") == rewritten.twice(body % "mine = year;") == []
    assert rewritten.twice(body % "day = date;") == [("g_0098783c", "date", "day")]
    assert rewritten.twice(body % "day = mine;") == rewritten.twice(body % "day = g_0098783c;") == [("g_0098783c", "day", "g_0098783c")]
