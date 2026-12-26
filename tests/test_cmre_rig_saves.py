"""Saved-game comparison for the parity rig (ADR 0036 release bar), on synthetic saves. No game is launched."""
import os
import hashlib
import json
import struct
import sys
from pathlib import Path

import pytest

from cmre import cli, env, rig, rig_saves
from unavailable import needs_windows  # noqa: E402

ORIGINAL_EXE = b"original"
DATA_START = 12 + 268 * 1000
# what a run report records of its input (`rig.run_inputs`): reference_key's parts of the run's own game copy
INPUTS = {"key": "k", "name": "steps-k", "base": "b", "saves": {"start.sav": "s"}, "steps": "t", "pins": None,
          "shim": "h", "controls": 5, "options": {"calls_per_ms": 1}}


def save_bytes(members, form=4, pad=b""):
    """A save as the original lays it out: 12-byte header, 1,000 directory entries, then the members."""
    stored = [rig_saves.encode(data) if form == 4 else data for _, data in members]
    directory, at = bytearray(), DATA_START
    for (name, data), body in zip(members, stored):
        entry = struct.pack("<2I", at, len(data)) + name.encode() + b"\0" + pad
        directory += entry.ljust(268, b"\0")
        at += len(body)
    head = struct.pack("<3I", form, 22, len(members))
    return head + bytes(directory).ljust(268 * 1000, b"\0") + b"".join(stored)


MEMBERS = [("club.dat", b"Arsenal" + bytes(300) + b"\x81\x80" + b"x" * 200), ("general.dat", bytes(range(256)))]


def changed(members, name, at, value=b"!"):
    return [(n, d[:at] + value + d[at + len(value):] if n == name else d) for n, d in members]


@pytest.fixture
def write(tmp_path, monkeypatch):
    """Write a save into its own game folder beside an executable, with the run report that saw it written."""
    monkeypatch.setattr(env, "TARGET_SHA256", hashlib.sha256(ORIGINAL_EXE).hexdigest())

    def _write(run, data, exe=ORIGINAL_EXE, name="end.sav", inputs=INPUTS, pins=()):
        folder = tmp_path / run
        folder.mkdir(exist_ok=True)
        (folder / "cm0102.exe").write_bytes(exe)
        (folder / name).write_bytes(data)
        report(folder, data, inputs=inputs, pins=pins)
        return folder / name
    return _write


def report(game, *saves, inputs=INPUTS, pins=()):
    """Add to `run-TAG.json` beside `game-TAG` (or TAG) the `expect_save` rows of a run that wrote `saves`."""
    path = game.parent / f"run-{game.name.removeprefix('game-')}.json"
    log = json.loads(path.read_text())["scenario"]["log"] if path.is_file() else []
    log += [{"save": {"sha256": hashlib.sha256(data).hexdigest()}} for data in saves]
    path.write_text(json.dumps({"scenario": {"log": log}, "rig": ({} if inputs is None else {"inputs": inputs})
                                | {"pins": [row if isinstance(row, dict) else {"va": row[0], "hits": row[1]} for row in pins]}}))


@pytest.fixture
def steps(tmp_path):
    path = tmp_path / "steps.json"
    path.write_text('[{"wait": 1}]')
    return path


def test_rle_round_trips_and_keeps_the_original_thresholds():
    assert rig_saves.encode(b"a") == b"a" and rig_saves.encode(b"\x80") == b"\x80"
    assert rig_saves.encode(b"\x81") == b"\x81\x81" and rig_saves.encode(b"aa") == b"\x82a"
    assert rig_saves.encode(b"z" * 128) == b"\xffzz"  # a run stops at 127
    for data in (b"", bytes(1000), MEMBERS[0][1], bytes(range(256)) * 3):
        assert rig_saves.decode(rig_saves.encode(data)) == data
    with pytest.raises(rig_saves.SaveError):
        rig_saves.decode(b"ab\x85")


@pytest.mark.parametrize("form", (3, 4))
def test_equal_saves_are_identical(write, form):
    a, b = write("a", save_bytes(MEMBERS, form)), write("b", save_bytes(MEMBERS, form))
    got = rig_saves.compare(a, b)
    assert got["verdict"] == "identical" and got["raw_identical"] is True and got["members"] == 2


def test_a_missing_save_is_unchecked(write, tmp_path):
    a = write("a", save_bytes(MEMBERS))
    assert rig_saves.compare(a, tmp_path / "none.sav")["verdict"] == "unchecked"
    assert rig_saves.compare(tmp_path / "none.sav", a)["verdict"] == "unchecked"


def test_a_one_byte_difference_is_named_by_member_and_offset(write):
    a, b = write("a", save_bytes(MEMBERS)), write("b", save_bytes(changed(MEMBERS, "general.dat", 7)))
    got = rig_saves.compare(a, b)
    assert got["verdict"] == "differs" and got["raw_identical"] is False
    assert got["differences"] == [{"block": "general.dat", "offset": 7, "length": 1, "a": "07", "b": "21"}]
    assert got["differing_bytes"] == 1


def test_directory_padding_is_compared(write):
    a, b = write("a", save_bytes(MEMBERS)), write("b", save_bytes(MEMBERS, pad=b"\x07"))
    got = rig_saves.compare(a, b)
    assert got["verdict"] == "differs" and got["differences"][0]["block"] == "directory"


def test_the_same_content_stored_otherwise_differs(write):
    data = save_bytes([("a.dat", b"xx")])
    other = data[:DATA_START] + b"xx"  # two literals where the original writes a run
    got = rig_saves.compare(write("a", data), write("b", other))
    assert got["verdict"] == "differs" and "stored" in got["reason"]


@pytest.mark.parametrize("cut", (1, 40, 300_000))
def test_a_truncated_save_differs(write, cut):
    data = save_bytes(MEMBERS)
    got = rig_saves.compare(write("a", data), write("b", data[:max(len(data) - cut, 100)]))
    assert got["verdict"] == "differs" and got["reason"]
    both = rig_saves.compare(write("a", data[:-1]), write("b", data[:-1]))
    assert both["verdict"] == "differs"  # equal and broken is not a pass


def test_an_extra_member_differs(write):
    a, b = write("a", save_bytes(MEMBERS)), write("b", save_bytes(MEMBERS + [("new.tmp", b"1")]))
    got = rig_saves.compare(a, b)
    assert got["verdict"] == "differs" and "new.tmp" in got["reason"]


def test_a_mask_from_two_originals_lists_exact_ranges_and_hashes(write, steps):
    a = write("o1", save_bytes(MEMBERS))
    b = write("o2", save_bytes(changed(MEMBERS, "general.dat", 7, b"!!")))
    mask = rig_saves.make_mask([a, b])
    assert mask["ranges"] == [{"block": "general.dat", "offset": 7, "length": 2, "cause": "unknown"}]
    assert [s["sha256"] for s in mask["saves"]] == [env.digest(a), env.digest(b)]
    assert mask["exe_sha256"] == env.TARGET_SHA256 and mask["inputs"]["steps"] == INPUTS["steps"]


def test_a_mask_takes_the_union_of_any_number_of_originals(write):
    a = write("o1", save_bytes(MEMBERS))
    b = write("o2", save_bytes(changed(MEMBERS, "club.dat", 20)))
    c = write("o3", save_bytes(changed(MEMBERS, "general.dat", 7)))
    mask = rig_saves.make_mask([a, b, c])
    assert [(r["block"], r["offset"], r["length"]) for r in mask["ranges"]] == [("club.dat", 20, 1),
                                                                               ("general.dat", 7, 1)]
    assert mask["originals"] == 3 and [s["sha256"] for s in mask["saves"]] == [env.digest(p) for p in (a, b, c)]
    for extra, why in ((b, "same file"), (write("o2", save_bytes(MEMBERS), name="again.sav"), "same run")):
        with pytest.raises(rig_saves.SaveError, match=why):
            rig_saves.make_mask([a, b, extra])
    with pytest.raises(rig_saves.SaveError, match="original"):
        rig_saves.make_mask([a, b, write("h", save_bytes(MEMBERS), exe=b"hybrid")])
    with pytest.raises(rig_saves.SaveError, match="two"):
        rig_saves.make_mask([a])


def general(*, human=b"Manager", club=b"Arsenal", stale=0, played=0, stamp=0, spare=0, unset=b""):
    """general.dat as fn_00591f80 leaves its block: `stale` is what the stack held before."""
    block = bytearray([stale]) * 0xf74
    for at, text in ((0, b"England"), (1000, b""), (2000, b"3.9.68"), (0x7e4, human), (0x820, club)):
        block[at:at + len(text) + 1] = text + b"\0"
    for slot in range(1, 16):  # no manager: the NUL of the first string; the second is never written
        block[0x7e4 + slot * 0x78] = 0
        block[0x820 + slot * 0x78] = 0  # and here what the stack held starts with a NUL
    block[0x820 + 0x78] = spare
    if unset:  # slot 1's second field, whatever the stack held
        block[0x820 + 0x78:0x820 + 0x78 + len(unset)] = unset
    block[0xf64:0xf74] = bytes(8) + struct.pack("<2I", played, stamp)
    return bytes(4) + bytes(block) + b"after"


def history(*, stale=0, value=1, kind=3, rating=130, link=-1):
    record = bytearray([stale]) * 57
    record[0:21] = bytes(8) + struct.pack("<I", value) + bytes((kind,)) + bytes(8)
    record[21:25] = struct.pack("<I", rating)  # stored while an argument is pushed: 4 lower than it reads
    record[53:57] = b"\xff" * 4
    return bytes(record[:53]) + struct.pack("<i", link) + bytes(record)


def index(*, stale=0, tail=0):
    return bytes(1482) + b"\x01" + bytes((stale,)) * 460 + bytes((tail,)) * 8


def never_set(**change):
    args = {"general": {}, "history": {}, "index": {}, **change}
    return save_bytes([("index.dat", index(**args["index"])), ("general.dat", general(**args["general"])),
                       ("staff history.tmp", history(**args["history"]))])


def test_bytes_the_original_never_sets_are_excused_without_having_varied(write):
    a, b = write("o1", never_set()), write("o2", never_set())
    mask = rig_saves.make_mask([a, b])
    assert mask["ranges"] == []
    assert all(row["reason"] for row in mask["explained"])
    stale = {"stale": 0x5a}
    h = write("h", never_set(general=stale, history=stale, index=stale), exe=b"hybrid")
    got = rig_saves.compare(a, h, mask=mask)
    assert got["verdict"] == "match-with-mask"
    assert got["masked_bytes"] == 0 and got["explained_differing_bytes"] > 460
    assert got["explained_bytes"] == sum(row["length"] for row in mask["explained"])


