"""Two programs on the same made-up inputs: what they call, write and give back tells them apart. The sources are our own."""
import sys
import tracemalloc
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import lift  # noqa: E402
import match  # noqa: E402
import same  # noqa: E402

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
HEAD = '#include "match.h"\ns32 fn_00401800(s32, s32);\nvoid fn_00401900(u8);\n\ns32 fn_00401000(s32 a1, s32 a2)\n{\n'


@pytest.fixture(autouse=True)
def own_game(monkeypatch):
    image = match.Image([(0x401000, bytes(0x1000)), (0x967000, bytes(0x1000)), (0x987000, bytes(0x1000))], {}, {0x401000: 64, 0x401800: 16, 0x401900: 16})
    signatures = {0x401000: lift.Signature(args=["s32", "s32"], known=True), 0x401800: lift.Signature(args=["s32", "s32"], known=True),
                  0x401900: lift.Signature(args=["u8"], ret="void", known=True)}
    monkeypatch.setattr(match, "game", lambda: image)
    monkeypatch.setattr(lift, "signatures", lambda: signatures)
    monkeypatch.setattr(lift, "needed", dict)
    monkeypatch.setattr(same, "run_really", lambda: [])
    monkeypatch.setattr(same, "imports", lambda: {})
    monkeypatch.setattr(same, "indirect", lambda va: {})
    monkeypatch.setattr(same, "looks", lambda va: {})
    monkeypatch.setattr(same, "stored", lambda va: {})
    monkeypatch.setattr(same, "surely", lambda va: {})
    monkeypatch.setattr(same, "set_in", lambda va: {})
    for known in (same.tables, same.compared_with, same.reference, same.original):
        known.cache_clear()
    same.takes.cache_clear()
    same.counted.cache_clear()


class Always(dict):
    """Each call through a pointer clears one argument from the stack and is given one."""
    def __contains__(self, at): return True
    def __getitem__(self, at): return 1, 1
    def get(self, at, other=None): return 1, 1


def outcome(monkeypatch, theirs: str, ours: str, head: str = HEAD) -> tuple:
    same.reference.cache_clear()
    same.compared_with.cache_clear()
    monkeypatch.setattr(same, "original", lambda va: same.linked(va, HEAD + theirs + "\n}\n", match.FLAGS))
    return same.compared(0x401000, head + ours + "\n}\n")


@pytest.mark.parametrize("theirs, ours", [
    ("return a1 * 3 + a2;", "s32 v = a2; v += a1 + a1 * 2; return v;"),
    ("if (a1 > 0) return 1; return fn_00401800(a1, 2);", "s32 v; if (a1 <= 0) v = fn_00401800(a1, 2); else v = 1; return v;"),
    ("*(s16 *)a1 = 0; *(s16 *)(a1 + 2) = 0; return 0;", "*(s32 *)a1 = 0; return 0;"),
    ("s32 i, n = 0; for (i = 0; i < 5; i++) n += *(u8 *)(a1 + i); return n;", "s32 i = 0, n = 0; do { n += *(u8 *)(a1 + i); } while (++i < 5); return n;"),
    ("fn_00401900(*(u8 *)a1); return 0;", "fn_00401900((u8)*(s32 *)a1); return 0;"),          # the rest of its word is anything
])
def test_another_form_of_the_same_is_the_same(monkeypatch, theirs, ours):
    assert outcome(monkeypatch, theirs, ours)[0] == "same"


@pytest.mark.parametrize("theirs, ours, why", [
    ("return a1 * 3 + a2;", "return a1 * 3 - a2;", "result"),
    ("return fn_00401800(a1, a2);", "return fn_00401800(a2, a1);", "argument 1"),
    ("fn_00401800(1, 2); fn_00401900(3); return 0;", "fn_00401900(3); fn_00401800(1, 2); return 0;", "call 1"),
    ("fn_00401800(1, 2); return 0;", "fn_00401800(1, 2); fn_00401800(1, 2); return 0;", "calls"),
    ("*(s32 *)(a1 + 4) = a2; return 0;", "*(s32 *)(a1 + 8) = a2; return 0;", "at the end"),
    ("s32 v = *(s32 *)a1; fn_00401800(1, 2); return v;", "fn_00401800(1, 2); return *(s32 *)a1;", "result"),       # the call may change it
    ("*(s32 *)a1 = 1; fn_00401800(1, 2); return 0;", "fn_00401800(1, 2); *(s32 *)a1 = 1; return 0;", "before call 1"),
    ("return *(s16 *)a1;", "return *(u16 *)a1;", "result"),
    ("return a1 > 1;", "return a1 >= 1;", "result"),
    ("return fn_00401800(1, 2) != 0;", "return (s8)fn_00401800(1, 2) != 0;", "result"),
])
def test_another_meaning_is_noticed_and_named(monkeypatch, theirs, ours, why):
    found = outcome(monkeypatch, theirs, ours)
    assert found[0] == "different" and why in found[1]


def test_what_stands_above_a_narrow_result_does_not_count():
    end = lambda v: same.Trace(end="end", result=v)  # noqa: E731
    for garbage in (0x401100, same.OURS + 0x100, same.TOP - 0x100):         # looks like an address in the code, of our own data, on the stack
        assert same.difference(end(garbage), end(0), 1) == ""
        assert same.difference(end(garbage + 1), end(0), 1) != ""


def test_what_it_cannot_judge_is_not_checked(monkeypatch):
    assert outcome(monkeypatch, "return a1;", "return nobody(a1);")[0] == "not checked"


def test_when_the_time_is_over_only_the_inputs_that_ran_count(monkeypatch):
    clock = iter(range(0, 1000, 25))
    monkeypatch.setattr(same, "SECONDS", 60)
    monkeypatch.setattr(same.time, "time", lambda: next(clock))
    assert "on 2 of 2 inputs" in outcome(monkeypatch, "return a1;", "return a1;")[1]


def test_the_hidden_pointer_of_a_date_returned_has_all_four_bytes(monkeypatch):
    """0054c5b0: `Date fn(s16)` is given the address for the date and the number; cut to two bytes, two places on the stack differed."""
    monkeypatch.setitem(lift.signatures(), 0x401800, lift.Signature(args=["s32", "s16"]))
    assert same.counted(0x401800) == [4, 2]


@pytest.mark.parametrize("needed, answer", [(4, "different"), (1, "different"), (0, "same")])
def test_a_result_somebody_needs_has_to_be_there(monkeypatch, needed, answer):
    """006bd840, a comparison for qsort, was drafted without its result, and the check passed over that."""
    monkeypatch.setattr(lift, "needed", lambda: {0x401000: needed})
    assert outcome(monkeypatch, "*(s32 *)a1 = a2; return 3;", "*(s32 *)a1 = a2;", HEAD.replace("s32 fn_00401000", "void fn_00401000"))[0] == answer


