"""match/order.py: whole branches, loops and ends of a draft put into another order."""
import re
import subprocess
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "match"))

pytest.importorskip("pycparser")
pytest.importorskip("capstone")
import match  # noqa: E402
import order  # noqa: E402
import rewrite  # noqa: E402
from pycparser import c_generator, c_parser  # noqa: E402

A = rewrite.A


def moved(move, kind, text: str, nth: int = 0, result: str = "int") -> str:
    """The body after the move at the nth node of that kind."""
    tree = c_parser.CParser().parse(f"int g(int); {result} f(int a, int b) {{ {text} }}")
    move(tree, [n for n, *_ in rewrite.nodes(tree) if isinstance(n, kind)][nth])
    return flat(c_generator.CGenerator().visit(rewrite.function(tree).body))


def flat(text: str) -> str:
    return re.sub(r"\s+", " ", text).strip()


def test_the_error_goes_behind_the_good_case():
    text = "if (a == 0) { g(1); return 0; } g(2); return 1;"
    assert moved(order.guard, A.If, text) == flat("{ if (a != 0) { g(2); return 1; } g(1); return 0; }")
    assert moved(order.good_first, A.If, text) == flat("{ if (a != 0) { g(2); return 1; } else { g(1); return 0; } }")


def test_a_function_without_a_result_returns_before_the_error():
    text = "if (a == 0) { g(1); return; } g(2);"
    assert moved(order.guard, A.If, text, result="void") == flat("{ if (a != 0) { g(2); return; } g(1); return; }")


def test_what_goes_on_behind_a_block_is_not_cut_off():
    """In a loop control goes on behind the statements: the error may not follow them."""
    with pytest.raises(LookupError):
        moved(order.guard, A.If, "while (b) { if (a == 0) { g(1); return; } g(2); }", result="void")
    with pytest.raises(LookupError):
        moved(order.guard, A.If, "if (a == 0) { g(1); } g(2); return 1;")


def test_a_jump_over_statements_is_a_branch():
    assert moved(order.skip, A.If, "if (a == 0) goto L; g(1); L: g(2); return 1;") == flat("{ if (a != 0) { g(1); } L: g(2); return 1; }")
    assert moved(order.skip, A.If, "if (a == 0) goto L; g(1); goto E; L: g(2); E: return 1;") == \
        flat("{ if (a != 0) { g(1); } else { L: g(2); } E: return 1; }")


def test_a_shared_end_stands_with_its_first_user():
    text = "if (a == 0) { g(1); goto L; } if (a == 1) { g(2); goto L; } return 1; L: g(3); return 0;"
    out = flat("{ if (a == 0) { g(1); L: g(3); return 0; } if (a == 1) { g(2); goto L; } return 1; }")
    assert moved(order.to_first, A.Goto, text) == out
    with pytest.raises(LookupError):
        moved(order.to_first, A.Goto, text, 1)
    # control also gets to the end from above
    assert moved(order.to_first, A.Goto, "if (a) { goto L; } g(2); L: g(3); return 0;") == flat("{ if (a) { L: g(3); return 0; } g(2); goto L; }")


def test_an_end_is_copied():
    assert moved(order.copied, A.Goto, "if (a) { goto L; } g(2); L: g(3); return 0;") == flat("{ if (a) { g(3); return 0; } g(2); g(3); return 0; }")


def test_an_end_is_written_out_at_every_jump():
    """008bc020: the source has the error with its own return in each place, and the compiler joins the equal ends."""
    text = "if (a == 1) { goto L; } if (a == 2) { g(2); goto L; } if (a == 3) { goto M; } return 1; L: ; g(3); goto M; M: ; b = 0; return b;"
    first = moved(order.written_out, A.Goto, text)
    assert first == flat("{ if (a == 1) { g(3); return 0; } if (a == 2) { g(2); g(3); return 0; } if (a == 3) { goto M; } return 1; M: ; b = 0; return b; }")
    every = moved(order.all_written_out, A.FuncDef, text)
    assert every == flat("{ if (a == 1) { g(3); return 0; } if (a == 2) { g(2); g(3); return 0; } if (a == 3) { return 0; } return 1; }")