def general_save(**args):
    return save_bytes([("general.dat", general(**args))])


def staff(*managers, records=40):
    """staff.dat: records of 110 bytes, each opening with its index; the last 16 are the manager slots', from the
    last record backwards, and byte 0x5f is 1 where the slot has a human manager (fn_00591f80)."""
    data = bytearray(records * 110)
    for i in range(records):
        data[i * 110:i * 110 + 4] = i.to_bytes(4, "little")
    for slot in managers:
        data[(records - 1 - slot) * 110 + 0x5f] = 1
    return bytes(data)


def manager_save(*managers, **args):
    return save_bytes([("staff.dat", staff(*managers)), ("general.dat", general(**args))])


def test_an_empty_slots_second_field_is_excused_whole_under_its_name(write):
    """The writer stores nothing in the second field of a slot without a manager (fn_00591f80), and no reader of
    general.dat reads any name: the loader takes the play time, the save check the version string."""
    got = masked_compare(write, manager_save(0), manager_save(0, spare=7))
    assert got["verdict"] == "match-with-mask" and got["explained_differing_bytes"] == 1
    mask = rig_saves.make_mask([write("o1", manager_save(0)), write("o2", manager_save(0))])
    named = [row for row in mask["explained"] if "no manager" in row["reason"]]
    assert [(row["offset"], row["length"]) for row in named][:2] == [(4 + 0x820 + 0x78, 60), (4 + 0x820 + 0xf0, 60)]
    assert len(named) == 15


def test_a_stale_address_in_an_empty_slots_second_field_is_excused(write):
    """The stack held an address there: no NUL until its end, so the string rule excuses none of it."""
    got = masked_compare(write, manager_save(0, unset=b"\x70\x7e\x08\x01"), manager_save(0, unset=b"\xa0\x52\x49\x03"))
    assert got["verdict"] == "match-with-mask" and got["explained_differing_bytes"] == 4


def test_a_manager_whose_name_is_empty_keeps_the_written_second_field(write):
    """That manager's slot reads like an empty one, and its second field IS written."""
    got = masked_compare(write, manager_save(0, 1), manager_save(0, 1, spare=7))
    assert got["verdict"] == "differs"


def masked_compare(write, one, hybrid):
    mask = rig_saves.make_mask([write("o1", one), write("o2", one)])
    return rig_saves.compare(write("o1", one), write("h", hybrid, exe=b"hybrid"), mask=mask)


@pytest.mark.parametrize("one, other", (
    # a manager whose name formats as empty: the second string is stored all the same
    ({"human": b""}, {"human": b"", "club": b"Arsenam"}),
    ({"human": b"", "club": b""}, {"human": b"", "club": b"x"}),
    # a name longer than its 60-byte cell leaves stored bytes past the second string's NUL
    ({"human": b"M" * 70, "club": b"Ars"}, {"human": b"M" * 64 + b"N" * 6, "club": b"Ars"}),
    ({"human": b"Manager", "club": b"C" * 70}, {"human": b"Manager", "club": b"C" * 64 + b"D" * 6}),
    # without the staff records nothing shows that a slot has no manager
    ({}, {"spare": 7}),
))
def test_general_dat_bytes_that_may_be_stored_are_not_excused(write, one, other):
    assert masked_compare(write, general_save(**one), general_save(**other))["verdict"] == "differs"


@pytest.mark.parametrize("link", (5, 57 * 2, 0))
def test_staff_history_with_a_link_that_is_no_later_record_start_is_not_excused(write, link):
    one = save_bytes([("staff history.tmp", history(link=link))])
    other = save_bytes([("staff history.tmp", history(link=link, stale=0x5a))])
    assert masked_compare(write, one, other)["verdict"] == "differs"


def test_staff_history_linked_to_a_later_record_is_excused(write):
    one = save_bytes([("staff history.tmp", history(link=57))])
    other = save_bytes([("staff history.tmp", history(link=57, stale=0x5a))])
    assert masked_compare(write, one, other)["verdict"] == "match-with-mask"


@pytest.mark.parametrize("broken", (
    "not json", "null", "[]", '{"schema": "cmre-rig-save-mask/2"}', '{"schema": "cmre-rig-save-mask/1"}',
    "rows", None))
def test_a_mask_that_cannot_be_used_differs(write, tmp_path, broken):
    a = write("o1", save_bytes(MEMBERS))
    mask = rig_saves.make_mask([a, write("o2", save_bytes(MEMBERS))])
    path = tmp_path / "bad.json"
    if broken is not None:
        path.write_text(json.dumps({**mask, "ranges": [{"block": "club.dat"}]}) if broken == "rows" else broken)
    args = ["rig", "savecmp", str(a), str(a), "--mask", str(path)]
    assert cli.main(args) != 0


def test_a_mask_needs_saves_the_run_wrote(write, tmp_path):
    a, b = write("o1", save_bytes(MEMBERS)), write("o2", save_bytes(MEMBERS))
    (tmp_path / "run-o2.json").unlink()
    with pytest.raises(rig_saves.SaveError, match="run report"):
        rig_saves.make_mask([a, b])
    report(b.parent, save_bytes(MEMBERS[:1]))  # the run wrote something else: this one was put there
    with pytest.raises(rig_saves.SaveError, match="run report"):
        rig_saves.make_mask([a, b])


def test_the_play_time_counter_is_excused_only_where_the_originals_differ(write):
    a = write("o1", never_set(general={"played": 86605}))
    mask = rig_saves.make_mask([a, write("o2", never_set(general={"played": 86611}))])
    field = mask["fields"][0]
    assert (field["block"], field["offset"], field["length"], field["kind"]) == ("general.dat", 4 + 0xf6c, 4, "clock")
    assert mask["ranges"] == [{"block": "general.dat", "offset": 4 + 0xf6c, "length": 1, "cause": field["reason"]}]
    assert {r["kind"] for r in mask["explained"]} == {"never set"}
    for played, verdict, clocked in ((86648, "match-with-mask", 1), (86605, "identical", 0),
                                     (86800, "differs", 1), (0, "differs", 1)):
        h = write("h", never_set(general={"played": played}), exe=b"hybrid")
        got = rig_saves.compare(a, h, mask=mask)
        assert (got["verdict"], got["clock_differing_bytes"], got["masked_bytes"]) == (verdict, clocked, 0), played
        assert got["clock"] == [{**field, "a": 86605, "b": played}]


def test_a_play_time_the_originals_agree_on_is_compared(write):
    one = never_set(general={"played": 86605})
    mask = rig_saves.make_mask([write("o1", one), write("o2", one)])
    assert mask["ranges"] == []
    h = write("h", never_set(general={"played": 86606}), exe=b"hybrid")
    got = rig_saves.compare(write("o1", one), h, mask=mask)
    assert got["verdict"] == "differs" and got["differences"][0]["offset"] == 4 + 0xf6c


def test_sampled_bytes_say_their_cause_is_unknown(write):
    a, b = write("o1", save_bytes(MEMBERS)), write("o2", save_bytes(changed(MEMBERS, "club.dat", 20)))
    assert [r["cause"] for r in rig_saves.make_mask([a, b])["ranges"]] == ["unknown"]


@pytest.mark.parametrize("change", (
    {"general": {"human": b"Manages"}}, {"general": {"human": b"Manager2"}}, {"general": {"club": b"Arsenam"}},
    {"general": {"stamp": 1}}, {"history": {"value": 2}}, {"history": {"rating": 131}},
    {"history": {"kind": 6, "stale": 0x5a}},
    {"index": {"tail": 1}},
))
def test_bytes_the_original_does_set_are_not_explained(write, change):
    a, b = write("o1", never_set()), write("o2", never_set())
    mask = rig_saves.make_mask([a, b])
    h = write("h", never_set(**change), exe=b"hybrid")
    assert rig_saves.compare(a, h, mask=mask)["verdict"] == "differs"


def test_a_mask_excuses_only_its_own_bytes(write):
    a = write("o1", save_bytes(MEMBERS))
    mask = rig_saves.make_mask([a, write("o2", save_bytes(changed(MEMBERS, "club.dat", 20)))])
    inside = write("h", save_bytes(changed(MEMBERS, "club.dat", 20, b"?")), exe=b"hybrid")
    got = rig_saves.compare(a, inside, mask=mask)
    assert got["verdict"] == "match-with-mask" and got["masked_bytes"] == 1 and got["mask_bytes"] == 1
    outside = write("h", save_bytes(changed(MEMBERS, "club.dat", 21)), exe=b"hybrid")
    got = rig_saves.compare(a, outside, mask=mask)
    assert got["verdict"] == "differs" and got["differences"][0]["offset"] == 21


def test_an_empty_mask_excuses_nothing(write):
    a, b = write("o1", save_bytes(MEMBERS)), write("o2", save_bytes(MEMBERS))
    mask = rig_saves.make_mask([a, b])
    assert mask["ranges"] == []
    assert rig_saves.compare(a, b, mask=mask)["verdict"] == "identical"
    other = write("h", save_bytes(changed(MEMBERS, "general.dat", 0)))
    assert rig_saves.compare(a, other, mask=mask)["verdict"] == "differs"


def test_a_mask_is_made_from_original_runs_only(write):
    a = write("o1", save_bytes(MEMBERS))
    hybrid = write("h", save_bytes(MEMBERS), exe=b"hybrid")
    with pytest.raises(rig_saves.SaveError, match="original"):
        rig_saves.make_mask([a, hybrid])
    with pytest.raises(rig_saves.SaveError, match="same file"):
        rig_saves.make_mask([a, a])
    with pytest.raises(rig_saves.SaveError, match="structure"):
        rig_saves.make_mask([a, write("o2", save_bytes(MEMBERS[:1]))])


@pytest.mark.parametrize("part, value", (
    ("base", "other"), ("saves", {"start.sav": "other"}), ("steps", "other"), ("pins", "other"), ("shim", "other"),
    ("controls", 4), ("options", {"calls_per_ms": 2})))
def test_a_mask_holds_only_for_the_input_it_was_made_from(write, part, value):
    data = save_bytes(MEMBERS)
    a, b = write("o1", data), write("o2", data)
    mask = rig_saves.make_mask([a, b])
    assert mask["inputs"] == {k: v for k, v in INPUTS.items() if k not in ("key", "name")}
    other = {**INPUTS, part: value}
    for hybrid in (write("h", data, exe=b"hybrid", inputs=other),):
        for pair in ((a, hybrid), (hybrid, a)):
            got = rig_saves.compare(*pair, mask=mask)
            assert got["verdict"] == "differs" and "input" in got["reason"] and part in got["reason"]
    with pytest.raises(rig_saves.SaveError, match="input"):
        rig_saves.make_mask([a, write("o3", data, inputs=other)])


