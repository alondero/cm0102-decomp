"""The screen-reading player (cmre/rig_play.py) on fake games, and on stored screenshots where they are kept.

The screenshots hold game artwork, so they stay local (CM0102/Analysis/cmre/rig-play-shots); without them those
tests are skipped, which is not a pass."""
import dataclasses
import hashlib
import importlib
import json
import struct

import numpy as np
import pytest

from cmre import env, rig, rig_play

SHOTS = env.ANALYSIS / "cmre/rig-play-shots"


def frame(marks=(), size=(600, 800), dim=False):
    """A black screen with a block of ink per mark: ((x, y), ink, width). The width tells labels apart."""
    out = np.zeros((*size, 3), dtype=np.uint8)
    out[rig_play.ARROW[1], rig_play.ARROW[0]] = (156, 154, 0) if dim else rig_play.INK["yellow"]
    for (x, y), ink, width in marks:
        out[y:y + 3, x:x + width] = rig_play.INK[ink]
    return out


BUTTON, HEADING, SUBHEADING = (20, 110), (200, 95), (400, 138)
WIDTHS = {"Continue Game": 11, "Kick Off Match": 12, "Re-start Match": 13, "Resume Match": 14, "Ok": 15, "Yes": 16,
          "No": 17, "Please Confirm": 18, "Kick Off": 19, "Half Time": 20, "Full Time": 21, "News": 22, "Squad": 23, "Position(s)": 24, "Team Selection": 25,
          "Pause Match": 26}


def labels():
    return {rig_play.mask_key(frame([((50, 50), "button", w)]), (40, 40, 100, 60), "button"): name
            for name, w in WIDTHS.items()}


def mark(area, name, ink="button"):
    return (area, ink, WIDTHS[name])


NEWS = frame([mark(BUTTON, "Continue Game"), mark(HEADING, "News", "yellow")])
STRANGE = frame([((400, 300), "white", 30)])


class ScriptedGame(rig.Game):
    """Screens in order; a click at the right place shows the next one after some work, others do nothing."""

    def __init__(self, screens, *, work=3, swallow=0):
        self.screens, self.at, self.time, self.count = screens, 0, 0.0, 100
        self.work, self.busy_until, self.swallow = work, 0.0, swallow
        self.clicks, self.clocks, self.shots, self.polls = [], [], [], 0

    def alive(self): return True
    def sleep(self, seconds):
        self.time += seconds
        self.polls = int(min(seconds, max(0, self.time - self.busy_until)) * 2_400_000) \
            + (self.polls if self.time - seconds >= self.busy_until else 0)

    def now(self): return self.time
    def draws(self): return self.count + (int(self.time * 10) if self.time < self.busy_until else 0)
    def date(self): return struct.pack("<HH", 0xE5 + self.at, 2001).hex()
    def clock(self, calls_per_ms, at_ms=None): self.clocks.append((calls_per_ms, at_ms))
    def quiet(self): return self.polls, rig.rest_calls(self.clocks[-1][0] if self.clocks else rig.CLOCK_FROZEN)
    def shot(self, name): self.shots.append(name); return {"shot": name}

    def frame(self):
        screen = self.screens[self.at][0]
        return frame(dim=True) if self.time < self.busy_until else screen

    def click(self, x, y):
        self.clicks.append((x, y))
        assert self.time >= self.busy_until, "a click while the game was working"
        self.polls = 0
        if self.swallow:
            self.swallow -= 1
        elif [x, y] == self.screens[self.at][1] and self.at + 1 < len(self.screens):
            self.at += 1
            self.count += 7
            self.busy_until = self.time + self.work


def play(game, **spec):
    return rig_play.play(game, {"until": "2001-12-31", "seconds": 600, **spec}, labels=labels(), sleep=game.sleep,
                         now=game.now)


def replayed(game, steps):
    rig.check_steps(steps)
    json.dumps(steps)
    with pytest.MonkeyPatch.context() as patch:
        patch.setattr(rig_play, "read_labels", lambda: (labels(), "test"))
        return rig.run_steps(game, [{"until_date_not": [[""], 1]}, *steps], sleep=game.sleep, now=game.now)[1:]


def test_a_replayed_click_waits_as_long_as_the_player_did():
    """A wait of 30 seconds let the next click go while a slow game was still at work, or its page not yet lit."""
    class Slow(ScriptedGame):
        def frame(self):                                              # at rest, and dark for a while more
            return frame(dim=True) if self.time < self.busy_until + 20 else self.screens[self.at][0]

        def click(self, x, y):
            assert self.time >= self.busy_until + 20, "a click on a page that is not lit"
            super().click(x, y)

    script = [(NEWS, [45, 121]), (NEWS, [45, 121]), (STRANGE, None)]
    game, replay = Slow(script, work=45), Slow(script, work=70)
    steps = play(game)["steps"]
    log = replayed(replay, steps)
    assert replay.clicks == game.clicks and replay.at == 2 and all("done" in row for row in log)
    assert log[-1]["ended"] == "rest"
    with pytest.raises(rig.RigError, match="come to rest"):
        replayed(Slow(script, work=9000), steps)


def test_text_is_known_by_the_exact_ink_pixels_wherever_it_stands():
    photo = np.random.default_rng(1).integers(0, 200, (600, 800, 3), dtype=np.uint8)
    word = frame([((50, 50), "yellow", 7), ((60, 52), "yellow", 2)])
    moved = photo.copy()
    moved[153:158, 400:420] = np.where(word[50:55, 50:70].any(axis=2, keepdims=True), word[50:55, 50:70],
                                       moved[153:158, 400:420])
    key = rig_play.mask_key(word, (0, 40, 100, 70), "yellow")
    assert rig_play.mask_key(moved, (350, 140, 500, 170), "yellow") == key
    assert rig_play.mask_key(word, (0, 40, 100, 70), "button") is None


