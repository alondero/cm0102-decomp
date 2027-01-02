"""C++ that is not byte-exact runs inside the game: placed in a section of its own, reached by a jump, and judged by playing."""
import contextlib
import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import brackets  # noqa: E402
import match  # noqa: E402
import play  # noqa: E402
from cmre.rig import load_pins  # noqa: E402

compiler = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
AT = 0xDE7000


@pytest.fixture
def own_game(monkeypatch):
    image = match.Image([(0x401000, bytes(0x1000)), (0x967000, b"\1" * 0x1000), (0x987000, bytes(0x1000))], {}, {0x401000: 64, 0x401800: 16})
    monkeypatch.setattr(match, "game", lambda: image)
    play.same.tables.cache_clear()


def placed(text: str) -> tuple[bytes, int, int]:
    source = '#include "match.h"\ns32 fn_00401800(s32);\nextern "C" u8 g_00987010[];\n' + text
    data, error = match.compile_all({"fn_00401000": source})["fn_00401000"]
    assert data, error
    return play.place(0x401000, data, source, AT)


def test_a_build_names_the_functions_that_the_rig_does_not_know(own_game, monkeypatch):
    """26 Dec: 204 open functions, the page of a player among them, were never seen to run: only functions.tsv lists them."""
    import types

    monkeypatch.setattr(play.inventory, "load", lambda: types.SimpleNamespace(functions={0x401000: None}))
    assert play.unlisted() == {"0x00401800": 16}


def execute(code: bytes, entry: int, argument: int) -> int:
    """Run it in an emulator; the game's function at 00401800 gives back its argument plus 1."""
    import unicorn
    from unicorn import x86_const as x

    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for low, size in ((0x400000, 0x590000), (AT & ~0xFFF, 0x10000), (0x100000, 0x10000)):
        uc.mem_map(low, size)
    uc.mem_write(AT, code)
    uc.mem_write(0x401800, bytes.fromhex("8b44240440c3"))
    uc.mem_write(0x108000, (0x402000).to_bytes(4, "little") + argument.to_bytes(4, "little"))
    uc.reg_write(x.UC_X86_REG_ESP, 0x108000)
    uc.emu_start(entry, 0x402000, count=10_000)
    return uc.reg_read(x.UC_X86_REG_EAX)


@compiler
def test_a_placed_function_calls_the_game_at_its_old_address(own_game):
    code, entry, _ = placed("s32 fn_00401000(s32 a1) { return fn_00401800(a1) * 3; }")
    assert execute(code, entry, 6) == 21


@compiler
@pytest.mark.parametrize("original, fits", [("c20800", True), ("c3", False), ("c20400", False), ("90", True), ("7402c3c20800", True)])
def test_a_function_takes_its_arguments_off_the_stack_like_the_original(own_game, original, fits):
    """26 Dec: 00952f86 was written as a method. It took eight bytes too many off its caller's stack, and the game crashed later, elsewhere."""
    match.game().sections[0] = (0x401000, bytes.fromhex(original).ljust(0x1000, b"\x90"))
    text = '#include "match.h"\nstruct T { s32 fn_00401000(s32, s32); };\ns32 T::fn_00401000(s32 a1, s32 a2) { return a1 + a2; }'
    data, error = match.compile_all({"fn_00401000": text})["fn_00401000"]
    assert data, error
    if fits:
        play.place(0x401000, data, text, AT)
    else:
        with pytest.raises(match.Unresolved, match="bytes off the stack"):
            play.place(0x401000, data, text, AT)


@compiler
def test_a_function_can_set_what_the_game_never_sets(own_game):
    code, entry, _ = placed('#include "never_set.h"\ns32 fn_00401000(s32 a1)\n{\n    u8 left[8];\n    NEVER_SET(*(u16 *)(left + 2), 0x2a20);\n'
                            '    return *(u16 *)(left + 2) + a1;\n}')
    assert execute(code, entry, 1) == 0x2A21


@compiler
def test_what_a_function_refers_to_comes_with_it(own_game):
    code, entry, _ = placed("static s32 mine(s32 v) { return v > 0 ? mine(v - 1) + 1 : fn_00401800(100); }\n"
                            "s32 fn_00401000(s32 a1) {\n switch (a1) { case 0: return mine(5); case 1: return 11; case 2: return fn_00401800(40);\n"
                            " case 3: return 77; case 4: return mine(1); case 5: return 9; }\n return 0; }")
    assert [execute(code, entry, n) for n in range(7)] == [106, 11, 41, 77, 102, 9, 0]


@compiler
def test_a_constant_is_a_copy_of_its_own(own_game):
    """The game's data holds four zero bytes in its table of imports as well, where Windows writes addresses at the start: 0.0f was one of them."""
    match.game().sections[1] = (0x967000, bytes(0x1000))
    code, _, _ = placed("s32 fn_00401000(float a) { return a == 0.0f; }")
    named = {int.from_bytes(code[k:k + 4], "little") for k in range(len(code) - 3)}
    assert not [a for a in named if 0x967000 <= a < 0x968000] and [a for a in named if AT <= a < AT + len(code)]


def test_the_place_of_the_first_difference_names_both_functions():
    row = {"a": ["fn_006fad40", 0, "0x1"], "b": ["fn_0070ec80", 0, "0x1"]}
    assert play.place_of({"identical": True}) == ""
    assert play.place_of({"first_difference": 7, "context": [{"a": 1, "b": 1}, row]}) == \
        "agrees for 7 draws, then ['fn_006fad40', 0] in the game and ['fn_0070ec80', 0] here"


VAS = [0x401000 + 0x10 * n for n in range(6)]


@pytest.fixture
def acted(monkeypatch, tmp_path):
    """Sort six functions, each with these versions, with a game played by `verdict(address -> source of the build)`."""
    monkeypatch.setattr(match, "game", lambda: match.Image([(0x401000, bytes(16))], {}, dict.fromkeys(VAS, 16)))
    monkeypatch.setattr(play, "dated", lambda scenario: f"{scenario}@1")
    monkeypatch.setattr(play, "emulator", lambda: "emulator@1")
    monkeypatch.setattr(play, "set_too_late", lambda sources: {})
    monkeypatch.setattr(play, "unpinned", lambda scenario: {})
    monkeypatch.setattr(play, "PLAYS", tmp_path / "plays")
    monkeypatch.setattr(play.env, "TARGET", tmp_path / "game")
    (tmp_path / "game").write_bytes(b"")
    games = []

    def run(verdict, versions=("source",), scenario="any", emulated=lambda va, source: "same", refused="none") -> dict:
        monkeypatch.setattr(play, "emulated", lambda versions, verdicts: [
            verdicts.add({va: s}, emulated(va, s), play.emulator()) for va, texts in versions.items() for s in texts])
        monkeypatch.setattr(play, "build", lambda sources, original: (b"", {
            "replaced": [{"va": hex(va), "text": s, "source_sha256": play.digest(s)} for va, s in sources.items() if s != refused],
            "excluded": {hex(va): "does not compile" for va, s in sources.items() if s == refused}}))

        def played(folder, scenario):
            group = {int(r["va"], 16): r["text"] for r in json.loads((folder / "hybrid-manifest.json").read_text())["replaced"]}
            games.append(group)
            return {"verdict": "match", "suspect": "", "error": "", "where": "", "reached": set(VAS[:5])} | verdict(group)
        monkeypatch.setattr(play, "play", played)
        best = play.sort(tmp_path, {va: list(versions) for va in VAS}, scenario, 1)
        said = play.Verdicts(tmp_path / "verdicts.tsv")
        return {VAS.index(va): (s, said.of(va, s, play.dated(scenario))) for va, s in best.items()}
    run.games = games
    return run


GOOD = {n: ("source", "plays") for n in range(5)} | {5: ("source", "idle")}


def test_a_match_says_nothing_about_a_function_that_never_ran(acted):
    assert acted(lambda group: {}) == GOOD


def test_halving_finds_the_one_that_differs(acted):
    assert acted(lambda group: {"verdict": "hybrid-differs"} if VAS[3] in group else {}) == {n: v for n, v in GOOD.items() if n != 3}


def test_a_run_that_fails_once_accuses_nobody(acted):
    """26 Dec: 8b1750 and 94fba8 failed alone and were right: the machine was busy, and `wrong` holds for ever."""
    alone = []

    def once(group):
        if VAS[3] in group and (len(group) > 1 or not alone):
            alone.extend([1] * (len(group) == 1))
            return {} if len(group) == 6 else {"verdict": "run-failed"}
        return {}
    assert acted(once) == GOOD and alone == [1]


def test_a_function_that_differs_gets_no_second_chance(acted):
    """One that goes by a leftover may match the next time; a busy machine never changes a random number."""
    alone = []

    def once(group):
        if VAS[3] in group and (len(group) > 1 or not alone):
            alone.extend([1] * (len(group) == 1))
            return {"verdict": "hybrid-differs"}
        return {}
    assert acted(once) == {n: v for n, v in GOOD.items() if n != 3} and alone == [1]


def test_a_text_that_reads_what_nothing_set_is_not_played(acted, monkeypatch, tmp_path):
    monkeypatch.setattr(play, "set_too_late", lambda sources: {va: "v9" for va, s in sources.items() if s == "first" and va == VAS[2]})
    assert acted(lambda group: {}, ("first", "second"))[2] == ("second", "plays")
    assert "v9" in (tmp_path / "verdicts.tsv").read_text()


def test_a_function_is_not_wrong_where_a_pin_of_its_own_is_missing(acted, monkeypatch, tmp_path):
    """Our text sets the value that the original was seen to find; without the pin, the original of this scenario finds another."""
    monkeypatch.setattr(play, "unpinned", lambda scenario: {VAS[1]: [0x00401004]})
    with pytest.raises(SystemExit, match="fn_00401010.*any.*hybrid-differs.*draw 7.*0x00401004"):
        acted(lambda group: {"verdict": "hybrid-differs", "where": "draw 7"} if VAS[1] in group else {})
    assert "wrong" not in (tmp_path / "verdicts.tsv").read_text()


def test_a_wrong_function_names_the_others_that_ran_without_a_pin_of_theirs(acted, monkeypatch, tmp_path):
    """They read what the frames before them leave on the stack, so the fault may be there."""
    monkeypatch.setattr(play, "unpinned", lambda scenario: {VAS[2]: [0x00401024]})
    acted(lambda group: {"verdict": "hybrid-differs", "where": "draw 7"} if VAS[1] in group else {})
    assert "draw 7 (doubtful: fn_00401020 ran without its pin)" in (tmp_path / "verdicts.tsv").read_text()


def test_steps_or_pins_that_change_during_a_sort_end_it(acted, monkeypatch, tmp_path):
    names = iter(["any@1"])
    monkeypatch.setattr(play, "dated", lambda scenario: next(names, "any@2"))
    with pytest.raises(SystemExit, match="changed"):
        acted(lambda group: {})
    assert "any@" not in (tmp_path / "verdicts.tsv").read_text()


def test_the_next_version_has_its_turn(acted):
    said = acted(lambda group: {"verdict": "hybrid-differs"} if group.get(VAS[3]) == "first" else {}, ("first", "second"))
    assert said[3] == ("second", "plays") and said[2] == ("first", "plays")


def test_a_suspect_is_wrong_only_if_it_fails_alone(acted):
    """Function 1 hands something wrong to function 2, which crashes."""
    said = acted(lambda group: {"verdict": "run-failed", "suspect": f"fn_{VAS[2]:08x}" if VAS[2] in group else ""} if VAS[1] in group else {})
    assert said == {n: v for n, v in GOOD.items() if n != 1}