def test_an_end_that_goes_on_behind_its_block_is_written_out():
    text = "if (a) { if (b) { goto L; } g(1); goto N; L: g(2); } g(3); return 1; N: return 2;"
    assert moved(order.written_out, A.Goto, text) == flat("{ if (a) { if (b) { g(2); g(3); return 1; } g(1); goto N; } g(3); return 1; N: return 2; }")
    for loop in ("while (a) { if (b) { goto L; } g(1); L: g(2); } return 1;", "L: g(1); if (a) { goto L; } return 1;"):
        with pytest.raises(LookupError):
            moved(order.written_out, A.Goto, loop)
    assert moved(order.written_out, A.Goto, "if (a) { goto L; } g(1); L: g(2);", result="void") == flat("{ if (a) { g(2); return; } g(1); g(2); }")


def test_equal_returns_go_to_one():
    text = "if (a) { g(1); return 0; } if (b) { g(2); return 0; } return 0;"
    out = flat("{ if (a) { g(1); goto finish; } if (b) { g(2); goto finish; } finish: return 0; }")
    assert moved(order.one_end, A.Return, text) == out
    with pytest.raises(LookupError):
        moved(order.one_end, A.Return, "if (a) { return 0; } return 1;")


def test_a_short_rest_in_both_branches():
    assert moved(order.rest_in_both, A.If, "if (a) { g(1); } g(2); return 0;") == flat("{ if (a) { g(1); g(2); return 0; } g(2); return 0; }")


def test_the_return_stands_behind_the_switch():
    text = "switch (a) { case 1: g(1); return b; case 2: g(2); return 7; case 3: g(3); return b; default: return b; }"
    out = flat("{ switch (a) { case 1: g(1); break; case 2: g(2); return 7; case 3: g(3); break; } return b; }")
    assert moved(order.return_behind, A.Switch, text) == out
    with pytest.raises(LookupError):
        moved(order.return_behind, A.Switch, "switch (a) { case 1: return 7; default: return b; }")


def test_each_value_has_its_own_body():
    out = flat("{ if (a == 1) { g(1); } else { if (a == 2) { g(1); } else { g(2); } } return 0; }")
    assert moved(order.own_bodies(False), A.If, "if (a == 1 || a == 2) { g(1); } else { g(2); } return 0;") == out
    assert moved(order.own_bodies(True), A.If, "if (a != 1 && a != 2) { g(2); } else { g(1); } return 0;") == out
    with pytest.raises(LookupError):
        moved(order.own_bodies(False), A.If, "if (a != 1 && a != 2) { g(2); } else { g(1); } return 0;")


def test_blocks_in_another_order():
    a, b, c = (("push R",), "jne"), (("inc R",), "ret"), (("dec R",), "ret")
    assert not order.elsewhere([a, b, c], [a, b, c])
    assert not order.elsewhere([a, b, c], [a, (("inc r8",), "ret"), c])     # another instruction in the same place
    assert order.elsewhere([a, b, c], [a, c, b])
    assert order.elsewhere([a, b, c], [(a[0], "je"), b, c])
    assert order.elsewhere([a, b, c, b], [a, b, c])


def test_the_straight_pieces_of_a_function():
    # test eax, eax / jne +3 / xor eax, eax / ret / mov eax, 7 / ret
    code = bytes([0x85, 0xC0, 0x75, 0x03, 0x33, 0xC0, 0xC3, 0xB8, 7, 0, 0, 0, 0xC3])
    assert [j for _, j in order.blocks(code, 0x401000)] == ["jne", "ret", "ret"]
    assert [len(b) for b, _ in order.blocks(code, 0x401000)] == [1, 1, 1]