def test_a_png_the_rig_wrote_reads_back_as_the_frame():
    raw = np.random.default_rng(2).integers(0, 65536, (6, 8), dtype="<u2")
    png = rig.png_565(raw.tobytes(), 8, 6, 16)
    assert (rig_play.read_png(png) == rig_play.rgb_565(raw.tobytes(), 8, 6, 16)).all()


def test_the_player_presses_continue_until_a_screen_it_does_not_know():
    game = ScriptedGame([(NEWS, [45, 121]), (NEWS, [45, 121]), (STRANGE, None)])
    got = play(game)
    assert got["ended"] == "blocked" and "no rule" in got["blocked"]["why"]
    assert game.clicks == [(45, 121)] * 2
    assert got["blocked"]["draws"] == game.draws() and got["blocked"]["date"] == game.date()
    assert game.shots == [got["blocked"]["shot"]]
    assert [d["rule"] for d in got["decisions"]] == ["continue", "continue"]


def test_the_player_stops_at_the_first_rest_on_or_after_its_date():
    game = ScriptedGame([(NEWS, [45, 121])] * 5)
    got = play(game, until="2001-08-20")            # day 0xE7, two screens on
    assert got["ended"] == "date" and len(game.clicks) == 2


def test_a_swallowed_click_is_repeated_and_a_dead_button_ends_the_run():
    game = ScriptedGame([(NEWS, [45, 121]), (STRANGE, None)], swallow=1)
    got = play(game)
    assert got["decisions"][0]["tries"] == 2 and got["ended"] == "blocked"
    dead = play(ScriptedGame([(NEWS, [1, 1])]))
    assert dead["ended"] == "blocked" and "changed nothing" in dead["blocked"]["why"]


def test_a_match_half_starts_from_a_frozen_clock_at_an_instant_that_only_the_decisions_fix():
    kick = frame([mark(BUTTON, "Kick Off Match"), mark(SUBHEADING, "Kick Off", "yellow")])
    half = frame([mark(BUTTON, "Re-start Match"), mark(SUBHEADING, "Half Time", "yellow")])
    full = frame([mark(BUTTON, "Continue Game"), mark(SUBHEADING, "Full Time", "yellow")])
    script = [(kick, [45, 121]), (half, [45, 121]), (full, [45, 121]), (STRANGE, None)]
    game, slow = ScriptedGame(script), ScriptedGame(script, work=40)
    first, second = play(game, clock_ms=1_000), play(slow, clock_ms=1_000)
    step = rig_play.CLOCK_STEP_MS
    frozen = rig.CLOCK_FROZEN
    assert game.clocks == [(frozen, 1000), (1, 1000), (frozen, 1000 + step), (1, 1000 + step),
                           (frozen, 1000 + 2 * step)]
    assert slow.clocks == game.clocks and slow.clicks == game.clicks     # speed changes no decision
    assert first["steps"] == second["steps"]


class Penalty(ScriptedGame):
    """A half in which the game holds a message for `held` seconds: it only polls the clock then, as when it waits."""
    held, half = 2.0, None

    def clock(self, calls_per_ms, at_ms=None):
        super().clock(calls_per_ms, at_ms)
        if self.at == 1 and calls_per_ms != rig.CLOCK_FROZEN:
            self.half = self.time

    def holding(self): return self.half is not None and self.half + 1 <= self.time < self.half + 1 + self.held
    def playing(self): return self.half is not None and self.time < self.half + 2 + self.held

    def draws(self):
        if self.half is None:
            return self.count
        played = min(self.time - self.half, 2 + self.held)
        return self.count + int(10 * (min(played, 1) + max(0, played - 1 - self.held)))

    def frame(self):          # the match page stands there from the kick off on, though the clock is frozen
        before = self.at == 1 and self.half is None
        return frame([mark(BUTTON, "Pause Match")]) if before or self.playing() else super().frame()


def test_a_message_held_during_a_half_is_not_its_end():
    """22 Dec: at a penalty the game held the message past the rest rule, and the player stood before a match that was
    still being played. A clock step there would have changed the match."""
    script = [(frame([mark(BUTTON, "Kick Off Match")]), [45, 121]), (frame([mark(BUTTON, "Re-start Match")]), None)]
    game = Penalty(script, work=0)
    got = play(game)
    assert [d["rule"] for d in got["decisions"]][:2] == ["kick off", "restart"]
    replay = Penalty(script, work=0)
    first = got["steps"][:next(i for i, s in enumerate(got["steps"]) if s.get("ready", {}).get("half")) + 1]
    log = replayed(replay, first)
    assert not replay.playing() and log[-1]["ended"] == "rest"


def test_the_log_freezes_into_a_plain_scenario_that_makes_the_same_inputs():
    script = [(NEWS, [45, 121]), (frame([mark(BUTTON, "Kick Off Match"),
                                         mark(SUBHEADING, "Kick Off", "yellow")]), [45, 121]),
              (STRANGE, None)]
    game = ScriptedGame(script)
    steps = play(game, clock_ms=5)["steps"]
    rig.check_steps(steps)
    json.dumps(steps)
    replay = ScriptedGame(script)
    replayed(replay, steps)
    assert replay.clicks == game.clicks and replay.clocks == game.clocks and replay.at == game.at


@pytest.mark.parametrize("swallow", [0, 2])
def test_the_log_repeats_the_players_clicks_whatever_the_replayed_game_does_with_them(swallow):
    """A retry that depends on what the game does would give a build that ignores a click a second chance."""
    script = [(NEWS, [45, 121]), (NEWS, [45, 121]), (NEWS, [45, 121]), (NEWS, [45, 121]), (STRANGE, None)]
    game = ScriptedGame(script[:1] + script[-1:], swallow=2)
    steps = play(game)["steps"]
    assert game.clicks == [(45, 121)] * 3
    replay = ScriptedGame(script, swallow=swallow)
    replayed(replay, steps)
    assert replay.clicks == game.clicks


