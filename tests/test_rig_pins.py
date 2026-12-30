"""The rows of pins-more.json, read as they stand: these rules hold on a machine without the game, an emulator or Windows as well."""
import collections
import json
from pathlib import Path

FOLDER = Path(__file__).resolve().parents[1] / "cmre/rig_scenarios"


def faults(shared: list[dict], more: list[dict]) -> list[str]:
    """An instruction may have several rows, so that a new scenario leaves the recordings of the others valid. A scenario gets one of
    them at most, none beside a pin that all scenarios have, and rows that are not forced give the same value at the same place."""
    out, usual, told = [], {int(pin["va"], 16) for pin in shared}, collections.defaultdict(set)
    for (scenario, va), n in collections.Counter((name, int(pin["va"], 16)) for pin in more for name in pin["scenarios"]).items():
        if n > 1 or va in usual:
            out.append(f"{scenario} has more than one pin at 0x{va:08x}")
    for pin in more:
        if not pin["scenarios"] or not pin.get("why", "").strip():
            out.append(f"the pin at {pin['va']} names no scenario or no reason")
        if not pin.get("forced"):
            place = {key: value if key in ("into", "when") else int(str(value), 0) for key, value in ({"size": 4} | pin).items() if key not in ("scenarios", "why")}
            told[place["va"]].add(json.dumps(place, sort_keys=True))
    return out + [f"the rows at 0x{va:08x} disagree" for va, rows in told.items() if len(rows) > 1]


def test_each_scenario_gets_one_pin_for_an_instruction_and_all_get_the_same_one():
    shared, more = (json.loads((FOLDER / name).read_text(encoding="utf-8")) for name in ("pins-play.json", "pins-more.json"))
    assert shared and more and faults(shared, more) == []


def test_rows_that_collide_or_disagree_are_told():
    one = {"va": "0x00401000", "esp_disp": "0x10", "value": "0", "scenarios": ["days"], "why": "seen"}
    year = one | {"scenarios": ["year"]}
    assert faults([], [one, year | {"value": "0x0", "size": 4}]) == []
    assert faults([], [one, one]) == ["days has more than one pin at 0x00401000"]
    assert faults([one], [year]) == ["year has more than one pin at 0x00401000"]
    assert faults([], [one, year | {"value": "7"}]) == ["the rows at 0x00401000 disagree"]
    assert faults([], [one, year | {"value": "7", "forced": True}]) == []
    assert faults([], [one | {"why": " "}]) == ["the pin at 0x00401000 names no scenario or no reason"]