def test_the_search_finds_the_order(monkeypatch):
    """Two steps, the first of which alone brings nothing."""
    tree = c_parser.CParser().parse("int g(int); int f(int a) { if (a == 0) { g(1); return 0; } if (a == 1) { g(2); return 0; } g(3); return 0; }")
    text = lambda t: flat(c_generator.CGenerator().visit(rewrite.function(t).body))  # noqa: E731
    wanted = flat("{ if (a != 0) { if (a != 1) { g(3); return 0; } g(2); return 0; } g(1); return 0; }")
    game = type("G", (), {"functions": {1: 1}, "read": lambda self, va, n: b""})()
    monkeypatch.setattr(match, "game", lambda: game)
    monkeypatch.setattr(match, "check", lambda sources: {1: type("R", (), {"code": b"x"})()})
    monkeypatch.setattr(order, "blocks", lambda code, va: [((code,), "")])
    monkeypatch.setattr(order, "elsewhere", lambda a, b: True)
    monkeypatch.setattr(rewrite, "text_of", lambda t, packed, va: text(t))
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [0 if t == wanted else 9 for t in texts])
    score, source, _ = order.arrange(1, text(tree), tree, 9)
    assert (score, source) == (0, wanted)
    assert order.arrange(1, text(tree), tree, 0)[0] == 0
    monkeypatch.setattr(order, "elsewhere", lambda a, b: False)
    assert order.arrange(1, text(tree), tree, order.NEAR + 1)[0] == order.NEAR + 1
    assert order.arrange(1, text(tree), tree, 9)[0] == 0        # a near draft is worth the search even so


def test_good_moves_are_taken_together(monkeypatch):
    tree = c_parser.CParser().parse("int g(int); int f(int a) { if (a == 0) { g(1); } else { g(2); } if (a == 1) { g(3); } else { g(4); } return 0; }")
    text = lambda t, *_: flat(c_generator.CGenerator().visit(rewrite.function(t).body))  # noqa: E731
    monkeypatch.setattr(rewrite, "text_of", lambda t, packed, va: text(t))
    at = [k for k, (n, *_) in enumerate(rewrite.nodes(tree)) if isinstance(n, A.If)]
    out = order.together(tree, 1, [(at[0], "", order.flip), (at[0], "", order.fold_else), (at[1], "", order.flip)], set())
    assert [row[0] for row in out] == [flat("{ if (a != 0) { g(2); } else { g(1); } if (a != 1) { g(4); } else { g(3); } return 0; }")]


def draft(va: int) -> str:
    """A function as it was drafted, with addresses and declarations of its own: what the tool works on. The stored source has names now."""
    return subprocess.run(["git", "show", f"c4952cf8:match/src/fn_{va:08x}.cpp"], cwd=match.HERE.parent, capture_output=True, text=True, check=True).stdout


@pytest.mark.skipif(not match.GAME.exists() or not (match.COMPILER / "Bin/CL.EXE").exists(), reason="needs the game and the compiler")
def test_a_jump_to_another_equal_end_is_not_perfect():
    """fn_0079f7d0 leaves its switch for one return; with a return in each case the jump of `default` goes to another copy."""
    va = 0x79F7D0
    source = draft(va)
    head = re.search(r"\n( *)switch [^\n]*\{\n", source)
    end = source.index(f"\n{head[1]}}}\n", head.end())
    result = re.match(r" *(return \w+;)\n", source[end + len(head[1]) + 3:])
    rest = source[end + len(head[1]) + 3 + result.end():]
    cases = source[head.end():end].replace("break;", result[1]) + f"\n{head[1]}default:\n{head[1]}    {result[1]}"
    other = source[:head.end()] + cases + f"\n{head[1]}}}\n" + rest
    assert rewrite.trial(va, [source, other]) == [0, 1]


def test_what_follows_two_branches_stands_in_both():
    """0090d8f0: the counter is raised in each branch. The compiler joins the two, but counts both for the order on the stack."""
    text = "if (a) { if (b) { goto L; } } else { if (c) { goto L; } } n = n + 1; L: g(1); return 0;"
    out = "{ if (a) { if (b) { goto L; } n = n + 1; } else { if (c) { goto L; } n = n + 1; } L: g(1); return 0; }"
    assert moved(order.next_in_both(1), A.If, text) == flat(out)
    two = "if (a) { g(1); } else { g(2); } g(3); g(4); L: g(5); return 0;"
    assert moved(order.next_in_both(3), A.If, two) == flat("{ if (a) { g(1); g(3); g(4); } else { g(2); g(3); g(4); } L: g(5); return 0; }")
    for text in ("if (a) { g(1); } g(2); return 0;", "if (a) { g(1); } else { g(2); } return 0;", "if (a) { g(1); } else { g(2); } L: g(3); return 0;"):
        with pytest.raises(LookupError):
            moved(order.next_in_both(1), A.If, text)