def test_a_large_group_is_halved_whoever_is_suspected(acted, monkeypatch):
    """Taking one suspect after the other out of 647 functions would play the game hundreds of times."""
    monkeypatch.setattr(play, "GROUP", 2)
    acted(lambda group: {"reached": {VAS[5]}} | ({"verdict": "run-failed", "suspect": f"fn_{min(group):08x}"} if len(group) > 2 else {}))
    assert sorted(len(g) for g in acted.games)[-2:] == [5, 6] and 4 not in map(len, acted.games)        # 6 are all together at the end


def test_a_version_that_cannot_be_placed_gives_way_to_the_next(acted):
    assert acted(lambda group: {}, ("first", "second"), refused="first") == {n: ("second", word) for n, (_, word) in GOOD.items()}
    assert acted(lambda group: {}, refused="source") == {}


def test_the_emulator_chooses_between_versions_and_judges_what_never_ran(acted):
    """It may see a difference that the game never makes, so a function that plays stays; one that never ran has nothing else for it."""
    said = acted(lambda group: {}, ("first", "second"), emulated=lambda va, s: "different" if s == "first" or va in (VAS[4], VAS[5]) else "same")
    assert said == {0: ("second", "plays"), 1: ("second", "plays"), 2: ("second", "plays"), 3: ("second", "plays"), 4: ("first", "plays")}


def test_answers_are_kept_and_hold_for_their_scenario_only(acted):
    acted(lambda group: {})
    acted.games.clear()
    acted(lambda group: {})
    assert len(acted.games) == 1                    # only all of them together
    acted(lambda group: {}, scenario="longer")
    assert len(acted.games) > 2


def test_what_is_stored_is_not_asked_again(acted):
    """26 Dec: two sorts asked the emulator for an hour what the store had the answers to."""
    play.PLAYS.mkdir()
    rows = [f"{play.Verdicts.key(va, 'source')}\temulator@1=same\tany@1=plays\n" for va in VAS[:5]] + [f"{play.Verdicts.key(VAS[5], 'source')}\t=wrong\n"]
    (play.PLAYS / "seen.tsv").write_text("".join(rows), newline="\n")
    assert acted(lambda group: {}) == {n: ("source", "") for n in range(5)} and len(acted.games) == 1       # all together, without the wrong one


def test_a_difference_that_was_read_and_explained_leaves_the_function_unverified(monkeypatch):
    monkeypatch.setattr(play.same, "compared", lambda va, source, inputs: ("different", "input 3: call 4") if "odd" in source else ("same", "on 60 of 60 inputs, 60 to the end, 100% of the function"))
    explained = "// Emulator: differs, but only with an index past the table\n"
    assert [play.compared(VAS[0], [s])[1][0][1] for s in ("odd", explained + "odd", explained + "even", "// Emulator: differs, but\nodd")] == \
        ["different", "explained", "same", "different"]


def test_the_suspect_is_ours_and_nearest_to_the_end():
    fault = {"where": {"region": "original", "fn": "fn_1"}, "stack_code_words": [{"region": "original", "fn": "fn_2"}, {"region": "recovered-c", "fn": "fn_3"}]}
    assert play.suspect({"faults": [fault]}) == "fn_3"
    assert play.suspect({"faults": [], "samples": {"top": [["fn_4 original lifted", 9], ["fn_5 recovered-c", 3]]}}) == "fn_5"
    assert play.suspect({}) == ""


def test_two_that_fail_only_together_are_not_stored(acted, tmp_path):
    """The groups match and all together do not: nothing of it may be taken over."""
    acted(lambda group: {"verdict": "hybrid-differs"} if len(group) == 6 else {})
    with pytest.raises(SystemExit, match="together"):
        play.store(tmp_path)


@pytest.fixture
def folders(monkeypatch, tmp_path):
    """An OUT folder with these sources and answers: out({number: (text, {scenario: word})}, those in the build)"""
    monkeypatch.setattr(match, "game", lambda: match.Image([(0x401000, bytes(16))], {}, dict.fromkeys(VAS, 16)))
    monkeypatch.setattr(match, "SRC", tmp_path / "src")
    monkeypatch.setattr(play, "PLAYS", tmp_path / "plays")
    monkeypatch.setattr(play, "dated", lambda scenario: f"{scenario}@1")
    monkeypatch.setattr(play, "emulator", lambda: "emulator@1")
    monkeypatch.setattr(play, "set_too_late", lambda sources: {})
    monkeypatch.setattr(play, "answers", lambda: {"days@1", "season@1"})
    (tmp_path / "src").mkdir()

    def folder(name: str, given: dict, built=None):
        out = tmp_path / name
        (out / "src").mkdir(parents=True)
        for n, (text, said) in given.items():
            (out / "src" / f"fn_{VAS[n]:08x}.cpp").write_text(text, newline="\n")
            for where, word in said.items():
                play.Verdicts(out / "verdicts.tsv").add({VAS[n]: text}, word, where)
        (out / "hybrid-manifest.json").write_text(json.dumps({"replaced": [
            {"va": hex(VAS[n]), "key": match.key(text)} for n, (text, _) in given.items() if built is None or n in built]}))
        (out / "together.txt").write_text("match")
        return out
    return folder


def levels() -> dict[int, str]:
    return {n: level for n, va in enumerate(VAS) if (level := play.levels().get(va))}


def test_the_stored_sources_say_what_each_was_seen_to_do(folders):
    (match.SRC / f"fn_{VAS[0]:08x}.cpp").write_text("exact")
    out = folders("out", {1: ("one", {"days@1": "plays", play.emulator(): "different"}), 2: ("two", {"days@1": "idle", play.emulator(): "same"}),
                          3: ("three", {"days@1": "idle", play.emulator(): "partly"}), 4: ("four", {"days@1": "idle", play.emulator(): "different"})})
    play.store(out)
    assert sorted(p.name for p in play.PLAYS.glob("*.cpp")) == [f"fn_{va:08x}.cpp" for va in VAS[1:4]]          # nothing speaks for the last
    assert levels() == {0: "exact", 1: "plays", 2: "same", 3: "idle"}
    (play.PLAYS / f"fn_{VAS[1]:08x}.cpp").write_text("another source")
    assert levels() == {0: "exact", 1: "idle", 2: "same", 3: "idle"}            # what was seen holds for the text that was played
    (match.SRC / f"fn_{VAS[2]:08x}.cpp").write_text("exact too")
    play.store(out)
    assert levels() == {0: "exact", 1: "plays", 2: "exact", 3: "idle"} and not (play.PLAYS / f"fn_{VAS[2]:08x}.cpp").exists()



def test_a_function_that_nothing_reaches_is_named_with_its_reason(folders, monkeypatch, capsys):
    monkeypatch.setattr(match, "game", lambda: type("Game", (), {"functions": {VAS[1]: 10, VAS[2]: 20, VAS[3]: 30}}))
    play.store(folders("out", {1: ("one", {"days@1": "plays"}), 2: ("two", {"days@1": "idle"}), 3: ("three", {"days@1": "idle"})}))
    (play.PLAYS / "unreached.tsv").write_text(f"# network\tneeds a second computer\n{VAS[2]:08x}\tnetwork\n", newline="\n")
    assert play.unreached() == {VAS[2]: "needs a second computer"}
    play.show()
    assert "1 functions, 20 bytes that nothing reaches: needs a second computer" in capsys.readouterr().out


@pytest.mark.skipif(not match.GAME.exists(), reason="the game is not here")
def test_the_named_functions_are_known_and_nothing_shows_that_they_run():
    named, known = play.unreached(), play.levels()
    assert set(named) <= set(match.game().functions)
    assert [f"{va:08x}" for va in named if known.get(va) in ("exact", "plays")] == []


def test_what_plays_only_where_a_value_is_forced_is_named_apart(folders, monkeypatch, capsys):
    """Letters are drawn without fitting: with the flag forced, 22 functions ran for the first time. That is no route of a player."""
    monkeypatch.setattr(play, "answers", lambda: {"days@1", "forced@1"})
    monkeypatch.setattr(play, "more_pins", lambda: [{"va": "0x00401000", "value": "3", "forced": True, "scenarios": ["forced"]},
                                                    {"va": "0x00401004", "value": "0", "scenarios": ["days"]}])
    play.store(folders("out", {1: ("one", {"days@1": "plays", "forced@1": "plays"}), 2: ("two", {"days@1": "idle", "forced@1": "plays"})}))
    assert play.only_forced() == {VAS[2]}
    play.show()
    assert "1 functions, 16 bytes of `plays` ran only where a scenario forces a value" in capsys.readouterr().out


def test_what_ran_only_because_the_trial_of_the_library_called_it_is_named_apart(folders, monkeypatch, capsys, tmp_path):
    (tmp_path / "scenarios").mkdir()
    (tmp_path / "scenarios/library.json").write_text('[{"partner": {"there": true}}, {"partner": {"asks": true}}]')
    (tmp_path / "scenarios/forced.json").write_text('[{"partner": {"there": true}}]')
    monkeypatch.setattr(play, "SCENARIOS", tmp_path / "scenarios")
    monkeypatch.setattr(play, "answers", lambda: {"forced@1", "library@1"})
    monkeypatch.setattr(play, "more_pins", lambda: [{"va": "0x00401000", "value": "3", "forced": True, "scenarios": ["forced"]}])
    play.store(folders("out", {1: ("one", {"forced@1": "plays", "library@1": "plays"}), 2: ("two", {"forced@1": "idle", "library@1": "plays"}),
                          3: ("three", {"forced@1": "plays", "library@1": "idle"})}))
    assert play.only_forced() == {VAS[1], VAS[3]} and play.only_asked() == {VAS[2]}
    play.show()
    said = capsys.readouterr().out
    assert "2 functions, 32 bytes of `plays` ran only where a scenario forces a value" in said
    assert "1 functions, 16 bytes of `plays` ran only because the trial of the library called them" in said


@pytest.mark.skipif(not match.GAME.exists(), reason="the game is not here")
def test_a_value_is_forced_only_where_the_original_code_runs():
    """In a function that our C++ replaces, the value would come in the original and not in the build."""
    rows = [pin for pin in play.more_pins() if pin.get("forced")]
    exact = {va for va, level in play.levels().items() if level == "exact"}
    assert rows and all(set(play.pins_of(json.dumps([pin]))) <= exact for pin in rows)
    assert all(pin.get("forced") for pin in play.more_pins() if pin.get("into"))


def test_answers_of_different_runs_are_kept_together_and_wrong_wins(folders):
    play.store(folders("first", {1: ("one", {"season@1": "plays"}), 2: ("two", {"days@1": "plays"})}))
    play.store(folders("second", {1: ("one", {"days@1": "idle"}), 2: ("two", {"season: crash": "wrong"})}))
    assert levels() == {1: "plays"} and not (play.PLAYS / f"fn_{VAS[2]:08x}.cpp").exists()


def test_a_longer_run_of_all_together_counts_for_each_that_ran(folders):
    """Function 2 is in the folder and not in the build: the game's own code ran."""
    out = folders("out", {n: ("source", {}) for n in range(3)}, built=(0, 1))
    row = {"verdict": "match", "played": "season@1", "reached": {VAS[0], VAS[2]}}
    play.learn(out, "season", row | {"verdict": "hybrid-differs"})
    assert not (out / "verdicts.tsv").exists()
    play.learn(out, "season", row)
    said = play.Verdicts(out / "verdicts.tsv")
    assert [said.of(va, "source", "season@1") for va in VAS[:3]] == ["plays", "idle", ""]


