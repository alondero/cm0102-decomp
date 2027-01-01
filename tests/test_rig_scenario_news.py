"""The made-up messages of the scenarios give the game all that it reads for them."""
import json
from pathlib import Path

import pytest

SCENARIOS = Path(__file__).resolve().parents[1] / "cmre" / "rig_scenarios"
BAN, WHY, HAS_MATCH, MATCH = 2002, 10, 23, 11       # the type, and fields: what the ban is for, whether a match follows, how many fields that has


def bans():
    for path in sorted(SCENARIOS.glob("*.json")):
        for step in json.loads(path.read_text(encoding="utf-8")):
            for kind, *fields in (step.get("news") or [] if isinstance(step, dict) else []):
                if kind == BAN:
                    yield path.stem, fields + [0] * (50 - len(fields)), len(fields)


@pytest.mark.parametrize("name", sorted({name for name, _, _ in bans()}))
def test_a_ban_for_something_in_a_match_says_which(name):
    """Without it fn_005576e0 prints two clubs that nobody has set: the original showed what lay on the stack (world-appeal, 1 January 2027)."""
    for scenario, fields, given in bans():
        if scenario == name and fields[WHY] in (1, 2, 3):
            assert fields[HAS_MATCH] == 1 and given >= HAS_MATCH + 1 + MATCH, fields[:given]