@pytest.mark.parametrize("theirs, ours, answer", [
    ("*(float *)a1 = *(float *)a2 * 0.5f + 1.0f; return 0;", "float v = *(float *)a2; v = v * 0.5f; *(float *)a1 = v + 1.0f; return 0;", "same"),
    ("*(float *)a1 = *(float *)a2 * 0.5f + 1.0f; return 0;", "*(float *)a1 = *(float *)a2 * 0.5f - 1.0f; return 0;", "different"),
    ("return *(float *)a1 > *(float *)a2;", "return *(float *)a2 < *(float *)a1;", "same"),
    ("return *(float *)a1 > *(float *)a2;", "return !(*(float *)a1 <= *(float *)a2);", "same"),        # only `not a number` tells them apart
    ("return *(float *)a1 > *(float *)a2;", "return *(float *)a1 >= *(float *)a2;", "different"),
    ("*(double *)a1 = fn_00401a00(a2) * 2.0; return 0;", "double v = fn_00401a00(a2); *(double *)a1 = v + v; return 0;", "same"),
    ("*(double *)a1 = fn_00401a00(a2) * 2.0; return 0;", "fn_00401a00(a2); *(double *)a1 = 0; return 0;", "different"),
])
def test_floating_point_is_calculated_too(monkeypatch, theirs, ours, answer):
    head = HEAD.replace("void fn_00401900(u8);", "void fn_00401900(u8);\ndouble fn_00401a00(s32);")
    match.game().functions[0x401A00] = 16
    lift.signatures()[0x401A00] = lift.Signature(args=["s32"], ret="double", known=True)
    monkeypatch.setitem(globals(), "HEAD", head)
    found = outcome(monkeypatch, theirs, ours, head)
    assert found[0] == answer, found[1]


@pytest.mark.parametrize("ours, answer", [("return (double)a1 / 4.0;", "same"), ("return (double)a1 / 8.0;", "different"), ("return 0;", "different")])
def test_a_floating_point_result_counts(monkeypatch, ours, answer):
    head = HEAD.replace("s32 fn_00401000", "double fn_00401000")
    lift.signatures()[0x401000].ret = "double"
    monkeypatch.setitem(globals(), "HEAD", head)
    assert outcome(monkeypatch, "return a1 * 0.25;", ours, head)[0] == answer


@pytest.mark.parametrize("theirs, ours, answer", [
    # the game leaves what was in the register above a narrow answer; that is nothing a draft has to repeat
    ("s32 v = fn_00401b00(a1); return v;", "return fn_00401b00(a1) & 255;", "same"),
    ("s32 v = fn_00401b00(a1); return v;", "return (fn_00401b00(a1) & 255) + 1;", "different"),
    ("s32 v = fn_00401b00(a1); *(s32 *)a2 = v; return 0;", "*(u32 *)a2 = (u8)fn_00401b00(a1); return 0;", "same"),
    ("s32 v = fn_00401b00(a1); *(s32 *)a2 = v; return 0;", "*(u8 *)a2 = (u8)fn_00401b00(a1) ^ 1; return 0;", "different"),
    ("s32 v[4]; fn_00401800(v[1], a2); return 0;", "fn_00401800(5, a2); return 0;", "same"),                # never set
    ("s32 v[4]; fn_00401800(v[1], a2); return 0;", "fn_00401800(5, a1); return 0;", "different"),
    ("fn_00401800(5, a2); return 0;", "s32 v[4]; fn_00401800(v[1], a2); return 0;", "different"),           # not set by ours alone
])
def test_what_the_game_itself_leaves_to_chance_does_not_count(monkeypatch, theirs, ours, answer):
    head = HEAD.replace("void fn_00401900(u8);", "void fn_00401900(u8);\ns32 fn_00401b00(s32);")
    match.game().functions[0x401B00] = 16
    lift.signatures()[0x401B00] = lift.Signature(args=["s32"], ret="s8", known=True)
    monkeypatch.setitem(globals(), "HEAD", head)
    found = outcome(monkeypatch, theirs, ours, head)
    assert found[0] == answer, found[1]


@pytest.mark.parametrize("code, taken", [
    ("0fbe442404 8b4c2408 c3", [1, 4]),                                     # movsx eax, byte [esp+4]; mov ecx, [esp+8]
    ("8a442404 8b442404 0fb74c2408 c3", [4, 2]),                            # the whole word too
    ("56 0fbe442408 5e 8a4c2408 c3", [1, 1]),                               # after a push the same argument is 4 bytes further
    ("8d442404 8a4c2408 c3", [4, 4]),                                       # its address goes elsewhere, and may reach the next one
    ("8a442404 8a4c0408 c3", [4, 4]),                                       # an index
    ("55 8bec 83e4f8 83ec0c 0fbe4508 668b4d0c 8be5 5d c3", [1, 2]),         # by ebp
    ("83e4f8 8a442404 8a4c2408 c3", [4, 4]),                                # nobody knows the depth
    ("8a442404 7403 6a01 58 8a4c2408 c3", [1, 1]),
    ("8a442404 c3", [1, 4]),                                                # never read: nothing is known about it
    ("56 8b742408 6685f6 7403 0fbfc6 5e 8b4c2408 c3", [2, 4]),              # mov esi, [esp+8] loads it all, test si, si and movsx eax, si use half
    ("8b442404 25ff000000 50 8b4c240c c3", [1, 4]),                         # and eax, 0xff
    ("8b442404 6685c0 50 c3", [4, 4]),                                      # push eax: all of it goes on
    ("8b442404 e8f7ffffff 8b4c2408 6685c9 c3", [4, 2]),                     # behind a call eax is another; never used says nothing
    ("668b442404 89542404 8b4c2408 c3", [2, 4]),                            # mov [esp+4], edx: the place is used again, which reads nothing
    ("83ec10 8d442404 50 e8f3ffffff 8a4c2418 8a54241c 83c414 c3", [1, 1]),    # the address of a local variable leads to no argument (006cfe10)
    ("83ec10 8a4c0404 8a4c2414 8a542418 83c410 c3", [1, 1]),                # nor does a table on the stack
    ("8b442404 84c0 ff248500104000", [4, 4]),                               # a table of jumps: anything may follow
])
def test_a_function_shows_how_much_of_an_argument_it_takes(code, taken):
    data = bytes.fromhex(code.replace(" ", ""))
    held = match.game().sections[0][1]
    match.game().sections[0] = (0x401000, held[:0x800] + data + held[0x800 + len(data):])
    match.game().functions[0x401800] = len(data)
    same.takes.cache_clear()
    assert same.takes(0x401800) == taken