def test_an_answer_goes_to_the_steps_and_headers_that_were_played(folders, monkeypatch):
    """Several scenarios are checked at once, and what they said is filed when the last has ended."""
    out = folders("out", {0: ("source", {})})
    found = {"verdict": "match", "played": "season@1", "reached": {VAS[0]}}
    monkeypatch.setattr(play, "dated", lambda scenario: f"{scenario}@2")
    play.learn(out, "season", found)
    assert play.Verdicts(out / "verdicts.tsv").of(VAS[0], "source", "season@1") == "plays"
    assert play.Verdicts(out / "verdicts.tsv").of(VAS[0], "source", "season@2") == ""
    (out / "verdicts.tsv").unlink()
    monkeypatch.setattr(match, "key", lambda source: "f" * 64)              # the headers have changed since the build
    play.learn(out, "season", found)
    assert not play.Verdicts(out / "verdicts.tsv").said


def test_an_answer_holds_for_the_headers_and_the_scenario_it_was_given_for(monkeypatch, tmp_path):
    before = play.Verdicts.key(VAS[0], '#include "match.h"')
    monkeypatch.setattr(match, "header", lambda name: "changed")
    assert play.Verdicts.key(VAS[0], '#include "match.h"') != before
    (tmp_path / "cmre/rig_scenarios").mkdir(parents=True)
    steps, pins = tmp_path / "cmre/rig_scenarios/days.json", tmp_path / "pins.json"
    steps.write_text("[]"), pins.write_text("1")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", pins)
    names = [play.dated("days")]
    steps.write_text("[{}]")
    names.append(play.dated("days"))
    pins.write_text("2")
    names.append(play.dated("days"))
    assert len(set(names)) == 3 and all(n.startswith("days@") for n in names)


def test_an_answer_of_the_library_holds_for_the_questions_it_was_asked(monkeypatch, tmp_path):
    (tmp_path / "cmre/rig_scenarios").mkdir(parents=True)
    steps, pins = tmp_path / "cmre/rig_scenarios/days.json", tmp_path / "pins.json"
    pins.write_text("1")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", pins)
    for asks in (True, False):
        steps.write_text(json.dumps([{"partner": {"there": True}}, *([{"partner": {"asks": True}}] if asks else [])]))
        names = []
        for digest in ("one", "two"):
            monkeypatch.setattr(play.rig_partner, "digest", lambda digest=digest: digest)
            names.append(play.dated("days"))
        assert (names[0] != names[1]) == asks


def test_the_rig_takes_the_catalogue_of_each_scenario(monkeypatch, tmp_path):
    """tests/test_rig_pins.py has the rules for the rows."""
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    shared, more = load_pins(play.PINS), play.more_pins()
    scenarios = {scenario for pin in more for scenario in pin["scenarios"]}
    assert scenarios
    for scenario in scenarios:
        assert len(load_pins(play.pins_file(scenario))) == len(shared) + sum(scenario in pin["scenarios"] for pin in more)


def test_two_runs_can_need_the_same_catalogue_of_pins_at_once(monkeypatch, tmp_path):
    """Windows refuses to replace a file that another process has open."""
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", tmp_path / "pins.json")
    monkeypatch.setattr(play, "MORE_PINS", tmp_path / "more.json")
    play.PINS.write_text("[]")
    play.MORE_PINS.write_text(json.dumps([{"va": "0x005ce311", "esp_disp": "0x7c", "value": "0", "scenarios": ["year"]}]))
    replace = Path.replace              # `pins_file` renames: that never takes the file from under a reader

    def refused(part, path):
        replace(part, path)             # the other one was first
        part.write_text("ours")
        raise FileExistsError(17, "Cannot create a file when that file already exists")
    monkeypatch.setattr(Path, "rename", refused)
    path = play.pins_file("year")
    assert json.loads(path.read_text()) and [p.name for p in path.parent.iterdir()] == [path.name]


def test_a_recording_whose_pins_change_meanwhile_is_not_filed(monkeypatch, tmp_path):
    (tmp_path / "cmre/rig_scenarios").mkdir(parents=True)
    (tmp_path / "cmre/rig_scenarios/any.json").write_text("[]")
    (tmp_path / "pins.json").write_text("[]")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", tmp_path / "pins.json")
    monkeypatch.setattr(play, "wait_for_memory", lambda _: None)

    def ran(command, **_):
        out = Path(command[command.index("--out") + 1])
        (out / "game-original-2").mkdir(parents=True)
        (out / "parity.json").write_text(json.dumps({"verdict": "match", "runs": []}))
        play.PINS.write_text("[ ]")
        return type("Ran", (), {"stderr": ""})
    monkeypatch.setattr(play.subprocess, "run", ran)
    before = play.originals("any")
    with pytest.raises(SystemExit, match="changed"):
        play.reference("any", 1)
    assert not before.exists() and not play.originals("any").exists()


def test_a_pin_for_some_scenarios_leaves_the_runs_of_the_others_valid(monkeypatch, tmp_path):
    steps = tmp_path / "cmre/rig_scenarios"
    steps.mkdir(parents=True)
    (steps / "days.json").write_text("[]"), (steps / "year.json").write_text("[]")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", steps / "pins-play.json")
    monkeypatch.setattr(play, "MORE_PINS", steps / "pins-more.json")
    usual = {"va": "0x005ce830", "esp_disp": "0x70", "value": "0", "why": "seen"}
    play.PINS.write_text(json.dumps([usual]))
    before = [play.dated("days"), play.dated("year")]
    one = {"va": "0x005ce311", "esp_disp": "0x7c", "value": "0", "why": "seen", "scenarios": ["year"]}
    play.MORE_PINS.write_text(json.dumps([one]))
    assert play.dated("days") == before[0] and play.dated("year") != before[1]
    assert play.pins_file("days") == play.PINS
    monkeypatch.setattr(play.match, "game", lambda: match.Image([(0x5CE2D0, bytes(16))], {}, {0x5CE2D0: 0x4000}))
    assert play.unpinned("days") == {0x5CE2D0: [0x005CE311]} and play.unpinned("year") == {}
    assert json.loads(play.pins_file("year").read_text(encoding="utf-8")) == [usual, {k: v for k, v in one.items() if k != "scenarios"}]


def test_a_scenario_does_not_lack_a_value_that_another_one_forces(monkeypatch, tmp_path):
    """Letters are drawn without fitting in every game: `play-days` was told to lack the flag that `letters-0x100` forces (review, 30 Dec)."""
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", tmp_path / "pins-play.json")
    monkeypatch.setattr(play, "MORE_PINS", tmp_path / "pins-more.json")
    play.PINS.write_text("[]")
    seen = {"va": "0x00401014", "esp_disp": "0x10", "value": "0", "why": "seen", "scenarios": ["year"]}
    play.MORE_PINS.write_text(json.dumps([seen, {"va": "0x00401018", "into": "edi", "value": "5", "why": "Forced", "scenarios": ["letters"], "forced": True}]))
    monkeypatch.setattr(play.match, "game", lambda: match.Image([(VAS[1], bytes(16))], {}, {VAS[1]: 16}))
    assert [play.unpinned(name) for name in ("days", "year", "letters")] == [{VAS[1]: [0x00401014]}, {}, {VAS[1]: [0x00401014]}]


@pytest.mark.parametrize("why, word", [("on 60 of 60 inputs, 50 to the end, 80% of the function", "same"), ("on 60 of 60 inputs, 2 to the end, 79% of the function", "partly")])
def test_the_emulator_speaks_only_for_what_it_reached(monkeypatch, why, word):
    monkeypatch.setattr(play.same, "compared", lambda va, source, inputs: ("same", why))
    assert play.compared(VAS[0], ["source", "next"]) == (VAS[0], [("source", word)])


@compiler
def test_a_source_with_data_of_its_own_is_refused(own_game):
    """The game's variable has a name with its address; a private copy would have another value."""
    with pytest.raises(match.Unresolved, match="own data"):
        placed("s32 counter = 5; s32 fn_00401000(s32 a1) { return counter += a1; }")


def test_a_draft_returns_what_a_caller_needs(monkeypatch):
    """Eight functions lost their result, because no call was known that uses it; a result too many does no harm."""
    import decomp
    import lift

    asked = []
    monkeypatch.setattr(decomp, "drafts", lambda va, options, *_: asked.append(options[0]["ret"]) or ([], "no"))
    cases = {1: ("void", 4, "s32"), 2: ("void", 0, "void"), 3: ("void", 2, "s16"), 4: ("s8", 4, "s32"), 5: ("u8", 1, "u8"), 6: ("s32", 0, "s32"), 7: ("double", 4, "double")}
    monkeypatch.setattr(lift, "signatures", lambda: {va: lift.Signature(ret=ret) for va, (ret, *_) in cases.items()})
    monkeypatch.setattr(lift, "needed", lambda: {va: need for va, (_, need, _) in cases.items()})
    for va, (*_, first) in cases.items():
        asked.clear()
        play.drafted(va)
        assert asked[0] == first, va
    asked.clear()
    cases[8] = ("u32", 1, "u32")                # 007172d0: no draft returns 32 bits, since the game sets only 8
    monkeypatch.setattr(lift, "signatures", lambda: {8: lift.Signature(ret="u32")})
    play.drafted(8)
    assert asked == ["u32", "s8", "s32", "void", "double"]


def test_floating_point_is_rounded_where_the_source_says_so():
    whole = '#include "match.h"\nextern "C" double pow(double, double);\n\ns32 fn_00401000()\n{\n    return 1;\n}\n'
    assert play.rounding(whole.replace("double pow(double, double)", "s32 abs(s32)")) == whole.replace("double pow(double, double)", "s32 abs(s32)")
    real = whole.replace("return 1;", "return (s32)(1.5 * 2);")
    root = real.replace("pow(double, double)", "sqrt(double)").replace("1.5", "sqrt(1.5)")
    assert play.rounding(root) == root          # it would call __CIsqrt, which the game does not have
    assert play.rounding(real) == real.replace("\n\ns32", '\n\n#pragma optimize("p", on)\ns32')


