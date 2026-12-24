"""match/buffers.py: where the buffers of a draft are declared, and how long they are."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "match"))

pytest.importorskip("pycparser")
pytest.importorskip("capstone")
import buffers  # noqa: E402
import match  # noqa: E402

VA = 0x00000001


def text(*body: str) -> str:
    return "\n".join(["void fn_00000001()", "{", *("    " + line for line in body), "}"])


def flat(source: str | None) -> list[str]:
    return [line.strip() for line in source.split("\n")] if source else []


def test_a_buffer_goes_into_the_block_that_uses_it():
    source = text("u8 local_100[200];", "if (a) {", "    use(local_100);", "    use(local_100);", "}", "g();")
    assert flat(buffers.closer(source, "local_100"))[2:5] == ["if (a) {", "u8 local_100[200];", "use(local_100);"]
    # used at the top level: braces of its own around the statements
    source = text("u8 local_100[200];", "g();", "use(local_100);", "if (a) {", "    use(local_100);", "}", "g();")
    assert flat(buffers.closer(source, "local_100"))[2:] == ["g();", "{", "u8 local_100[200];", "use(local_100);", "if (a) {", "use(local_100);", "}", "}", "g();", "}"]


def test_no_braces_around_a_label_or_a_declaration():
    label = text("u8 local_100[200];", "if (a) {", "    goto L;", "}", "use(local_100);", "L:;", "use(local_100);")
    assert buffers.closer(label, "local_100") is None
    declaration = text("u8 local_100[200];", "use(local_100);", "Date d = f();", "use(local_100);", "h(&d);")
    assert buffers.closer(declaration, "local_100") is None


def test_copies_become_one():
    source = text("if (a) {", "    u8 local_100[200];", "    use(local_100);", "} else {", "    u8 local_100_2[200];", "    use(local_100_2);", "}")
    out = flat(buffers.joined(source, ["local_100", "local_100_2"], True))
    assert out[2] == "u8 local_100[200];" and out.count("use(local_100);") == 2 and "local_100_2" not in " ".join(out)
    assert buffers.joined(source.replace("local_100_2[200]", "local_100_2[100]"), ["local_100", "local_100_2"]) is None


def test_two_pieces_become_one_buffer():
    """007d69f0: 30 bytes and 170 behind them; 0081bd70: one byte and 255."""
    source = text("u8 local_13a4__0[30];", "u8 local_13a4__1e[170];", "use(local_13a4__0, local_13a4__1e);")
    assert flat(buffers.glued(source, "local_13a4__0", "local_13a4__1e", 30))[2:4] == ["u8 local_13a4__0[200];", "use(local_13a4__0, (local_13a4__0 + 30));"]
    source = text("s8 local_100;", "u8 local_ff[255];", "local_100 = 0;", "use(&local_100, local_ff);")
    assert flat(buffers.glued(source, "local_100", "local_ff", 1))[2:5] == [
        "u8 local_100[256];", "*(s8 *)local_100 = 0;", "use(&*(s8 *)local_100, (local_100 + 1));"]
    assert [what for what, _ in buffers.moves(source) if " with " in what] == ["local_100 with local_ff"]


def test_the_length_reaches_to_what_follows():
    source = text("u8 local_7dc[976];", "u8 local_20[20];", "use(local_7dc, local_20);")
    assert {"local_7dc[1980]", "local_7dc[2000]"} <= {what for what, _ in buffers.moves(source)}
    assert "u8 local_7dc[2000];" in buffers.resized(source, ["local_7dc"], 2000)


def test_good_changes_are_made_together(monkeypatch):
    source = text("u8 local_300[100];", "u8 local_200[100];", "if (a) {", "    use(local_300);", "}", "if (b) {", "    use(local_200);", "}")
    count = lambda t: 10 - 4 * sum(line.startswith("        u8") for line in t.split("\n"))  # noqa: E731    better for each buffer in a block
    monkeypatch.setattr(buffers.rewrite, "trial", lambda va, sources: [count(t) for t in sources])
    log: list = []
    score, out = buffers.search(VA, source, 10, log=log)
    assert score == 2 and out.count("        u8") == 2 and len(log) == 1
    monkeypatch.setattr(buffers.rewrite, "trial", lambda va, sources: [None] * len(sources))
    assert buffers.search(VA, source, 10) == (10, source)


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="the compiler is not installed")
def test_the_compiler_shares_places_from_half_the_size_on():
    """The rule behind all this, asked from the compiler itself."""
    import re
    import struct

    def frame(first: int, second: int) -> int:
        source = f'extern "C" void use(void *);\nextern "C" void fn_00000001(int a)\n{{\n    if (a) {{\n        char x[{first}];\n        use(x);\n' \
                 f"    }} else {{\n        char y[{second}];\n        use(y);\n    }}\n}}\n"
        data, error = match.run_compiler({"fn_00000001": source}, match.FLAGS)["fn_00000001"]
        assert data, error
        return struct.unpack("<I", re.search(rb"\x81\xec(....)", data, re.S)[1])[0]

    assert (frame(200, 400), frame(400, 200), frame(100, 400)) == (400, 400, 500)


def test_a_draft_ends_with_the_search_over_its_buffers(monkeypatch):
    import decomp

    source = text("u8 local_100[200];", "use(local_100);")
    monkeypatch.setattr(decomp, "best_draft", lambda va: (9, source, None, {}, ""))
    monkeypatch.setattr(decomp.order, "arrange", lambda va, source, tree, best: (best, source, tree))
    monkeypatch.setattr(decomp, "finished", lambda va, best, source, tree: (best, source, tree))
    monkeypatch.setattr(buffers, "search", lambda va, text, best, log=None: (3, "closer"))
    assert decomp.solve_one(VA, 0)[1:4] == (9, 3, "closer")


TWICE = """void f(s32 a)
{
    s8 x;
    s8 y;
    s16 w;
    if (a) {
        x = g(1);
        use(x);
    }
    if (h(a)) {
        y = g(2);
        use(y);
    }
}"""


def test_one_variable_takes_the_place_of_two_that_do_not_meet():
    """Uses are added up for the order on the stack: 0053b640 has the same three variables in both of its blocks."""
    out = buffers.shared(TWICE, "x", "y")
    assert "s8 y;" not in out and "x = g(2);" in out and "use(y)" not in out
    assert buffers.pairs(TWICE.split("\n")) == [("x", "y")]             # not w: another type
    assert buffers.pairs(TWICE.replace("use(y);", "use(x + y);").split("\n")) == []
    assert buffers.pairs(TWICE.replace("y = g(2);", "use(y);").split("\n")) == []       # begins with a read


def test_a_variable_is_parted_where_it_gets_a_new_value():
    one = buffers.shared(TWICE, "x", "y")
    assert buffers.parts(one.split("\n")) == [("x", 9)]
    out = buffers.parted(one, "x", 9)
    assert out.count("s8 x") == 2 and "x_2 = g(2);\n        use(x_2);" in out and "x = g(1);\n        use(x);" in out
    # the old value is used in the new one, or a value goes on behind the block
    assert buffers.parts(one.replace("x = g(2);", "x = g(x);").split("\n")) == []
    assert buffers.parts(one.replace("    }\n}", "    }\n    use(x);\n}").split("\n")) == []


def test_the_search_tries_one_variable_for_two():
    assert "one variable for x and y" in [what for what, _ in buffers.moves(TWICE)]


def test_a_variable_with_an_address_moves_between_its_block_and_the_top():
    """00591f80: the time stands at the top of the function, so another one shares the place with the variable of a loop."""
    inner = "void f(s32 a)\n{\n    s32 n;\n    n = a;\n    {\n        s32 when;\n        g(&when);\n        h(when + n);\n    }\n}"
    top = buffers.closer(inner, "when", True)
    assert top == "void f(s32 a)\n{\n    s32 when;\n    s32 n;\n    n = a;\n    {\n        g(&when);\n        h(when + n);\n    }\n}"
    assert buffers.closer(top, "when") == inner
    names = [what for what, _ in buffers.moves(inner)]
    assert "when at the top" in names and "n at the top" not in names       # n has no address


BRANCHES = """void f(s32 a)
{
    s32 n;
    s32 m;
    n = 0;
    m = 0;
    if (a) {
        g(1);
    } else if (h(a)) {
        g(2);
    } else {
        g(3);
    }
    n = n + 1;
    g(m + n);
}"""


def test_a_statement_moves_into_all_branches_and_back():
    lines = BRANCHES.split("\n")
    assert buffers.following(lines) == [13]
    out = buffers.spread(BRANCHES, 13)
    assert out.count("        n = n + 1;\n    }") == 3 and "\n    n = n + 1;" not in out
    assert buffers.equal_ends(out.split("\n")) == [15]
    assert buffers.gathered(out, 15) == BRANCHES
    assert buffers.following(BRANCHES.replace(" else {", " else if (a > 2) {").split("\n")) == []        # not every way goes through a branch
    assert buffers.equal_ends(out.replace("        n = n + 1;\n    } else {", "    } else {").split("\n")) == []


def test_two_first_values_change_places():
    lines = BRANCHES.split("\n")
    assert buffers.values(lines) == [4]
    assert "    m = 0;\n    n = 0;\n" in buffers.swapped(BRANCHES, 4)


def test_braces_in_the_middle_of_a_line_open_and_close_blocks_too():
    text = "struct A { s32 a; void f() { g(1); } };\nvoid f(s32 a)\n{\n    if (a) { g(1);\n        g(2);\n    } else { g(3); }\n    g(4);\n}"
    inside, ends = buffers.blocks(text.split("\n"))
    assert ends == {2: 7, 3: 5} and inside == {0: -1, 1: -1, 2: -1, 3: 2, 4: 3, 5: 2, 6: 2, 7: -1}
    assert buffers.moves(text)[:0] == []


def test_two_changes_that_help_only_together_are_found(monkeypatch):
    """0090d8f0 needed the counter in both branches and another order of the first values."""
    goal = buffers.swapped(buffers.spread(BRANCHES, 13), 4)
    assert goal != BRANCHES
    monkeypatch.setattr(buffers.rewrite, "trial", lambda va, texts: [0 if t == goal else 5 for t in texts])
    log = []
    assert buffers.search(0x401000, BRANCHES, 4, log=log) == (0, goal)
    assert len(log) == 1 and " and " in log[0]
    monkeypatch.setattr(buffers.rewrite, "trial", lambda va, texts: [0 if t == goal else 50 for t in texts])
    assert buffers.search(0x401000, BRANCHES, 45) == (45, BRANCHES)         # not for drafts that are far off


def test_a_variable_that_is_set_once_is_written_out_where_it_is_used():
    """005cccd0: 22 -> 15 instructions by one of them."""
    source = "void f(s32 a)\n{\n    s32 n;\n    s32 m;\n    s32 k;\n    n = *(s32 *)a;\n    g(n);\n    m = n + 1;\n    m = h(m);\n    k = h(a);\n    g(k);\n}"
    assert buffers.single(source.split("\n")) == [("n", 5, [6, 7])]          # not m: set twice; not k: the result of a call
    assert buffers.inlined(source, "n", 6) == source.replace("g(n);", "g((*(s32 *)a));")
    whole = buffers.inlined(source, "n")
    assert "n = *(s32" not in whole and "s32 n;" not in whole and "m = (*(s32 *)a) + 1;" in whole
    assert buffers.single(source.replace("g(n);", "g(&n);").split("\n")) == []
    names = [what for what, _ in buffers.moves(source)]
    assert "n written out" in names and "n written out in line 6" in names


def test_a_method_with_the_name_of_a_variable_is_not_a_use_of_it():
    text = "struct T { virtual void n(); };\nvoid f(s32 a)\n{\n    s32 n;\n    s32 m;\n    n = a;\n    g(n);\n    m = a;\n    g(m);\n}"
    lines = text.split("\n")
    assert buffers.used(lines, "n") == [5, 6]
    assert [name for name, *_ in buffers.single(lines)] == ["n", "m"]
    assert buffers.shared(text, "m", "n").startswith("struct T { virtual void n(); };") and "m = a;\n    g(m);\n    m = a;" in buffers.shared(text, "m", "n")
    assert buffers.inlined(text, "n").startswith("struct T { virtual void n(); };")