def test_the_log_keeps_every_click_on_a_button_that_draws_nothing():
    """A replay cannot tell a swallowed click from one that worked when neither draws, so it makes them all."""
    class Quiet(ScriptedGame):
        def click(self, x, y):
            before = self.count
            super().click(x, y)
            self.count, self.busy_until = before, 0.0

    script = [(NEWS, [45, 121]), (STRANGE, None)]
    game = Quiet(script, swallow=2)
    steps = play(game)["steps"]
    assert game.clicks == [(45, 121)] * 3 and game.at == 1
    replay = Quiet(script, swallow=2)
    replayed(replay, steps)
    assert replay.clicks == game.clicks and replay.at == game.at


def test_a_game_that_never_rests_ends_the_run_with_the_time_limit():
    game = ScriptedGame([(NEWS, [45, 121]), (NEWS, None)], work=10_000)
    got = play(game, seconds=30)
    assert got["ended"] == "blocked" and "did not come to rest" in got["blocked"]["why"]


def test_play_is_a_scenario_step_checked_before_the_run():
    rig.check_steps([{"play": {"until": "2002-05-30", "seconds": 600}}])
    for bad in ({"until": "May", "seconds": 5}, {"until": "2002-05-30"}, {"until": "2002-05-30", "seconds": 5, "x": 1}):
        with pytest.raises(rig.RigError, match="play"):
            rig.check_steps([{"play": bad}])


def test_a_blocked_player_ends_the_scenario_and_keeps_its_log():
    game = ScriptedGame([(STRANGE, None)])
    log = rig.run_steps(game, [{"until_date_not": [[""], 1]}, {"play": {"until": "2002-05-30", "seconds": 60}},
                               {"click": [1, 1]}], sleep=game.sleep, now=game.now)
    assert log[-1]["play"]["ended"] == "blocked" and log[-1]["blocked"]
    assert len(log) == 2 and not game.clicks     # nothing clicks on past a screen nobody knows


EXPECTED = {
    "media-response": "media response", "european-squad": "european squad",
    "reject-bids": "reject bid", "squad-status": "squad status", "squad-status2": "squad status",
    "penalty": "none",
    "ingame": "continue", "confirmed": "continue", "confirmed2": "continue", "results": "continue",
    "fixtures": "continue", "end": "continue", "bid2": "respond", "L2": "team problem", "L6": "team problem",
    "A6": "confirm team", "kickoff": "kick off", "kickoff2": "kick off", "L12": "kick off",
    "halftime": "restart", "halftime2": "restart", "C1": "restart",
    "fulltime": "full time", "fulltime2": "full time", "C2": "full time", "D2": "full time",
    "second-half-stop": "injury", "injury2": "injury", "resume": "resume",
    "new-captain": "confirm in match", "squad-numbers": "squad numbers",
}


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
@pytest.mark.parametrize("name", sorted(EXPECTED))
def test_each_stored_screen_is_recognised(name):
    screen = rig_play.Screen(rig_play.read_png((SHOTS / f"hybrid-{name}.png").read_bytes()), rig_play.load_labels())
    assert (rig_play.rule_for(screen) or rig_play.Rule("none", {}, ())).name == EXPECTED[name], screen.describe()


GOOD_FILE, GOOD = '{"Ok": ["0123456789ab", "ba9876543210"]}', {"0123456789ab": "Ok", "ba9876543210": "Ok"}
BROKEN = [None, "", "{}", '{"Ok": ["0123', '["Ok"]', '{"Ok": 5}', '{"Ok": "ab"}', '{"Ok": "0123456789ab"}', '{"Ok": [1, null]}',
          '{"Ok": []}', '{"Ok": ["0123456789ab"], "Yes": ["0123456789ab"]}', '{"Ok": ["0123456789ab", "0123456789ab"]}', '{"Ok": ["0123456789AB"]}', '{"Ok": ["ab"]}', '{"": ["0123456789ab"]}', "[" * 100_000]


def put(path, text):
    path.unlink(missing_ok=True)
    if text is not None:
        path.write_text(text, encoding="utf-8")


@pytest.mark.parametrize("broken", BROKEN, ids=lambda text: repr(text)[:24])
def test_a_label_file_broken_during_a_run_leaves_only_the_player_its_last_good_labels(tmp_path, broken):
    """On 22 Dec an edit emptied the file while a game was played, and the run ended at 496 million draws. A frozen
    step has no such way out: two runs could then wait by different labels."""
    path, notes = tmp_path / "labels.json", []
    put(path, broken)
    for fall_back in (None, notes.append):                              # no good one yet: say which file it is
        with pytest.raises(rig.RigError, match="labels.json"):
            rig_play.load_labels(path, fall_back=fall_back)
    put(path, GOOD_FILE)
    assert rig_play.load_labels(path) == GOOD
    put(path, broken)
    with pytest.raises(rig.RigError, match="labels.json"):
        rig_play.load_labels(path)
    assert not notes
    assert rig_play.load_labels(path, fall_back=notes.append) == GOOD
    assert len(notes) == 1 and "labels.json" in notes[0]["labels"]
    importlib.reload(rig_play)                                          # as when its rules are edited during a run
    assert rig_play.load_labels(path, fall_back=notes.append) == GOOD
    put(path, '{"Yes": ["00000000000f"]}')
    assert rig_play.load_labels(path) == {"00000000000f": "Yes"}