@pytest.mark.parametrize("before, after", [
    ("v1 = (double)a1 * v2 * 0.2 * 0.02;", "v1 = (((double)a1 * v2) * 0.2) * 0.02;"),                 # 004d0c60: one pound more, as * 0.004
    ("v1 = 1.0 - v2 * v2 * 0.2 * 0.02;", "v1 = 1.0 - ((v2 * v2) * 0.2) * 0.02;"),
    ("return (s32)(v1 + 1.0 + 2.0 - v2);", "return (s32)(((v1 + 1.0) + 2.0) - v2);"),
    ("v1 = (double)(a1 * 3 * 5) * v2 / 7.0;", "v1 = ((double)(a1 * 3 * 5) * v2) / 7.0;"),
    ("v3 = a1 * 3 * a2 + 1 + 2;", "v3 = a1 * 3 * a2 + 1 + 2;"),                                        # whole numbers come out the same
    ("v1 = (double)*(s8 *)(a1 + 4 + a2) * v2 * 0.5;", "v1 = ((double)*(s8 *)(a1 + 4 + a2) * v2) * 0.5;"),
    ("v3 = (s32)(v1 * 0.5) + a1 + 3;", "v3 = (s32)(v1 * 0.5) + a1 + 3;"),
    ("if (a1 != 0 && v1 * 0.5 * v2 < -v1 * 2.0 * v2) {\n    }", "if (a1 != 0 && (v1 * 0.5) * v2 < (-v1 * 2.0) * v2) {\n    }"),
    ("v1 = fn_00401800(v1 * 2.0 * v2, a1)[2] * v1 * 1e-08;", "v1 = (fn_00401800((v1 * 2.0) * v2, a1)[2] * v1) * 1e-08;"),
    ("v1 = a1 > 2 ? v1 + v2 + 1.0 : 0.0;", "v1 = a1 > 2 ? (v1 + v2) + 1.0 : 0.0;"),
    ("v1 = *(double *)(*(u8 (*)[8])(a1 + 4)) * v2 * 3.0;", "v1 = (*(double *)(*(u8 (*)[8])(a1 + 4)) * v2) * 3.0;"),
    ("v1 *= v2 * 3.0 * v2;", "v1 *= (v2 * 3.0) * v2;"),
    ("v1 = a1 % 3 * a2 * 0.5;", "v1 = (a1 % 3 * a2) * 0.5;"),                                           # `%` is a step like `*` and `/`
    ("v1 = a1 % a2 / 2 * v1;", "v1 = (a1 % a2 / 2) * v1;"),
    ("v1 = a1 % 20 + v1 + v2;", "v1 = (a1 % 20 + v1) + v2;"),
    ("v1 = v5 * v6 * v5;", "v1 = (v5 * v6) * v5;"),                                                    # the second name of a declaration
    ("v1 = v7[0] * v7[1] * v7[2];", "v1 = (v7[0] * v7[1]) * v7[2];"),
    ("v1 = static_cast<s32>(v1) * v2 * v1;", "v1 = static_cast<s32>(v1) * v2 * v1;"),                  # not understood: left alone
    ("v1 = sizeof v1 * v2 * v1;", "v1 = sizeof v1 * v2 * v1;"),
])
def test_floating_point_is_calculated_in_the_order_it_is_written(before, after):
    """Without brackets the compiler joins constants and reorders factors, and then the last digit may be another."""
    source = '#include "match.h"\n\ns32 fn_00401000(s32 a1, s32 a2)\n{{\n    double v1;\n    float v2;\n    s32 v3;\n    double v4 = 1.0, v5, v6;\n    double *v7;\n    {}\n}}\n'
    assert brackets.bracketed(source.format(before)) == source.format(after)
    assert brackets.bracketed(source.format(after)) == source.format(after)
    assert after in play.rounding(source.format(before))


@pytest.mark.parametrize("body, names", [
    ("s16 v1;\n    s16 v2;\n    v1 = v2;", ["v2"]),              # 004cd230: the game loads it from a date once more
    ("s32 v1;\n    s32 v2;\n    v1 = v2 = 3;\n    v1 = v2;", []),
    ("s32 v1;\n    fn_00401800((u32)&v1);\n    a1 = v1;", []),
    ("s32 v1;\n    v1++;", ["v1"]),
    ("s32 v1;\n    s32 v12;\n    v12 = 1;\n    if (v1 == 2) {\n    }", ["v1"]),
    ("s32 total;\n    a1 = total;", ["total"]),
    ("const char *name;\n    Club **clubs;\n    a1 = (s32)name + (s32)clubs;", ["name", "clubs"]),
    ("struct {\n        s32 id;\n    } frame;\n    s32 unset32;\n    s32 *place;\n    a1 = unset32 + frame.id + *place;", ["place"]),
])
def test_a_variable_that_nothing_sets_is_named(body, names):
    assert play.never_set("\nvoid fn_00401000(s32 a1)\n{\n    " + body + "\n}\n") == names


@compiler
@pytest.mark.parametrize("body, why", [
    ("s32 v1;\n    s32 v2;\n    v2 = *(s32 *)v1;\n    v1 = a1;\n    return v2 + *(s32 *)v1;", "v1"),       # 006b36f0: read through a pointer set four lines later
    ("s32 v1;\n    v1 = a1;\n    return *(s32 *)v1;", None),
    ("s32 unset32;\n    return unset32;", None),                 # the game itself returns what happens to be there
    ("s32 local_48;\n    return local_48;", "local_48"),
    ("s32 unset32;\n    u8 b[8];\n    s32 v1;\n    a1 = unset32 + *(s32 *)b;\n    return v1 + a1;", "v1"),       # behind two that are so on purpose
])
def test_a_variable_that_is_set_too_late_is_named(body, why):
    source = '#include "match.h"\ns32 fn_00401000(s32 a1)\n{\n    ' + body + "\n}\n"
    assert play.set_too_late({0x401000: source}) == ({0x401000: why} if why else {})


def test_every_variable_of_a_stored_function_is_set():
    """26 Dec: 00535a80 took an index from a variable that nothing set, and the game with all leagues crashed there."""
    stored = {va: play.never_set(text) for va, text in match.load(play.PLAYS).items()}
    assert {name: names for name, names in stored.items() if names} == {}


def test_a_virtual_function_of_the_same_name_is_no_variable():
    """`virtual void v6();` in a class of placeholders: 50 of 53 drafts were named for this."""
    source = "struct V8_0 { virtual void v0(); virtual void v1(); };\n\nvoid fn_00401000(s32 a1)\n{\n    s32 v1;\n    v0 = a1;\n}\n"
    assert play.never_set(source) == []


def test_an_answer_holds_for_the_rules_it_was_given_under(folders):
    """The review of 24 December: 24 of 64 answers of the emulator were others under the rules of the day."""
    play.store(folders("out", {1: ("one", {"days@1": "idle", "emulator@0": "same"}), 2: ("two", {"days": "plays"}), 3: ("three", {play.emulator(): "same"})}))
    assert levels() == {1: "idle", 2: "idle", 3: "same"}


def test_the_rules_of_the_emulator_have_a_name(monkeypatch):
    monkeypatch.setattr(play.same, "rules", lambda: "one")
    before = play.emulator()
    monkeypatch.setattr(play.same, "rules", lambda: "two")
    assert before.startswith("emulator@") and play.emulator() != before


def test_what_was_wrong_once_stays_wrong(folders):
    first = folders("first", {1: ("one", {"days@1": "plays"})})
    play.store(first)
    play.store(folders("second", {1: ("one", {"season: crash": "wrong"})}))
    play.store(first)
    assert levels() == {}


def test_a_sort_that_does_not_reach_its_end_stores_nothing(acted, tmp_path):
    acted(lambda group: {})
    assert (tmp_path / "together.txt").read_text() == "match"
    with pytest.raises(ZeroDivisionError):
        acted(lambda group: 1 / 0, versions=("another",))
    with pytest.raises(SystemExit, match="together"):
        play.store(tmp_path)


@pytest.mark.parametrize("why, answer", [
    ("on 60 of 60 inputs, 60 to the end, 95% of the function", "same"), ("on 60 of 60 inputs, 60 to the end, 70% of the function", "partly"),
    ("on 60 of 60 inputs, 2 to the end, 95% of the function", "partly"), ("on 3 of 60 inputs, 3 to the end, 95% of the function", "partly"),
])
def test_few_inputs_show_a_part_only(monkeypatch, why, answer):
    monkeypatch.setattr(play.same, "compared", lambda *_: ("same", why))
    assert play.compared(VAS[0], ["source"]) == (VAS[0], [("source", answer)])


def test_a_result_of_64_bits_is_drafted_as_one(monkeypatch):
    """00598800 was drafted with half of its result, and its caller tests edx."""
    import decomp
    import lift

    tried = []
    monkeypatch.setattr(lift, "signatures", lambda: {VAS[0]: lift.Signature(ret="s32")})
    monkeypatch.setattr(lift, "needed", lambda: {VAS[0]: 8})
    monkeypatch.setattr(decomp, "drafts", lambda va, styles, *_: (tried.append(styles[0]["ret"]) or [], "no"))
    play.drafted(VAS[0])
    assert tried == ["s64"]                 # and nothing narrower when that fails


def rig(monkeypatch, tmp_path, error: str, free: int = 1 << 40):
    """A run of the rig that ends with this error."""
    def ran(command, **_):
        out = Path(command[command.index("--out") + 1])
        out.mkdir(parents=True, exist_ok=True)
        (out / "parity.json").write_text(json.dumps({"verdict": "run-failed"}))
        (out / "run-hybrid.json").write_text(json.dumps({"error": error}))

    monkeypatch.setattr(play.subprocess, "run", ran)
    monkeypatch.setattr(play, "wait_for_memory", lambda _: None)
    monkeypatch.setattr(play.shutil, "disk_usage", lambda _: type("Usage", (), {"free": free}))
    monkeypatch.setattr(play, "not_functions", set)        # the real ones read the game, which is not everywhere
    monkeypatch.setattr(play, "deleting", set)
    return play.play(tmp_path, "play-days")


def test_a_failure_of_the_rig_is_no_fault_of_a_function(monkeypatch, tmp_path):
    """Eight runs at once filled the disk, and two right functions were called wrong."""
    assert rig(monkeypatch, tmp_path, "the run ended with 14 of 38 steps not done: the game exited with code 0xc0000005")["verdict"] == "run-failed"
    with pytest.raises(SystemExit, match="nothing about the functions"):
        rig(monkeypatch, tmp_path, "the draw log does not go up to the game's last draw, or a read of it failed")


def test_a_run_waits_until_there_is_memory_for_it(monkeypatch, tmp_path):
    """The game adds free RAM (Windows says 2 GB at most) and free page file in 32 bits: with 2.0 GB left the sum is about 0,
    it stops at a page "No Memory", and the function that played alone got the blame when the run's time was over."""
    left, slept = [1 << 30, play.MEMORY - 1, play.MEMORY], []
    monkeypatch.setattr(play, "free_memory", lambda: left.pop(0))
    monkeypatch.setattr(play.time, "sleep", slept.append)
    play.wait_for_memory(tmp_path / "starts")
    assert not left and len(slept) == 2


def test_runs_that_have_just_started_have_not_taken_their_memory_yet(monkeypatch, tmp_path):
    now = [1000.0]
    monkeypatch.setattr(play, "free_memory", lambda: play.MEMORY + play.EACH)
    monkeypatch.setattr(play.time, "time", lambda: now[0])
    monkeypatch.setattr(play.time, "sleep", lambda seconds: now.__setitem__(0, now[0] + seconds))
    play.wait_for_memory(tmp_path / "starts")
    play.wait_for_memory(tmp_path / "starts")
    assert now[0] == 1000                                       # room for two
    play.wait_for_memory(tmp_path / "starts")
    assert 1000 + play.SETTLED <= now[0] <= 1000 + play.SETTLED + 60    # and the third waits until theirs shows


def test_the_runs_side_by_side_have_to_fit_on_the_disk(monkeypatch, tmp_path):
    with pytest.raises(SystemExit, match="free"):
        rig(monkeypatch, tmp_path, "any", free=play.ROOM - 1)
    monkeypatch.setattr(play.shutil, "disk_usage", lambda _: type("Usage", (), {"free": 3 * play.ROOM}))
    assert play.side_by_side(tmp_path, 10) == 3 and play.side_by_side(tmp_path, 2) == 2