@pytest.mark.parametrize("inputs", (None, {}, {"base": "b"}))
def test_a_mask_needs_the_runs_to_record_their_input(write, inputs):
    data = save_bytes(MEMBERS)
    a = write("o1", data)
    mask = rig_saves.make_mask([a, write("o2", data)])
    bare = write("h", data, exe=b"hybrid", inputs=inputs)
    got = rig_saves.compare(a, bare, mask=mask)
    assert got["verdict"] == "differs" and "input" in got["reason"]
    with pytest.raises(rig_saves.SaveError, match="input"):
        rig_saves.make_mask([a, write("o3", data, inputs=inputs)])


def test_a_mask_refuses_a_save_no_run_wrote(write, tmp_path):
    data = save_bytes(MEMBERS)
    a = write("o1", data)
    mask = rig_saves.make_mask([a, write("o2", data)])
    loose = tmp_path / "loose.sav"
    loose.write_bytes(data)
    assert rig_saves.compare(a, loose, mask=mask)["verdict"] == "differs"


def test_a_mask_for_another_structure_or_executable_fails(write):
    data = save_bytes(MEMBERS)
    a, b = write("o1", data), write("o2", data)
    mask = rig_saves.make_mask([a, b])
    bigger = write("h", save_bytes(MEMBERS + [("new.tmp", b"1")]))
    got = rig_saves.compare(bigger, bigger, mask=mask)
    assert got["verdict"] == "differs" and "block structure" in got["reason"]
    assert rig_saves.compare(a, b, mask={**mask, "exe_sha256": "0" * 64})["verdict"] == "differs"


def test_command_line_compares_and_makes_masks(write, tmp_path, capsys):
    a = write("o1", save_bytes(MEMBERS))
    b = write("o2", save_bytes(changed(MEMBERS, "club.dat", 3)))
    out = tmp_path / "mask.json"
    assert cli.main(["rig", "savecmp", str(a), str(b)]) == 1
    assert cli.main(["rig", "savemask", str(a), str(b), "--out", str(out)]) == 0
    capsys.readouterr()
    assert cli.main(["rig", "savecmp", str(a), str(b), "--mask", str(out)]) == 0
    assert json.loads(capsys.readouterr().out)["verdict"] == "match-with-mask"
    assert cli.main(["rig", "savecmp", str(a), str(tmp_path / "gone.sav")]) == 1


# --- parity hook --------------------------------------------------------------------------------------------------

def launcher(tmp_path, writes):
    """A stand-in for `cmre rig run` that also saves: `writes` maps a run tag to the save it leaves."""
    for tag, data in writes.items():
        (tmp_path / f"{tag}.save").write_bytes(data)
    script = tmp_path / "fake_run.py"
    script.write_text(
        "import json, struct, sys\nfrom pathlib import Path\n"
        "game, out, tag = Path(sys.argv[1]), Path(sys.argv[sys.argv.index('--out') + 1]), "
        "sys.argv[sys.argv.index('--tag') + 1]\n"
        f"source = Path({str(tmp_path)!r}) / f'{{tag}}.save'\n"
        "if source.is_file(): (game / 'end.sav').write_bytes(source.read_bytes())\n"
        "import hashlib\n"
        "wrote = [{'save': {'sha256': hashlib.sha256(source.read_bytes()).hexdigest()}}] if source.is_file() else []\n"
        "(out / f'trace-{tag}.bin').write_bytes(struct.pack('<4I', 0x006eb53c, 20, 1, 2) * 3)\n"
        "(out / f'run-{tag}.json').write_text(json.dumps({'outcome': {'kind': 'deadline'}, 'faults': [],"
        f" 'scenario': {{'log': wrote, 'dialogs': []}}, 'rig': {{'draws': 3, 'draws_lost': 0, 'draws_complete': True,"
        f" 'inputs': {INPUTS!r}}}}}))\n", encoding="utf-8")
    return [sys.executable, str(script)]


@pytest.fixture
def parity_dirs(tmp_path, monkeypatch):
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: type("A", (), {
        "where": staticmethod(lambda address: {"fn": "fn_006eaea0"})})())
    base, built = tmp_path / "base", tmp_path / "built"
    base.mkdir()
    built.mkdir()
    (base / "cm0102.exe").write_bytes(ORIGINAL_EXE)
    (base / "start.sav").write_bytes(save_bytes(MEMBERS))
    (built / "cm0102.exe").write_bytes(b"hybrid!!")
    (built / "hybrid-manifest.json").write_text("{}")
    steps = tmp_path / "steps.json"
    steps.write_text("[]")
    return base, built, steps, tmp_path / "out"


def test_parity_without_saves_says_nothing_about_them(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher(tmp_path, {}))
    assert got["verdict"] == "match" and "saves" not in got


def test_parity_reports_a_save_verdict_beside_the_draw_verdict(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    good, bad = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "club.dat", 3))
    got = rig.parity(base, steps, out, hybrid_dir=built,
                     launcher=launcher(tmp_path, {"original-1": good, "original-2": good, "hybrid": bad}))
    assert got["verdict"] == "match" and got["saves"]["verdict"] == "differs"
    assert [(c["against"], c["name"], c["verdict"]) for c in got["saves"]["comparisons"]] == [
        ("original-2", "end.sav", "identical"), ("hybrid", "end.sav", "differs")]
    assert json.loads((out / "parity.json").read_text())["saves"] == got["saves"]


def test_parity_save_written_by_only_one_run_differs(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    good = save_bytes(MEMBERS)
    got = rig.parity(base, steps, out, hybrid_dir=built,
                     launcher=launcher(tmp_path, {"original-1": good, "original-2": good}))
    assert got["saves"]["verdict"] == "differs"


def test_parity_of_one_run_leaves_its_save_unchecked(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    got = rig.parity(base, steps, out, originals=1, launcher=launcher(tmp_path, {"original-1": save_bytes(MEMBERS)}))
    assert got["saves"]["verdict"] == "unchecked"


@pytest.mark.parametrize("broken", ("not json", "null", "rows", None))
@pytest.mark.parametrize("writes", (True, False))
def test_parity_fails_on_a_mask_that_cannot_be_used(parity_dirs, tmp_path, write, broken, writes):
    base, built, steps, out = parity_dirs
    one = save_bytes(MEMBERS)
    mask = rig_saves.make_mask([write("m1", one), write("m2", one)])
    path = tmp_path / "mask.json"
    if broken is not None:
        path.write_text(json.dumps({**mask, "ranges": [{}]}) if broken == "rows" else broken)
    saved = {"original-1": one, "original-2": one, "hybrid": one} if writes else {}
    got = rig.parity(base, steps, out, hybrid_dir=built, save_mask=path, launcher=launcher(tmp_path, saved))
    assert got["saves"]["verdict"] == "differs" and got["saves"]["reason"]
    assert not rig_saves.passed(got)


def test_parity_applies_a_given_mask(parity_dirs, tmp_path, write):
    base, built, steps, out = parity_dirs
    one, two = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "club.dat", 3))
    mask = rig_saves.make_mask([write("m1", one), write("m2", two)])
    path = tmp_path / "mask.json"
    path.write_text(json.dumps(mask))
    got = rig.parity(base, steps, out, hybrid_dir=built, save_mask=path,
                     launcher=launcher(tmp_path, {"original-1": one, "original-2": one, "hybrid": two}))
    assert [c["verdict"] for c in got["saves"]["comparisons"]] == ["identical", "match-with-mask"]
    assert got["saves"]["verdict"] == "match-with-mask"


# --- the scenario step: the save must happen ----------------------------------------------------------------------

class SavingGame(rig.Game):
    """A game folder whose files change as the fake clock passes: `writes` is [(at, name, bytes)]."""
    def __init__(self, folder, writes=(), dies_at=None):
        self.folder, self.writes, self.dies_at, self.time, self.polls = folder, list(writes), dies_at, 0.0, []

    def saves(self): return rig_saves.listing(self.folder)
    def alive(self): return self.dies_at is None or self.time < self.dies_at
    def date(self): return "c200d107"
    def draws(self): return 0
    def now(self): return self.time

    def sleep(self, seconds):
        self.polls.append(seconds)
        self.time += seconds
        while self.writes and self.writes[0][0] <= self.time:
            _, name, data = self.writes.pop(0)
            (self.folder / name).write_bytes(data)


def play(game, steps, log=None, **kw):
    return rig.run_steps(game, steps, sleep=game.sleep, now=game.now, log=log, **kw)


@pytest.mark.parametrize("bad", ("", "end.txt", 5, ["end.sav"]))
def test_expect_save_is_checked_before_any_step_runs(bad):
    with pytest.raises(rig.RigError, match="expect_save"):
        rig.check_steps([{"expect_save": bad}])
    rig.check_steps([{"expect_save": "end.sav"}, {"expect_save": None}])


@pytest.mark.parametrize("name", ("end.sav", "END.SAV", None))
def test_expect_save_waits_for_the_whole_save_and_logs_it(tmp_path, name):
    data = save_bytes(MEMBERS)
    game = SavingGame(tmp_path, [(2, "end.sav", data[:DATA_START + 5]), (20, "end.sav", data)])
    row = play(game, [{"expect_save": name}])[0]
    assert row["save"] == {"name": "end.sav", "size": len(data), "sha256": hashlib.sha256(data).hexdigest()}
    assert 20 <= game.time < 40 and 0.25 <= min(game.polls) <= max(game.polls) <= 1   # each look lists the folder


def test_expect_save_takes_an_overwrite_and_not_the_file_already_there(tmp_path):
    (tmp_path / "start.sav").write_bytes(save_bytes(MEMBERS))
    os.utime(tmp_path / "start.sav", (1, 1))        # else both can be of one tick of the clock, and of one size
    data = save_bytes(changed(MEMBERS, "club.dat", 3))
    game = SavingGame(tmp_path, [(5, "start.sav", data)])
    assert play(game, [{"expect_save": None}])[0]["save"]["sha256"] == hashlib.sha256(data).hexdigest()


@pytest.mark.parametrize("writes", ([], [(2, "end.sav", save_bytes(MEMBERS)[:-1])],
                                    [(2, "other.sav", save_bytes(MEMBERS))]))
def test_expect_save_fails_the_scenario_without_a_complete_save(tmp_path, writes):
    (tmp_path / "start.sav").write_bytes(save_bytes(MEMBERS))
    log = []
    with pytest.raises(rig.RigError, match="end.sav"):
        play(SavingGame(tmp_path, writes), [{"expect_save": "end.sav"}], log)
    assert log == []