def test_a_ready_step_with_a_broken_label_file_ends_the_run_and_a_good_one_is_logged(tmp_path, monkeypatch):
    path = tmp_path / "labels.json"
    monkeypatch.setattr(rig_play, "LABELS", path)
    put(path, GOOD_FILE)

    class Edited(ScriptedGame):
        def click(self, x, y):
            super().click(x, y)
            put(path, "")

    wait = {"ready": {"seconds": 60}}
    script = [(NEWS, [45, 121]), (NEWS, [45, 121]), (STRANGE, None)]
    steps = [{"until_date_not": [[""], 1]}, wait, {"click": [45, 121]}, wait]
    game = ScriptedGame(script)
    log = rig.run_steps(game, steps, sleep=game.sleep, now=game.now)
    digest = hashlib.sha256(GOOD_FILE.encode()).hexdigest()
    assert [row.get("labels") for row in log] == [None, digest, None, digest]
    game = Edited(script)
    with pytest.raises(rig.RigError, match="labels.json"):              # the driver writes this into the run's report
        rig.run_steps(game, steps, sleep=game.sleep, now=game.now)


def test_a_half_logs_the_labels_its_wait_looks_for_and_needs_one(tmp_path, monkeypatch):
    path = tmp_path / "labels.json"
    monkeypatch.setattr(rig_play, "LABELS", path)
    steps = [{"until_date_not": [[""], 1]}, {"ready": {"seconds": 60}}, {"ready": {"seconds": 60, "half": True}}]

    def run(text):
        put(path, text)
        game = ScriptedGame([(NEWS, None)])
        return [row.get("wait_labels") for row in rig.run_steps(game, steps, sleep=game.sleep, now=game.now)]
    two = '{"Pause Match": ["ba9876543210", "0123456789ab"], "Ok": ["00000000000f"]}'
    assert run(two) == [None, None, ["0123456789ab", "ba9876543210"]]
    with pytest.raises(rig.RigError, match="Pause Match"):              # it could not tell a held message from the end
        run('{"Ok": ["00000000000f"]}')


def test_the_player_notes_in_its_log_that_it_goes_on_with_old_labels(tmp_path, monkeypatch):
    path = tmp_path / "labels.json"
    monkeypatch.setattr(rig_play, "LABELS", path)
    put(path, json.dumps({name: [key] for key, name in labels().items()}))
    spec = {"until": "2001-12-31", "seconds": 600}

    class Noted(ScriptedGame):
        def note(self, row):
            notes.append(row)

    for text, kept in (("same", False), ("", True)):
        notes = []
        if text != "same":
            put(path, text)
        game = Noted([(NEWS, [45, 121]), (STRANGE, None)])
        got = rig_play.play(game, spec, sleep=game.sleep, now=game.now)
        assert [d["rule"] for d in got["decisions"]] == ["continue"]
        assert ["labels" in row for row in notes] == [True, False][not kept:]


class Page:
    """A screen by its labels alone."""
    lit = True

    def __init__(self, **labels): self.labels = labels
    def text(self, area): return self.labels.get(area)


def test_the_two_pages_that_ask_to_select_are_told_apart_by_their_titles():
    """The squad numbers of 3 Aug 2002 were given out already: "Auto" changed nothing, and the player stopped."""
    page = dict(heading="Please Select", left="Back", right="Submit")
    numbers = rig_play.rule_for(Page(title_end="Squad Numbers", **page))
    europe = rig_play.rule_for(Page(title_end="European Squad", **page))
    assert (numbers.name, numbers.clicks) == ("squad numbers", (rig_play.YES,))
    assert (europe.name, europe.clicks) == ("european squad", (rig_play.AUTO_SQUAD, rig_play.YES))
    for other in (None, "?0123456789ab"):
        assert rig_play.rule_for(Page(title_end=other, **page)) is None


def test_a_title_is_known_by_its_last_two_words_whatever_club_stands_before_them():
    """The titles name the club ("Arsenal Squad Numbers"), and the rules must serve any club."""
    page = [((300, 100), "yellow", 5), ((340, 570), "button", 6), ((680, 570), "button", 7)]
    europe, numbers = (9, 11), (13, 15)                               # the widths of the two words of each title

    def title(*widths, x=200, ink="white", y=40):
        marks, out = [], x
        for width in widths:
            marks.append(((out, y), ink, width))
            out += width + 12
        return marks

    def tail(widths, name):
        return rig_play.mask_key(frame(title(*widths)), rig_play.AREAS["title"][0], "white"), name

    known = dict([tail(europe, "European Squad"), tail(numbers, "Squad Numbers")])
    for width, name in ((5, "Please Select"), (6, "Back"), (7, "Submit")):
        known[rig_play.mask_key(frame([((50, 50), "white", width)]), (40, 40, 100, 60), "white")] = name

    def rule(marks):
        return getattr(rig_play.rule_for(rig_play.Screen(frame([*page, *marks]), known)), "name", None)
    for club in ((30,), (21,), (17, 23)):
        assert rule(title(*club, *europe)) == "european squad" and rule(title(*club, *numbers, x=310)) == "squad numbers"
    assert rule(title(30, 9)) is None and rule(title(30, *europe, 8)) is None and rule(title(11)) is None
    assert rule(title(30, *europe, ink="yellow")) is None and rule(title(30, *europe, y=70)) is None


def test_a_question_in_a_match_is_confirmed_with_the_clock_set_as_for_an_injury():
    """Without its captain the team gets a new one, and the game asks before it goes back to the match (22 Dec 2001)."""
    question = dict(heading="Please Confirm", left="No", right="Yes")
    asked = "Return to the match ?"
    paused = rig_play.rule_for(Page(button="Paused", question=asked, **question))
    before = rig_play.rule_for(Page(**question))
    for other in (None, "?0123456789ab"):                               # a question nobody has read is not answered
        assert rig_play.rule_for(Page(button="Paused", question=other, **question)) is None
    injury = rig_play.rule_for(Page(button="Paused", left="Cancel", right="Ok"))
    assert (paused.name, before.name, injury.name) == ("confirm in match", "confirm team", "injury")
    assert paused.clicks == before.clicks and paused.clock == injury.clock == "frozen" and before.clock is None