def test_what_plays_elsewhere_is_tried_in_large_groups(acted, tmp_path, monkeypatch):
    """Five hundred functions that played three days are nearly all right in a longer scenario too."""
    monkeypatch.setattr(play, "GROUP", 1)
    acted(lambda group: {}, scenario="short")
    before = len(acted.games)
    assert acted(lambda group: {"verdict": "hybrid-differs"} if VAS[3] in group else {}, scenario="long") == {n: v for n, v in GOOD.items() if n != 3}
    assert len(acted.games[before]) == 0 and max(map(len, acted.games[before + 1:-1])) == 5


def test_what_does_the_same_in_the_emulator_is_played_as_one(acted, monkeypatch):
    """A thousand functions of which none or few are wrong cost one run, or a few halvings, not a run for every six."""
    monkeypatch.setattr(play, "GROUP", 1)
    assert acted(lambda group: {}, emulated=lambda va, source: "different" if va in VAS[3:5] else "same") == GOOD
    assert sorted(map(len, acted.games[1:-1])) == [1, 1, 1, 3]                  # the last 1 is the function that never runs


def test_the_pins_of_the_season_hold_here_too():
    """`pins-play.json` repeats them, since a run takes one catalogue; the values must not drift apart."""
    def values(name: str) -> dict:
        rows = json.loads((play.match.HERE.parent / "cmre/rig_scenarios" / name).read_text(encoding="utf-8"))
        assert len({row["va"] for row in rows}) == len(rows)            # the rig keeps one pin for each instruction
        return {row["va"]: {k: v for k, v in row.items() if k != "why"} for row in rows}
    season, here = values("pins-season.json"), values(play.PINS.name)
    more = {"0x0041a378", "0x0051cd6e", "0x0076c939", "0x0081e8ef", "0x0084be3b", "0x0084be40"}
    assert season.items() <= here.items() and set(here) - set(season) == more


def test_a_function_with_pins_is_played_once_its_text_sets_each_value():
    """It stayed original, since the rig gives the value at an original instruction."""
    one, two = 0x0041A360, 0x0084BE20
    assert play.settled(one, "NEVER_SET(o.rest[0], 0x90);") == {0x0041A378: 0x90}
    for text in ("", "NEVER_SET(o.rest[0], 0x91);", "NEVER_SET(a, 0x90); NEVER_SET(b, 7);", "// NEVER_SET(a, 0x90);"):
        assert play.settled(one, text) is None
    assert play.settled(two, "NEVER_SET(*(u16 *)(m + 56), 0x2a20);") is None                  # one of two
    assert play.settled(two, "NEVER_SET(*(u16 *)(m + 56), 0x2a20);\n NEVER_SET(*(u8 *)(m + 78), 0x51);") == {0x0084BE3B: 0x51, 0x0084BE40: 0x2A20}
    assert play.settled(0x005CE2D0, "NEVER_SET(*(s32 *)(a + 10), 0);") is None                # two places, and the same value in both
    assert play.settled(0x005CE2D0, "NEVER_SET(*(s32 *)(a + 10), 0);\n NEVER_SET(*(s32 *)(a + 10), 0);") is None
    assert play.settled(0x005CE2D0, "NEVER_SET(*(s32 *)(a + 10), 0);\n NEVER_SET(*(s32 *)b, 0);") == {0x005CE830: 0, 0x005CE84F: 0, 0x005CE311: 0}
    assert play.settled(0x00401000, "anything") == {} and play.settled(0x00401000, "NEVER_SET(a, 1);") is None       # nobody saw that value
    for hidden in ("/*\nNEVER_SET(a, 0x90);\n*/", "#if 0\nNEVER_SET(a, 0x90);\n#endif"):
        assert play.settled(one, hidden) is None
    kept = play.placeable({one: ["", "NEVER_SET(a, 0x90);"], two: [""], 0x00401000: ["x"]})
    assert kept == {one: ["NEVER_SET(a, 0x90);"], 0x00401000: ["x"]}


@pytest.fixture
def answered(monkeypatch, tmp_path):
    """`play` with a rig that gives this answer: answered(parity result, steps of the scenario) -> (what `play` says, the rig's command)"""
    (tmp_path / "cmre/rig_scenarios").mkdir(parents=True)
    (tmp_path / "out").mkdir()
    (tmp_path / "pins.json").write_text("[]")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", tmp_path / "pins.json")
    monkeypatch.setattr(play, "ROOM", 0)
    monkeypatch.setattr(play, "not_functions", set)        # the real ones read the game, which is not everywhere
    monkeypatch.setattr(play, "deleting", set)

    def ask(result: dict, steps: list, kept: bool = True):
        (tmp_path / "cmre/rig_scenarios/any.json").write_text(json.dumps(steps))
        if kept:
            play.originals("any").mkdir(parents=True, exist_ok=True)
            (play.originals("any") / "mask.json").write_text("{}")
            (play.originals("any") / "unset.json").write_text(json.dumps({"bits": {"contract.dat": {"4": 255, "5": 255, "6": 1}}, "addresses": {}}))
        said = []

        def run(command, **_):
            said.append(command)
            out = Path(command[command.index("--out") + 1])
            out.mkdir(parents=True, exist_ok=True)
            (out / "parity.json").write_text(json.dumps(result))
            (out / "run-hybrid.json").write_text(json.dumps({"reach": {"reached": [{"fn": "fn_00401000"}]}, "outcome": {}}))
        monkeypatch.setattr(play.subprocess, "run", run)
        return play.play(tmp_path / "out", "any"), said[0]
    return ask


def test_a_run_whose_steps_or_pins_change_meanwhile_says_nothing(answered, monkeypatch):
    names = iter(["any@1"])
    monkeypatch.setattr(play, "dated", lambda scenario: next(names, "any@2"))
    with pytest.raises(SystemExit, match="changed"):
        answered({"verdict": "match", "runs": []}, [], kept=False)


def test_a_failed_run_gives_the_reason_of_the_rig(answered):
    row = {"error": "step 7: the game is not at rest", "dialogs": [], "faults": [], "ok": False, "completed": False, "missed": []}
    found, _ = answered({"verdict": "run-failed", "runs": [row]}, [])
    assert found["error"] == "step 7: the game is not at rest"
    found, _ = answered({"verdict": "run-failed", "runs": [row | {"error": None, "draws_lost": 3}]}, [])
    assert found["error"] == "completed: False, draws_lost: 3"


@pytest.mark.parametrize("early, verdict, runs", [(0, "match", 1), (2, "match", 3), (9, "run-failed", 3)])
def test_an_input_at_the_wrong_moment_is_played_again(answered, monkeypatch, early, verdict, runs):
    """26 Dec: 3 of 500 runs ended when a click met a menu that was still at work, one of them the original's own."""
    answered({"verdict": "match", "runs": []}, [])
    given = []

    def run_rig(*_):
        given.append(1)
        if len(given) > early:
            return {"verdict": "match", "runs": [], "reference": {}}, {"outcome": {}}, ""
        row = {"error": "RigError('input message 0x201 at (150, 283) came too early: the game went back to work by itself before it took it')"}
        return {"verdict": "run-failed", "runs": [row]}, {"outcome": {}}, ""
    monkeypatch.setattr(play, "run_rig", run_rig)
    assert play.play(play.env.ROOT / "out", "any")["verdict"] == verdict and len(given) == runs


def test_a_long_scenario_gets_its_time_and_a_small_log(answered):
    """A game with all leagues makes 1.2 thousand million random numbers in a quarter of an hour: 19 GB as they are."""
    result = {"verdict": "match", "runs": [], "reference": {}}
    _, command = answered(result, [])
    assert "--compress-trace" in command and command[command.index("--seconds") + 1] == str(play.LIMIT)
    (play.originals("any") / "run-original-1.json").write_text(json.dumps({"outcome": {"kind": "deadline", "ms": 900_000}}))
    _, command = answered(result, [])
    assert command[command.index("--seconds") + 1] == "2700"


SAVES = [{"wait": 1}, {"expect_save": "a.sav"}]


def test_a_game_whose_save_differs_does_not_match(answered):
    """1,641 functions played a season like the original, and the game crashed when it was saved: nobody had saved."""
    saves = {"verdict": "differs", "comparisons": [{"name": "a.sav", "verdict": "differs", "differences": [{"block": "general.dat", "offset": 7}]}]}
    found, command = answered({"verdict": "match", "saves": saves}, SAVES)
    assert found["verdict"] == "save-differs" and "general.dat" in found["where"]
    assert command[command.index("--originals-kept") + 1] == str(play.originals("any"))
    assert command[command.index("--mask") + 1] == str(play.originals("any") / "mask.json")


@pytest.mark.parametrize("saves, verdict", [({"verdict": "match-with-mask"}, "match"), ({"verdict": "identical"}, "match"), ({"verdict": "unchecked"}, "save-differs"),
                                            (None, "save-differs")])
def test_a_save_passes_only_when_it_was_compared(answered, saves, verdict):
    found, _ = answered({"verdict": "match"} | ({"saves": saves} if saves else {}), SAVES)
    assert found["verdict"] == verdict


def test_a_scenario_without_a_save_is_judged_by_its_random_numbers(answered):
    found, command = answered({"verdict": "match"}, [{"wait": 1}], kept=False)
    assert found["verdict"] == "match" and "--mask" not in command


@pytest.mark.parametrize("ours, verdict, where", [
    ("ab", "match", ""), ("ax", "screen-differs", "1 of 3 pictures: second"), ("a", "screen-differs", "2 pictures, the game has 3, or other names")])
def test_every_picture_that_the_original_repeats_has_to_be_the_same(answered, monkeypatch, ours, verdict, where):
    """A page draws no random number: a function that wrote a wrong name there would have passed. The third picture differs between the originals."""
    def report(hashes):
        return {"scenario": {"log": [{"done": {"wait": 3}}] + [{"done": {"screen": name}, "screen": h} for name, h in zip(("first", "second", "third"), hashes)]}}
    assert play.pictures({"scenario": {"log": [{"done": {"file": "print/a.txt"}, "screen": "h"}]}}) == [("print/a.txt", "h")]
    steps = [{"screen": "first"}, {"screen": "second"}, {"screen": "third"}]
    with pytest.raises(SystemExit, match="play.py reference any"):
        answered({"verdict": "match"}, steps, kept=False)
    kept = play.originals("any")
    kept.mkdir(parents=True)
    for n, third in ((1, "c"), (2, "d")):
        (kept / f"run-original-{n}.json").write_text(json.dumps(report(["a", "b", third])))
    real = play.run_rig
    monkeypatch.setattr(play, "run_rig", lambda *a: (lambda r, rep, said: (r, rep | report([*ours, "e"]), said))(*real(*a)))
    found, _ = answered({"verdict": "match"}, steps, kept=False)
    assert (found["verdict"], found["where"]) == (verdict, where)


def shown(*hashes):
    return {"scenario": {"log": [{"done": {"screen": f"s{n}"}, "screen": h} for n, h in enumerate(hashes)]}}


@pytest.mark.parametrize("one, two, ours, verdict", [
    ([None, None], [None, None], "xy", "screen-differs"), ("ab", "cd", "xy", "screen-differs"), ("ab", "ab", ["a", None], "screen-differs"), ("ab", "ab", "ab", "match")])
def test_pictures_that_say_nothing_are_no_match(tmp_path, one, two, ours, verdict):
    for n, hashes in ((1, one), (2, two)):
        (tmp_path / f"run-original-{n}.json").write_text(json.dumps(shown(*hashes)))
    assert play.screen_verdict(shown(*ours), tmp_path)[0] == verdict