def test_a_second_expect_save_needs_a_second_save(tmp_path):
    game = SavingGame(tmp_path, [(2, "end.sav", save_bytes(MEMBERS))])
    log = []
    with pytest.raises(rig.RigError):
        play(game, [{"expect_save": "end.sav"}, {"expect_save": "end.sav"}], log)
    assert len(log) == 1


@pytest.mark.parametrize("dies_at", (0, 3))
def test_a_game_that_ends_before_the_expected_save_fails_the_scenario(tmp_path, dies_at):
    with pytest.raises(rig.RigError, match="save"):
        play(SavingGame(tmp_path, dies_at=dies_at), [{"wait": 5}, {"expect_save": None}])


@pytest.mark.parametrize("originals", (1, 2))
def test_parity_of_a_save_scenario_without_a_save_is_unchecked_and_fails(parity_dirs, tmp_path, originals):
    base, built, steps, out = parity_dirs
    steps.write_text('[{"expect_save": "end.sav"}]')
    got = rig.parity(base, steps, out, originals=originals, launcher=launcher(tmp_path, {}))
    assert got["saves"]["verdict"] == "unchecked" and not rig_saves.passed(got)


def test_an_unchecked_save_never_passes():
    assert rig_saves.passed({})  # no run saved and none was meant to
    assert rig_saves.passed({"saves": {"verdict": "match-with-mask", "expected": True}})
    assert not rig_saves.passed({"saves": {"verdict": "unchecked", "expected": False}})
    assert not rig_saves.passed({"saves": {"verdict": "unchecked", "expected": True}})
    assert not rig_saves.passed({"saves": {"verdict": "differs", "expected": False}})


# --- each run's own save folder -----------------------------------------------------------------------------------

def config(folder, size=535, magic=0x1553117C, tail=b""):
    """A game.cfg as the original reads it: magic, two dwords, a byte, a word, then the 260-byte save folder."""
    head = struct.pack("<IIIBH", magic, 0, 0, 0, 0x1E)
    field = (folder.encode() + b"\0" + tail).ljust(260, b"\0")
    return (head + field + b"\xfe\xff\xff\xff").ljust(size, b"\0")


@pytest.fixture
def shared(tmp_path, monkeypatch):
    """A base game folder whose game.cfg names a save folder outside it, as rig/base's does."""
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    base, saves = tmp_path / "base", tmp_path / "shared-saves"
    base.mkdir()
    saves.mkdir()
    (base / "cm0102.exe").write_bytes(ORIGINAL_EXE)
    (base / "game.cfg").write_bytes(config(f"{saves}\\"))
    for name in ("a-pad1.sav", "reference-start.sav"):
        (saves / name).write_bytes(save_bytes(MEMBERS))
    return base, saves


def tree(folder):
    return {p.relative_to(folder).as_posix(): (p.read_bytes(), p.stat().st_mtime_ns)
            for p in folder.rglob("*") if p.is_file()}


def test_a_copy_gets_its_own_save_folder(shared, tmp_path):
    base, saves = shared
    before, target = (tree(base), tree(saves)), tmp_path / "game"
    for _ in range(2):  # a second sync starts from the same files again
        rig.sync_copy(base, target)
        assert (target / "game.cfg").read_bytes() == config(".\\saves\\")
        assert tree(target / "saves") == tree(saves)
        (target / "saves" / "made.sav").write_bytes(b"left by a run")
    assert (tree(base), tree(saves)) == before
    rig_saves.check_own(target)


@pytest.mark.parametrize("bad, why", [
    (lambda s: config(f"{s}\\", size=534), "535 bytes"),
    (lambda s: config(f"{s}\\", magic=1), "magic"),
    (lambda s: config(f"{s}\\", tail=b"x"), "after the folder"),
    (lambda s: config("x" * 260), "ends"),
    (lambda s: config(f"{s}-gone\\"), "no saves"),
])
def test_a_config_that_is_not_as_expected_is_not_patched(shared, tmp_path, bad, why):
    base, saves = shared
    (base / "game.cfg").write_bytes(bad(saves))
    with pytest.raises(rig.RigError, match=why):
        rig.sync_copy(base, tmp_path / "game")


@pytest.mark.parametrize("folder", (None, "..\\shared-saves\\"))
@needs_windows
def test_a_run_refuses_a_save_folder_outside_its_copy(shared, tmp_path, monkeypatch, folder):
    base, saves = shared
    if folder:
        (base / "game.cfg").write_bytes(config(folder))
    monkeypatch.setattr(rig, "install_shim", lambda game_dir: pytest.fail("the run started"))
    with pytest.raises(rig.RigError, match="outside"):
        rig.run(base, [], tmp_path / "out", "t", expected_sha256=env.digest(base / "cm0102.exe"))


def test_a_run_reports_the_saves_it_can_load(shared, tmp_path, monkeypatch):
    base, saves = shared
    target = tmp_path / "game"
    rig.sync_copy(base, target)
    monkeypatch.setattr(rig, "install_shim", lambda game_dir: {})
    monkeypatch.setattr(rig, "_run_in", lambda *a, **kw: kw["saves"])
    got = rig.run(target, [], tmp_path / "out", "t", alias_root=None,
                  expected_sha256=env.digest(target / "cm0102.exe"))
    assert got == {name: env.digest(saves / name) for name in ("a-pad1.sav", "reference-start.sav")}


def test_a_run_records_its_input_alike_for_the_original_and_a_hybrid(shared, tmp_path, monkeypatch):
    base, saves = shared
    steps = tmp_path / "steps.json"
    steps.write_text("[]")
    monkeypatch.setattr(rig, "install_shim", lambda game_dir: (game_dir / "ddraw.dll").write_bytes(b"d") and {})
    monkeypatch.setattr(rig, "_run_in", lambda *a, **kw: kw["inputs"])
    (tmp_path / "other.exe").write_bytes(b"hybrid")

    def inputs(name, exe=None, **options):
        target = tmp_path / name
        rig.sync_copy(base, target, exe)
        return rig.run(target, [], tmp_path / "out", "t", alias_root=None, steps_file=steps,
                       expected_sha256=env.digest(target / "cm0102.exe"), **options)

    original = inputs("game-original")
    assert {"base", "saves", "steps", "pins", "shim", "controls", "options"} <= set(original)
    assert inputs("game-hybrid", tmp_path / "other.exe") == original
    assert inputs("game-original") == original  # a folder a run already used, synced again
    assert inputs("game-original", calls_per_ms=2) != original
    (base / "data.dat").write_bytes(b"another database")
    assert inputs("game-original")["base"] != original["base"]


def test_the_reference_key_follows_the_saves_a_run_loads(shared, tmp_path):
    base, saves = shared
    steps = tmp_path / "steps.json"
    steps.write_text("[]")
    first = rig.reference_key(base, steps, None)
    assert first["controls"] == 6 and set(first["saves"]) == {"a-pad1.sav", "reference-start.sav"}
    (saves / "a-pad1.sav").write_bytes(save_bytes(MEMBERS[:1]))
    assert rig.reference_key(base, steps, None)["key"] != first["key"]


def test_only_what_a_run_saved_counts_in_its_own_folder(shared, tmp_path):
    base, saves = shared
    target = tmp_path / "game"
    rig.sync_copy(base, target)
    assert rig_saves.written(base, target) == {}
    (target / "saves" / "reference-start.sav").write_bytes(save_bytes(MEMBERS[:1]))
    assert list(rig_saves.written(base, target)) == ["saves/reference-start.sav"]


def test_expect_save_takes_a_bare_name_for_a_save_in_the_folder(tmp_path):
    (tmp_path / "saves").mkdir()
    game = SavingGame(tmp_path, [(2, "saves/end.sav", save_bytes(MEMBERS))])
    assert play(game, [{"expect_save": "end.sav"}])[0]["save"]["name"] == "saves/end.sav"


def test_a_mask_can_be_made_from_the_save_folders_of_two_runs(shared, tmp_path, monkeypatch):
    monkeypatch.setattr(env, "TARGET_SHA256", hashlib.sha256(ORIGINAL_EXE).hexdigest())
    base, _ = shared
    for tag in ("one", "two"):
        rig.sync_copy(base, tmp_path / tag)
    copies = [tmp_path / "one/saves/a-pad1.sav", tmp_path / "two/saves/a-pad1.sav"]
    with pytest.raises(rig_saves.SaveError, match="run report"):
        rig_saves.make_mask(copies)  # copies of the input saves: no run wrote them
    for path in copies:
        report(path.parent.parent, path.read_bytes())
    assert rig_saves.make_mask(copies)["ranges"] == []