def test_every_label_a_rule_asks_for_is_one_the_player_can_read():
    """A rule whose label is missing from rig_labels.json never fires: `resume` was one."""
    known = set(rig_play.load_labels().values())
    asked = {text for rule in rig_play.RULES for text in rule.labels.values() if text}
    assert asked - known == set()


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_a_working_game_shows_no_ready_screen():
    screen = rig_play.Screen(rig_play.read_png((SHOTS / "holiday-working.png").read_bytes()), rig_play.load_labels())
    assert not screen.lit and rig_play.rule_for(screen) is None


def row(roles, sides="", note=None, n=0):
    return rig_play.PlayerRow((n, 0), tuple(roles.split("/")), sides, note)


def test_the_team_goes_by_place_and_leaves_out_who_cannot_play():
    players = [row("GK", n=1), row("GK", n=2), row("D", "L", n=3), row("D", "R", "Inj", n=4), row("D/DM", "RLC", n=5),
               row("D", "C", n=6), row("D", "C", n=7), row("M", "RC", n=8), row("M", "LC", n=9), row("AM", "RLC", n=10),
               row("DM", "C", "Wnt", n=11), row("F", "C", n=12), row("S", "C", "?abc", n=13), row("S", "C", n=14),
               row("M", "C", "Int", n=15), row("D", "C", n=16)]
    picked = [p.pick[0] for p in rig_play.pick_team(players)]
    assert picked == [1, 3, 5, 6, 7, 9, 8, 11, 10, 14, 12, 2, 16]


def test_a_booked_player_is_picked_and_a_barred_foreign_one_is_not():
    field = [row("D/M/F", "RLC", n=n) for n in range(4, 13)]
    players = [row("GK", n=1), row("D", "L", "Yel", n=2), row("D", "R", "Fgn", n=3), *field]
    assert [p.fit for p in players[:3]] == [True, True, False]
    picked = [p.pick[0] for p in rig_play.pick_team(players)]
    assert picked[:2] == [1, 2] and 3 not in picked and len(picked) == 11


def test_a_note_in_a_yellow_frame_is_read_by_its_word_in_every_row():
    """The frame's top or left line falls inside or outside the box, row by row; its shape once stood for "Yel"."""
    def page(notes):
        out = frame()
        for (side, i), (dx, dy, width) in notes.items():
            column = rig_play.SQUAD_COLUMNS[side]
            x0, y0 = column["note"][0], round(rig_play.SQUAD_TOP + rig_play.SQUAD_PITCH * i)
            out[y0:y0 + 21, column["plays"][0]:column["plays"][0] + 9] = rig_play.INK["yellow"]
            out[y0 + dy:y0 + dy + 21, x0 + dx:x0 + dx + 29] = rig_play.INK["yellow"]
            out[y0 + dy + 1:y0 + dy + 21, x0 + dx + 1:x0 + dx + 29] = (40, 40, 40)
            out[y0 + 7:y0 + 9, x0 + 6:x0 + 6 + width] = 0
        return out
    notes = {(0, 0): (0, 0, 13), (0, 1): (1, 0, 13), (1, 2): (-1, 1, 13), (1, 3): (0, -1, 13), (1, 5): (-1, -1, 13),
             (0, 4): (0, 0, 9)}
    word = np.full((9, 20, 3), 200, dtype=np.uint8)
    word[3:5, 2:15] = 0
    got = {p.pick: p.note for p in rig_play.squad(rig_play.Screen(page(notes), {
        rig_play.mask_key(word, (0, 0, 20, 9), "black"): "Yel"}))}
    read = [got[rig_play.SQUAD_COLUMNS[side]["pick"], round(rig_play.SQUAD_TOP + rig_play.SQUAD_PITCH * i) + 11]
            for side, i in notes]
    assert read[:5] == ["Yel"] * 5 and read[5].startswith("?")


def _one_row(marks, labels=None):
    """The one player of a page with these marks in his note box: ((x, y) in the box, ink, width)."""
    column, y = rig_play.SQUAD_COLUMNS[0], rig_play.SQUAD_TOP
    out = np.full((600, 800, 3), 40, dtype=np.uint8)
    for (dx, dy), ink, width in [((column["plays"][0] - column["note"][0], 5), "yellow", 9), *marks]:
        out[y + dy, column["note"][0] + dx:column["note"][0] + dx + width] = rig_play.INK[ink]
    (player,) = rig_play.squad(rig_play.Screen(out, labels or {}))
    return player


@pytest.mark.parametrize("ink", ["button", "yellow", "black"])
@pytest.mark.parametrize("at, width", [((5, 0), 9), ((5, 2), 9), ((0, 9), 2), ((27, 9), 1), ((5, 18), 9), ((5, 20), 9)])
def test_a_note_only_at_the_edge_of_its_box_keeps_the_player_out(ink, at, width):
    assert _one_row([]).note is None and _one_row([]).fit
    player = _one_row([(at, ink, width)])
    assert (player.note or "").startswith("?") and not player.fit


def test_what_is_left_of_a_frame_does_not_hide_a_word_that_can_be_read():
    word = _one_row([((6, 8), "black", 13)]).note
    labels = {word[1:]: "Yel"}
    assert _one_row([((6, 8), "black", 13), ((2, 12), "yellow", 1)], labels).note == "Yel"
    assert _one_row([((6, 8), "black", 13), ((2, 12), "button", 1)], labels).note == "Yel"
    assert _one_row([((6, 8), "black", 12), ((2, 12), "yellow", 1)], labels).note.startswith("?")


