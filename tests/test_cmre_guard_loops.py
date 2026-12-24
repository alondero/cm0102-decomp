"""The guard and shell loops: a loop over a literal list has known targets, every other loop stays unknown."""
import os

import pytest

from cmre import coordination, env, guard

ROOT = str(env.ROOT).replace("\\", "/")
OUT = "S=C:/tmp/scratch; "


@pytest.fixture
def lease(tmp_path, monkeypatch):
    path = tmp_path / "command.lock"
    monkeypatch.setenv("CMRE_COORDINATION_PATH", str(path))
    with coordination.lock(path):
        yield path


# The shapes that were refused during full checks on 2026-12-23 and 2026-12-24.
@pytest.mark.parametrize("command", [
    OUT + "for c in 8a9301a 391b83e; do timeout 50 py -3.13 $S/x87/draft.py $c > $S/x87/8f-$c.txt 2>&1; done; ls $S | head",
    OUT + "for i in 1 2 3; do py -3.13 -m pytest tests/x.py > $S/obs_$i.log 2>&1; done",
    OUT + "for n in 0 1 2; do (py -3.13 $S/late.py $n > $S/obs/l3_$n.txt 2>&1) & done; wait; cat $S/obs/l3_0.txt",
    OUT + "for i in 0 1 2; do (timeout 2400 py -3.13 $S/trans.py $i 3 45 > $S/tr$i.log 2>&1 &); done; sleep 170; cat $S/tr?.log",
    "cd C:/tmp/lane/match; for f in minus room zero; do : > .cache/$f.txt; done; rm -f .cache/loopdone",
    "for d in C:/tmp/a C:/tmp/b\ndo\n  echo x > ${d}/note.txt\ndone",
    "for a in 1 2; do for b in x y; do echo > C:/tmp/$a-$b.txt; done; done",
    "for f in one two; do echo x > docs/$f.md; done",
])
def test_a_loop_over_a_literal_list_outside_the_engine_is_allowed(lease, command):
    assert guard.decide("Bash", {"command": command}, ROOT)[0] == "allow"