def test_what_a_function_hands_on_counts_as_the_next_one_uses_it(monkeypatch):
    first = "8b442404 6a07 50 e8f4000000 83c408 c3".replace(" ", "")                # mov eax, [esp+4]; push 7; push eax; call 0x401900
    second = "0fbe442404 c3".replace(" ", "")                                       # movsx eax, byte [esp+4]
    held = bytearray(match.game().sections[0][1])
    held[0x800:0x800 + len(first) // 2], held[0x900:0x900 + len(second) // 2] = bytes.fromhex(first), bytes.fromhex(second)
    match.game().sections[0] = (0x401000, bytes(held))
    monkeypatch.setitem(lift.signatures(), 0x401900, lift.Signature(args=["s32", "s32"]))
    assert same.takes(0x401800) == [1, 4]


def test_above_what_a_function_takes_of_an_argument_anything_may_stand(monkeypatch):
    monkeypatch.setattr(same, "takes", lambda va: [1, 4])
    assert outcome(monkeypatch, "fn_00401800(a1, a2); return 0;", "fn_00401800((u8)a1, a2); return 0;")[0] == "same"
    assert outcome(monkeypatch, "fn_00401800(a1, a2); return 0;", "fn_00401800(a1 ^ 1, a2); return 0;")[0] == "different"
    assert outcome(monkeypatch, "fn_00401800(a1, a2); return 0;", "fn_00401800(a1, (u8)a2); return 0;")[0] == "different"


def test_a_function_that_returns_a_date_gives_back_its_place(monkeypatch):
    monkeypatch.setattr(lift.eh, "RETURN_DATE", {0x401800})
    theirs = "s32 d[2]; fn_00401800((s32)d, 7); fn_00401800(a1, (s32)d); return 0;"
    assert outcome(monkeypatch, theirs, "s32 d[2]; fn_00401800(a1, fn_00401800((s32)d, 7)); return 0;")[0] == "same"
    monkeypatch.setattr(lift.eh, "RETURN_DATE", set())
    assert outcome(monkeypatch, theirs, "s32 d[2]; fn_00401800(a1, fn_00401800((s32)d, 7)); return 0;")[0] == "different"


def share(found: tuple) -> int:
    assert found[0] == "same", found
    return int(found[1].split("%")[0].split()[-1])


def test_behind_a_branch_that_the_game_leaves_to_chance_nothing_counts(monkeypatch):
    theirs = "s32 v[4]; if (v[1] & 1) { fn_00401800(1, a1); *(s32 *)a1 = 7; *(s32 *)(a1 + 8) = a2 * 9; fn_00401800(a2, 3); } return 0;"
    assert share(outcome(monkeypatch, theirs, theirs)) < 60


def test_more_inputs_run_while_much_of_the_function_is_not_reached(monkeypatch):
    rare = " && ".join(f"((u8 *)a1)[{k}] > 1" for k in range(8))
    theirs = f"if ({rare}) {{ fn_00401800(1, a1); *(s32 *)a1 = 7; *(s32 *)(a1 + 8) = a2 * 9; fn_00401800(a2, 3); }} return 0;"
    outcome(monkeypatch, theirs, theirs)            # the game's function is this one now
    monkeypatch.setattr(same, "MOST", 1)
    few = share(same.compared(0x401000, HEAD + theirs + "\n}\n", 2))
    monkeypatch.setattr(same, "MOST", 1500)
    assert share(same.compared(0x401000, HEAD + theirs + "\n}\n", 2)) > few


@pytest.mark.parametrize("code, unfair", [("66a102000000 c3", True), ("64a100000000 c3", False), ("a100709600 c3", False)])
def test_a_read_of_the_exception_list_through_a_null_pointer_says_nothing(code, unfair):
    """004c7ac0: a1 was 0, and at address 0 lies where the frame of the function is, which is another one in a draft."""
    data = bytes.fromhex(code.replace(" ", ""))             # mov ax, [2]; mov eax, fs:[0]; mov eax, [0x967000]
    assert same.run(same.Program(same.OURS, data, len(data), same.OURS), same.World(0), [], {}).unfair == unfair


def test_a_constructor_gives_back_its_object(monkeypatch):
    """0076d560: `mov ecx, eax` behind the constructor of a date, where a draft writes the address of the date again."""
    monkeypatch.setitem(lift.signatures(), 0x401800, lift.Signature(ecx=True, args=["s32"], pops=1))
    monkeypatch.setattr(sys.modules[__name__], "HEAD", HEAD.replace("s32 fn_00401800(s32, s32);", "struct T { s32 fn_00401800(s32); };"))
    chained, again = (f"s32 d[2]; s32 v = ((T *)d)->fn_00401800(7); ((T *){of})->fn_00401800(a1); return 0;" for of in ("v", "d"))
    for known, answer in (({0x401800: "Date"}, "same"), ({}, "different")):
        monkeypatch.setattr(lift.eh, "CONSTRUCTORS", known)
        found = outcome(monkeypatch, chained, again, HEAD)
        assert found[0] == answer, found


UNSET = "s32 v[4]; "                 # nobody writes it: a leftover


@pytest.mark.parametrize("theirs, ours", [
    ("fn_00401800(a1, a2); return 5;", "fn_00401800(a1, a2); for (;;) a1++; return 6;"),
    ("fn_00401800(a1, a2); return 5;", "fn_00401800(a1, a2); ((void (*)())0x12345678)(); return 6;"),
    ("s32 i; for (i = 0; i < 400; i++) fn_00401800(i, a2); return 0;", "fn_00401800(0, a2); return 9;"),
    (UNSET + "*(s32 *)a1 = v[1]; return 0;", "return 0;"),
    ("((void (*)(s32, s32))0x12345678)(a1, a2); return 0;", "((void (*)(s32, s32))0x12345678)(a2, 7); return 0;"),
])
def test_what_once_got_through(monkeypatch, theirs, ours):
    """Cases of the review of 24 December: a way without an end, a store left out, arguments of a call through a pointer."""
    monkeypatch.setattr(same, "indirect", lambda va: dict.fromkeys(range(same.OURS, same.OURS + 0x200), (0, 2)))
    assert outcome(monkeypatch, theirs, theirs)[0] == "same"
    found = outcome(monkeypatch, theirs, ours)
    assert found[0] == "different", found


@pytest.mark.parametrize("theirs, declared, call", [
    ("fn_00401800(*(s32 *)a1, a2)", "fn_00401800(u8, s32)", "fn_00401800(*(u8 *)a1, a2)"),
    ("fn_00401800(a1, a2)", "fn_00401800(s32)", "fn_00401800(a1)"),
])
def test_a_draft_does_not_decide_what_is_compared(monkeypatch, theirs, declared, call):
    found = outcome(monkeypatch, f"return {theirs};", f"return {call};", HEAD.replace("fn_00401800(s32, s32)", declared))
    assert found[0] == "different", found


def test_a_result_narrower_than_its_callers_need_is_wrong(monkeypatch):
    found = outcome(monkeypatch, "return a1;", "return (u8)a1;", HEAD.replace("s32 fn_00401000", "u8 fn_00401000"))
    assert found[0] == "different", found


def test_the_upper_half_of_a_result_of_64_bits_counts(monkeypatch):
    wide = HEAD.replace("s32 fn_00401000", "s64 fn_00401000")
    monkeypatch.setattr(sys.modules[__name__], "HEAD", wide)
    monkeypatch.setattr(lift, "needed", lambda: {0x401000: 8, 0x401800: 8})
    assert outcome(monkeypatch, "return (s64)a1 * a2;", "return (s64)a2 * a1;", wide)[0] == "same"
    assert outcome(monkeypatch, "return (s64)a1 * a2;", "return (s64)(a1 * a2);", wide)[0] == "different"
    wide = wide.replace("s32 fn_00401800", "s64 fn_00401800")          # and what a call gives back in edx
    monkeypatch.setattr(sys.modules[__name__], "HEAD", wide)
    assert outcome(monkeypatch, "return fn_00401800(a1, a2);", "return (s32)fn_00401800(a1, a2);", wide)[0] == "different"


def test_behind_the_end_of_the_comparison_nothing_counts_as_reached(monkeypatch):
    theirs = UNSET + "if (v[1] & 1) fn_00401900(1); " + " ".join(f"fn_00401800({k}, a1); *(s32 *)(a1 + {8 * k}) = a2 * {k + 3};" for k in range(9)) + " return 0;"
    found = outcome(monkeypatch, theirs, "fn_00401900(9); return 0;")
    assert found[0] != "same" or share(found) < 30, found


@pytest.mark.parametrize("ours, answer", [("v[1] = a2; v[0] = a1;", "same"), ("v[0] = a2; v[1] = 0;", "different")])
def test_what_a_function_reads_of_a_local_variable_counts(monkeypatch, ours, answer):
    monkeypatch.setattr(same, "looks", lambda va: {0: {0, 1, 2, 3}, 1: set()} if va == 0x401800 else {})
    found = outcome(monkeypatch, "s32 v[2]; v[0] = a1; v[1] = a2; return fn_00401800((s32)v, 0);", f"s32 v[2]; {ours} return fn_00401800((s32)v, 0);")
    assert found[0] == answer, found


@pytest.mark.parametrize("code, seen", [
    ("8b01 034104 c3", {-1: {0, 1, 2, 3, 4, 5, 6, 7}}),                             # mov eax, [ecx]; add eax, [ecx+4]
    ("56 8bf1 668b4602 5e c3", {-1: {2, 3}}),                                       # through a copy: mov esi, ecx; mov ax, [esi+2]
    ("8b442404 8a4803 c3", {0: {3}}),                                               # mov eax, [esp+4]; mov cl, [eax+3]
    ("56 8b742408 33f6 8b06 5e c3", {}),                                            # xor esi, esi: it is another value now
    ("8b442404 85c0 7402 8b08 c3", {0: {0, 1, 2, 3}}),
    ("8b442404 890d00709600 c7400400000000 c3", {}),                                # a store reads nothing
])
def test_a_function_shows_what_it_reads_behind_an_address(code, seen):
    data = bytes.fromhex(code.replace(" ", ""))
    assert same.looked_at(list(match.detail().disasm(data, 0x401000)))[0] == seen


@pytest.mark.parametrize("code, stored", [
    ("8b442404 66c740020500 c3", {0: {2, 3}}),                                      # mov eax, [esp+4]; mov word [eax+2], 5
    ("8901 c3", {-1: {0, 1, 2, 3}}), ("ff01 c3", {-1: {0, 1, 2, 3}}),               # mov [ecx], eax; inc dword [ecx]
    ("8b01 c3", {}), ("3901 c3", {}), ("d911 c3", {-1: {0, 1, 2, 3}}),              # a read; cmp [ecx], eax; fst dword [ecx]
])
def test_a_function_shows_what_it_stores_behind_an_address(code, stored):
    data = bytes.fromhex(code.replace(" ", ""))
    assert same.looked_at(list(match.detail().disasm(data, 0x401000)))[1] == stored


@pytest.mark.parametrize("kind, call", [("CONSTRUCTORS", "((T *)d)->fn_00401800(7);"), ("RETURN_DATE", "fn_00401880((s32)d, 7);")])
def test_a_date_is_there_when_a_function_has_made_it(monkeypatch, kind, call):
    """0051c800: the date was built on a place where the game's function had left something, and a draft something else."""
    made = lift.Signature(ecx=True, args=["s32"], pops=1) if kind == "CONSTRUCTORS" else lift.Signature(args=["s32", "s32"])
    va = 0x401800 if kind == "CONSTRUCTORS" else 0x401880
    monkeypatch.setitem(lift.signatures(), va, made)
    monkeypatch.setitem(match.game().functions, 0x401880, 16)
    monkeypatch.setattr(lift.eh, "CONSTRUCTORS", {})
    monkeypatch.setattr(lift.eh, "RETURN_DATE", set())
    monkeypatch.setattr(sys.modules[__name__], "HEAD", HEAD.replace("s32 fn_00401800(s32, s32);", "struct T { s32 fn_00401800(s32); }; s32 fn_00401880(s32, s32);"))
    source = f"volatile s32 d[2]; d[0] = {{}}; d[1] = 3; {call} *(s32 *)a1 = d[0]; *(s32 *)(a1 + 4) = d[1]; return 0;"
    assert outcome(monkeypatch, source.format(1), source.format(2), HEAD)[0] == "different"
    monkeypatch.setattr(lift.eh, kind, {va: "Date"})
    found = outcome(monkeypatch, source.format(1), source.format(2), HEAD)
    assert found[0] == "same", found


@pytest.mark.parametrize("theirs, ours, answer", [
    # a text the function would have written: how far it goes depended on what lies behind it on the stack
    ("char b[8]; s8 *p = (s8 *)b, *q = (s8 *)a1; fn_00401800((s32)b, 1); while ((*q++ = *p++) != 0); return 0;",
     "s32 l[9]; s8 *p = (s8 *)l, *q = (s8 *)a1; l[2] = a2 | 0x1010101; l[3] = 0; fn_00401800((s32)l, 1); while ((*q++ = *p++) != 0); return l[2] * 0;", "same"),
    ("s32 v; fn_00401800((s32)&v, a2); return v;", "s32 v; fn_00401800((s32)&v, a2); return v + 1;", "different"),       # a result behind a pointer
])
def test_what_a_called_function_would_have_filled_is_filled(monkeypatch, theirs, ours, answer):
    found = outcome(monkeypatch, theirs, ours)
    assert found[0] == answer, found


def test_what_a_called_function_stores_is_stored_whatever_was_there(monkeypatch):
    """008d3520: the game had used the place before, a draft had not, and only there the call filled it."""
    source = "volatile s32 v[2]; v[0] = {0}; v[1] = 9; fn_00401800((s32)v, 2); *(s32 *)a1 = v[0]; *(s32 *)(a1 + 4) = v[1]; return 0;"
    theirs, ours = (source.replace("{0}", n) for n in "12")
    assert outcome(monkeypatch, theirs, ours)[0] == "different"
    stores = {0: {0, 1, 2, 3}}
    monkeypatch.setattr(same, "stored", lambda va: stores if va == 0x401800 else {})
    monkeypatch.setattr(same, "surely", lambda va: stores if va == 0x401800 else {})
    found = outcome(monkeypatch, theirs, ours)
    assert found[0] == "same", found
    # 00716c90 sets a byte to 0 and calls 006eab60, which may return without a store: then the 0 is what counts
    monkeypatch.setattr(same, "surely", lambda va: {})
    assert outcome(monkeypatch, theirs, ours)[0] == "different"
    assert outcome(monkeypatch, theirs, theirs)[0] == "same"


@pytest.mark.parametrize("code, sure", [
    ("c70100000000 c3", {0, 1, 2, 3}),                      # mov dword [ecx], 0 / ret
    ("85c0 7406 c70100000000 c3", set()),                   # on one way only
    ("85c0 7407 c70100000000 c3 66c701000 0 c3".replace(" ", ""), {0, 1}),      # four bytes on one way, two on the other
])
def test_a_function_shows_what_it_stores_on_every_way(code, sure):
    seen = same.looked_at(list(match.detail().disasm(bytes.fromhex(code.replace(" ", "")), 0x401000)))[2]
    assert seen == ({-1: sure} if sure else {})


@pytest.mark.parametrize("code, pushed", [
    ("668b11 52 e8000000", [2]), ("8b11 668b11 52 e8000000", [2]),                 # mov dx, [ecx]; push edx: above it stands something old
    ("33d2 8a11 52 e8000000", [4]), ("8b11 52 e8000000", [4]),                     # xor edx, edx in front: all of it is set
    ("668b11 03d0 52 e8000000", [2]), ("668b11 8bc2 50 e8000000", [2]),             # add edx, eax; mov eax, edx: no better than its parts
    ("668b11 0fbfd2 52 e8000000", [4]), ("668b11 6a05 52 e8000000", [2, 4]),
    ("33d2 7403 8a11 90 52 e8000000", [4]),                                         # cleared somewhere else in the function: nobody knows
    ("668b11 52 7400 e8000000", [4]),                                               # a jump in between
])
def test_the_game_shows_how_much_of_an_argument_it_has_set(code, pushed):
    data = bytes.fromhex(code.replace(" ", "")) + b"\0\xc3"
    code = list(match.detail().disasm(data, 0x401000))
    (back, found), = same.set_by_caller(code).items()
    assert [found.get(k, 4) for k in range(len(pushed))] == pushed


def test_a_zero_is_no_address_of_an_imported_function(monkeypatch):
    """00844780 gave back 0.0. The game's table of imports has zeros too, where the emulator writes addresses."""
    head = HEAD.replace("s32 fn_00401000", "double fn_00401000")
    monkeypatch.setattr(sys.modules[__name__], "HEAD", head)
    monkeypatch.setattr(same, "imports", lambda: {0x967000: "one", 0x967004: "two"})
    monkeypatch.setitem(lift.signatures(), 0x401000, lift.Signature(args=["s32", "s32"], ret="double"))
    zero = "return *(s32 *)a1 == 12345 ? 1.5 : 0.0;"
    kept = same.linked(0x401000, head + zero + "\n}\n", match.FLAGS)
    named = {int.from_bytes(kept.code[k:k + 4], "little") for k in range(len(kept.code) - 3)}
    assert not named & set(range(0x967000 - 7, 0x967008)), sorted(map(hex, named & set(range(0x960000, 0x970000))))


@pytest.mark.parametrize("ours, answer", [("fn_00401800((s32)&a2, 7);", "same"), ("fn_00401800((s32)&a1, 7);", "different")])
def test_a_variable_may_lie_where_an_argument_was(monkeypatch, ours, answer):
    """0071e040: which of its own places a function uses is not to be seen from outside, what lies there is."""
    monkeypatch.setattr(same, "looks", lambda va: {0: {0, 1, 2, 3}})
    found = outcome(monkeypatch, "s32 v[2]; v[0] = a2; fn_00401800((s32)v, 7); return 0;", ours + " return 0;")
    assert found[0] == answer, found


def test_an_address_that_is_only_handed_on_is_read_there():
    """005407e0 reads nothing itself behind its second argument, it hands it to 005408c0. A structure with shifted fields was `same`."""
    # mov eax, [esp + 8] / push eax / mov edx, [esp + 8] / push edx / call 0x401100 / add esp, 8 / push eax / call 0x401200 / ret
    data = bytes.fromhex("8b442408 50 8b542408 52 e8f1000000 83c408 50 e8e8010000 59 c3".replace(" ", ""))
    passed: list = []
    same.looked_at(list(match.detail().disasm(data, 0x401000)), passed)
    assert sorted((n, k) for _, n, k in passed) == [(-1, -1), (0, 0), (1, 1)] and len({t for t, *_ in passed}) == 1     # ecx is untouched
    # sub esp, 8 / lea eax, [esp] / push eax / call: an address of its own is none of its arguments
    passed.clear()
    same.looked_at(list(match.detail().disasm(bytes.fromhex("83ec088d042450e8000000005983c408c3"), 0x401000)), passed)
    assert [p for p in passed if p[1] >= 0] == []


def test_what_is_read_two_functions_further_on_counts():
    rows = {1: ({}, {}, [(2, 1, 0)]), 2: ({}, {}, [(3, -1, 1)]), 3: ({-1: {26, 27}}, {-1: {4}}, [])}
    assert same.followed(rows) == {1: [{0: [26, 27]}, {0: [4]}], 2: [{1: [26, 27]}, {1: [4]}], 3: [{-1: [26, 27]}, {-1: [4]}]}


def test_a_large_frame_is_made_by_a_helper_and_the_arguments_keep_their_numbers(monkeypatch):
    """005e5ad0 reads its first argument at [esp + 0x2008]; the check took that for argument 2050 and crashed."""
    monkeypatch.setattr(same.lift, "signatures", lambda: {})
    # mov eax, 0x2004 / call 0x945610 / mov eax, [esp + 0x2008] / mov ecx, [eax + 4] / add esp, 0x2004 / ret
    data = bytes.fromhex("b804200000 e806465400 8b842408200000 8b4804 81c404200000 c3".replace(" ", ""))
    assert same.looked_at(list(match.detail().disasm(data, 0x401000)))[0] == {0: {4, 5, 6, 7}}
    # 0040b950: the exception frame stands between the number and the call, and ecx is still the object: mov eax, [ecx + 8]
    data = bytes.fromhex("b804200000 64892500000000 e8ff455400 8b842408200000 8b4004 8b4108 81c404200000 c3".replace(" ", ""))
    assert same.looked_at(list(match.detail().disasm(data, 0x401000)))[0] == {0: {4, 5, 6, 7}, -1: {8, 9, 10, 11}}


def test_an_argument_behind_a_large_frame_is_taken_whole(monkeypatch):
    """00487f60: only one byte of its first argument counted."""
    # mov eax, 0x2004 / call 0x945610 / mov eax, [esp + 0x2008] / push eax / call 0x401100 / add esp, 0x2008 / ret
    data = bytes.fromhex("b804200000 e806465400 8b842408200000 89442404 81c404200000 c3".replace(" ", ""))
    monkeypatch.setattr(same.lift, "signatures", lambda: {0x401000: lift.Signature(args=["s32"], known=True)})
    monkeypatch.setattr(match, "game", lambda: type("G", (), {"functions": {0x401000: len(data)}, "read": lambda self, at, size: data[:size]})())
    monkeypatch.setattr(same, "narrow", lambda s: [4])
    seen: list = []
    monkeypatch.setattr(same, "used", lambda code, at, n, register: seen.append(register) or 4)
    assert same.taken_by(0x401000) == [4] and seen == ["eax"]


@pytest.mark.parametrize("compare, jump, taken", [("83f80f", "72", False), ("83f80f", "7c", True), ("3c0f", "72", False), ("3c0f", "7c", True)])
def test_a_comparison_holds_across_a_copy(compare, jump, taken):
    """004b4850: `cmp` / `rep movsb` / `jb`. The emulator lost the flags, and `jb` did what `jl` does."""
    # push esi / push edi / lea esi, [esp - 0x40] / lea edi, [esp - 0x80] / mov ecx, 3 / or eax, -1 / cmp / rep movsb / j.. +5 / xor eax, eax / jmp +5 / mov eax, 1 / pop / pop / ret
    code = bytes.fromhex(f"56 57 8d7424c0 8d7c2480 b903000000 83c8ff {compare} f3a4 {jump}04 33c0 eb05 b801000000 5f5e c3".replace(" ", ""))
    program = same.Program(0x700000, code, len(code), 0x700000)
    found = same.run(program, same.World(1), None, {})
    assert found.end == "end" and found.result == int(taken)


@pytest.mark.parametrize("code, read", [
    ("c70100000000 8b01 c3", {}),                           # mov dword [ecx], 0 / mov eax, [ecx]: its own number (00549f70, a constructor)
    ("66c741020000 8b01 c3", {0, 1}),                       # only the upper half was set
    ("85c0 7406 c70100000000 8b01 c3", {0, 1, 2, 3}),       # set on one way only
    ("8b01 c70100000000 c3", {0, 1, 2, 3}),                 # read first
])
def test_what_a_function_has_set_itself_it_does_not_read_from_others(code, read):
    seen = same.looked_at(list(match.detail().disasm(bytes.fromhex(code.replace(" ", "")), 0x401000)))[0]
    assert seen == ({-1: read} if read else {})


def test_a_call_with_a_variable_number_of_arguments_gets_as_many_in_both(monkeypatch):
    """sscanf (00946fd8) filled three variables in the game's run and two in the draft's, whose signature names two (007da6e0, 005d72c0)."""
    class Everywhere(dict):
        def get(self, key, default=None):
            return 0, 3
    monkeypatch.setitem(lift.signatures(), 0x401800, lift.Signature(args=["s32"], known=True))
    monkeypatch.setattr(lift, "variadic", lambda: {0x401800})
    monkeypatch.setattr(same, "indirect", lambda va: Everywhere())
    head = HEAD.replace("s32 fn_00401800(s32, s32);", "s32 fn_00401800(s32, ...);")
    text = "s32 x, y; fn_00401800(a1, (s32)&x, (s32)&y); return x + y;"
    monkeypatch.setattr(same, "original", lambda va: same.linked(va, head + text + "\n}\n", match.FLAGS))
    for ours, answer in ((text, "same"), ("s32 x, y; fn_00401800(a1, (s32)&x, (s32)&y); return x - y;", "different"),
                         ("s32 x, y = 0; fn_00401800(a1, (s32)&x); return x + y;", "different")):
        same.reference.cache_clear()
        assert same.compared(0x401000, head + ours + "\n}\n")[0] == answer, ours


def test_a_stub_of_a_windows_function_takes_its_arguments_from_the_stack(monkeypatch):
    """28 Dec: the network functions were `not checked`: after `send` the emulator's stack was off by its four arguments."""
    monkeypatch.setattr(lift, "thunk", lambda va: "send" if va == 0x401800 else None)
    monkeypatch.setattr(lift, "import_arguments", lambda: {"send": 2})
    head = HEAD.replace("s32 fn_00401800(s32, s32);", 'extern "C" s32 __stdcall fn_00401800(s32, s32);')
    monkeypatch.setattr(same, "original", lambda va: same.linked(va, head + "s32 i, n = 0; for (i = 0; i < 9; i++) n += fn_00401800(a1, i); return n;\n}\n", match.FLAGS))
    same.reference.cache_clear()
    assert same.compared(0x401000, head + "s32 i = 0, n = 0; do { n += fn_00401800(a1, i); } while (++i < 9); return n;\n}\n")[0] == "same"
    assert same.compared(0x401000, head + "s32 i = 0, n = 0; do { n += fn_00401800(a1, i + 1); } while (++i < 9); return n;\n}\n")[0] == "different"


@pytest.mark.parametrize("name, theirs, ours, answer", [
    ("CreateProcessA", "v[0] = 16; v[1] = a1; v[3] = a2;", "v[0] = 16; v[3] = a2; v[1] = a1;", "same"),
    ("CreateProcessA", "v[0] = 16; v[1] = a1; v[3] = a2;", "v[0] = 16; v[1] = a1;", "different"),               # its first number says how long it is
    ("RegisterClassA", "v[0] = 3; v[1] = a1; v[3] = a2;", "v[0] = 3; v[1] = a1;", "different"),                 # this one has one length
    ("SetEndOfFile", "v[0] = 16; v[1] = a1; v[3] = a2;", "v[0] = 16; v[1] = a1;", "same"),                     # a number is no length here
    ("CreateProcessA", "v[0] = 16; v[1] = a1;", "v[0] = 16; v[1] = a1; v[3] = a2;", "same"),                    # the game leaves it unset
])
def test_a_structure_that_windows_gets_counts(monkeypatch, name, theirs, ours, answer):
    """28 Dec: fn_00951373 left the files out that a program inherits. Only the address of the structure was compared."""
    monkeypatch.setattr(lift, "import_arguments", lambda: {name: 1})
    monkeypatch.setattr(same, "imports", lambda: {0x967000: name})
    monkeypatch.setitem(same.STRUCTURES, ("CreateProcessA", 0), 0)              # one argument is enough here
    head = '#include "match.h"\nextern "C" __declspec(dllimport) s32 __stdcall NAME(s32 *);\n\ns32 fn_00401000(s32 a1, s32 a2)\n{\n    s32 v[10];\n'.replace("NAME", name)
    monkeypatch.setitem(match.game().imports, name, 0x967000)
    same.page.cache_clear()
    end = " return NAME(v);\n}\n".replace("NAME", name)
    monkeypatch.setattr(same, "original", lambda va: same.linked(va, head + theirs + end, match.FLAGS))
    same.reference.cache_clear()
    same.compared_with.cache_clear()
    found = same.compared(0x401000, head + ours + end)
    assert found[0] == answer, found


def test_a_first_number_is_a_length_only_for_windows(monkeypatch):
    """28 Dec: fn_006835c0 hands its record to a function of a table; the club's address in front was made up as 200, and byte 88 of 80 counted."""
    monkeypatch.setattr(same, "indirect", lambda va: Always())
    theirs = "s32 v[10]; v[0] = 16; v[3] = a2; (*(void (__stdcall **)(s32 *))a1)(v); return 0;"
    assert outcome(monkeypatch, theirs, theirs.replace("v[3] = a2;", ""))[0] == "same"


def test_a_windows_function_called_by_a_register_is_known(monkeypatch):
    """28 Dec: `mov ebx, [GetDeviceCaps]` and `call ebx` counted as a call through an unknown pointer, and the whole function as not checked."""
    import types

    monkeypatch.undo()
    called = types.SimpleNamespace(address=0x401010, size=2, mnemonic="call", operands=[types.SimpleNamespace(type=1)])
    known = types.SimpleNamespace(kind="call", target=("import", "GetDeviceCaps"), cleanup="callee", a=[1, 2])
    monkeypatch.setattr(lift, "variadic", lambda: ())
    monkeypatch.setattr(lift, "lift", lambda va: types.SimpleNamespace(blocks=[types.SimpleNamespace(insns=[called], effects=[known])]))
    same.indirect.cache_clear()
    assert same.indirect(0x401000) == {}
    same.indirect.cache_clear()


@pytest.mark.parametrize("first, found", [
    ("", "*(s32 *)a1 == 0x1234567"),                                                        # a number that made-up inputs do not hit
    ("", "fn_00401800(a1, 1) == 4711 && fn_00401800(a1, 2) == -815"),                       # an answer of a call, and then another one
    ("", "x[0] == y[0] && x[0] && x[1] == y[1] && x[1] && x[2] == y[2] && x[2]"),           # two texts: fn_0094f4e0 was wrong at the third character
    ("for (i = 0; i < 12; i++) if (*(s32 *)(x + 200 + i * 59) == 0x12345) m++;", "m == 5"),        # fn_007ef340 counts clubs: each is a step closer
])
def test_inputs_are_made_for_what_a_function_compares(monkeypatch, first, found):
    def source(number: int) -> str:
        calls = f"for (i = 0; i < {number}; i++) n += fn_00401800(i, n);"                    # most of the function
        return f"s32 i, m = 0, n = 0; u8 *x = (u8 *)a1, *y = (u8 *)a2; {first} if ({found}) {{ {calls} {calls} {calls} }} return n;"

    program = same.linked(0x401000, HEAD + source(7) + "\n}\n", match.FLAGS)
    monkeypatch.setattr(same, "compared_with", lambda va: ())
    monkeypatch.setattr(same, "original", lambda va: program)
    monkeypatch.setattr(same, "branches", lambda va: branches_of(program))
    same.reference.cache_clear()
    answer, why = same.compared(0x401000, HEAD + source(7) + "\n}\n")
    assert answer == "same" and int(why.split("%")[0].split()[-1]) >= 80, why
    assert same.compared(0x401000, HEAD + source(8) + "\n}\n")[0] == "different"


def branches_of(program) -> dict:
    """Of a made-up original, which stands elsewhere than the game's."""
    start = program.entry - program.base
    return same.branches_in(list(match.detail().disasm(program.code[start:start + program.size], program.entry)))


def test_the_end_of_the_memory_that_a_run_may_use_is_no_fault(monkeypatch):
    """28 Dec: fn_005c4680 walks over a list without end, and its draft came one call less far: its own code takes another page."""
    monkeypatch.setattr(same, "PAGES", 40)
    code = "s32 n = 0x20000000; {} while (*(s32 *)n != 0x7654321) {{ fn_00401800(1, 2); n += 0x1000; }} return n;"
    assert outcome(monkeypatch, code.format(""), code.format("*(volatile s32 *)0x30000000;"))[0] == "same"


def test_a_constant_of_the_game_is_no_input():
    low, _ = match.game().sections[1]
    assert same.fixed(low) and same.fixed(0x401000) and not same.fixed(0x987000) and not same.fixed(0x2A000000)


def test_a_null_pointer_from_long_ago_becomes_a_real_one():
    """28 Dec: the first of 80 calls of fn_007ef340 gave it the memory it wrote to at the end, and later calls gave the same 1."""
    wishes = same.Wishes(0x401000, set())
    wishes.sources = [(("answer", n), 1, 4) for n in range(80)] + [(("memory", 4 * n), 7, 4) for n in range(900)]
    wishes.points_low(1)
    changed = [change for _, change in wishes.found]
    assert any(set(change) == {("answer", 0)} for change in changed) and len(changed) <= 12
    assert len(wishes.low) >= 80, "and one input in which all of them are real"


def test_made_inputs_do_not_end_the_search_with_any_inputs(monkeypatch):
    """Review of 28 Dec: inputs made to measure soon reached 80% of a function, and the made-up input that showed the fault was never asked."""
    rare = " && ".join(f"fn_00401800({n}, 0) == {0x1110 * (n + 1)}" for n in range(5))
    calls = " ".join(f"fn_00401800(a2, {n});" for n in range(14))
    source = HEAD + "@ if (" + rare + ") { " + calls + " } return 0;\n}\n"
    program = same.linked(0x401000, source.replace("@", ""), match.FLAGS)
    monkeypatch.setattr(same, "compared_with", lambda va: ())
    monkeypatch.setattr(same, "original", lambda va: program)
    monkeypatch.setattr(same, "branches", lambda va: branches_of(program))
    same.reference.cache_clear()
    seed = next(n for n in range(200, 290) if 0x1000000 < same.World(n).arguments[1] < 0x70000000)
    wrong = source.replace("@", f"if (a2 == {same.World(seed).arguments[1]}) return 1;")
    answer, why = same.compared(0x401000, wrong)
    assert answer == "different" and why.startswith(f"input {seed}: ")
    assert same.compared(0x401000, source.replace("@", ""))[0] == "same"


def test_a_draft_that_runs_far_past_its_data_is_different(monkeypatch):
    """Review of 28 Dec: our run got twice the memory of the game's, so an overrun of 2,000 pages went unseen."""
    code = "s32 i, x = 0; for (i = 0; i < {}; i++) x += ((volatile u8 *)0x20000000)[i * 4096]; return 0;"
    assert outcome(monkeypatch, code.format(1), code.format(same.PAGES + 100))[0] == "different"


def test_a_gauge_does_not_change_the_run(monkeypatch):
    """Review of 28 Dec: it read a number that lies on two pages, of which one was not there yet, and the run ended in a fault."""
    code = bytes.fromhex("a100000020" "a1fe0f0020" "b807000000" "c3")
    monkeypatch.setattr(same, "branches", lambda va: {})
    program = same.Program(same.OURS, code, len(code), same.OURS)
    ends = [same.run(program, same.World(2), None, {}, 0x401000, wishes=wishes).end for wishes in (None, same.Gauge(0x401000, set(), {}))]
    assert ends == ["end", "end"]


def test_an_answer_names_the_input_that_it_is_about(monkeypatch):
    """Review of 28 Dec: of an input made from another one it named the last made-up one, and left the changed arguments out."""
    world = same.with_wishes(same.World(5), {("argument", 1): 0x123, ("answer", 2): 7})
    assert same.told(world) == "input 5 with answer 2 = 7, argument 1 = 123" and same.told(same.World(6)) == "input 6"


def test_an_input_that_needs_a_repair_does_not_wait_for_all_others(monkeypatch):
    """00562370: its longest way read through a null pointer. The input was kept, but thousands of others stood in front of it (28 Dec)."""
    many = " ".join(f"n += fn_00401800({k}, n) == {0x1357 * k + 7}; if (n > {k + 60}) n -= fn_00401800(n, {k});" for k in range(1, 40))
    rows = " ".join(f"if (p[{k}] == {0x2468 * k + 5}) fn_00401800({k}, 1);" for k in range(1, 12))
    code = f"s32 n = 0; s32 *p; {many} p = (s32 *)(fn_00401800(99, n) & 0xffff0000); {rows} return n;"
    program = same.linked(0x401000, HEAD + code + "\n}\n", match.FLAGS)
    monkeypatch.setattr(same, "branches", lambda va: branches_of(program))
    monkeypatch.setattr(same, "SECONDS", 25)
    turns = []
    really = same.wished
    monkeypatch.setattr(same, "wished", lambda va, world, starts, tried: turns.append(world) or really(va, world, starts, tried))
    unfair = []
    judged = same.judged
    monkeypatch.setattr(same, "judged", lambda va, world, *more: (lambda r: unfair.append(world) or r if r[1].unfair else r)(judged(va, world, *more)))
    outcome(monkeypatch, code, code)
    assert unfair and any(world is one for world in turns[:len(unfair) + 20] for one in unfair)


def test_a_long_loop_does_not_fill_the_memory_with_wishes():
    """31 December: 00936060 compares in a loop, and one process of `play.py ask` had grown to 13.9 GB. No more is kept than can be tried."""
    wishes = same.Wishes(0x401000, set())
    for n in range(100_000):
        wishes.wish(0x401010, {("answer", n % 3): n % 3})
        wishes.wish(0x401020, {("answer", 1): n})
    assert wishes.found[:3] == [(0x401010, {("answer", 0): 0}), (0x401020, {("answer", 1): 0}), (0x401010, {("answer", 1): 1})]
    assert len(wishes.found) == 3 + 2 * same.Wishes.TRIES                    # each once, and as many as one input may have used up before and can use now
    assert len(same.Wishes(0x401000, set(), False, 2).kept) == 0


def test_an_input_that_waits_is_no_copy_of_the_one_it_comes_from(monkeypatch):
    """The other half of the gigabytes: thousands waited, each with all the hundreds of values that its parent had changed."""
    parent = same.World(1)
    parent.wished = {("memory", at): 1 for at in range(500)}

    def run(*_, wishes, **__):
        for n in range(3000):
            wishes.wish(0x401010, {("answer", 1): n})
    monkeypatch.setattr(same, "run", run)
    monkeypatch.setattr(same, "original", lambda va: None)
    monkeypatch.setattr(same, "indirect", lambda va: {})
    monkeypatch.setattr(same, "branches", lambda va: {0x401010: (None, 0, [1, 2])})
    tracemalloc.start()
    tried: dict = {}
    made = same.wished(0x401000, parent, set(), tried)
    size = tracemalloc.get_traced_memory()[0]
    tracemalloc.stop()
    assert len(made) == 3000 and size < 5_000_000
    child = made[7]()
    assert child.wished == {**parent.wished, ("answer", 1): 7} and child.told == {("answer", 1): 7} and child.seed == 1
    assert same.wished(0x401000, parent, set(), tried) == []                    # none of them twice