@pytest.mark.parametrize("extra, read", [(1, True), (3, True), (4, False)])
def test_a_black_word_is_known_with_a_few_black_pixels_of_the_photo_at_its_side(extra, read):
    """On 13 Jan 2002 the photo behind the page was dark, and one more pixel of "Yel" was exactly black."""
    key = _one_row([((6, 8), "black", 13)]).note[1:]
    at_its_side = [((x, 9), "black", 1) for x in (8, 5, 19, 12)[:extra]]
    marks = [((1, 19), "frame", 25), ((6, 8), "black", 13), *at_its_side]
    player = _one_row(marks, {key: "Yel"})
    assert (player.note == "Yel") == player.fit == read and player.note

    def unknown(marks, name="Yel"):
        player = _one_row(marks, {key: name})
        return player.note.startswith("?") and not player.fit
    assert unknown([marks[0], ((6, 8), "black", 12)])                   # a pixel less is another word
    assert unknown([marks[0], ((6, 8), "yellow", 13), ((8, 9), "yellow", 1)])
    assert unknown(marks[1:])                                           # nothing shows the frame
    assert unknown([((1, 19), "frame", 9), *marks[1:]])
    assert unknown([*marks, ((22, 12), "button", 2)]) and unknown([*marks, ((22, 12), "yellow", 2)])
    assert unknown(marks, "Unh") and unknown(marks, "Wnt")              # not seen in black


def test_a_box_full_of_black_is_an_unknown_note_and_takes_no_time():
    player = _one_row([((0, dy), "black", 28) for dy in range(21)], {"0123456789ab": "Yel"})
    assert player.note.startswith("?") and not player.fit


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
@pytest.mark.parametrize("shot, marked", [("hybrid-squad-nine-outfield.png", 15), ("hybrid-squad-framed-note.png", 7),
                                          ("hybrid-squad-dark-photo.png", 7)])
def test_the_yellow_card_mark_is_read_in_each_place_it_was_seen(shot, marked):
    screen = rig_play.Screen(rig_play.read_png((SHOTS / shot).read_bytes()), rig_play.load_labels())
    players = rig_play.squad(screen)
    assert [i for i, p in enumerate(players) if p.note == "Yel"] == [marked]
    assert len(rig_play.pick_team(players)) == 11


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_the_squad_of_22_september_gives_a_team():
    """Six injured and three barred foreign players leave nine for the field, one of them marked "Yel", and two
    goalkeepers. The player did not know that mark and stopped with ten."""
    screen = rig_play.Screen(rig_play.read_png((SHOTS / "hybrid-squad-nine-outfield.png").read_bytes()),
                             rig_play.load_labels())
    team = rig_play.pick_team(rig_play.squad(screen))
    assert len(team) == 11 and all(p.fit for p in team) and [("GK" in p.roles) for p in team].count(True) == 2


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_the_stored_squad_page_is_read():
    screen = rig_play.Screen(rig_play.read_png((SHOTS / "hybrid-matchday.png").read_bytes()), rig_play.load_labels())
    players = rig_play.squad(screen)
    assert len(players) == 20 and all(p.roles for p in players)
    assert [(p.roles, p.sides, p.note) for p in players[:3]] == [
        (("GK",), "", None), (("D", "DM"), "RLC", "Int"), (("D",), "RC", None)]
    assert [p.note for p in players].count("Inj") == 5 and players[8].note == "Wnt"
    team = rig_play.pick_team(players)
    assert len(team) == 14 and all(p.fit for p in team) and team[0] is players[0]


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_unhappy_players_may_be_picked_and_ineligible_ones_not():
    """The strip on this page shows the places of three unhappy players filled and those of the others in red."""
    screen = rig_play.Screen(rig_play.read_png((SHOTS / "hybrid-squad-ineligible.png").read_bytes()),
                             rig_play.load_labels())
    players = rig_play.squad(screen)
    assert [p.note for p in players if p.note] == ["Inj", "Unh", "Ine", "Unh", "Ine", "Unh", "Inj", "Ine"]
    assert {p.note for p in players if p.fit} == {None, "Unh"} and len(rig_play.pick_team(players)) == 15


def test_a_squad_page_that_shows_another_list_is_turned_to_the_positions(monkeypatch):
    problem = frame([mark(HEADING, "Team Selection", "yellow"), mark((300, 565), "Ok")])
    page = [mark(HEADING, "Squad", "yellow"), mark(BUTTON, "Continue Game")]
    stats, menu = frame([*page, ((300, 165), "yellow", 5)]), frame([*page, ((300, 165), "yellow", 6)])
    script = [(problem, [445, 573]), (stats, list(rig_play.VIEW)), (menu, list(rig_play.VIEW_POSITIONS)),
              (frame([*page, ((300, 165), "yellow", WIDTHS["Position(s)"])]), None)]
    monkeypatch.setattr(rig_play, "squad", lambda screen: [])
    got = play(ScriptedGame(script))
    assert "only 0 players" in got["blocked"]["why"]                 # it got as far as reading the positions
    stuck = play(ScriptedGame([*script[:3], (stats, None)]))
    assert "cannot pick a team on this page" in stuck["blocked"]["why"]


