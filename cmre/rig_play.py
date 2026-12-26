"""Plays a rig game on by reading its screen: the scenario step `play` (RIG.md).

A fixed list of clicks reaches five weeks of a season. This player goes on from there: it waits until the game is at
rest, reads the labels on the screen, looks up the rule for them and makes that rule's clicks. A screen without a
rule ends the run as `blocked`, with a screenshot, the date and the draw count; it never clicks on in the hope of
getting past.

Parity needs every faithful run to get the same input at the same point in play. A decision here depends on nothing
but the screen of a game at rest, the date and the decisions before it. The time a run takes, processor load and
addresses never enter into it. The virtual clock is set to instants counted in decisions.

The game draws text without blending inside each stroke, so the pixels that hold exactly the text's colour are the same
wherever the text stands, over any photograph. A label is known by the hash of that set of pixels
(`rig_labels.json`), which holds no picture of it. A label not in the list reads as `?` and its hash, which
is what to add to the list when a new screen needs a rule.

Every input is also kept as plain scenario steps (`steps` in the result): an exploratory run freezes into an ordinary
scenario file."""
from __future__ import annotations

import dataclasses
import hashlib
import itertools
import json
import re
import struct
import time
import zlib
from pathlib import Path

from . import rig

LABELS = Path(__file__).resolve().parent / "rig_labels.json"
_GOOD: dict[Path, dict[str, str]] = globals().get("_GOOD", {})  # the last ones read of each file; a reload keeps them
INK = {"button": (231, 227, 231), "yellow": (255, 255, 0), "white": (255, 255, 255), "red": (255, 0, 0),
       "black": (0, 0, 0), "frame": (123, 121, 0),     # the right and bottom lines of the frame around "Yel"
       "grey": (198, 195, 198), "orange": (255, 130, 0)}      # "sub 46" and "inj 79"; "on 46" (player ratings)
ARROW = (24, 76)              # inside the yellow "back" arrow at the left, drawn darker while the game works
# name -> box (x0, y0, x1, y1) and the ink its text has
AREAS = {
    "button": ((8, 103, 84, 140), "button"),          # Continue Game and what replaces it in a match
    "title": ((112, 16, 705, 66), "white"),           # in the frame along the top
    "heading": ((130, 85, 760, 120), "yellow"),       # the lit tab, or the heading of a page without tabs
    "subheading": ((130, 130, 760, 157), "yellow"),
    "respond": ((112, 222, 235, 239), "button"),      # over the news text
    "view": ((110, 157, 780, 180), "yellow"),         # which list of the squad page is shown
    "picked": ((111, 192, 785, 211), "yellow"),       # places of the team that are filled, along the squad page
    "unfit": ((111, 192, 785, 211), "red"),           # and filled with a player who cannot play
    "reason": ((118, 190, 210, 212), "button"),       # "Reason:-" on the page that rejects a bid
    "question": ((104, 226, 786, 248), "button"),     # after two lines of text on a page that asks something
    "left": ((105, 558, 615, 590), "button"),         # the two buttons (or one) along the bottom
    "right": ((622, 558, 788, 590), "button"),
    # what a scenario of the player's actions requires with `expect_screen`; no rule of `play` reads them
    "found_names": ((118, 196, 390, 300), "yellow"),     # a player search: the names of the manager's own players
    "found_clubs": ((395, 196, 520, 300), "yellow"),     # and the club of each name found
    "instructions": ((360, 135, 690, 195), "yellow"),    # Team Instructions: mentality and passing as set
    "ratings_names": ((495, 135, 660, 390), "button"),   # player ratings, right-hand side: who is still on
    "ratings_off": ((660, 135, 742, 390), "grey"),       # its "sub" and "inj" marks
    "ratings_on": ((660, 135, 742, 390), "orange"),      # its "on" marks
}
# A title names the club ("Arsenal Squad Numbers"), so a page is told by the title's last words, whatever stands before
# them. Words are runs of ink more than WORD_GAP columns apart: the title's letters are closer than that.
TITLE_END, WORD_GAP = 2, 7
CONTINUE, RESPOND, OK, YES, REJECT = (45, 121), (172, 230), (445, 573), (704, 573), (502, 573)
HELD = "Pause Match"          # on the button while a half goes on, also when the game holds a message
CLOCK_STEP_MS = 5_000_000     # virtual time between two settings of the clock: longer than a half takes
CLOCK_PER_MS = 1              # clock calls a millisecond while a match plays (as season.json)
CLOCK_START_MS = 1_800_000_000  # past every setting in season.json; the field holds 4,294,967,295
READY_SECONDS = 7200          # a frozen step gives the game this long to come to rest
CLEAR_SQUAD = (592, 135)
VIEW, VIEW_POSITIONS = (171, 135), (160, 160)  # the squad page's menu, and its entry "Traditional"
SORT_BY, SORT_VALUE, SORT_POSITION = (298, 135), (277, 409), (277, 180)  # the other menu, and two of its orders
AUTO_SQUAD = (592, 155)       # on the page that names a European squad
BACKUP = (356, 344)           # "a backup for the first team", for a player who asks what his place is
DECISIONS_A_DAY = 60          # more on one game date: the rules go round in a circle
TRIES = 4                     # clicks before a button counts as dead
STILL_SECONDS = 5             # at rest, when the game's activity is not known
DARK_SECONDS = 120            # at rest on a screen whose arrows are dark: not a working game any more
POLL_SECONDS = 0.25          # when the game's activity is not known
HELD_POLL_SECONDS = 0.02      # between two looks at the screen of a game at rest that is not ready