def sha_of(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


AFTER = {"after_save": {"save": "end.sav", "by": "first.json"}}
RELOADED = {"expect_date": "2001-07-14"}  # the fake game's "c200d107"


def own_save(tmp_path, data=None, name="end.sav") -> dict:
    """A save in the game folder's save folder, and what the earlier leg recorded for it."""
    data = save_bytes(MEMBERS) if data is None else data
    (tmp_path / "saves").mkdir(exist_ok=True)
    (tmp_path / "saves" / name).write_bytes(data)
    return {f"saves/{name}": sha_of(data)}


def test_after_save_passes_on_the_very_file_and_checks_it_again_once_loaded(tmp_path):
    earlier = own_save(tmp_path)
    (tmp_path / "end.sav").write_bytes(b"the base folder's, beside the executable")
    rows = play(SavingGame(tmp_path), [AFTER, RELOADED, RELOADED], earlier=earlier)
    expected = {"name": "saves/end.sav", "sha256": earlier["saves/end.sav"]}
    assert rows[0]["loads"] == expected and rows[1]["loaded_still"] == expected
    assert "loaded_still" not in rows[2] and "save" not in rows[0]  # that key says which saves this run wrote


@pytest.mark.parametrize("after", (None, {}, {"saves/end.sav": "0" * 64}, {"saves/other.sav": "0" * 64}))
def test_after_save_fails_on_any_other_file(tmp_path, after):
    own_save(tmp_path)
    with pytest.raises(rig.RigError, match="end.sav"):
        play(SavingGame(tmp_path), [AFTER, RELOADED], earlier=after)


def test_after_save_fails_without_the_file(tmp_path):
    with pytest.raises(rig.RigError, match="end.sav"):
        play(SavingGame(tmp_path), [AFTER, RELOADED], earlier={"saves/end.sav": "0" * 64})


def test_after_save_fails_on_a_save_outside_the_save_folder(tmp_path):
    data = save_bytes(MEMBERS)
    (tmp_path / "end.sav").write_bytes(data)
    with pytest.raises(rig.RigError, match="save folder"):
        play(SavingGame(tmp_path), [AFTER, RELOADED], earlier={"end.sav": sha_of(data)})


@pytest.mark.parametrize("other", ("a-pad1.sav", "older.sav"))
def test_after_save_needs_it_to_be_the_only_save_the_game_can_list(tmp_path, other):
    earlier = own_save(tmp_path)
    (tmp_path / "saves" / other).write_bytes(save_bytes(MEMBERS))
    with pytest.raises(rig.RigError, match=other):
        play(SavingGame(tmp_path), [AFTER, RELOADED], earlier=earlier)


@pytest.mark.parametrize("change", ("content", "another"))
def test_a_save_folder_changed_before_the_loaded_game_is_checked_fails(tmp_path, change):
    earlier = own_save(tmp_path)
    name = "end.sav" if change == "content" else "new.sav"
    data = save_bytes(changed(MEMBERS, "club.dat", 3))
    game = SavingGame(tmp_path, [(5, f"saves/{name}", data)])
    with pytest.raises(rig.RigError, match=name):
        play(game, [AFTER, {"wait": 10}, RELOADED], earlier=earlier)


@pytest.mark.parametrize("steps", (
    [{"wait": 1}, AFTER, RELOADED],
    [AFTER],
    [{"after_save": "end.sav"}, RELOADED],
    [{"after_save": {"save": "end.txt", "by": "first.json"}}, RELOADED],
    [{"after_save": {"save": "end.sav", "by": "../first.json"}}, RELOADED],
    [{"after_save": {"save": "end.sav"}}, RELOADED],
    [{"after_save": None}, RELOADED]))
def test_after_save_is_the_first_step_names_its_leg_and_is_checked_again_later(steps):
    with pytest.raises(rig.RigError, match="after_save"):
        rig.check_steps(steps)


def test_after_save_is_refused_through_listen(tmp_path):
    class Listening(SavingGame):
        sent = [[AFTER], [{"end": True}]]
        replies: list = []

        def commands(self):
            return self.sent.pop(0) if self.sent else []

        def reply(self, row):
            self.replies.append(row)

    rows = play(Listening(tmp_path), [{"listen": 100}], earlier=own_save(tmp_path))
    assert "through listen" in Listening.replies[0]["refused"] and "loads" not in rows[0]


def test_a_run_that_needs_an_earlier_leg_refuses_to_start_without_it(tmp_path):
    with pytest.raises(rig.RigError, match="--after"):
        rig.run(tmp_path, [AFTER, RELOADED], tmp_path / "out", "t", steps_file=tmp_path / "second.json")


def test_after_is_refused_for_a_scenario_that_plays_on_from_no_save(tmp_path):
    with pytest.raises(rig.RigError, match="after_save"):
        rig.run(tmp_path, [{"wait": 1}], tmp_path / "out", "t", after=tmp_path / "run-save.json")


FIRST = [{"wait": 1}, {"expect_save": "end.sav"}]
SAVED = {"name": "saves/end.sav", "sha256": "a"}


def first_leg(tmp_path, *, rows=None, scenario=None, inputs=None, **top):
    """The steps file of a first leg and the report of a good run of it, changed by the arguments."""
    leg = tmp_path / "first.json"
    leg.write_text(json.dumps(FIRST), encoding="utf-8")
    rows = [{"done": FIRST[0]}, {"done": FIRST[1], "save": SAVED}] if rows is None else rows
    report = {"faults": [], "rig": {"inputs": {"steps": env.digest(leg)} if inputs is None else inputs},
              "scenario": {"log": rows, **(scenario or {})}, **top}
    path = tmp_path / "run-save.json"
    path.write_text(json.dumps(report), encoding="utf-8")
    return path, leg


def test_saved_by_reads_the_saves_of_a_completed_first_leg(tmp_path):
    assert rig.saved_by(*first_leg(tmp_path)) == {"saves/end.sav": "a"}


@pytest.mark.parametrize("change", (
    {"inputs": {"steps": "0" * 64}},
    {"inputs": {}},
    {"rig": {"inputs": None}},
    {"scenario": {"error": "failed"}},
    {"scenario": {"dialogs": ["a box"]}},
    {"faults": [{"code": "0xc0000005"}]},
    {"faults": None},
    {"rows": [{"done": FIRST[0]}]},
    {"rows": [{"done": {"wait": 2}}, {"done": FIRST[1], "save": SAVED}]},
    {"rows": [{"done": FIRST[0]}, {"stopped": "game stopped during the step", "at": FIRST[1], "save": SAVED}]},
    {"rows": [{"done": FIRST[0], "save": SAVED}, {"done": FIRST[1]}]},
    {"rows": []}))
def test_saved_by_refuses_anything_but_a_completed_run_of_that_leg(tmp_path, change):
    with pytest.raises(rig.RigError):
        rig.saved_by(*first_leg(tmp_path, **change))


def test_saved_by_refuses_a_missing_report_or_leg(tmp_path):
    report, leg = first_leg(tmp_path)
    for paths in ((tmp_path / "none.json", leg), (report, tmp_path / "none.json")):
        with pytest.raises(rig.RigError):
            rig.saved_by(*paths)


def test_expect_date_passes_on_its_date_and_fails_on_any_other(tmp_path):
    play(SavingGame(tmp_path), [RELOADED])
    with pytest.raises(rig.RigError, match="2001-07-17"):
        play(SavingGame(tmp_path), [{"expect_date": "2001-07-17"}])
    with pytest.raises(rig.RigError, match="expect_date"):
        rig.check_steps([{"expect_date": "17 Jul"}])


def scenario(name: str) -> list[dict]:
    return json.loads((Path(rig.__file__).parent / "rig_scenarios" / name).read_text(encoding="utf-8"))


def test_the_reload_route_proves_that_it_plays_the_save_just_made():
    save, reload = scenario("save-game.json"), scenario("reload.json")
    rig.check_steps(save), rig.check_steps(reload)
    assert save[-2] == {"expect_save": "reference-start.sav"}
    assert reload[0] == {"after_save": {"save": "reference-start.sav", "by": "save-game.json"}}
    loaded = reload.index({"expect_date": "2001-07-17"})
    # with one save in the folder the File box starts empty: the row has to be clicked before Ok
    assert reload[:loaded].index({"click": [445, 257]}) < reload[:loaded].index({"click": [704, 573]})
    bid = next(i for i, step in enumerate(reload) if step == {"click": [360, 133]})
    assert loaded < bid
    # the route's last stall ends at a greyed button; only the date tells that from a stop without progress
    assert reload[-2:] == [{"expect_date": "2001-07-19"}, {"shot": "end"}]


# the flags byte of a contract that fn_004cda70 takes from its stack: one bit of it is stale at some offsets
CONTRACTS = [("contract.dat", bytes([2]) * 200)]
def pin_row(va, esp_disp, value, size, hits=7):
    return {"va": va, "esp_disp": esp_disp, "value": value, "size": size, "hits": hits}


CATALOGUE = (pin_row("0x005ce830", "0x70", "0x0", 4), pin_row("0x006c9cd3", "0x6", "0xc0", 1))


def proof_pins(value="0x40", disp="0x6d", size=1, hits=7, catalogue=CATALOGUE):
    """The pin rows of a proof run: the compared runs' catalogue and the one pin that sets or clears the bit."""
    return (*catalogue, pin_row("0x004cdaa0", disp, value, size, hits))


SET = proof_pins()                  # the run report of an original whose pin set that byte to 0x40


def contracts(*at, value=b"B"):
    members = CONTRACTS
    for offset in at:
        members = changed(members, "contract.dat", offset, value)
    return save_bytes(members)


def stale_mask(write, one, *proofs):
    originals = [write("o1", one, pins=CATALOGUE), write("o2", one, pins=CATALOGUE)]
    pinned = [write(f"pin{i}", data, inputs=INPUTS | {"pins": f"other{i}"}, pins=proof_pins(("0x40", "0x0")[i]))
              for i, data in enumerate(proofs)]
    return originals[0], rig_saves.make_mask(originals, stale_bit=pinned)


def test_the_stale_contract_bit_may_differ_only_where_a_pinned_run_shows_it(write):
    first, mask = stale_mask(write, contracts(), contracts(5, 9))
    assert [(row["block"], row["offset"], row["bit"]) for row in mask["stale_bits"]] == \
        [("contract.dat", 5, 0x40), ("contract.dat", 9, 0x40)]
    got = rig_saves.compare(first, write("h", contracts(5), exe=b"hybrid"), mask=mask)
    assert got["verdict"] == "match-with-mask" and got["stale_bit_differing_bytes"] == 1
    for wrong in (contracts(7), contracts(5, value=b"C"), contracts(5, value=b"\x00")):
        assert rig_saves.compare(first, write("h", wrong, exe=b"hybrid"), mask=mask)["verdict"] == "differs"


def test_a_bit_set_in_the_original_needs_the_run_that_clears_it(write):
    one, hybrid = contracts(11), contracts()
    first, mask = stale_mask(write, one, contracts(5, 11))
    assert rig_saves.compare(first, write("h", hybrid, exe=b"hybrid"), mask=mask)["verdict"] == "differs"
    first, mask = stale_mask(write, one, contracts(5, 11), contracts())      # set, then cleared
    assert [row["offset"] for row in mask["stale_bits"]] == [5, 11]
    assert rig_saves.compare(first, write("h", hybrid, exe=b"hybrid"), mask=mask)["verdict"] == "match-with-mask"


@pytest.mark.parametrize("proofs, inputs, pins", (
    ((contracts(5, value=b"C"),), {}, SET),                   # the pin changed more than the bit
    ((contracts(5), contracts(9)), {}, SET),                  # the second run does not clear what the first set
    ((contracts(5),), {"seed": 2}, SET),                      # another input than the originals'
    ((contracts(5),), {}, proof_pins(hits=0)),                # the pin never fired
    ((contracts(5),), {}, ()),
    ((contracts(5),), {}, CATALOGUE),                         # no pin of the bit at all
    ((contracts(5),), {}, proof_pins(disp="0x6e")),           # another stack byte
    ((contracts(5),), {}, proof_pins(size=4)),
    ((contracts(5),), {}, proof_pins(value="0x0")),           # the first proof sets the bit
    ((contracts(5), contracts()), {}, SET),                   # the second one clears it
    ((contracts(5),), {}, proof_pins(catalogue=CATALOGUE[:1])),
    ((contracts(5),), {}, proof_pins(catalogue=(CATALOGUE[0], pin_row("0x006c9cd3", "0x6", "0x1", 1)))),
    ((contracts(5),), {}, proof_pins(catalogue=(*CATALOGUE, pin_row("0x004cda99", "0x6e", "0x0", 4)))),
))
def test_a_proof_of_a_stale_bit_that_does_not_show_it_is_refused(write, proofs, inputs, pins):
    originals = [write("o1", contracts(), pins=CATALOGUE), write("o2", contracts(), pins=CATALOGUE)]
    pinned = [write(f"pin{i}", data, inputs=INPUTS | {"pins": "other"} | inputs, pins=pins)
              for i, data in enumerate(proofs)]
    with pytest.raises(rig_saves.SaveError):
        rig_saves.make_mask(originals, stale_bit=pinned)


# --- the hybrid starts from the save it wrote itself --------------------------------------------------------------

def save_config(folder=".\\saves\\"):
    data = bytearray(rig_saves.CFG_BYTES)
    struct.pack_into("<I", data, 0, rig_saves.CFG_MAGIC)
    data[rig_saves.FOLDER_AT:rig_saves.FOLDER_AT + len(folder)] = folder.encode()
    return bytes(data)


def inputs_of(game):
    return {**INPUTS, "base": rig.folder_digest(game, ("cm0102.exe", "ddraw.dll")), "saves": rig_saves.digests(game)}


def part_two_launcher(tmp_path, writes):
    """A stand-in for `cmre rig run` that records its game folder's digests as a real run does, then saves."""
    for tag, data in writes.items():
        (tmp_path / f"{tag}.save").write_bytes(data)
    script = tmp_path / "fake_run2.py"
    script.write_text(
        "import hashlib, json, struct, sys\nfrom pathlib import Path\n"
        f"sys.path.insert(0, {str(Path(rig.__file__).parents[1])!r})\nfrom cmre import rig, rig_saves\n"
        "game, out, tag = Path(sys.argv[1]), Path(sys.argv[sys.argv.index('--out') + 1]), "
        "sys.argv[sys.argv.index('--tag') + 1]\n"
        f"inputs = dict({INPUTS!r}, base=rig.folder_digest(game, ('cm0102.exe', 'ddraw.dll')),"
        " saves=rig_saves.digests(game))\n"
        "(out / f'loaded-{tag}.sav').write_bytes((game / 'saves' / 'start.sav').read_bytes())\n"
        f"data = (Path({str(tmp_path)!r}) / f'{{tag}}.save').read_bytes()\n"
        "(game / 'saves' / 'end.sav').write_bytes(data)\n"
        "wrote = [{'save': {'sha256': hashlib.sha256(data).hexdigest()}}]\n"
        "(out / f'trace-{tag}.bin').write_bytes(struct.pack('<4I', 0x006eb53c, 20, 1, 2) * 3)\n"
        "exe = hashlib.sha256((game / 'cm0102.exe').read_bytes()).hexdigest()\n"
        "(out / f'run-{tag}.json').write_text(json.dumps({'exe_sha256': exe, 'outcome': {'kind': 'deadline'},"
        " 'faults': [], 'scenario': {'log': wrote, 'dialogs': []}, 'rig': {'draws': 3, 'draws_lost': 0,"
        " 'draws_complete': True, 'inputs': inputs}}))\n", encoding="utf-8")
    return [sys.executable, str(script)]


@pytest.fixture
def two_parts(parity_dirs, tmp_path, monkeypatch, write):
    """Part 1 is done: its two originals and its hybrid wrote start.sav (the hybrid's differs in a byte the mask
    holds). The base folder of part 2 holds original-1's save."""
    monkeypatch.setattr(env, "ROOT", env.ROOT)
    base, built, steps, out = parity_dirs
    one, mine = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "club.dat", 3))
    saves = {}
    for tag, data, exe in (("original-1", one, ORIGINAL_EXE), ("original-2", mine, ORIGINAL_EXE),
                           ("hybrid", mine, b"hybrid!!")):
        game = tmp_path / "part1" / f"game-{tag}"
        (game / "saves").mkdir(parents=True)
        (game / "cm0102.exe").write_bytes(exe)
        (game / "saves" / "start.sav").write_bytes(data)
        report(game, data)
        path = game.parent / f"run-{tag}.json"
        path.write_text(json.dumps({**json.loads(path.read_text()), "exe_sha256": hashlib.sha256(exe).hexdigest()}))
        saves[tag] = game / "saves" / "start.sav"
    mask = tmp_path / "part1-mask.json"
    mask.write_text(json.dumps(rig_saves.make_mask([saves["original-1"], saves["original-2"]])))
    (base / "start.sav").unlink()
    (base / "saves").mkdir()
    (base / "saves" / "start.sav").write_bytes(one)
    (base / "game.cfg").write_bytes(save_config())
    return base, built, steps, out, saves, mask