@pytest.mark.parametrize("one, two, why", [("a" * 40, "a" * 40, None), ("a" * 40, "a" * 39 + "b", None), ("a" * 40, "a" * 30 + "b" * 10, "10 of 40"), ([None], [None], "no picture")])
def test_a_reference_has_to_repeat_its_pictures(tmp_path, one, two, why):
    for n, hashes in ((1, one), (2, two)):
        (tmp_path / f"run-original-{n}.json").write_text(json.dumps(shown(*hashes)))
    assert (play.unlike_pictures(tmp_path) or "").startswith(why or "") and bool(play.unlike_pictures(tmp_path)) == bool(why)


def test_a_save_needs_the_originals_to_compare_with(answered):
    with pytest.raises(SystemExit, match="play.py reference any"):
        answered({"verdict": "match"}, SAVES, kept=False)


def test_the_check_plays_the_stored_text_itself(folders, monkeypatch, tmp_path):
    """A repair that is new since a source was stored would hide that the stored one is wrong; what played can be taken over with `store`."""
    play.store(folders("out", {1: ("one", {"days@1": "plays"}), 2: ("two", {"days@1": "idle"})}))
    monkeypatch.setattr(play.frame, "careful", lambda source, height=None: "repaired " + source)
    monkeypatch.setattr(play.env, "TARGET", tmp_path / "game")
    (tmp_path / "game").write_bytes(b"")
    monkeypatch.setattr(play, "pins", dict)
    monkeypatch.setattr(play, "unpinned", lambda scenario: {})
    monkeypatch.setattr(play, "build", lambda sources, original: (b"", {
        "replaced_functions": len(sources), "excluded": {}, "replaced": [{"va": hex(va), "key": match.key(s)} for va, s in sources.items()]}))
    good = {"verdict": "match", "suspect": "", "error": "", "where": "", "reached": {VAS[1]}}
    bad = {name: {"verdict": "run-failed"} for name in ()}
    monkeypatch.setattr(play, "play", lambda folder, name, seconds: good | {"played": f"{name}@1"} | bad.get(name, {}))
    assert play.check(tmp_path / "check")
    saved = tmp_path / "check" / "save-game"
    assert {p.read_text() for p in (saved / "src").glob("*.cpp")} == {"one", "two"}
    play.store(saved)
    assert play.seen()[play.Verdicts.key(VAS[1], "one")]["save-game@1"] == "plays"
    assert play.check(tmp_path / "check", ("holiday",)) and (tmp_path / "check/holiday/together.txt").exists()
    bad["save-game"] = {"verdict": "save-differs"}
    assert not play.check(tmp_path / "check") and (saved / "together.txt").read_text() == "save-differs"


def test_a_check_that_differs_names_what_ran_without_its_pin(monkeypatch, tmp_path, capsys):
    """The original of world-2001-12 read a leftover of the stack that the C++ sets to 0, and only a day of bisection showed it (30 Dec)."""
    monkeypatch.setattr(play.env, "TARGET", tmp_path / "game")
    (tmp_path / "game").write_bytes(b"")
    monkeypatch.setattr(play.match, "load", lambda folder: {VAS[1]: "one", VAS[2]: "two"})
    monkeypatch.setattr(play, "placeable", lambda stored: stored)
    monkeypatch.setattr(play, "set_too_late", lambda sources: {})
    monkeypatch.setattr(play, "write", lambda folder, sources, original: {"replaced_functions": 2, "excluded": {}})
    monkeypatch.setattr(play, "learn", lambda *said: None)
    monkeypatch.setattr(play, "side_by_side", lambda out, games: 1)
    monkeypatch.setattr(play, "unpinned", lambda scenario: {VAS[1]: [0x00401004]})
    said = {"verdict": "different", "suspect": "", "error": "", "where": "draw 5", "reached": set(VAS)}
    monkeypatch.setattr(play, "play", lambda folder, name, seconds: said)
    assert not play.check(tmp_path / "check", ("days",))
    assert f"days lacks pins of fn_{VAS[1]:08x} at 0x00401004" in capsys.readouterr().out
    said["verdict"] = "match"
    assert play.check(tmp_path / "check", ("days",)) and "lacks pins" not in capsys.readouterr().out


def test_a_copy_of_the_game_with_read_only_files_can_be_removed(tmp_path):
    (tmp_path / "game").mkdir()
    (tmp_path / "game" / "arial.fnt").write_text("")
    (tmp_path / "game" / "arial.fnt").chmod(0o444)
    play.remove(tmp_path / "game")
    assert not (tmp_path / "game").exists()


def test_a_save_that_could_not_be_compared_is_no_match(answered):
    """A changed comparing tool refuses an older mask; that was read as `nothing differs` once (25 Dec)."""
    found, _ = answered({"verdict": "match", "saves": {"verdict": "differs", "reason": "the mask was written by other rules", "comparisons": []}}, SAVES)
    assert found["verdict"] == "save-differs" and "other rules" in found["where"]


@pytest.mark.parametrize("other, verdict", [(b"0000xx10", "match"), (b"0000xx20", "save-differs"), (b"0000xx11", "save-differs")])
def test_only_what_the_original_never_sets_may_differ(answered, monkeypatch, other, verdict):
    """907 bytes differed in every build because the original writes whatever lay on its stack (25 Dec)."""
    places = {("contract.dat", n) for n in range(8) if other[n] != b"00000000"[n]}
    monkeypatch.setattr(play, "differing", lambda result, mask: (places, {"contract.dat": (b"00000000", other)}))
    found, _ = answered({"verdict": "match", "saves": {"verdict": "differs", "comparisons": [{"verdict": "differs", "differences": [{}]}]}}, SAVES)
    assert found["verdict"] == verdict
    assert ("means nothing" in found["where"]) == (verdict == "match")


def test_a_second_save_that_is_missing_is_no_match(answered, monkeypatch):
    monkeypatch.setattr(play, "differing", lambda result, mask: ({("contract.dat", 4)}, {"contract.dat": (b"00000000", b"0000x000")}))
    rows = [{"verdict": "differs", "differences": [{"block": "contract.dat", "offset": 4}]}, {"verdict": "unchecked"}]
    found, _ = answered({"verdict": "match", "saves": {"verdict": "differs", "comparisons": rows}}, SAVES)
    assert found["verdict"] == "save-differs"


def test_a_check_brings_back_what_was_seen_and_no_source(folders):
    """The stored source was corrected after the check: storing its answers put the wrong one back (review, 25 Dec)."""
    out = folders("out", {1: ("wrong", {"days@1": "plays"}), 2: ("two", {"days@1": "plays"})})
    (out / "as-stored").write_text("")
    play.PLAYS.mkdir()
    (play.PLAYS / f"fn_{VAS[1]:08x}.cpp").write_text("corrected")
    (play.PLAYS / f"fn_{VAS[2]:08x}.cpp").write_text("two")
    play.store(out)
    assert (play.PLAYS / f"fn_{VAS[1]:08x}.cpp").read_text() == "corrected"
    assert levels() == {1: "idle", 2: "plays"}


def test_each_save_of_a_run_is_judged_by_its_own_bytes(answered, monkeypatch, tmp_path):
    """Two saves have members of the same names: the second hid what was wrong in the first (review, 25 Dec)."""
    ours = {5: b"00000x00", 4: b"0000x000"}
    rows = [{"verdict": "differs", "differences": [{"offset": at}]} for at in ours]

    def differing(result, mask):
        both = result["saves"]["comparisons"]
        return {("contract.dat", place["offset"]) for row in both for place in row["differences"]}, {"contract.dat": (b"00000000", ours[place["offset"]]) for row in both for place in row["differences"]}
    monkeypatch.setattr(play, "differing", differing)
    monkeypatch.setattr(play.leftovers, "meant", lambda places, pairs, known: {(m, at) for m, at in places if at == 5 and pairs[m][1][at] != pairs[m][0][at]})
    found, _ = answered({"verdict": "match", "saves": {"verdict": "differs", "comparisons": rows}}, SAVES)
    assert found["verdict"] == "save-differs"


def test_every_pin_belongs_to_a_function_of_the_game():
    """The old list of functions lacks 0081e8d0, so its pin was nobody's, and any text could stand in for it."""
    owners = play.pins()
    assert None not in owners and owners[0x0081E8D0] == {0x0081E8EF: 0}
    assert all(va <= at < va + match.game().functions[va] for va, given in owners.items() for at in given)


@pytest.mark.parametrize("errors, kept", [(["came too early", None], True), (["came too early"] * 3, False), (["the game exited"], False)])
def test_a_reference_is_recorded_again_after_a_click_that_came_too_early(monkeypatch, tmp_path, errors, kept):
    """26 Dec: `tour-more` lost its eight minutes to one click of 900."""
    (tmp_path / "cmre/rig_scenarios").mkdir(parents=True)
    (tmp_path / "cmre/rig_scenarios/any.json").write_text("[]")
    (tmp_path / "pins.json").write_text("[]")
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "PINS", tmp_path / "pins.json")
    monkeypatch.setattr(play, "wait_for_memory", lambda _: None)
    left = list(errors)

    def ran(command, **_):
        out = Path(command[command.index("--out") + 1])
        (out / "game-original-2").mkdir(parents=True)
        error = left.pop(0)
        (out / "parity.json").write_text(json.dumps({"verdict": "run-failed" if error else "match", "runs": [{"error": error}]}))
        return type("Ran", (), {"stderr": ""})
    monkeypatch.setattr(play.subprocess, "run", ran)
    if kept:
        play.reference("any", 1, tmp_path / "elsewhere")          # a season's raw logs are 15 GB: not every drive has the room
        assert not list((tmp_path / "elsewhere").iterdir())
    else:
        with pytest.raises(SystemExit, match="does not repeat itself"):
            play.reference("any", 1)
    assert play.originals("any").exists() == kept and not left


@pytest.fixture
def other_drive(tmp_path, monkeypatch):
    """A finished run in `work`, which is on another drive than `originals`."""
    out, kept = tmp_path / "work/run", tmp_path / "originals/run"
    out.mkdir(parents=True)
    (out / "a.fnt").write_text("font")
    (out / "a.fnt").chmod(0o444)
    rename = Path.rename

    def renamed(path, target):
        if path == out:
            raise OSError(17, "The system cannot move the file to a different disk drive")
        return rename(path, target)
    monkeypatch.setattr(Path, "rename", renamed)
    return out, kept


def test_a_finished_run_goes_to_another_drive_with_its_read_only_files(other_drive):
    out, kept = other_drive
    play.keep(out, kept)
    assert (kept / "a.fnt").read_text() == "font" and not out.exists()


def test_a_run_that_did_not_fit_on_the_other_drive_is_not_taken_for_a_finished_one(other_drive, monkeypatch):
    out, kept = other_drive
    copytree = play.shutil.copytree

    def full(source, target, **more):
        copytree(source, target, **more)
        raise OSError(112, "There is not enough space on the disk")
    monkeypatch.setattr(play.shutil, "copytree", full)
    with pytest.raises(OSError, match="not enough space"):
        play.keep(out, kept)
    assert not kept.exists() and (out / "a.fnt").exists()
    monkeypatch.setattr(play.shutil, "copytree", copytree)
    play.keep(out, kept)
    assert (kept / "a.fnt").read_text() == "font" and [p.name for p in kept.parent.iterdir()] == ["run"]