@pytest.mark.parametrize("command", [
    # one of the values lands in the engine
    "for f in docs cmre; do echo x > $f/new.py; done",
    "for f in cli hybrid; do echo x > cmre/$f.py; done",
    "for f in a ../../cmre/cli; do echo x > docs/agent/$f.py; done",
    # the list is not literal
    "for f in $(cat list.txt); do echo x > C:/tmp/$f; done",
    "for f in `cat list.txt`; do echo x > C:/tmp/$f; done",
    "for f in C:/tmp/*; do echo x > $f; done",
    "for f in $LIST; do echo x > C:/tmp/$f; done",
    "for f in {a,b}; do echo x > C:/tmp/$f; done",
    "for f in \"a b\"; do echo x > C:/tmp/$f; done",
    "for f in a ~/x; do echo x > $f; done",
    "for f; do echo x > C:/tmp/$f; done",
    # used before the loop, or the loop's variable is a name of the environment
    "echo x > $f/new.py; for f in C:/tmp; do :; done",
    "for CMRE_LOOP_TEST in cmre; do echo x > $CMRE_LOOP_TEST/new.py; done",
    # changed inside the loop
    "for f in a b; do f=../cmre/cli.py; echo x > C:/tmp/$f; done",
    "S=C:/tmp; for f in a b; do echo x > $S/$f.py; S=cmre; done",
    "S=C:/tmp; for f in a b; do echo x > $S/$f.py; S=$(cat where); done",
    "S=C:/tmp; for f in a b; do echo x > $S/$f.py; T=1 S=cmre; done",
    "S=C:/tmp; for f in a b; do echo x > $S/$f.py; S+=/../../cmre; done",
    "S=C:/tmp; for f in a b; do echo x > $S/$f.py; export S=cmre; done",
    # the value holds between do and its done only: the loop may run in a shell of its own (review, round 2)
    "f=cmre; for f in C:/tmp; do echo $f; done & echo x > $f/new.py",
    "f=cmre; for f in C:/tmp; do echo $f; done | cat; echo x > $f/new.py",
    "f=cmre; (for f in C:/tmp; do echo $f; done); echo x > $f/new.py",
    "f=cmre; (for f in C:/tmp; do echo $f; done); echo x > $f/new.py; for g in a; do echo $g; done",
    "(for f in C:/tmp/; do echo $f; done); echo x > ${f}cmre/new.py",
    # a value as the command word: it is no assignment, and may be a command that changes something (review, round 2)
    "S=cmre; for x in S=C:/tmp; do :; $x; echo x > $S/new.py; done",
    "S=cmre; for x in S; do $x=C:/tmp; echo x > $S/new.py; done",
    "S=cmre; for x in S=C:/tmp; do T=1 $x; echo x > $S/new.py; done",
    "S=cmre; for x in S=C:/tmp; do if $x; then :; fi; echo x > $S/new.py; done",
    "S=cmre; for x in S=C:/tmp; do \"$x\"; echo x > $S/new.py; done",
    "S=C:/tmp; for x in export; do $x S=cmre; echo x > $S/$x.py; done",
    # a value next to a redirection does not change where the redirection begins (review, round 2)
    "for f in x-; do echo result$f>cmre/new.py; done",
    "for f in x=; do echo result${f}>>cmre/new.py; done",
    "for f in x-; do echo \"result$f\">cmre/new.py; done",
    # an assignment with a redirection, before or behind it (review, round 1)
    "S=C:/tmp; for f in a b; do S=cmre >/dev/null; echo x > $S/$f.py; done",
    "S=C:/tmp; for f in a b; do S=cmre 2>/dev/null; echo x > $S/$f.py; done",
    "S=C:/tmp; for f in a b; do S=cmre T=1 2>&1; echo x > $S/$f.py; done",
    "S=C:/tmp; for f in a b; do S=cmre <list.txt; echo x > $S/$f.py; done",
    "S=C:/tmp; for f in a b; do >/dev/null S=cmre; echo x > $S/$f.py; done",
    "S=C:/tmp; for f in a b; do 2>&1 S=cmre; echo x > $S/$f.py; done",
    "for f in a b; do read f; echo x > C:/tmp/$f; done",
    "for f in a b; do eval $CHANGE; echo x > C:/tmp/$f; done",
    "for f in a b; do . ./names.sh; echo x > C:/tmp/$f; done",
    "for f in a b; do printf -v f %s cmre; echo x > C:/tmp/$f; done",
    "for f in a b; do ((f++)); echo x > C:/tmp/$f; done",
    "for f in 1 2; do : $((f=7)); echo x > C:/tmp/$f; done",
    "S=C:/tmp; for f in a b; do : ${S:=cmre}; echo x > $S/$f; done",
    "cd docs; for f in a b; do echo x > $f.py; cd ../cmre; done",
    "cd docs; for f in a b; do echo x > $f.py; pushd ../cmre; done",
    # the same name in an inner loop
    "for f in a; do for f in cmre; do :; done; echo x > $f/new.py; done",
    "for f in a; do echo x > $f/new.py; for f in cmre; do :; done; done",
    # an operator on the variable is not worked out
    "for f in a/cmre; do echo x > ${f#a/}/new.py; done",
])
def test_every_other_loop_stays_refused(lease, monkeypatch, command):
    monkeypatch.setenv("CMRE_LOOP_TEST", "C:/tmp")
    assert "f" not in os.environ
    assert guard.decide("Bash", {"command": command}, ROOT)[0] == "deny"


def test_a_very_large_product_of_loops_is_not_worked_out(lease):
    many = " ".join(str(n) for n in range(40))
    command = f"for a in {many}; do for b in {many}; do echo > C:/tmp/$a-$b; done; done"
    assert guard.decide("Bash", {"command": command}, ROOT)[0] == "deny"


@pytest.mark.parametrize("command", [
    "cd /tmp\npython - 2>/dev/null <<'EOF' || py -3.13 - <<'EOF2'\nEOF\nprint(1)\nEOF2",
    "export A=1; H=x\npython3 script.py",
    "ls\n  python -c 1",
])
def test_a_bare_python_on_a_later_line_is_refused(command):
    verdict, reason = guard.decide("Bash", {"command": command}, ROOT)
    assert verdict == "deny" and "py -3.13" in reason


@pytest.mark.parametrize("command", [
    "cat > C:/tmp/note.txt <<'EOF'\npython is the name of the language\nEOF",
    "git commit -F - <<'E'\nmatch: x\n\npython scripts run twice\nE",
    "ls\npy -3.13 script.py",
    "cat <<'EOF-1'\npython is data\nEOF-1",  # review, round 2
    "cat <<END.txt\npython is data\nEND.txt",
])
def test_the_word_in_a_here_document_or_the_launcher_is_no_bare_python(command):
    assert guard.decide("Bash", {"command": command}, ROOT)[0] == "allow"