def test_a_team_problem_is_answered_with_a_fresh_team(monkeypatch):
    problem = frame([mark(HEADING, "Team Selection", "yellow"), mark((300, 565), "Ok")])
    page = [mark(HEADING, "Squad", "yellow"), mark(BUTTON, "Continue Game"), ((300, 165), "yellow", WIDTHS["Position(s)"])]
    old = frame([*page, ((115, 200), "red", 4)])
    states = [frame([*page, ((115, 200), "yellow", 1 + n)]) for n in range(11)]
    players = [row("GK", n=1), *[row("D/M/F", "RLC", n=n) for n in range(2, 12)]]
    monkeypatch.setattr(rig_play, "squad", lambda screen: players)
    picks = [list(p.pick) for p in rig_play.pick_team(players)]
    game = ScriptedGame([(problem, [445, 573]), (old, [592, 135]), (frame(page), picks[0]),
                         *zip(states, [*picks[1:], [45, 121]]), (STRANGE, None)])
    got = play(game)
    assert [d["rule"] for d in got["decisions"]] == ["team problem", "continue"]
    assert game.at == len(game.screens) - 1 and got["ended"] == "blocked"
    monkeypatch.setattr(rig_play, "squad", lambda screen: players[:10])
    short = play(ScriptedGame([(problem, [445, 573]), (frame(page), None)]))
    assert "only 10 players" in short["blocked"]["why"]


def test_a_play_stops_at_the_screens_it_is_asked_to_leave_alone():
    """Every question has one fixed answer, "No Comment" to the press for one: another answer is somebody's to click."""
    asked = frame([mark(HEADING, "Please Confirm", "yellow"), mark((300, 565), "No"), mark((690, 565), "Yes")])
    script = [(NEWS, [45, 121]), (asked, [704, 573]), (STRANGE, None)]
    assert [d["rule"] for d in play(ScriptedGame(script))["decisions"]] == ["continue", "confirm team"]
    left = play(ScriptedGame([script[0], (asked, None)]), stop_at=["confirm team"])
    assert [d["rule"] for d in left["decisions"]] == ["continue"] and "asked to stop at confirm team" in left["blocked"]["why"]
    spec = {"until": "2002-01-01", "seconds": 10}
    assert rig_play.spec_problem({**spec, "stop_at": ["media response"]}) is None
    assert all("stop_at" in rig_play.spec_problem({**spec, "stop_at": bad}) for bad in (["press"], "media response", [{}]))


def test_a_play_may_ask_for_the_most_valuable_team():
    spec = {"until": "2002-01-01", "seconds": 10}
    assert rig_play.spec_problem({**spec, "pick": "value"}) is None
    assert "pick" in rig_play.spec_problem({**spec, "pick": "youth"})


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_the_order_by_value_is_carried_to_the_positions_page():
    """The page shows either the values or the positions, never both; the names are on both (23 Dec)."""
    values, positions = (rig_play.squad(rig_play.Screen(rig_play.read_png((SHOTS / name).read_bytes()),
                                                        rig_play.load_labels()))
                         for name in ("squad-by-value.png", "squad-by-position.png"))
    assert len({p.name for p in positions}) == 20 and {p.name for p in positions} == {p.name for p in values}
    ranked = rig_play.by_value(positions, values)
    row_major = sorted(values, key=lambda p: (p.pick[1], p.pick[0]))
    assert [p.name for p in ranked] == [p.name for p in row_major]
    murray, burnell = positions[11], positions[1]    # the second row's right and left (the list is by column)
    assert ranked.index(murray) < 2 and ranked.index(burnell) > 10
    assert rig_play.pick_team(positions)[2] == burnell and rig_play.pick_team(ranked)[2] == murray     # the DR place


def test_a_team_by_value_is_read_from_the_values_and_picked_on_the_positions(monkeypatch):
    problem = frame([mark(HEADING, "Team Selection", "yellow"), mark((300, 565), "Ok")])
    page = [mark(HEADING, "Squad", "yellow"), mark(BUTTON, "Continue Game"), ((300, 165), "yellow", WIDTHS["Position(s)"])]
    first, menu, valued, menu2 = (frame(page), frame([*page, ((300, 300), "white", 2)]),
                                  frame([*page[:2], ((300, 165), "yellow", 5)]), frame([*page, ((300, 300), "white", 3)]))
    second = frame([*page, ((300, 300), "white", 4)])
    players = [dataclasses.replace(row("GK", n=1), name="n1"),
               *[dataclasses.replace(row("D/M/F", "RLC", n=n), name=f"n{n}") for n in range(2, 13)]]
    states = [frame([*page, ((115, 200), "yellow", 1 + n)]) for n in range(len(players))]
    values = [dataclasses.replace(p, pick=(129, 1000 - p.pick[0])) for p in players]      # the reverse order
    monkeypatch.setattr(rig_play, "squad", lambda screen: values if screen.frame is valued else players)
    picks = [list(p.pick) for p in rig_play.pick_team(rig_play.by_value(players, values))]
    assert picks[1] == [12, 0] and [2, 0] not in picks[:11]           # the most valuable first, the least as substitute
    game = ScriptedGame([(problem, [445, 573]), (first, list(rig_play.SORT_BY)), (menu, list(rig_play.SORT_VALUE)),
                         (valued, list(rig_play.SORT_BY)), (menu2, list(rig_play.SORT_POSITION)), (second, picks[0]),
                         *zip(states, [*picks[1:], [45, 121]]), (STRANGE, None)])
    got = play(game, pick="value")
    assert [d["rule"] for d in got["decisions"]] == ["team problem", "continue"] and game.at == len(game.screens) - 1


def test_rules_that_go_round_in_a_circle_end_the_run():
    class Circle(ScriptedGame):
        def date(self): return struct.pack("<HH", 0xE5, 2001).hex()
    game = Circle([(NEWS, [45, 121])] * 200)
    got = play(game, seconds=100_000)
    assert "circle" in got["blocked"]["why"] and len(game.clicks) == rig_play.DECISIONS_A_DAY


def test_each_decision_is_noted_with_its_steps_as_it_is_made():
    game = ScriptedGame([(NEWS, [45, 121]), (STRANGE, None)])
    game.noted = []
    game.note = game.noted.append
    got = play(game)
    assert [n["rule"] for n in game.noted] == ["continue"]
    assert game.noted[0]["steps"] == got["steps"][1:] and got["steps"][1] == {"click": [45, 121]}