def test_a_route_that_names_its_save_is_played_from_the_base_folder_that_holds_it(monkeypatch, tmp_path):
    import hashlib

    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    routes, setups = tmp_path / "cmre/rig_scenarios", tmp_path / "CM0102/Runtime/rig/setups"
    routes.mkdir(parents=True)
    for name in ("one", "two"):
        (setups / name / "base/saves").mkdir(parents=True)
        (setups / name / "base/saves/start.sav").write_bytes(name.encode())

    def route(*steps):
        (routes / "way.json").write_text(json.dumps(steps), encoding="utf-8")
        return play.base_of("way")
    named = {"name": "start.sav", "sha256": hashlib.sha256(b"two").hexdigest()}
    assert route({"wait": 1}) == tmp_path / "CM0102/Runtime/rig/base"
    assert route({"expect_start_save": named}) == setups / "two/base"
    with pytest.raises(SystemExit, match="start.sav"):
        route({"expect_start_save": named | {"sha256": "0" * 64}})


@pytest.fixture
def ended(answered, monkeypatch):
    """What `play` calls reached in a scenario with these steps, when the game first called functions 1, 2 … at these dates."""
    answered({"verdict": "match", "runs": []}, [])

    def ask(steps: list, *dates: str | None) -> set[int]:
        (play.env.ROOT / "cmre/rig_scenarios/any.json").write_text(json.dumps(steps))
        rows = [{"fn": f"fn_{n:08x}"} | ({} if date is None else {"date": date}) for n, date in enumerate(dates, 1)]
        monkeypatch.setattr(play, "run_rig", lambda *_: ({"verdict": "match", "runs": [], "reference": {}},
                                                         {"outcome": {}, "reach": {"reached": rows}}, ""))
        return play.play(play.env.ROOT / "out", "any")["reached"]
    return ask


def test_a_function_first_called_after_the_last_compared_day_has_not_played(ended):
    """The rig drops every random number from the date of `end_on_date` on, and the game plays on until the rig sees that date
    (review, 27 Dec: up to 23,000 numbers in a run)."""
    until = [{"end_on_date": ["2001-08-01", 60]}]                       # day 212 of 2001, counted from 0
    assert ended(until, "", "d300d107", "d400d107", "0000d207") == {1, 2}
    assert ended(until, "d300d107", None) == {1}                        # a report without dates says nothing
    assert ended([{"wait": 1}], "d400d107", None) == {1, 2}             # here every number is compared


@pytest.fixture
def called(answered, monkeypatch):
    """What `play` says of a build that calls `ours` where the original calls `theirs`; `watched` is the original with every function watched."""
    answered({"verdict": "match", "runs": []}, [])
    monkeypatch.setattr(play, "unlisted", lambda: {"0x00000009": 16})
    monkeypatch.setattr(play, "not_functions", lambda: {8})
    monkeypatch.setattr(play, "deleting", lambda: {7})

    def report(calls) -> dict:
        return {"outcome": {}, "reach": {"reached": [{"fn": f"fn_{n:08x}", "date": date} for n, date in calls.items()]}}

    def ask(ours: dict, theirs: dict, watched: dict | None = None, verdict: str = "match", steps=(), asked=None, again: dict | None = None) -> tuple[str, str]:
        (play.env.ROOT / "cmre/rig_scenarios/any.json").write_text(json.dumps(list(steps)))
        kept = play.originals("any")
        kept.mkdir(parents=True, exist_ok=True)
        (kept / "run-original-1.json").write_text(json.dumps(report(theirs)))
        (kept / "run-original-2.json").write_text(json.dumps(report(theirs if again is None else again)))
        if watched is not None:
            (kept / "run-watched.json").write_text(json.dumps(report(watched) | ({} if asked is None else {"asked": asked})))
        monkeypatch.setattr(play, "run_rig", lambda *_: ({"verdict": verdict, "runs": [], "reference": {}}, report(ours), ""))
        said = play.play(play.env.ROOT / "out", "any")
        return said["verdict"], said["where"]
    return ask


def test_a_build_that_calls_other_functions_than_the_original_does_not_match(called):
    """27 Dec: fn_00937090 had a branch the wrong way round, so no start program of a font ran; every number and picture was the same."""
    day = "d300d107"
    assert called({1: day, 2: day}, {1: day, 2: day}) == ("match", "")
    assert called({1: day, 3: day}, {1: day, 2: day}) == ("calls-differ", "only the original calls fn_00000002; only the build calls fn_00000003")
    assert called({1: day}, {1: day, 2: day}) == ("calls-differ", "only the original calls fn_00000002")
    assert called({1: day}, {1: day, 2: day}, verdict="hybrid-differs")[0] == "hybrid-differs"        # the first difference is the news


def test_a_call_that_the_original_makes_only_sometimes_says_nothing(called):
    """national-squad: the second recording of the original calls fn_0084cb70 and the first does not."""
    day = "d300d107"
    for ours in ({1: day}, {1: day, 2: day}):
        assert called(ours, {1: day}, again={1: day, 2: day}) == ("match", "")
        assert called(ours, {1: day, 2: day}, again={1: day}) == ("match", "")
    assert called({1: day, 3: day}, {1: day}, again={1: day, 2: day}) == ("calls-differ", "only the build calls fn_00000003")
    assert called({}, {1: day}, again={1: day, 2: day}) == ("calls-differ", "only the original calls fn_00000001")


def test_an_address_inside_a_function_is_no_call(called):
    """loan-talks: the rig's list has 0x5b3270, a place inside fn_005b31b0. The original comes by there, a build has that function elsewhere."""
    assert called({1: "d300d107"}, {1: "d300d107", 8: "d300d107"}) == ("match", "")


def test_the_compilers_own_way_to_delete_an_object_is_no_call(called):
    """player-options: an object that our C++ makes has the compiler's own copy of fn_005230c0, which calls the destructor and frees the memory."""
    assert called({1: "d300d107"}, {1: "d300d107", 7: "d300d107"}) == ("match", "")


def stub_at(va: int, destructor: int = 0x600000) -> bytes:
    """What the compiler makes for `delete object`, at an invented address and with an invented destructor."""
    def call(at: int, to: int) -> bytes:
        return b"\xe8" + (to - at - 5).to_bytes(4, "little", signed=True)
    return b"\x56\x8b\xf1" + call(va + 3, destructor) + b"\xf6\x44\x24\x08\x01\x74\x09\x56" + call(va + 16, play.FREE) + b"\x83\xc4\x04\x8b\xc6\x5e\xc2\x04\x00"


def test_what_deletes_an_object_is_known_by_its_code():
    stub = stub_at(0x500000)
    assert play.deletes(stub, 0x500000) and len(stub) == 30
    assert not play.deletes(stub, 0x500010)                        # frees with another function
    assert not play.deletes(stub.replace(b"\x74", b"\x75"), 0x500000)
    assert not play.deletes(stub + b"\x90", 0x500000)


def test_only_the_functions_that_delete_an_object_are_left_out(monkeypatch):
    stub = stub_at(0x500000)

    class Game:
        functions = {0x500000: 30, 0x501000: 30, 0x502000: 29}

        def read(self, va, size):
            return stub[:size]                 # the same bytes elsewhere call another function than the one that frees
    monkeypatch.setattr(play.match, "game", Game)
    play.deleting.cache_clear()
    try:
        assert play.deleting() == {0x500000}
    finally:
        play.deleting.cache_clear()


def test_calls_after_the_last_compared_day_are_not_compared(called):
    until = [{"end_on_date": ["2001-08-01", 60]}]
    assert called({1: "d300d107", 2: "d400d107"}, {1: "d300d107", 3: "d400d107"}, steps=until) == ("match", "")


def test_a_function_that_the_original_was_not_watched_for_says_nothing_until_it_is(called):
    """The rig's own list lacks 1,701 functions: a build names them, a recording of the original does not."""
    day = "d300d107"
    assert called({1: day, 9: day}, {1: day}) == ("match", "")
    assert called({1: day, 9: day}, {1: day}, watched={1: day}) == ("calls-differ", "only the build calls fn_00000009")
    assert called({1: day}, {1: day}, watched={1: day, 9: day}) == ("calls-differ", "only the original calls fn_00000009")


def test_a_function_listed_after_the_recording_says_nothing_until_the_original_is_watched_again(called, monkeypatch):
    """29 Dec: twelve functions of the C library came into functions.tsv, and every build seemed to call more than the original."""
    day = "d300d107"
    assert called({1: day, 9: day}, {1: day}, watched={1: day}, asked=[]) == ("match", "")
    assert called({1: day, 9: day}, {1: day}, watched={1: day}, asked=[9]) == ("calls-differ", "only the build calls fn_00000009")
    monkeypatch.setattr(play, "LISTED_LATER", {9})
    assert called({1: day, 9: day}, {1: day}, watched={1: day}) == ("match", "")


def test_an_answer_of_a_run_with_a_last_day_holds_for_the_rule_of_that_day(answered, monkeypatch):
    for steps, asked_again in ([{"end_on_date": ["2001-08-01", 60]}], True), ([{"wait": 1}], False):
        answered({"verdict": "match", "runs": []}, steps)
        monkeypatch.setattr(play, "REACH_RULES", b"1")
        before = play.dated("any")
        monkeypatch.setattr(play, "REACH_RULES", b"2")
        assert (play.dated("any") != before) == asked_again
        kept = play.originals("any")
        monkeypatch.setattr(play, "REACH_RULES", b"3")
        assert play.originals("any") == kept                # the original's own runs stay what they are


def test_what_played_under_earlier_steps_or_rules_has_to_play_again(folders, monkeypatch, capsys):
    """27 Dec: 604 of 1,526 functions counted as played by answers that no scenario gives any more."""
    monkeypatch.setattr(play, "answers", lambda: {"days@2"})
    monkeypatch.setattr(match, "game", lambda: type("Game", (), {"functions": {VAS[1]: 10, VAS[2]: 20}}))
    play.store(folders("out", {1: ("one", {"days@1": "plays"}), 2: ("two", {"days@1": "plays", "days@2": "plays"})}))
    assert levels() == {1: "idle", 2: "plays"}
    play.show()
    assert "1 functions, 10 bytes played under earlier steps or rules" in capsys.readouterr().out


def test_two_originals_have_memory_for_both_of_them(monkeypatch, tmp_path):
    """Two games that both stop at "No Memory" agree with each other (review, 27 Dec)."""
    asked = []
    monkeypatch.setattr(play, "wait_for_memory", lambda _: asked.append(1))
    monkeypatch.setattr(play, "originals", lambda _: tmp_path / "kept")
    monkeypatch.setattr(play, "base_of", lambda _: tmp_path)

    def run(*_, **__):
        assert len(asked) == 2
        raise KeyboardInterrupt
    monkeypatch.setattr(play.subprocess, "run", run)
    with pytest.raises(KeyboardInterrupt):
        play.reference("any", 1)