def test_parity_hybrid_starts_from_its_own_save_and_says_so(two_parts, tmp_path, write):
    base, built, steps, out, saves, mask = two_parts
    end, mine = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "general.dat", 7))
    inputs = inputs_of(base)
    final = tmp_path / "mask2.json"
    final.write_text(json.dumps(rig_saves.make_mask([write("m1", end, inputs=inputs), write("m2", mine, inputs=inputs)])))
    got = rig.parity(base, steps, out, hybrid_dir=built, save_mask=final, hybrid_save=saves["hybrid"],
                     hybrid_save_mask=mask,
                     launcher=part_two_launcher(tmp_path, {"original-1": end, "original-2": end, "hybrid": mine}))
    assert got["verdict"] == "match"
    assert [c["verdict"] for c in got["saves"]["comparisons"]] == ["identical", "match-with-mask"], got["saves"]
    assert (out / "loaded-hybrid.sav").read_bytes() == saves["hybrid"].read_bytes()
    assert (out / "loaded-original-2.sav").read_bytes() == saves["original-1"].read_bytes()
    named = json.loads((out / "parity.json").read_text())["hybrid_save"]
    assert named["sha256"] == env.digest(saves["hybrid"]) and named["original_sha256"] == env.digest(saves["original-1"])
    assert named["verdict"] == "match-with-mask" and named["name"] == "start.sav"


@pytest.mark.parametrize("broken, message", (
    ("differs outside the mask", "does not match the original's"),
    ("not the originals' start", "originals do not load"),
    ("another build wrote it", "another build"),
    ("copied in, no run wrote it", "does not match the original's"),
    ("no mask", "needs a mask"),
))
def test_parity_refuses_a_hybrid_start_save(two_parts, tmp_path, broken, message):
    base, built, steps, out, saves, mask = two_parts
    if broken == "differs outside the mask":
        other = save_bytes(changed(MEMBERS, "general.dat", 9))
        saves["hybrid"].write_bytes(other)
        path = saves["hybrid"].parents[2] / "run-hybrid.json"
        wrote_by = json.loads(path.read_text())["exe_sha256"]
        report(saves["hybrid"].parents[1], other)
        path.write_text(json.dumps({**json.loads(path.read_text()), "exe_sha256": wrote_by}))
    elif broken == "not the originals' start":
        (base / "saves" / "start.sav").write_bytes(save_bytes(changed(MEMBERS, "club.dat", 5)))
    elif broken == "another build wrote it":
        (built / "cm0102.exe").write_bytes(b"newer!!!")
    elif broken == "copied in, no run wrote it":
        saves["hybrid"].write_bytes(save_bytes(changed(MEMBERS, "club.dat", 3, b"?")))
    with pytest.raises(rig.RigError, match=message):
        rig.parity(base, steps, out, hybrid_dir=built, hybrid_save=saves["hybrid"],
                   hybrid_save_mask=None if broken == "no mask" else mask,
                   launcher=part_two_launcher(tmp_path, {}))
    assert not out.exists() or not list(out.glob("run-*.json"))


# --- the hybrid alone, after its originals ran (rig reference) ----------------------------------------------------

def test_parity_of_the_hybrid_alone_compares_its_save_with_the_kept_originals(two_parts, tmp_path, write):
    base, built, steps, out, saves, mask = two_parts
    end, mine = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "general.dat", 7))
    inputs = inputs_of(base)
    final = tmp_path / "mask2.json"
    final.write_text(json.dumps(rig_saves.make_mask([write("m1", end, inputs=inputs), write("m2", mine, inputs=inputs)])))
    kept = tmp_path / "kept"
    rig.parity(base, steps, kept, save_mask=final,
               launcher=part_two_launcher(tmp_path, {"original-1": end, "original-2": end}))
    alone = tmp_path / "alone-part1"
    (alone / "game-hybrid" / "saves").mkdir(parents=True)
    for name in ("cm0102.exe", "saves/start.sav"):
        (alone / "game-hybrid" / name).write_bytes((saves["hybrid"].parents[1] / name).read_bytes())
    (alone / "run-hybrid.json").write_bytes((saves["hybrid"].parents[2] / "run-hybrid.json").read_bytes())
    got = rig.parity(base, steps, out, hybrid_dir=built, originals=0, save_mask=final,
                     hybrid_save=alone / "game-hybrid" / "saves" / "start.sav", hybrid_save_mask=mask,
                     hybrid_save_original=saves["original-1"], kept_originals=kept,
                     launcher=part_two_launcher(tmp_path, {"hybrid": mine}))
    assert [(c["against"], c["verdict"]) for c in got["saves"]["comparisons"]] == [("hybrid", "match-with-mask")], got
    assert got["kept_originals"] == str(kept.resolve())
    assert got["hybrid_save"]["original"] == str(saves["original-1"].resolve())


def test_parity_of_the_hybrid_alone_fails_on_a_save_unlike_the_kept_originals(two_parts, tmp_path):
    base, built, steps, out, saves, mask = two_parts
    end = save_bytes(MEMBERS)
    kept = tmp_path / "kept"
    rig.parity(base, steps, kept, launcher=part_two_launcher(tmp_path, {"original-1": end, "original-2": end}))
    got = rig.parity(base, steps, out, hybrid_dir=built, originals=0, kept_originals=kept,
                     launcher=part_two_launcher(tmp_path, {"hybrid": save_bytes(changed(MEMBERS, "club.dat", 9))}))
    assert got["saves"]["verdict"] == "differs" and not rig_saves.passed(got)


@pytest.mark.parametrize("originals, kept, message", (
    (2, True, "only with --originals 0"),
    (0, False, "no kept original"),
))
def test_parity_refuses_kept_originals_it_cannot_use(parity_dirs, tmp_path, originals, kept, message):
    base, built, steps, out = parity_dirs
    folder = tmp_path / "kept"
    if kept:
        (folder / "game-original-1").mkdir(parents=True)
    with pytest.raises(rig.RigError, match=message):
        rig.parity(base, steps, out, hybrid_dir=built, originals=originals, kept_originals=folder,
                   launcher=launcher(tmp_path, {}))


