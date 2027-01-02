"""Which branches of a function has a game run? `plays` alone says only that it was entered."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import branches  # noqa: E402
import broken  # noqa: E402

SOURCE = """#include "game.h"

s32 fn_00401000(s32 a1)
{
    struct Pair {
        s32 one;
    } pair;
    if (a1 < 5 &&
        a1 > 1) {
        a1++;
    }
    switch (a1) {
    case 1:
        return 1;
    default:
        break;
    }
    if (a1 == 7) {
        goto done;
    } else if (a1 == 8) {
        do {
            a1--;
        } while (a1 > 3);
    } else {
        a1 = 0;
    }
    for (s32 i = 0; i < a1; i++) {
        a1--;
    }
done:;
    return a1;
}
"""


def test_every_way_gets_a_mark_and_the_way_past_an_if_too():
    text, found = branches.marked(SOURCE, 100)
    assert [(b.line, b.what) for b in found] == [
        (4, "entry"), (9, "a1 > 1) {"), (11, "past the if of line 8"), (13, "case 1:"), (15, "default:"), (17, "behind line 17"), (18, "if (a1 == 7) {"),
        (20, "} else if (a1 == 8) {"), (21, "do {"), (24, "} else {"), (26, "behind line 26"), (27, "for (s32 i = 0; i < a1; i++) {"),
        (30, "done:;")]
    assert [f"BRANCH({n});" in text for n in range(99, 114)] == [False, *[True] * 13, False]
    assert "    } else { BRANCH(102); }\n    switch (a1) {\n    case 1:\n        BRANCH(103);\n" in text
    assert "struct Pair {\n        s32 one;" in text


def test_without_the_marks_the_text_is_the_same():
    text, _ = branches.marked(SOURCE, 0)
    assert branches.unmarked(text) == SOURCE


def test_a_function_in_assembly_is_left_alone():
    assert branches.marked("s32 fn_00401000()\n{\n    __asm {\n        ret\n    }\n}\n", 0) is None


def test_code_behind_a_loop_has_a_mark_and_so_has_each_function():
    text, found = branches.marked("static s32 help(s32 a)\n{\n    return a;\n}\n\nvoid fn_00401000(s32 a)\n{\n    do {\n        a--;\n    } while (a);\n    help(a);\n}\n", 0)
    assert [(b.line, b.what) for b in found] == [(2, "entry"), (7, "entry"), (8, "do {"), (10, "behind line 10")]
    assert "    } while (a);\n    BRANCH(3);\n    help(a);\n}\n" in text and "}\n\nvoid" in text


def test_a_table_of_other_marks_says_nothing(monkeypatch, tmp_path):
    monkeypatch.setattr(branches, "TABLE", tmp_path / "branches.tsv")
    monkeypatch.setattr(branches.match, "load", lambda *a: {0x401000: SOURCE})
    monkeypatch.setattr(branches.play.Verdicts, "key", staticmethod(lambda va, text: "one"))
    monkeypatch.setattr(branches.play, "answers", lambda: {"days@1"})
    monkeypatch.setattr(broken, "seconds_of", lambda name: 30)
    many = len(branches.marked(SOURCE, 0)[1])
    branches.TABLE.write_text(branches.row("one", f"{many}:others", {"days@1": {0, 4}}) + "\n")
    assert branches.state() == {}               # as many marks, but others
    branches.learn({"00401000": {"key": "one", "first": 0, "branches": branches.marked(SOURCE, 0)[1]}}, {"days@1": b"\1" + bytes(many)})
    assert branches.state() == {0x401000: (many, {0})}


def test_an_else_behind_the_brace_is_no_way_past():
    _, found = branches.marked("void fn_00401000(s32 a)\n{\n    if (a) {\n        a = 1;\n    }\n    else {\n        a = 2;\n    }\n}\n", 0)
    assert not [b for b in found if b.what.startswith("past")]


def test_each_branch_keeps_its_two_shortest_scenarios():
    seen = {"long": {0, 1, 2}, "short": {0}, "middle": {0, 1}}
    assert branches.kept(seen, {"long": 900, "short": 30, "middle": 80}) == {"short": {0}, "middle": {0, 1}, "long": {1, 2}}


def test_a_row_of_the_table_comes_back():
    row = branches.row("00401000:ab", "11:cafe", {"days@1": {0, 3, 10}})
    assert branches.read(row + "\n") == {"00401000:ab": ("11:cafe", {"days@1": {0, 3, 10}})}


def test_the_record_lies_clear_of_what_the_rig_puts_into_the_game():
    """30 December: it lay at 30000000 like the rig's log, and the count of random numbers fell in the middle of a game."""
    from cmre import rig
    assert branches.play.match.game().high < branches.AT and branches.AT + branches.MOST <= rig.LOG_VA < rig.SHIM_BASE