@pytest.fixture
def rewritten(monkeypatch, tmp_path):
    """Stored sources before and after a rewrite; the `machine code` of a text is what stands behind its `@`, with the header's word."""
    monkeypatch.setattr(match, "HERE", tmp_path / "now")
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(play, "PLAYS", tmp_path / "now/plays")
    monkeypatch.setattr(play, "settled", lambda va, source: None if "unset" in source else {})
    monkeypatch.setattr(match, "compile_all", lambda sources, flags=match.FLAGS: {name: (None, "error") if "broken" in s else ((s.split("@")[1] + match.header("match.h")).encode(), "")
                                                               for name, s in sources.items()})
    monkeypatch.setattr(play, "place", lambda va, data, source, at: (data, at, at + len(data)))

    def make(before: dict[int, str], now: dict[int, str], headers=("same", "same")) -> dict[int, dict]:
        for name, texts, word in (("before", before, headers[0]), ("now", now, headers[1])):
            (tmp_path / name / "plays").mkdir(parents=True)
            (tmp_path / name / "match.h").write_text(word)
            for n, text in texts.items():
                (tmp_path / name / "plays" / f"fn_{VAS[n]:08x}.cpp").write_text(text, newline="\n")
        with play.headers_of(tmp_path / "before"):
            keys = {n: play.Verdicts.key(VAS[n], text) for n, text in before.items()}
        rows = [f"{key}\tdays@1=plays\temulator@1=different\n" for key in keys.values()] + ["00401000:0000000000000000\t=wrong\n"]
        (play.PLAYS / "seen.tsv").write_text("".join(rows), newline="\n")
        (tmp_path / "seen-before.tsv").write_text("".join(rows), newline="\n")
        play.carry(tmp_path / "before")
        known = play.seen()
        assert known.pop("00401000:0000000000000000") == {"": "wrong"}          # what was wrong once is not taken again
        return {n: known.get(play.Verdicts.key(VAS[n], text), {}) for n, text in now.items()}
    yield make
    match.header.cache_clear()


SAID = {"days@1": "plays", "emulator@1": "different"}


def test_a_rewrite_with_the_same_code_keeps_its_answers(rewritten):
    assert rewritten({0: "v1 @code", 1: "v1 @code"}, {0: "goals @code", 1: "goals @other"}) == {0: SAID, 1: {}}


def test_a_header_that_changes_the_code_ends_the_answers(rewritten):
    assert rewritten({0: "v1 @code"}, {0: "v1 @code"}, ("old", "new")) == {0: {}}


def test_a_rewrite_that_does_not_compile_or_loses_a_pinned_value_has_no_answers(rewritten):
    assert rewritten(dict.fromkeys(range(3), "v1 @code"), {0: "broken @code", 1: "unset @code", 2: "v1 @code"}) == {0: {}, 1: {}, 2: SAID}


def test_a_rewrite_that_loses_the_reason_for_a_difference_has_no_answers(rewritten):
    reason = "// Emulator: differs, but only past the table\n"
    assert rewritten({0: reason + "v1 @code", 1: reason + "v1 @code"}, {0: reason + "v2 @code", 1: "v2 @code"}) == {0: SAID, 1: {}}


def test_a_changed_reason_for_a_difference_has_no_answers(rewritten):
    assert rewritten({0: "// Emulator: differs, but only past the table\nv1 @code"}, {0: "// Emulator: differs, but only today\nv1 @code"}) == {0: {}}


def test_answers_that_an_earlier_carry_dropped_come_back_from_the_older_copy(rewritten, tmp_path):
    """The first rewrite was wrong, so its source lost its answers; the corrected one gets them from what the commit knew."""
    assert rewritten({0: "v1 @code"}, {0: "goals @other"}) == {0: {}}
    (tmp_path / "before/plays/seen.tsv").write_text((tmp_path / "seen-before.tsv").read_text(), newline="\n")
    (play.PLAYS / f"fn_{VAS[0]:08x}.cpp").write_text("goals @code", newline="\n")
    play.carry(tmp_path / "before")
    assert play.seen()[play.Verdicts.key(VAS[0], "goals @code")] == SAID


def test_the_game_is_read_with_the_tables_of_today(rewritten, monkeypatch, tmp_path):
    folders = []
    monkeypatch.setattr(match, "game", lambda: folders.append(match.HERE.name))
    rewritten({0: "v1 @code"}, {0: "v2 @code"})
    assert folders[0] == "now"


def test_nothing_is_carried_past_a_name_with_another_address(rewritten, tmp_path):
    (tmp_path / "before").mkdir()
    (tmp_path / "now").mkdir()
    (tmp_path / "before/classes.tsv").write_text("# address\tsymbol\n00401000\t??_7Cup\n")
    (tmp_path / "now/classes.tsv").write_text("# address\tsymbol\n00402000\t??_7Cup\n00403000\t??_7League\n")
    with pytest.raises(SystemExit, match="classes.tsv"):
        rewritten({0: "v1 @code"}, {0: "v2 @code"})


def test_a_header_with_another_include_in_the_older_version_is_read_anew(tmp_path, monkeypatch):
    """28 Dec: which headers `game.h` reaches was remembered from one version to the other."""
    before, now = tmp_path / "before", tmp_path / "now"
    for folder, records in ((before, ""), (now, '#include "classes.h"\n')):
        folder.mkdir()
        for name, text in (("match.h", ""), ("game.h", '#include "records.h"\n'), ("records.h", records), ("classes.h", "struct A;\n")):
            (folder / name).write_text(text)
    monkeypatch.setattr(match, "HERE", now)
    match.header.cache_clear()
    match.reached.cache_clear()
    source = '#include "game.h"\n'
    right = match.key(source)
    match.reached.cache_clear()
    with play.headers_of(before):
        match.key(source)
    assert match.key(source) == right
    match.header.cache_clear()
    match.reached.cache_clear()


@compiler
@pytest.mark.parametrize("name, late", [("frame", None), ("record", "record")])
@pytest.mark.parametrize("tag", ["", "Frame "])
def test_a_frame_with_named_parts_is_a_buffer_too(name, late, tag):
    """29 Dec: `u8 whole_frame[8]` became `struct { s32 kind; s32 id; } frame;`, the same bytes; another structure is no buffer."""
    text = f"s32 fn_00401000(s32 a1)\n{{\n    struct {tag}{{\n        s32 kind;\n        s32 id;\n    }} {name};\n    *(s8 *)&{name}.kind = 51;\n    return {name}.id + {name}.kind + a1;\n}}\n"
    assert play.set_too_late({0x401000: '#include "match.h"\n' + text}) == ({0x401000: late} if late else {})


def test_the_words_of_a_pin_are_part_of_the_key_of_its_recordings(tmp_path, monkeypatch):
    """One sentence added to a `why` made the recordings of 60 scenarios useless (30 Dec): a scenario added later gets its own row."""
    row = {"va": "0x005ce311", "esp_disp": "0x7c", "value": "0", "scenarios": ["one"], "why": "old"}
    monkeypatch.setattr(play.env, "ROOT", tmp_path)
    monkeypatch.setattr(play, "more_pins", lambda: rows)
    rows = [row]
    before = play.pins_file("one")
    rows = [row, row | {"scenarios": ["two"], "why": "old, and seen again"}]
    assert play.pins_file("one") == before != play.pins_file("two")
    rows = [row | {"why": "other words"}]
    assert play.pins_file("one") != before


def test_only_what_judges_is_part_of_the_emulators_rules():
    """30 December: two lines moved in `main` of same.py, and all 1,008 answers about the texts of that day were void."""
    text = '"""What it does."""\nBAR = 80\n\n\ndef judge(a):\n    """How."""\n    return a > BAR  # the bar\n\n\ndef main():\n    print(judge(1))\n'
    assert play.same.judging(text) == play.same.judging(text.replace("What it does", "Else").replace("How.", "So.").replace("the bar", "it").replace("judge(1)", "judge(2)"))
    assert play.same.judging(text) != play.same.judging(text.replace("80", "81"))
    assert play.same.judging(text) != play.same.judging(text.replace("a > BAR", "a >= BAR"))


def test_a_type_that_only_reads_better_keeps_the_answers_of_the_emulator(monkeypatch):
    """The emulator asks how wide a result is and whether it is a floating-point number. `Club *` for `u32` voided every answer."""
    from types import SimpleNamespace

    def name(ret: str) -> str:
        sound = SimpleNamespace(pops=1, args=["s32"], ecx=False, edx=False, ret=ret)
        monkeypatch.setattr(play.same.lift, "signatures", lambda: {0x401000: sound})
        return play.same.rules()
    monkeypatch.setattr(play.same.lift, "needed", dict)
    monkeypatch.setattr(play.same, "all_looks", dict)
    assert name("u32") == name("s32") == name("Club *") and name("s8") == name("u8")
    assert len({name(t) for t in ("u32", "s16", "s8", "float", "double")}) == 5


def test_the_emulator_is_asked_about_what_is_stored_and_a_second_start_goes_on(monkeypatch, tmp_path, capsys):
    monkeypatch.setattr(play, "emulator", lambda: "emulator@1")
    texts, rows, asked = {1: "one", 2: "two", 3: "three"}, {"1:one": {"days@1": "plays"}, "2:two": {"days@1": "plays", play.emulator(): "same"}}, []
    monkeypatch.setattr(play.match, "load", lambda *a: texts)
    monkeypatch.setattr(play.Verdicts, "key", staticmethod(lambda va, source: f"{va}:{source}"))
    monkeypatch.setattr(play, "seen", lambda *a: {key: dict(said) for key, said in rows.items()})
    monkeypatch.setattr(play, "write_seen", lambda new: (rows.clear(), rows.update(new)))

    def emulated(versions, verdicts, seconds, at_once):
        for va, [source] in versions.items():
            if not verdicts.of(va, source, play.emulator()):
                asked.append(va)
                verdicts.add({va: source}, "different" if va == 3 else "partly", play.emulator())
    monkeypatch.setattr(play, "emulated", emulated)
    play.ask(tmp_path, 60, 3)
    assert asked == [1, 3] and rows["1:one"] == {"days@1": "plays", play.emulator(): "partly"} and rows["2:two"][play.emulator()] == "same"
    assert "fn_00000003 different" in capsys.readouterr().out
    rows["1:one"] = {"days@1": "plays"}
    play.ask(tmp_path, 60, 3)
    assert asked == [1, 3] and rows["1:one"][play.emulator()] == "partly"          # the folder still knew it


def test_the_rules_of_the_emulator_are_named_once_for_all_functions(monkeypatch, tmp_path):
    """31 December: a start of `ask` spent more than a minute on that before the first question."""
    named, texts = [], {va: "text" for va in range(1, 60)}
    monkeypatch.setattr(play, "emulator", lambda: named.append(1) or "emulator@1")
    monkeypatch.setattr(play.match, "load", lambda *a: texts)
    monkeypatch.setattr(play.Verdicts, "key", staticmethod(lambda va, source: f"{va}:{source}"))
    monkeypatch.setattr(play, "seen", lambda *a: {f"{va}:text": {"emulator@1": "same"} for va in texts})
    monkeypatch.setattr(play, "write_seen", lambda new: None)
    play.ask(tmp_path, 60, 1)
    assert len(named) <= 2


@pytest.mark.parametrize("given, wanted", [([], 0), (["--seconds", "900"], 900)])
def test_a_run_gets_the_limit_of_its_scenario_unless_told_another(monkeypatch, tmp_path, given, wanted):
    """`check` cut the manager's season off at 600 seconds, which takes 1,050, and called that a failed run"""
    asked = []
    monkeypatch.setattr(play, "check", lambda out, names, seconds: asked.append(seconds) or True)
    monkeypatch.setattr(play, "play", lambda out, scenario, seconds=0: asked.append(seconds) or {"verdict": "match", "where": "", "error": "", "suspect": [], "reached": []})
    monkeypatch.setattr(play, "learn", lambda *_: None)
    for command in ("check", "run"):
        monkeypatch.setattr(sys, "argv", ["play.py", command, str(tmp_path), "manager-season", *given])
        with contextlib.suppress(SystemExit, KeyError):
            play.main()
    assert asked == [wanted, wanted]