def season_records(member, at=None):
    """A two-record file of season history as fn_0086a800 (type 0) and fn_0086b0b0 (type 1) leave it: the date, the
    type and the club set, the rest stack leftovers; the staff file's record also holds a staff id. `at`: a byte of
    the first record to change."""
    size, kind_at = {"staff history.tmp": (57, 12), "club history.tmp": (53, 8)}[member]
    data = bytearray()
    for kind, link in ((0, size), (1, -1)):
        record = bytearray([0x5c]) * size
        record[:kind_at + 5] = bytes(kind_at) + bytes((kind,)) + b"\x55\x01\x00\x00"
        record[-4:] = struct.pack("<i", link)
        data += record
    if at is not None:
        data[at] ^= 0x01
    return save_bytes([(member, bytes(data))])


@pytest.mark.parametrize("member, at, verdict", (
    ("staff history.tmp", 16, "differs"), ("staff history.tmp", 17, "match-with-mask"),
    ("staff history.tmp", 52, "match-with-mask"), ("staff history.tmp", 53, "differs"),
    ("staff history.tmp", 57 + 16, "differs"), ("staff history.tmp", 57 + 17, "match-with-mask"),
    ("club history.tmp", 12, "differs"), ("club history.tmp", 13, "match-with-mask"),
    ("club history.tmp", 48, "match-with-mask"), ("club history.tmp", 49, "differs"),
    ("club history.tmp", 53 + 12, "differs"), ("club history.tmp", 53 + 13, "match-with-mask"),
))
def test_a_season_record_excuses_only_what_its_writers_leave_unset(write, member, at, verdict):
    assert masked_compare(write, season_records(member), season_records(member, at))["verdict"] == verdict


@pytest.mark.parametrize("member", ("staff history.tmp", "club history.tmp"))
def test_a_record_of_another_type_keeps_the_bytes_compared(write, member):
    size, kind_at = {"staff history.tmp": (57, 12), "club history.tmp": (53, 8)}[member]

    def other(data):
        saved = rig_saves.Save(data).member(0)
        return save_bytes([(member, saved[:kind_at] + b"\x63" + saved[kind_at + 1:])])
    one, changed_byte = other(season_records(member)), other(season_records(member, size - 8))
    assert masked_compare(write, one, changed_byte)["verdict"] == "differs"


def one_type_record(member, kind, at=None):
    """A record of one history type in a two-record file; `at`: a byte of the first record to change."""
    size, kind_at = {"staff history.tmp": (57, 12), "club history.tmp": (53, 8)}[member]
    data = bytearray()
    for link in (size, -1):
        record = bytearray([0x5c]) * size
        record[:kind_at + 1] = bytes(kind_at) + bytes((kind,))
        record[-4:] = struct.pack("<i", link)
        data += record
    if at is not None:
        data[at] ^= 0x01
    return save_bytes([(member, bytes(data))])


# the last byte each writer stores, the first and last it leaves unset, and the link
@pytest.mark.parametrize("member, kind, first_unset", (
    ("staff history.tmp", 2, 17), ("staff history.tmp", 150, 17), ("staff history.tmp", 151, 33),
    ("club history.tmp", 2, 13), ("club history.tmp", 150, 29),
))
def test_a_match_record_excuses_only_what_its_writer_leaves_unset(write, member, kind, first_unset):
    size = {"staff history.tmp": 57, "club history.tmp": 53}[member]
    for start in (0, size):
        for at, verdict in ((first_unset - 1, "differs"), (first_unset, "match-with-mask"),
                            (size - 5, "match-with-mask"), (size - 4, "differs")):
            got = masked_compare(write, one_type_record(member, kind), one_type_record(member, kind, start + at))
            assert got["verdict"] == verdict, (start, at)


def test_a_club_record_of_type_151_keeps_the_bytes_compared(write):
    one, other = one_type_record("club history.tmp", 151), one_type_record("club history.tmp", 151, 48)
    assert masked_compare(write, one, other)["verdict"] == "differs"


def match_record(player, at=None):
    """One match record of 3,450 bytes: two teams of twenty player entries of 73 bytes, each starting with the
    player's id. `player`: the id of the entry under test (team 1, entry 16); `at`: its byte to change."""
    data = bytearray([0x5c]) * 3450
    entry = 0x11f + 0x625 + 0x71 + 16 * 0x49
    data[entry:entry + 4] = struct.pack("<i", player)
    if at is not None:
        data[entry + at] ^= 0x01
    return save_bytes([("match_stats_matches.tmp", bytes(data))])


@pytest.mark.parametrize("at, verdict", (
    (0, "differs"), (3, "differs"), (4, "match-with-mask"), (6, "match-with-mask"), (19, "match-with-mask"),
    (20, "differs"), (27, "differs"), (28, "differs"), (30, "differs"), (31, "match-with-mask"),
    (72, "match-with-mask"), (73, "differs"),
))
def test_an_empty_player_entry_excuses_only_what_nothing_stores(write, at, verdict):
    assert masked_compare(write, match_record(-1), match_record(-1, at))["verdict"] == verdict


@pytest.mark.parametrize("at", (4, 6, 19, 31, 72))
def test_a_filled_player_entry_keeps_every_byte_compared(write, at):
    assert masked_compare(write, match_record(7), match_record(7, at))["verdict"] == "differs"


def test_a_match_file_of_another_record_size_is_not_excused(write):
    def longer(data):
        return save_bytes([("match_stats_matches.tmp", rig_saves.Save(data).member(0) + b"\x00")])
    one, other = longer(match_record(-1)), longer(match_record(-1, 6))
    assert masked_compare(write, one, other)["verdict"] == "differs"


# the first byte each writer leaves unset (from the storing instructions)
STAFF_TYPES = {5: 17, 8: 17, 9: 17, 50: 25, 52: 29, 100: 45, 102: 29}
CLUB_TYPES = {8: 13, 9: 13}
# read from their writers, but no two runs of the original have been seen to differ there, so nothing is excused
UNSEEN = (*(("staff history.tmp", kind) for kind in (6, 7, 10, 51, 53, 101, 103, 104, 105, 106)),
          ("club history.tmp", 5))


@pytest.mark.parametrize("member, kind, first_unset", (
    *(("staff history.tmp", kind, first) for kind, first in STAFF_TYPES.items()),
    *(("club history.tmp", kind, first) for kind, first in CLUB_TYPES.items()),
))
def test_every_read_history_type_excuses_only_what_is_never_set(write, member, kind, first_unset):
    size = {"staff history.tmp": 57, "club history.tmp": 53}[member]
    for at, verdict in ((first_unset - 1, "differs"), (first_unset, "match-with-mask"), (size - 5, "match-with-mask"),
                        (size - 4, "differs")):
        got = masked_compare(write, one_type_record(member, kind), one_type_record(member, kind, at))
        assert got["verdict"] == verdict, at


@pytest.mark.parametrize("member, kind", UNSEEN)
def test_a_type_with_no_place_in_two_originals_excuses_nothing(write, member, kind):
    got = masked_compare(write, one_type_record(member, kind), one_type_record(member, kind, 46))
    assert got["verdict"] == "differs"


# --- bytes carried from the saves the two games started from -----------------------------------------------------

def history_record(ident=7, value=0x10, extra=0x20):
    """One 57-byte staff record of a type with no rule: every byte of it is compared."""
    record = bytearray(57)
    record[0], record[12], record[20], record[30], record[53:] = ident, 99, value, extra, b"\xff" * 4
    return bytes(record)


def contract(value):
    data = bytearray(200)
    data[10:14], data[10 + 0x35] = struct.pack("<I", 8686), value
    return bytes(data)


def played(seconds):
    data = bytearray(rig_saves.BLOCK_AT + rig_saves.BLOCK_BYTES)
    struct.pack_into("<I", data, rig_saves.BLOCK_AT + rig_saves.PLAYED_AT, seconds)
    return bytes(data)


def pieces(record=history_record(), bit=0x02, seconds=100):
    return save_bytes([("staff history.tmp", record), ("contract.dat", contract(bit)),
                       ("general.dat", played(seconds))])


def carried_compare(write, start_original, start_ours, end_original, end_ours, *, other_original=None,
                    loaded=None, ours_loaded=None):
    """`loaded`, `ours_loaded`: the starting save each run's report says its game held, when not the one given."""
    start_mask = rig_saves.make_mask([write("s1", start_original), write("s2", other_original or start_ours)])
    held = {**INPUTS, "saves": {"start.sav": hashlib.sha256(loaded or start_original).hexdigest()}}
    ours = {**INPUTS, "saves": {"start.sav": hashlib.sha256(ours_loaded or start_ours).hexdigest()}}
    mask = rig_saves.make_mask([write("e1", end_original, inputs=held), write("e2", end_original, inputs=held)])
    start = (write("so", start_original, name="start.sav"), write("sh", start_ours, exe=b"hybrid", name="start.sav"),
             start_mask)
    end = write("eh", end_ours, exe=b"hybrid", inputs=ours)
    stands = {end.parent.resolve(): ({"saves": ours["saves"]}, {"saves": held["saves"]})}
    return rig_saves.compare(write("eo", end_original, inputs=held), end, mask=mask, start=start, stands=stands)


START = pieces(), pieces(history_record(value=0x11), bit=0x42, seconds=103)


def test_bytes_carried_from_the_starting_saves_pass_and_are_named(write):
    end = pieces(seconds=500), pieces(history_record(value=0x11), bit=0x42, seconds=503)
    got = carried_compare(write, *START, *end)
    assert got["verdict"] == "match-with-mask", got
    assert [(row["block"], row["offset"]) for row in got["carried"]] == [
        ("staff history.tmp", 20), ("contract.dat", 10 + 0x35)]
    assert got["contract_bit"] == [{"offset": 10 + 0x35, "record_at": 10, "id_a": 8686, "id_b": 8686,
                                    "how": "carried"}]
    assert got["clock_differing_bytes"] == 1


@pytest.mark.parametrize("original, ours", (
    ({}, {"record": history_record(value=0x12), "bit": 0x42}),               # ours changed
    ({"record": history_record(value=0x12)}, {"record": history_record(value=0x11), "bit": 0x42}),  # theirs did
    ({}, {"record": history_record(value=0x11, extra=0x21), "bit": 0x42}),   # equal at the start, not at the end
    ({"record": history_record(ident=8)}, {"record": history_record(ident=8, value=0x11), "bit": 0x42}),  # another record
    ({}, {"record": history_record(value=0x11), "bit": 0x43}),               # more than the one bit
    ({}, {"record": history_record(value=0x11), "bit": 0x42, "seconds": 504}),  # play time drifted
    ({}, {"record": history_record(value=0x11), "bit": 0x42, "seconds": 500}),  # play time equal, 3 s apart at start
))
def test_a_byte_that_is_not_carried_unchanged_fails(write, original, ours):
    end_original = pieces(**{"seconds": 500, **original})
    end_ours = pieces(**{"seconds": 503, **ours})
    assert carried_compare(write, *START, end_original, end_ours)["verdict"] == "differs"