def test_a_function_too_large_for_the_optimizer_goes_without_it():
    large = "void fn_00401000(s32 a)\n{\n" + "    if (a) {\n        a--;\n    }\n" * 1100 + "}\n"
    assert branches.UNOPTIMIZED in branches.marked(large, 0)[0] and branches.unmarked(branches.marked(large, 0)[0]) == large
    assert branches.UNOPTIMIZED not in branches.marked(SOURCE, 0)[0]


def test_a_second_start_plays_only_what_is_missing(monkeypatch, tmp_path):
    played = []

    def play(out, name):
        played.append(name)
        folder = out / f"run-{name}/game-hybrid"
        folder.mkdir(parents=True)
        (folder / branches.FILE).write_bytes(b"\1\0")
        (folder / "arial_14.fnt").write_bytes(b"")
        (folder / "arial_14.fnt").chmod(0o444)              # files of the game are read-only, and a clean-up that tripped over one ended the queue
        return {"verdict": "hybrid-differs" if name == "bad" else "match", "played": f"{name}@1", "where": "", "error": ""}
    monkeypatch.setattr(branches.play, "play", play)
    monkeypatch.setattr(branches.play, "dated", lambda name: f"{name}@1")
    monkeypatch.setattr(branches, "learn", lambda rows, records: sum(map(sum, records.values())))
    (tmp_path / "branches.json").write_text("{}")
    assert not branches.run(tmp_path, ["good", "bad"], 1)
    assert not branches.run(tmp_path, ["good", "bad"], 1)
    assert played == ["good", "bad", "bad"] and not (tmp_path / "run-good").exists()
    assert (tmp_path / "run-bad").exists() and not (tmp_path / "run-bad/game-hybrid").exists()


@pytest.mark.parametrize("body, ways", [
    ("    if (a) return;\n    __try {\n        a = 1;\n    } __except (1) {\n        a = 2;\n    }\n", 0),
    ("    if (a) {\n        for (;;) {          /* a note */\n            a = 1;\n        }\n    }\n", 1),
    ("    if (a) {\n        { {\n            a = 1;\n        }\n        }\n    }\n", 1),
    ("    if (a) {\n        text(\"}{{\");\n    }\n", 1),
    ("    if (a) {\n        a = 1;\n    }\n    // a note\n    else {\n        a = 2;\n    }\n", 0),
])
def test_only_an_if_has_a_way_past(body, ways):
    """30 December: eleven functions got an `else` where no `if` had ended."""
    text, found = branches.marked("void fn_00401000(s32 a)\n{\n" + body + "}\n", 0)
    assert sum(b.what == "past the if of line 3" for b in found) == ways == sum(b.what.startswith("past") for b in found)


def test_a_scenario_that_cannot_be_played_does_not_stop_the_others(monkeypatch, tmp_path, capsys):
    def play(out, name):
        if name == "no-save":
            raise SystemExit("no save of the original to compare with")
        folder = out / f"run-{name}/game-hybrid"
        folder.mkdir(parents=True)
        if name != "no-record":
            (folder / branches.FILE).write_bytes(b"\1")
        return {"verdict": "match", "played": f"{name}@1", "where": "", "error": ""}
    monkeypatch.setattr(branches.play, "play", play)
    monkeypatch.setattr(branches.play, "dated", lambda name: f"{name}@1")
    monkeypatch.setattr(branches, "learn", lambda rows, records: sum(map(sum, records.values())))
    (tmp_path / "branches.json").write_text("{}")
    assert not branches.run(tmp_path, ["no-save", "no-record", "good"], 1)
    said = capsys.readouterr().out
    assert "no-save: not played: no save" in said and "no-record: not played" in said and "good: match, 1 branches" in said


def test_the_files_of_the_scenarios_are_read_once_for_a_table(monkeypatch, tmp_path):
    """30 December: they were read for each of 1,764 functions, and the games waited for minutes behind the table."""
    asked, texts, many = [], {va: SOURCE for va in range(0x401000, 0x401200)}, len(branches.marked(SOURCE, 0)[1])
    monkeypatch.setattr(branches, "TABLE", tmp_path / "branches.tsv")
    monkeypatch.setattr(branches.match, "load", lambda *a: texts)
    monkeypatch.setattr(branches.play.Verdicts, "key", staticmethod(lambda va, text: f"{va:08x}:key"))
    monkeypatch.setattr(branches.play, "answers", lambda: asked.append(1) or {"days@1", "season@1"})
    monkeypatch.setattr(broken, "seconds_of", lambda name: 30)
    rows = {f"{va:08x}": {"key": f"{va:08x}:key", "first": 0, "branches": branches.marked(SOURCE, 0)[1]} for va in texts}
    branches.learn(rows, {"days@1": b"\1" + bytes(many)})
    branches.learn(rows, {"season@1": b"\1\1" + bytes(many)})
    assert len(asked) == 2
    assert branches.state()[0x401000] == (many, {0, 1}) and len(asked) == 3