def test_an_invitation_to_a_friendly_is_accepted_and_no_other_page_with_those_buttons_is():
    """A Second Division club is asked on its first day (14 Jul 2001); Arsenal's saved game never was."""
    page = dict(title="Friendly Match", heading="Invitation", left="Back No", right="Yes")
    got = rig_play.rule_for(Page(**page))
    assert (got.name, got.clicks) == ("friendly invitation", (rig_play.YES,))
    for area in ("title", "heading", "left", "right"):
        assert rig_play.rule_for(Page(**{**page, area: "?0123456789ab"})) is None


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
@pytest.mark.parametrize("name,rule", [("friendly-invitation", "friendly invitation")])
def test_each_stored_screen_of_another_club_is_recognised(name, rule):
    screen = rig_play.Screen(rig_play.read_png((SHOTS / f"setup-{name}.png").read_bytes()), rig_play.load_labels())
    assert (rig_play.rule_for(screen) or rig_play.Rule("none", {}, ())).name == rule, screen.describe()


class StoredPage(rig.Game):
    def __init__(self, name):
        self.image = rig_play.read_png((SHOTS / name).read_bytes())

    def frame(self):
        return self.image

    def alive(self):
        return True

    def date(self):
        return "0101d207"

    def draws(self):
        return 0


@pytest.mark.skipif(not SHOTS.is_dir(), reason="the stored screenshots are local game content")
def test_the_managers_history_page_tells_a_sacked_manager_from_an_employed_one():
    """The title is "rig rig (CLUB)" while he has a job and "rig rig" after it (23 Dec, Bristol City)."""
    step = [{"expect_screen": {"area": "title", "key": "8a1760357777"}}]
    log = rig.run_steps(StoredPage("history-employed-lazio.png"), step, sleep=lambda s: None, now=lambda: 0)
    assert log[0]["screen"] == "8a1760357777"
    with pytest.raises(rig.RigError, match="expect_screen"):
        rig.run_steps(StoredPage("history-sacked.png"), step, sleep=lambda s: None, now=lambda: 0)


def test_a_whole_yellow_frame_says_yel_however_much_of_the_photo_is_black():
    """On a Lazio squad page (seed 2) six of the marks had more black around the word than any word allows. Only
    "Yel" has this frame: "Bos" is grey, "Inj" and "Sus" are red, "Tir" is orange."""
    whole = [((0, 1), "frame", 28), *(((0, y), "frame", 1) for y in range(2, 17))]
    photo = [((3, y), "black", 24) for y in range(6, 12)]
    player = _one_row([*whole, *photo])
    assert player.note == "Yel" and player.fit
    for other in ("button", "yellow"):                                  # a word in another ink is that word
        assert not _one_row([*whole, ((6, 8), other, 13)]).fit


def test_the_tired_mark_is_named_and_lets_the_player_play():
    assert rig_play.load_labels()["3db148e6af3a"] == "Tir"


def test_every_season_route_names_its_end_date():
    routes = sorted(p for p in (env.ROOT / "cmre" / "rig_scenarios").glob("*-season*.json") if p.name not in ("full-season.json", "pins-season.json"))
    assert routes
    for route in routes:
        steps = json.loads(route.read_text(encoding="utf-8"))
        if "end_on_date" in steps[-1]:          # the run fails when the game does not get there
            continue
        if "screen" in steps[-1]:               # play.py compares every picture, the last one too, with the original's
            continue
        dates = [i for i, step in enumerate(steps) if "expect_date" in step]
        assert dates, f"{route.name} names no date"
        assert not any({"ready", "clock", "play"} & step.keys() for step in steps[dates[-1]:]), route.name


def test_every_scenario_freezes_the_clock_near_its_start():
    """On a clock that counts calls the game's srand(time()) differs from run to run."""
    routes = [p for p in sorted((env.ROOT / "cmre" / "rig_scenarios").glob("*.json")) if not p.name.startswith("pins")]
    assert routes
    for route in routes:
        steps = json.loads(route.read_text(encoding="utf-8"))
        if not isinstance(steps, list):                    # holiday-slices.json is a plan over another route
            continue
        loaded = next((i for i, step in enumerate(steps) if "until_date_not" in step), 0)
        clocks = [step["clock"] for step in steps[:max(20, loaded + 4)] if "clock" in step]
        if not {"click", "key", "next_page", "play"} & {name for step in steps for name in step}:
            # it plays by itself from set-up files: a clock set at the first draw is the same in every run
            assert any(isinstance(clock, dict) and clock.get("on_draw") for clock in clocks), route.name
            continue
        assert any(isinstance(clock, dict) and "at_ms" in clock and "per_ms" not in clock for clock in clocks), route.name


def test_the_bristol_seed_3_route_ends_on_a_history_page_that_records_the_sacking():
    """Seed 3: the manager is dismissed on 22 Dec 2001. The page's title is blue then, so the route requires the
    first history row, "Sacked as manager of Bristol City", after the unemployed menu's History entry."""
    steps = json.loads((env.ROOT / "cmre" / "rig_scenarios" / "england-season-seed3.json").read_text("utf-8"))
    check = next(i for i, step in enumerate(steps) if "expect_screen" in step)
    assert steps[check - 2] == {"click": [128, 281]}
    assert steps[check] == {"expect_screen": {"area": "picked", "key": "a548da9b32f7"}}
    if SHOTS.is_dir():
        rig.run_steps(StoredPage("history-sacked.png"), [steps[check]], sleep=lambda s: None, now=lambda: 0)
        with pytest.raises(rig.RigError, match="expect_screen"):
            rig.run_steps(StoredPage("history-employed-lazio.png"), [steps[check]], sleep=lambda s: None,
                          now=lambda: 0)