def read_png(data: bytes):
    """A PNG that `rig.png_565` wrote (8-bit RGB, unfiltered rows) as an array of rows of pixels."""
    import numpy as np
    at, parts, size = 8, [], None
    while at < len(data):
        length, kind = struct.unpack_from(">I4s", data, at)
        if kind == b"IHDR":
            size = struct.unpack_from(">II", data, at + 8)
        elif kind == b"IDAT":
            parts.append(data[at + 8:at + 8 + length])
        at += 12 + length
    width, height = size
    rows = np.frombuffer(zlib.decompress(b"".join(parts)), dtype=np.uint8).reshape(height, 1 + 3 * width)
    if rows[:, 0].any():
        raise ValueError("not a PNG the rig wrote: it has filtered rows")
    return rows[:, 1:].reshape(height, width, 3)


def rgb_565(raw: bytes, width: int, height: int, pitch: int):
    """The stand-in's 16-bit surface as pixels, with the colours `rig.png_565` gives them."""
    import numpy as np
    p = np.frombuffer(raw, dtype="<u2").reshape(height, pitch // 2)[:, :width].astype(np.uint16)
    r, g, b = p >> 11, (p >> 5) & 0x3F, p & 0x1F
    return np.stack([(r << 3) | (r >> 2), (g << 2) | (g >> 4), (b << 3) | (b >> 2)], axis=2).astype(np.uint8)


def mask_key(frame, box, ink: str) -> str | None:
    """The identity of the text of one ink colour inside a box: a hash of its pixels, moved to the corner."""
    import numpy as np
    x0, y0, x1, y1 = box
    mask = (frame[y0:y1, x0:x1] == np.array(INK[ink], dtype=np.uint8)).all(axis=2)
    if not mask.any():
        return None
    return _key(mask)


def _key(mask) -> str:
    import numpy as np
    rows, columns = np.flatnonzero(mask.any(axis=1)), np.flatnonzero(mask.any(axis=0))
    mask = mask[rows[0]:rows[-1] + 1, columns[0]:columns[-1] + 1]
    return hashlib.sha256(str(mask.shape).encode() + np.packbits(mask).tobytes()).hexdigest()[:12]


def words(frame, box, ink: str, gap: int = 5) -> list[str]:
    """The identities of the words in a line of text: runs of ink more than `gap` columns apart."""
    import numpy as np
    x0, y0, x1, y1 = box
    columns = np.flatnonzero((frame[y0:y1, x0:x1] == np.array(INK[ink], dtype=np.uint8)).all(axis=2).any(axis=0))
    if not len(columns):
        return []
    cuts = np.flatnonzero(np.diff(columns) > gap)
    starts, ends = [columns[0], *columns[cuts + 1]], [*columns[cuts], columns[-1]]
    return [mask_key(frame, (x0 + int(a), y0, x0 + int(b) + 1, y1), ink) for a, b in zip(starts, ends)]


def tail_key(frame, box, ink: str) -> str | None:
    """`mask_key` of the last TITLE_END words in the box; None when the line has fewer."""
    import numpy as np
    x0, y0, x1, y1 = box
    columns = np.flatnonzero((frame[y0:y1, x0:x1] == np.array(INK[ink], dtype=np.uint8)).all(axis=2).any(axis=0))
    if not len(columns):
        return None
    starts = [columns[0], *columns[np.flatnonzero(np.diff(columns) > WORD_GAP) + 1]]
    if len(starts) < TITLE_END:
        return None
    return mask_key(frame, (x0 + int(starts[-TITLE_END]), y0, x0 + int(columns[-1]) + 1, y1), ink)


def read_labels(path: Path | None = None) -> tuple[dict[str, str], str]:
    """The labels by their key, and the SHA-256 of the file they were read from. A file that is missing or is not a
    table of texts, each with the keys `mask_key` gives it, is an error that names it."""
    path = LABELS if path is None else path
    try:
        raw = path.read_bytes()
        table = json.loads(raw)
        if not (isinstance(table, dict) and table):
            raise ValueError("it holds no table of labels")
        for text, keys in table.items():
            if not (text and isinstance(keys, list) and keys
                    and all(isinstance(key, str) and re.fullmatch("[0-9a-f]{12}", key) for key in keys)):
                raise ValueError(f"{text!r} needs a list of keys of 12 hex digits, not {keys!r}")
        listed = [key for keys in table.values() for key in keys]
        if twice := sorted({key for key in listed if listed.count(key) > 1}):
            raise ValueError(f"these keys are listed twice: {twice}")
    except (OSError, ValueError, RecursionError) as exc:
        raise rig.RigError(f"cannot read the labels {path}: {exc}") from exc
    _GOOD[path] = {key: text for text, keys in table.items() for key in keys}
    return dict(_GOOD[path]), hashlib.sha256(raw).hexdigest()


def wait_labels(labels: dict[str, str]) -> list[str]:
    """The keys a wait during a half looks for: all that the label file can change about when it ends."""
    keys = sorted(key for key, text in labels.items() if text == HELD)
    if not keys:
        raise rig.RigError(f"the labels have no {HELD!r}: a message held during a half would pass for its end")
    return keys


def load_labels(path: Path | None = None, *, fall_back=None) -> dict[str, str]:
    """The labels by their key. With `fall_back` a broken file (it is edited while a game is played) leaves the labels
    read before, and `fall_back` gets a row that says so. Only `play` passes it: a frozen step must not wait by other
    labels than the file's."""
    path = LABELS if path is None else path
    try:
        return read_labels(path)[0]
    except rig.RigError as exc:
        if fall_back is None or path not in _GOOD:
            raise
        fall_back({"labels": f"{exc}; going on with the last good ones"})
        return dict(_GOOD[path])


class Screen:
    """The labels of one frame, read when they are asked for."""

    def __init__(self, frame, labels: dict[str, str]):
        self.frame, self.labels, self.read = frame, labels, {}
        self.lit = tuple(int(v) for v in frame[ARROW[1], ARROW[0]]) == INK["yellow"]

    def text(self, area: str) -> str | None:
        """The area's label, `?` and its hash when it is not a known one, None when no text of its ink is there.
        `title_end` is the last words of the title, None too when the title has fewer."""
        if area not in self.read:
            key = tail_key(self.frame, *AREAS["title"]) if area == "title_end" else mask_key(self.frame, *AREAS[area])
            self.read[area] = None if key is None else self.labels.get(key, f"?{key}")
        return self.read[area]

    def describe(self) -> dict:
        return {area: text for area in AREAS if (text := self.text(area)) is not None}


# The squad page's "Position(s)" view: two columns of players, each with a box to pick him, a box saying why he
# may be missing, his name and where he plays ("D/DM RLC"; the "/" has no pixel of the full colour).
SQUAD_ROWS, SQUAD_TOP, SQUAD_PITCH = 12, 223, 22.55
SQUAD_COLUMNS = ({"pick": 129, "note": (147, 175), "name": (170, 345), "plays": (350, 444)},
                 {"pick": 463, "note": (481, 509), "name": (505, 680), "plays": (684, 779)})
ROLES = ("GK", "SW", "D", "DM", "M", "AM", "F", "S")
SIDES = {"R": "R", "L": "L", "C": "C", "RC": "RC", "LC": "LC", "RL": "RL", "RLC": "RLC"}
BLACK_WORDS = ("Yel",)                 # the notes seen in black, each in a yellow frame
EXTRA_BLACK, WORD_PIXELS = 3, 50       # "Yel" has 33 pixels; with more than 50 no choice of three is tried
WHOLE_FRAME_PIXELS = 40                 # of those 43: the frame is all there
FRAME_PIXELS = 10                      # of the frame's 43 dark ones; a row without a frame had at most one
# Notes that do not keep a player out: wanted, tired, unhappy, and "Yel". That one's meaning (yellow cards) is a reading;
# that he can play is not: on 22 Sep 2001 the game took a team with Vieira so marked and showed no place in red.
PLAYS_ANYWAY = ("Wnt", "Tir", "Unh", "Yel")
# The order in which clicks fill the team, and the roles that suit each place, best first.
TEAM = (("GK", ("GK",), ""), ("DL", ("D", "DM"), "L"), ("DR", ("D", "DM"), "R"), ("DC", ("D", "SW", "DM"), "C"),
        ("DC", ("D", "SW", "DM"), "C"), ("ML", ("M", "AM", "DM"), "L"), ("MR", ("M", "AM", "DM"), "R"),
        ("MC", ("M", "DM", "AM"), "C"), ("MC", ("M", "DM", "AM"), "C"), ("FC", ("S", "F", "AM"), "C"),
        ("FC", ("S", "F", "AM"), "C"))


@dataclasses.dataclass(frozen=True)
class PlayerRow:
    pick: tuple[int, int]
    roles: tuple[str, ...]
    sides: str
    note: str | None
    name: str | None = None            # the key of the name's pixels, the same on every list of the squad page

    @property
    def fit(self) -> bool:
        return self.note is None or self.note in PLAYS_ANYWAY


def _black_word(screen: Screen, box: tuple[int, int, int, int]) -> str | None:
    """The word of BLACK_WORDS in the box, if all but one to EXTRA_BLACK of the black pixels are that word: over a dark
    photo more of a letter's edge can be exactly black (13 Jan 2002)."""
    import numpy as np
    x0, y0, x1, y1 = box
    mask = (screen.frame[y0:y1, x0:x1] == 0).all(axis=2)
    pixels = np.argwhere(mask).tolist()
    if len(pixels) > WORD_PIXELS:
        return None
    for extra in range(1, min(EXTRA_BLACK, len(pixels) - 1) + 1):
        for drop in itertools.combinations(pixels, extra):
            mask[tuple(zip(*drop))] = False
            name = screen.labels.get(_key(mask))
            mask[tuple(zip(*drop))] = True
            if name in BLACK_WORDS:
                return name
    return None


def _note(screen: Screen, box: tuple[int, int, int, int]) -> str | None:
    """The note in a player's box: the first word with a name, else "?" and a key, else None.

    A note in a yellow frame ("Yel") is black. The word is read without the edge of the box, since each row cuts the
    frame differently; ink at the edge alone still means that something is there. On the five stored pages no row without
    a note has an exactly black pixel; one that had would keep its player out. A note of which no pixel in the box has one
    of these inks is not seen."""
    x0, y0, x1, y1 = box
    inks = ("button", "yellow", "black")
    inner = (x0 + 2, y0 + 3, x1 - 1, y1 - 3)
    keys = [key for ink in inks if (key := mask_key(screen.frame, inner, ink))]
    if named := next((screen.labels[key] for key in keys if key in screen.labels), None):
        return named
    frame_pixels = (screen.frame[y0:y1, x0:x1] == INK["frame"]).all(axis=2).sum()
    if frame_pixels >= FRAME_PIXELS and not any(mask_key(screen.frame, inner, ink) for ink in ("button", "yellow")):
        if word := _black_word(screen, inner):
            return word
        if frame_pixels >= WHOLE_FRAME_PIXELS:   # only "Yel" has this frame, and its word is lost in a dark photo
            return "Yel"
    if keys:
        return f"?{keys[0]}"
    return "?edge" if any(mask_key(screen.frame, box, ink) for ink in inks) else None


def squad(screen: Screen) -> list[PlayerRow]:
    """The players on the squad page, in page order. A role or side the labels do not know is left out."""
    out = []
    for column in SQUAD_COLUMNS:
        for i in range(SQUAD_ROWS):
            y = round(SQUAD_TOP + SQUAD_PITCH * i)
            found = [screen.labels.get(key, "?") for key in
                     words(screen.frame, (column["plays"][0], y, column["plays"][1], y + 21), "yellow")]
            if not found:
                continue
            x0, x1 = column["note"]
            left, right = column["name"]
            out.append(PlayerRow((column["pick"], y + 11), tuple(w for w in found if w in ROLES),
                                 next((SIDES[w] for w in found if w in SIDES), ""),
                                 _note(screen, (x0, y, x1, y + 21)),
                                 mask_key(screen.frame, (left, y, right, y + 21), "button")))
    return out


def by_value(players: list[PlayerRow], valued: list[PlayerRow]) -> list[PlayerRow]:
    """`players` in the order of `valued`, the squad page sorted by value. That order runs along the rows: left,
    right, then the next row."""
    order = [p.name for p in sorted(valued, key=lambda p: (p.pick[1], p.pick[0]))]
    return sorted(players, key=lambda p: order.index(p.name) if p.name in order else len(order))


def pick_team(players: list[PlayerRow], substitutes: int = 5) -> list[PlayerRow]:
    """The players to click, in order: one for each place of TEAM, then substitutes. A place goes to the first fit
    player whose role and side suit it, else whose role does, else to the first one left who is no goalkeeper."""
    left, out = [p for p in players if p.fit], []
    for _, roles, side in TEAM:
        choice = next((p for wanted in (side, "") for role in roles for p in left
                       if role in p.roles and wanted in p.sides), None) \
            or next((p for p in left if "GK" not in p.roles), None)
        if choice is None:
            break
        left.remove(choice)
        out.append(choice)
    return out + left[:substitutes]


@dataclasses.dataclass(frozen=True)
class Rule:
    """What to do on a screen with these labels: `clicks` in order, each made when the game is at rest. `clock`:
    "frozen" sets the clock before the clicks; "match" also starts it once they are made and the game rests."""
    name: str
    labels: dict[str, str | None]
    clicks: tuple[tuple[int, int], ...]
    clock: str | None = None
    team: bool = False                                # then pick a team on the squad page the clicks lead to


# The first rule whose labels all match is used. None: no text of that ink in the area.
RULES = (
    Rule("kick off", {"button": "Kick Off Match"}, (CONTINUE,), "match"),
    Rule("restart", {"button": "Re-start Match"}, (CONTINUE,), "match"),
    Rule("resume", {"button": "Resume Match"}, (CONTINUE,), "match"),
    Rule("injury", {"button": "Paused", "left": "Cancel", "right": "Ok"}, (YES,), "frozen"),
    # after an injury: who is captain now?
    Rule("confirm in match", {"button": "Paused", "heading": "Please Confirm", "question": "Return to the match ?",
                              "left": "No", "right": "Yes"}, (YES,), "frozen"),
    Rule("full time", {"button": "Continue Game", "subheading": "Full Time"}, (CONTINUE,), "frozen"),
    Rule("confirm team", {"button": None, "heading": "Please Confirm", "left": "No", "right": "Yes"}, (YES,)),
    Rule("team problem", {"button": None, "heading": "Team Selection", "left": "Ok"}, (OK,), team=True),
    Rule("bid", {"button": None, "left": "Back Reject Delay", "right": "Accept"}, (REJECT,)),
    Rule("reject bid", {"button": None, "reason": "Reason:-", "left": "No", "right": "Yes"}, (YES,)),
    # accepted: a friendly is one more match of the game played out
    Rule("friendly invitation", {"button": None, "title": "Friendly Match", "heading": "Invitation", "left": "Back No",
                                 "right": "Yes"}, (YES,)),
    # "No Comment" is chosen when the page opens
    Rule("media response", {"button": None, "heading": "Select Media Response", "left": "Cancel", "right": "Ok"},
         (YES,)),
    Rule("european squad", {"button": None, "title_end": "European Squad", "heading": "Please Select",
                            "left": "Back", "right": "Submit"}, (AUTO_SQUAD, YES)),
    # the numbers are given out when the page opens
    Rule("squad numbers", {"button": None, "title_end": "Squad Numbers", "heading": "Please Select",
                           "left": "Back", "right": "Submit"}, (YES,)),
    # the button "Set" is dark until a status is chosen
    Rule("squad status", {"button": None, "heading": "Set Staff Transfer Status", "left": "Back", "right": None},
         (BACKUP, YES)),
    Rule("respond", {"button": None, "heading": "All", "respond": "Respond"}, (RESPOND,)),
    Rule("continue", {"button": "Continue Game"}, (CONTINUE,)),
)


def rule_for(screen: Screen, rules=RULES) -> Rule | None:
    if not screen.lit:
        return None
    return next((rule for rule in rules
                 if all(screen.text(area) == text for area, text in rule.labels.items())), None)


class Blocked(Exception):
    pass


def rested(game: "rig.Game", labels: dict[str, str], deadline: float, *, half: bool, sleep, now) -> Screen:
    """The screen once the game waits for input: at rest, and its side buttons lit. During a `half` the game also only
    polls the clock while it holds a message, and the match page still offers to pause. A frozen scenario waits with
    this too (the `ready` step): it looks at the screen, and chooses nothing."""
    state, since, dark = None, now(), None
    while game.alive():
        if now() >= deadline:
            raise Blocked("the game did not come to rest before the step's time was up")
        still, poll = rig.at_rest(game), rig.REST_POLL_SECONDS
        if still is None:                     # activity not known: no draw and no change of the screen for a while
            frame = game.frame()
            seen = (game.draws(), None if frame is None else frame.tobytes())
            if seen != state:
                state, since = seen, now()
            still, poll = now() - since >= STILL_SECONDS, POLL_SECONDS
        frame = game.frame() if still else None
        if frame is not None:
            screen = Screen(frame, labels)
            if screen.lit and not (half and screen.text("button") == HELD):
                return screen
            dark, poll = now() if dark is None else dark, max(poll, HELD_POLL_SECONDS)
            if not screen.lit and now() - dark >= DARK_SECONDS:
                raise Blocked("no rule: the game is at rest on a screen without its side buttons")
        else:
            dark = None
        sleep(poll)
    raise Blocked("the game ended")


class Player:
    def __init__(self, game: "rig.Game", spec: dict, labels: dict[str, str], sleep, now):
        self.game, self.labels, self.sleep, self.now = game, labels, sleep, now
        self.until = rig._date_dword(spec["until"])
        self.deadline, self.clock_ms = now() + spec["seconds"], spec.get("clock_ms", CLOCK_START_MS)
        self.stop_at = spec.get("stop_at", [])             # rules it does not follow: what they answer is chosen elsewhere
        self.best_value = spec.get("pick") == "value"      # else the first who suits each place, in page order
        self.decisions: list[dict] = []
        self.steps: list[dict] = []           # the same inputs as a plain scenario

    def date(self) -> int:
        return int.from_bytes(bytes.fromhex(self.game.date() or "00"), "little")

    def rested(self, half: bool = False) -> Screen:
        return rested(self.game, self.labels, self.deadline, half=half, sleep=self.sleep, now=self.now)

    def state(self, screen: Screen) -> tuple:
        return self.game.draws(), self.game.date(), screen.frame.tobytes()

    def click(self, point: tuple[int, int], screen: Screen) -> tuple[Screen, int]:
        """Click until something changes; the screen at the next rest and the number of clicks it took."""
        before = self.state(screen)
        for tries in range(1, TRIES + 1):
            self.game.click(*point)
            after = self.rested()
            if self.state(after) != before:
                # as many clicks as were made here, whatever a replay's game does with them
                self.steps += [{"click": list(point)}, {"ready": {"seconds": READY_SECONDS}}] * tries
                return after, tries
        raise Blocked(f"{TRIES} clicks at {list(point)} changed nothing")

    def set_clock(self, per_ms: int | None = None) -> None:
        self.game.clock(rig.CLOCK_FROZEN if per_ms is None else per_ms, self.clock_ms)
        self.steps.append({"clock": {"at_ms": self.clock_ms, **({} if per_ms is None else {"per_ms": per_ms})}})

    def follow(self, rule: Rule, screen: Screen) -> tuple[Screen, int]:
        if rule.clock:
            self.set_clock()
        tries = 0
        for point in rule.clicks:
            screen, count = self.click(point, screen)
            tries = max(tries, count)
        if rule.team:
            screen = self.pick(screen)
        if rule.clock == "match":
            self.set_clock(CLOCK_PER_MS)
            screen = self.rested(half=True)
            self.steps.append({"ready": {"seconds": READY_SECONDS, "half": True}})
        if rule.clock:
            self.clock_ms += CLOCK_STEP_MS
        return screen, tries

    def sort(self, screen: Screen, order: tuple[int, int]) -> Screen:
        for point in (SORT_BY, order):
            screen, _ = self.click(point, screen)
        return screen

    def pick(self, screen: Screen) -> Screen:
        """Clear the team and pick one from the players who can play."""
        if screen.text("heading") == "Squad" and screen.text("view") != "Position(s)":
            for point in (VIEW, VIEW_POSITIONS):
                screen, _ = self.click(point, screen)
        if screen.text("heading") != "Squad" or screen.text("view") != "Position(s)":
            raise Blocked(f"cannot pick a team on this page: {screen.describe()}")
        if screen.text("picked") or screen.text("unfit"):
            screen, _ = self.click(CLEAR_SQUAD, screen)
        if self.best_value:
            screen = self.sort(screen, SORT_VALUE)
            valued = squad(screen)
            screen = self.sort(screen, SORT_POSITION)
            players = by_value(squad(screen), valued)
        else:
            players = squad(screen)
        team = pick_team(players)
        if len(team) < len(TEAM):
            raise Blocked(f"only {len(team)} players can play")
        for player in team:
            screen, _ = self.click(player.pick, screen)
        return screen

    def run(self) -> str:
        screen = self.rested()
        self.steps.append({"ready": {"seconds": READY_SECONDS}})
        while self.date() < self.until:
            rule = rule_for(screen)
            row = {"n": len(self.decisions), "date": self.game.date(), "draws": self.game.draws(),
                   "screen": screen.describe()}
            if rule is None:
                raise Blocked(f"no rule for this screen: {row['screen']}")
            if rule.name in self.stop_at:
                raise Blocked(f"asked to stop at {rule.name}")
            if sum(d["date"] == row["date"] for d in self.decisions) >= DECISIONS_A_DAY:
                raise Blocked(f"{DECISIONS_A_DAY} decisions on one date: the rules go round in a circle")
            self.decisions.append({**row, "rule": rule.name})
            first = len(self.steps)
            screen, self.decisions[-1]["tries"] = self.follow(rule, screen)
            self.game.note({**self.decisions[-1], "steps": self.steps[first:]})
        return "date"


def play(game: "rig.Game", spec: dict, *, labels: dict[str, str] | None = None, sleep=time.sleep,
         now=time.time) -> dict:
    """Play until the first rest on or after `until`, or until something it has no rule for."""
    player = Player(game, spec, load_labels(fall_back=game.note) if labels is None else labels, sleep, now)
    out: dict = {}
    try:
        out["ended"] = player.run()
    except Blocked as exc:
        out["ended"] = "blocked"
        out["blocked"] = {"why": str(exc), "date": game.date(), "draws": game.draws(),
                          **game.shot(f"blocked-{len(player.decisions)}")}
    return {**out, "decisions": player.decisions, "steps": player.steps}


def spec_problem(value) -> str | None:
    if not isinstance(value, dict) or not {"until", "seconds"} <= set(value) <= {"until", "seconds", "clock_ms", "pick", "stop_at"}:
        return f"play needs until and seconds, and may have clock_ms, pick and stop_at, not {value!r}"
    if not isinstance(stops := value.get("stop_at", []), list) or any(name not in [rule.name for rule in RULES] for name in stops):
        return f"play's stop_at is a list of rule names, not {value['stop_at']!r}"
    if value.get("pick", "value") != "value":
        return f"play's pick can only be \"value\", not {value['pick']!r}"
    if rig._date_dword(value["until"]) is None or not rig._is_number(value["seconds"]) \
            or not rig._is_count(value.get("clock_ms", 0)):
        return f"play has a bad date, time or clock in {value!r}"
    return None