def test_what_was_played_before_is_taken_over_again(monkeypatch, tmp_path):
    """The table loses the rows of texts that change; the records of a build bring back those of the texts that came back."""
    learned = []
    monkeypatch.setattr(branches.play, "dated", lambda name: f"{name}@1")
    monkeypatch.setattr(branches, "learn", lambda rows, records: learned.extend(records.items()) or 0)
    (tmp_path / "branches.json").write_text("{}")
    (tmp_path / "records").mkdir()
    (tmp_path / "records/good@1.bin").write_bytes(b"\1")
    assert branches.run(tmp_path, ["good"], 1) and learned == [("good@1", b"\1")]


def test_the_compiler_without_its_optimizer_takes_an_address_for_what_lies_there():
    """`languages-3` came to an end in fn_006701f0 on 30 December 2026: `strlen(a) + (u32)&b[4]` was read from memory in the marked build."""
    text = "    if (strcmp((char *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), g_009f150c) != 0) {"
    right = "    if (strcmp((char *)((u32)&frame.out_2[2044] + strlen(frame.word_2)), g_009f150c) != 0) {"
    assert branches.addresses_first(branches.UNOPTIMIZED + text) == branches.UNOPTIMIZED + right
    assert branches.addresses_first(text) == text                               # the optimizer gets it right


def test_a_record_goes_over_to_a_text_with_the_same_branches():
    """New names and fields in place of raw accesses leave each branch where it was."""
    renamed = SOURCE.replace("a1", "age").replace("fn_00401000", "set_age").replace('#include "game.h"', '#include "game.h"\n#include "records.h"')
    assert branches.frame(renamed) == branches.frame(SOURCE)
    raw = "s32 f(s32 a)\n{\n    if (*(s16 *)(a + 4) == 3) {\n        return 1;\n    }\n    return 0;\n}\n"
    assert branches.frame(raw) == branches.frame(raw.replace("*(s16 *)(a + 4)", "((Club *)a)->age"))


@pytest.mark.parametrize("old, new", [
    ("a1 == 7", "a1 != 7"), ("a1 < 5 &&", "!(a1 < 5) &&"), ("case 1:", "case 2:"), ("a1 > 3", "a1 < 3"), ("        a1 = 0;\n", "        a1 = 0;\n        a1 = 1;\n"),
    ("        goto done;\n    } else", "        a1 = 2;\n    } else"), ("for (s32 i = 0; i < a1; i++) {", "while (a1 > 0) {"),
])
def test_a_record_stays_behind_where_a_branch_is_another(old, new):
    assert SOURCE.count(old) == 1
    assert branches.frame(SOURCE) != branches.frame(SOURCE.replace(old, new))


def test_the_table_is_written_even_if_somebody_is_reading_it(monkeypatch, tmp_path):
    """On 1 January 2027 Windows refused the table for a moment, and 15 scenarios that had played were not recorded."""
    table = tmp_path / "branches.tsv"
    table.write_text("old\n", encoding="utf-8")
    monkeypatch.setattr(branches, "TABLE", table)
    monkeypatch.setattr(branches.match.files.time, "sleep", lambda seconds: None)
    real, refused = branches.match.files.os.replace, [OSError(22, "Invalid argument"), PermissionError(13, "in use")]

    def busy(old, new):
        if refused:
            assert table.read_text(encoding="utf-8") == "old\n"         # never half a table
            raise refused.pop()
        real(old, new)
    monkeypatch.setattr(branches.match.files.os, "replace", busy)
    branches.save({"a": ("1:x", {"news@1": {0}}), "b": ("1:x", {})}, {"a"})
    assert table.read_text(encoding="utf-8") == "a\t1:x\tnews@1=1\n" and list(tmp_path.iterdir()) == [table]


def test_a_struct_for_the_locals_makes_no_branches():
    block = SOURCE.replace("\n{\n", "\n{\n    u8 whole_frame[12];\n", 1)
    fields = SOURCE.replace("\n{\n", "\n{\n    struct Frame {\n        u8 unused_0[4];\n        s32 values_4[2];\n    } frame;\n", 1)
    assert branches.frame(block) == branches.frame(fields)
    assert branches.frame(fields) != branches.frame(fields.replace("    } frame;\n", "    } frame;\n    if (a) {\n    }\n"))