def test_a_carried_contract_byte_may_differ_in_the_one_bit_only(write):
    start = pieces(), pieces(bit=0x03, seconds=103)
    got = carried_compare(write, *start, pieces(seconds=500), pieces(bit=0x03, seconds=503))
    assert got["verdict"] == "differs"


def test_nothing_is_carried_from_starting_saves_that_do_not_match(write):
    start_ours = pieces(history_record(value=0x11), bit=0x42, seconds=103)
    got = carried_compare(write, pieces(), start_ours, pieces(seconds=500),
                          pieces(history_record(value=0x11), bit=0x42, seconds=503), other_original=pieces())
    assert got["verdict"] == "differs" and "starting saves" in got["reason"]


def changed_contract(bit, *, first=8686, other=0):
    """`contract(bit)` with the record's first dword, and a byte further on in it, as given."""
    data = bytearray(contract(bit))
    data[10:14], data[10 + 0x50] = struct.pack("<I", first), other
    return bytes(data)


def part_end(record, data, seconds):
    return save_bytes([("staff history.tmp", record), ("contract.dat", data), ("general.dat", played(seconds))])


def carried_end(write, original, ours):
    return carried_compare(write, *START, part_end(history_record(), original, 500),
                           part_end(history_record(value=0x11), ours, 503))


def test_a_contract_that_both_games_changed_alike_still_carries_its_flag(write):
    got = carried_end(write, changed_contract(0x02, first=0xffffffff, other=0xff),
                      changed_contract(0x42, first=0xffffffff, other=0xff))
    assert got["verdict"] == "match-with-mask", got
    assert [row["how"] for row in got["contract_bit"]] == ["carried"]


@pytest.mark.parametrize("original, ours", (
    (changed_contract(0x02), changed_contract(0x42, other=1)),      # another byte of the record differs
    (changed_contract(0x02), changed_contract(0x42, first=9999)),
    (changed_contract(0x02), changed_contract(0x02)),               # the flag changed on one side
    (changed_contract(0x42), changed_contract(0x42)),
    (changed_contract(0x02), changed_contract(0x43)),               # another bit of the flag byte
))
def test_a_contract_flag_is_carried_only_in_records_equal_apart_from_it(write, original, ours):
    got = carried_end(write, original, ours)
    if original[10 + 0x35] == ours[10 + 0x35]:                     # no difference left, but not the carried one
        assert got["carried"] == [row for row in got["carried"] if row["block"] != "contract.dat"]
    else:
        assert got["verdict"] == "differs", got


@pytest.mark.parametrize("start_ours", (changed_contract(0x42, other=1), changed_contract(0x43)))
def test_no_contract_flag_is_carried_from_records_that_differed_in_more_at_the_start(write, start_ours):
    start = part_end(history_record(), contract(0x02), 100), part_end(history_record(), start_ours, 103)
    got = carried_compare(write, *start, part_end(history_record(), contract(0x02), 500),
                          part_end(history_record(), start_ours, 503))
    assert got["verdict"] == "differs", got


def test_nothing_is_carried_in_a_member_whose_records_are_not_known(write):
    def whole(first, seconds):
        return save_bytes([("club.dat", bytes([first]) + b"x" * 40), ("general.dat", played(seconds))])
    got = carried_compare(write, whole(1, 100), whole(2, 103), whole(1, 500), whole(2, 503))
    assert got["verdict"] == "differs"


def test_parity_of_part_two_allows_what_part_one_already_allowed(two_parts, tmp_path, write, capsys, monkeypatch):
    base, built, steps, out, saves, mask = two_parts
    monkeypatch.setitem(rig_saves.CARRIED_RECORDS, "club.dat", (1, 0))     # the stand-in save's one member
    end, mine = save_bytes(MEMBERS), save_bytes(changed(MEMBERS, "club.dat", 3))
    inputs = inputs_of(base)
    final = tmp_path / "mask2.json"
    final.write_text(json.dumps(rig_saves.make_mask([write("m1", end, inputs=inputs), write("m2", end, inputs=inputs)])))
    got = rig.parity(base, steps, out, hybrid_dir=built, save_mask=final, hybrid_save=saves["hybrid"],
                     hybrid_save_mask=mask,
                     launcher=part_two_launcher(tmp_path, {"original-1": end, "original-2": end, "hybrid": mine}))
    against_ours = [c for c in got["saves"]["comparisons"] if c["against"] == "hybrid"]
    assert got["verdict"] == "match" and against_ours[0]["verdict"] == "match-with-mask", got["saves"]
    assert [(row["block"], row["offset"]) for row in against_ours[0]["carried"]] == [("club.dat", 3)]
    named = ["rig", "savecmp", str(out / "game-original-1" / "saves" / "start.sav"),
             str(out / "game-hybrid" / "saves" / "start.sav"), "--mask", str(final),
             "--hybrid-save", str(saves["hybrid"]), "--hybrid-save-original", str(saves["original-1"]),
             "--hybrid-save-mask", str(mask)]
    assert cli.main(named) == 2                      # the base folder is needed too
    capsys.readouterr()
    assert cli.main([*named, "--base", str(base)]) == 0
    assert json.loads(capsys.readouterr().out)["carried"][0]["block"] == "club.dat"
    assert cli.main(named[:6]) == 1                  # without the starting saves it is another input


# --- review r1 --------------------------------------------------------------------------------------------------

@pytest.mark.parametrize("which", ("loaded", "ours_loaded"))
def test_each_starting_save_must_be_the_one_its_run_loaded(write, which):
    end = pieces(seconds=500), pieces(history_record(value=0x11), bit=0x42, seconds=503)
    assert carried_compare(write, *START, *end)["verdict"] == "match-with-mask"
    got = carried_compare(write, *START, *end, **{which: pieces(seconds=99)})
    assert got["verdict"] == "differs" and "did not start from" in got["reason"], got


def test_an_entry_empty_for_the_mask_but_filled_in_the_compared_saves_is_compared(write):
    mask = rig_saves.make_mask([write("m1", match_record(-1)), write("m2", match_record(-1))])
    got = rig_saves.compare(write("m1", match_record(7)), write("h", match_record(7, 5), exe=b"hybrid"), mask=mask)
    assert got["verdict"] == "differs", got


@pytest.mark.parametrize("member", ("staff history.tmp", "club history.tmp"))
def test_a_history_type_is_read_from_the_compared_saves(write, member):
    one = one_type_record(member, 8)
    mask = rig_saves.make_mask([write("m1", one), write("m2", one)])
    got = rig_saves.compare(write("m1", one_type_record(member, 100)),
                            write("h", one_type_record(member, 100, 20), exe=b"hybrid"), mask=mask)
    assert got["verdict"] == "differs", got


def test_a_string_end_is_read_from_the_compared_saves(write):
    def general(text):
        data = bytearray(rig_saves.BLOCK_AT + rig_saves.BLOCK_BYTES)
        data[rig_saves.BLOCK_AT:rig_saves.BLOCK_AT + len(text)] = text
        return save_bytes([("general.dat", bytes(data))])
    short = general(b"A")
    mask = rig_saves.make_mask([write("m1", short), write("m2", short)])
    got = rig_saves.compare(write("m1", general(b"ABCDEF")), write("h", general(b"ABCXEF"), exe=b"hybrid"), mask=mask)
    assert got["verdict"] == "differs", got


@pytest.mark.parametrize("rules", (None, "other"))
def test_a_mask_written_by_other_rules_is_refused(write, rules):
    one = save_bytes(MEMBERS)
    mask = rig_saves.make_mask([write("m1", one), write("m2", one)])
    mask.pop("rules", None)
    if rules:
        mask["rules"] = rules
    got = rig_saves.compare(write("m1", one), write("h", one, exe=b"hybrid"), mask=mask)
    assert got["verdict"] == "differs" and "other rules" in got["reason"], got


@pytest.mark.parametrize("damage", ("exe", "report"))
def test_parity_refuses_kept_runs_that_were_not_of_the_pinned_original(two_parts, tmp_path, damage):
    base, built, steps, out, saves, mask = two_parts
    end = save_bytes(MEMBERS)
    kept = tmp_path / "kept"
    rig.parity(base, steps, kept, launcher=part_two_launcher(tmp_path, {"original-1": end, "original-2": end}))
    if damage == "exe":
        (kept / "game-original-1" / "cm0102.exe").write_bytes(b"hybrid")
    else:
        report_path = kept / "run-original-1.json"
        read = json.loads(report_path.read_text())
        report_path.write_text(json.dumps({**read, "exe_sha256": hashlib.sha256(b"hybrid").hexdigest()}))
    with pytest.raises(rig.RigError, match="pinned original"):
        rig.parity(base, steps, out, hybrid_dir=built, originals=0, kept_originals=kept,
                   launcher=part_two_launcher(tmp_path, {"hybrid": end}))


def linked(member, records):
    """A history file of these records, each linked to the next."""
    data = bytearray()
    for n, record in enumerate(records):
        link = -1 if n == len(records) - 1 else (n + 1) * len(record)
        data += record[:-4] + struct.pack("<i", link)
    return bytes(data)


def plain(member, ident, value):
    """A record of a type with no rule (or a match record): `ident` names it, `value` is a byte further on."""
    size = {"staff history.tmp": 57, "club history.tmp": 53, "match_stats_matches.tmp": 3450}[member]
    record = bytearray(size)
    record[0], record[30] = ident, value
    if member != "match_stats_matches.tmp":
        record[{"staff history.tmp": 12, "club history.tmp": 8}[member]] = 99
    return bytes(record)


def filed(member, rows):
    records = [plain(member, *row) for row in rows]
    data = b"".join(records) if member == "match_stats_matches.tmp" else linked(member, records)
    return save_bytes([(member, data), ("general.dat", played(100))])


@pytest.mark.parametrize("member", ("club history.tmp", "match_stats_matches.tmp"))
@pytest.mark.parametrize("end_original, end_ours, verdict", (
    ([(1, 0), (2, 5)], [(1, 0), (2, 6)], "match-with-mask"),     # carried
    ([(1, 0), (2, 5)], [(1, 0), (2, 7)], "differs"),             # changed on one side
    ([(9, 0), (1, 5)], [(9, 0), (1, 6)], "differs"),             # one record inserted before, one removed
))
def test_carried_bytes_of_club_history_and_match_records(write, member, end_original, end_ours, verdict):
    start = filed(member, [(1, 0), (2, 5)]), filed(member, [(1, 0), (2, 6)])
    got = carried_compare(write, *start, filed(member, end_original), filed(member, end_ours))
    assert got["verdict"] == verdict, got
