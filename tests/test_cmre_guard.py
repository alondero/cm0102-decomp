"""PreToolUse guard: protected paths, generated records and interpreter choice."""
import json
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

import pytest

from cmre import env

GUARD = env.ROOT / "cmre" / "guard.py"


def decide(tool, **tool_input):
    p = subprocess.run([sys.executable, str(GUARD)], input=json.dumps({"tool_name": tool, "tool_input": tool_input}),
                       capture_output=True, text=True, cwd=env.ROOT)
    if p.returncode == 2:
        return "deny", p.stderr
    if p.stdout.strip():
        return json.loads(p.stdout)["hookSpecificOutput"]["permissionDecision"], p.stdout
    return "allow", ""


@pytest.mark.parametrize("path", [
    "CM0102/Game/cm0102.exe",
    (env.ROOT / "CM0102/Original-3.9.60/data/x").as_posix(),
    "CM0102/InstallMedia/CM0102.iso",
    "recovery/ledger/fn_00450a70.json",
    "recovery/lifted/fn_00450a70.S",
    "recovery/blocked/fn_00450a70.json",
    "recovery/coverage-policy/fn_00450a70.json",
    "recovery/date/ledger.json",
    "recovery/lang/cm_lang.c",
    "recovery/registry.json",
    "docs/STATUS.md",
])
def test_protected_paths_are_denied(path):
    assert decide("Write", file_path=path, content="x")[0] == "deny"
    assert decide("Edit", file_path=path, old_string="a", new_string="b")[0] == "deny"


@pytest.mark.skipif(sys.platform != "win32", reason="directory junctions")
def test_protected_paths_stay_protected_through_a_linked_asset_folder(tmp_path, monkeypatch):
    """A clone that links the local CM0102 folder must not resolve its way out of policy."""
    import _winapi
    from cmre import guard

    clone, assets = tmp_path / "clone", tmp_path / "assets"
    (assets / "Game").mkdir(parents=True)
    clone.mkdir()
    _winapi.CreateJunction(str(assets), str(clone / "CM0102"))
    monkeypatch.setattr(guard, "ROOT", clone)
    for path in (clone / "CM0102/Game/cm0102.exe", "CM0102/Game/cm0102.exe"):
        monkeypatch.chdir(clone)
        assert guard.decide("Write", {"file_path": str(path), "content": "x"})[0] == "deny"


@pytest.mark.parametrize("path", ["recovery/hints/fn_00450a70.json", "recovery/c/fn_00450a70.c", "docs/agent/notes.md"])
def test_agent_work_paths_are_allowed(path):
    assert decide("Write", file_path=path, content="x")[0] == "allow"


@pytest.mark.parametrize("path", ["cmre/difftest.py", "tests/test_cmre_guard.py", "pytest.ini"])
def test_engineering_edits_are_allowed_without_a_prompt(tmp_path, monkeypatch, path):
    # ADR 0011: agents decide engineering changes; review and tests are the control, not a prompt.
    monkeypatch.setenv('CMRE_COORDINATION_PATH', str(tmp_path / 'command.lock'))
    assert decide("Edit", file_path=path, old_string="a", new_string="b")[0] == "allow"


def decide_with_lease(lease_path, tool, **tool_input):
    """Guard verdict with the coordination lease at `lease_path` (the writer's lock file)."""
    hook_env = dict(os.environ, CMRE_COORDINATION_PATH=str(lease_path))
    p = subprocess.run([sys.executable, str(GUARD)], input=json.dumps({"tool_name": tool, "tool_input": tool_input}),
                       capture_output=True, text=True, cwd=env.ROOT, env=hook_env)
    return ("deny" if p.returncode == 2 else "ask" if p.stdout.strip() else "allow"), p.stderr


def test_cmre_edit_message_names_the_active_writer(tmp_path):
    # A running revalidation or batch holds this lease for its whole life. Editing the
    # code it executes would change comparisons mid-run (see docs/agent/PLAYBOOK.md).
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        verdict, reason = decide_with_lease(lease, "Edit", file_path="cmre/difftest.py", old_string="a", new_string="b")
    assert verdict == "deny", reason
    assert "writer" in reason.lower()


@pytest.mark.parametrize("path", ["cmre/validation.py", "cmre/session_evidence.py"])
def test_any_cmre_edit_is_denied_while_a_writer_holds_the_lease(tmp_path, path):
    # Pool workers import validation.py and others at start, so non-harness edits are unsafe too.
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        assert decide_with_lease(lease, "Write", file_path=path, content="x")[0] == "deny"


# The checkout root as Git Bash writes it (/d/a/repo), wherever the tests run.
_BASH_ROOT = "/" + str(env.ROOT)[0].lower() + str(env.ROOT)[2:].replace(chr(92), "/")


@pytest.mark.parametrize("tool, command", [
    ("Bash", "sed -i 's/a/b/' cmre/callee_abi.py"),
    ("Bash", f"cd {_BASH_ROOT} && sed -i 's/a/b/' cmre/callee_abi.py"),
    ("Bash", "echo x > cmre/new_module.py"),
    ("Bash", "cat a.txt >> cmre\\cli.py"),
    ("PowerShell", "Set-Content -Path cmre/cli.py -Value x"),
    ("PowerShell", "'x' | Out-File cmre\\hybrid.py"),
    # Re-review 2026-12-05: quoted paths, Windows case, writes after cd, copies.
    ("Bash", "sed -i s/a/b/ \"cmre/hybrid.py\""),
    ("Bash", "echo x > \"cmre/x.py\""),
    ("PowerShell", "Set-Content -Path CMRE\\hybrid.py -Value x"),
    ("Bash", "cd cmre && sed -i s/a/b/ hybrid.py"),
    ("PowerShell", "Set-Location cmre; 'x' | Out-File hybrid.py"),
    ("Bash", "cp /tmp/new.py cmre/hybrid.py"),
    ("PowerShell", "Copy-Item C:\\tmp\\new.py cmre\\hybrid.py"),
    ("Bash", "echo x | tee cmre/hybrid.py"),
    # Review round 3: unnormalised paths, tree-wide Git writes, Windows copy tools, recursive removes.
    ("Bash", "sed -i s/a/b/ docs/../cmre/hybrid.py"),
    ("Bash", "cd docs && cd ../cmre && sed -i s/a/b/ hybrid.py"),
    ("Bash", "git reset --hard"),
    ("Bash", "git restore ."),
    ("Bash", "git checkout -- ."),
    ("Bash", "git checkout main"),
    ("Bash", "git switch other-branch"),
    ("Bash", "git stash"),
    ("Bash", "git clean -fdx"),
    ("Bash", "git pull"),
    ("PowerShell", "xcopy C:\\tmp\\src cmre /Y"),
    ("PowerShell", "robocopy C:\\tmp\\src cmre /E"),
    ("Bash", "rm -rf ."),
    ("Bash", "R=cmre && sed -i s/a/b/ $R/hybrid.py"),
    ("PowerShell", "$t = 'cmre\\hybrid.py'; Set-Content -Path $t -Value x"),
    ("Bash", "sed -i s/a/b/ $CMRE_GUARD_TEST_UNSET_VARIABLE/hybrid.py"),
    # Review round 4.
    ("Bash", "git worktree add cmre/wt"),
    ("Bash", "git checkout-index -f -a"),
    ("Bash", "git bisect start"),
    ("PowerShell", "Copy-Item -Dest cmre/hybrid.py C:/tmp/new.py"),
    # Review round 5.
    ("Bash", "cd cmre && pushd /tmp && popd && sed -i s/a/b/ hybrid.py"),
    ("PowerShell", "Set-Location cmre; Push-Location C:\\tmp; Pop-Location; Set-Content hybrid.py x"),
    ("Bash", "cd /tmp && git --git-dir=F:/x/.git --work-tree=" + str(env.ROOT).replace("\\", "/") + " reset --hard"),
    ("PowerShell", "Copy-Item C:/tmp/new.py -Dest:cmre/hybrid.py"),
    # Review round 6.
    ("Bash", "echo x &> cmre/hybrid.py"),
    ("Bash", "echo x &>> cmre/hybrid.py"),
    ("Bash", "cp -a /tmp/payload/. ."),
    ("Bash", "rsync -a /tmp/payload/ ."),
    ("Bash", "pushd /tmp && pushd && sed -i s/a/b/ cmre/hybrid.py"),
])
def test_shell_writes_into_cmre_are_denied_while_a_writer_holds_the_lease(tmp_path, tool, command):
    # 2026-12-05: an Edit was refused under the lease, then `sed -i` changed the same file.
    if os.name != "nt" and ("\\" in command or command.startswith("cd //")):
        pytest.skip("a Windows spelling: elsewhere it names another file")
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        verdict, reason = decide_with_lease(lease, tool, command=command)
    assert verdict == "deny", reason
    assert "writer" in reason.lower()


@pytest.mark.parametrize("command", ["sed -n 1,5p cmre/cli.py", "grep -n x cmre/cli.py > out.txt",
                                     "py -3.13 -m pytest tests/test_cmre_guard.py -q",
                                     "grep rm cmre/hybrid.py", "grep -n 'Out-File' cmre/guard.py",
                                     "cp cmre/hybrid.py /tmp/hybrid-copy.py",
                                     "cat <<'EOF'\nrm cmre/hybrid.py\nEOF",
                                     "git reset HEAD cmre/hybrid.py", "git restore --staged cmre/hybrid.py",
                                     "git stash list", "git status", "git diff cmre/",
                                     "robocopy cmre C:\\tmp\\backup /E", "git checkout -- docs/HISTORY.md",
                                     "R=CM0102/Runtime/x && mkdir -p $R && cp -r cmre $R/original",
                                     "git clean -n", "git clean --dry-run -d", "git restore -S cmre/hybrid.py",
                                     "rsync --dry-run /tmp/hybrid.py cmre/hybrid.py", "rsync -an /tmp/x/ cmre/",
                                     "cat <<'EOF'\r\nrm cmre/hybrid.py\r\nEOF",
                                     "$s = @'\r\nrm cmre/hybrid.py\r\n'@; $s | Out-Null"])
def test_shell_reads_of_cmre_are_allowed_while_a_writer_holds_the_lease(tmp_path, command):
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        assert decide_with_lease(lease, "Bash", command=command)[0] == "allow"


def test_relative_shell_writes_resolve_from_the_hook_cwd(monkeypatch):
    # Review round 3: the shell's directory need not be the checkout root.
    from cmre import guard
    monkeypatch.setattr(guard, "writer_active", lambda: True)
    assert guard.decide("Bash", {"command": "sed -i s/a/b/ hybrid.py"}, cwd=str(env.ROOT / "cmre"))[0] == "deny"
    assert guard.decide("Bash", {"command": "sed -i s/a/b/ cmre/x.py"}, cwd=str(env.ROOT / "docs"))[0] == "allow"
    assert guard.decide("Bash", {"command": "git reset --hard"}, cwd=str(env.ROOT.parent))[0] == "allow"
    assert guard.decide("Bash", {"command": "cd .. && git reset --hard"}, cwd=str(env.ROOT / "cmre"))[0] == "deny"
    # Review round 4: a cwd outside the checkout is still a place relative cd can leave.
    into = f"cd {env.ROOT.name} && sed -i s/a/b/ cmre/hybrid.py"
    assert guard.decide("Bash", {"command": into}, cwd=str(env.ROOT.parent))[0] == "deny"


def test_shell_writes_through_a_link_into_cmre_are_denied(tmp_path, monkeypatch):
    # Review round 4: relative paths were normalised lexically only.
    from cmre import guard
    monkeypatch.setattr(guard, "writer_active", lambda: True)
    link = tmp_path / "up"
    try:
        os.symlink(env.ROOT, link, target_is_directory=True)
    except OSError:
        pytest.skip("symbolic links need privileges on this host")
    assert guard.decide("Bash", {"command": "sed -i s/a/b/ up/cmre/hybrid.py"}, cwd=str(tmp_path))[0] == "deny"


IN_PLACE_EDITS = [
    "sed -i -e '/^x$/d' tests/a.py",
    "sed -i -e 's/a/b/' -e 's/c/d/' tests/a.py",
    "sed -i --expression='s/a/b/' tests/a.py",
    "sed -i --expression 's/a/b/' tests/a.py",
    "sed -i -ne 's/a/b/p' tests/a.py",
    "sed -i -es/a/b/ tests/a.py",
    "sed -i.bak -e 's/a/b/' tests/a.py",
    "sed -i --expr='s/a/b/' tests/a.py",
    "sed -i --expr 's/a/b/' tests/a.py",
    "sed -ie 's/a/b/' tests/a.py",
    "sed -i 's/a/b/' tests/a.py",
    "sed -i -e '/cmre/d' tests/a.py",
    "perl -i -pe 's/a/b/' tests/a.py",
    "perl -i -E 's/a/b/' tests/a.py",
]


@pytest.mark.parametrize("command", IN_PLACE_EDITS)
def test_in_place_script_is_not_a_written_path(command):
    from cmre import guard
    assert [raw for raw, _, _ in guard._shell_writes(command)] == ["tests/a.py"]


@pytest.mark.parametrize("command", IN_PLACE_EDITS)
def test_in_place_edit_of_a_non_engine_file_is_allowed_while_a_writer_holds_the_lease(monkeypatch, command):
    from cmre import guard
    monkeypatch.setattr(guard, "writer_active", lambda: True)
    assert guard.decide("Bash", {"command": command})[0] == "allow"


@pytest.mark.parametrize("command", [
    "sed -i -e 's/a/b/' cmre/x.py",
    "sed -i --expression 's/a/b/' cmre/x.py",
    "sed -i -f edit.sed cmre/x.py",
    "perl -i -pe 's/a/b/' cmre/x.py",
    "sed -i 's/a/b/' cmre/x.py",
])
def test_in_place_edit_of_engine_code_is_denied_while_a_writer_holds_the_lease(monkeypatch, command):
    from cmre import guard
    monkeypatch.setattr(guard, "writer_active", lambda: True)
    assert guard.decide("Bash", {"command": command})[0] == "deny"


IN_PLACE_CLUSTERS = [
    "sed -ni 's/a/b/' {file}",
    "sed -Ei 's/a/b/' {file}",
    "sed -ni -e 's/a/b/' {file}",
    "sed -ine 's/a/b/' {file}",
    "sed -i.bak -e 's/a/b/' {file}",
    "sed --in-place=.bak -e 's/a/b/' {file}",
    "sed --in-pl -e 's/a/b/' {file}",
    "perl -pi -e 's/a/b/' {file}",
    "perl -pi.bak -e 's/a/b/' {file}",
    "perl -i.bak -pe 's/a/b/' {file}",
    "perl -lpi -e 's/a/b/' {file}",
    "perl -Mstrict -pi -e 's/a/b/' {file}",
]
NO_IN_PLACE_FLAG = [
    "sed -n p {file}",
    "sed -n -e '1i foo' {file}",
    "sed -n -es/i/x/ {file}",
    "sed -n --line-length=80 p {file}",
    "sed -n --follow-symlinks p {file}",
    "perl -Mstrict -ne 'print' {file}",
    "perl -Iinc -ne 'print' {file}",
    "perl -lane 'print' {file}",
]


@pytest.mark.parametrize("form", IN_PLACE_CLUSTERS)
def test_in_place_cluster_writes_only_its_file(form):
    from cmre import guard
    assert [raw for raw, _, _ in guard._shell_writes(form.format(file="tests/a.py"))] == ["tests/a.py"]


@pytest.mark.parametrize("form", IN_PLACE_CLUSTERS)
def test_in_place_cluster_is_denied_for_engine_code_while_a_writer_holds_the_lease(tmp_path, form):
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        assert decide_with_lease(lease, "Bash", command=form.format(file="cmre/x.py"))[0] == "deny"


@pytest.mark.parametrize("form", NO_IN_PLACE_FLAG)
def test_options_without_an_in_place_flag_write_nothing(form):
    from cmre import guard
    assert guard._shell_writes(form.format(file="tests/a.py")) == []


@pytest.mark.parametrize("command, script", [
    ("sed -i -e 'w cmre/x.py' tests/a.py", "w cmre/x.py"),
    ("sed -n 'w cmre/x.py' tests/a.py", "w cmre/x.py"),
    ("sed -i 's/a/b/w cmre/x.py' tests/a.py", "s/a/b/w cmre/x.py"),
    ("sed -n -e 'W cmre/x.py' tests/a.py", "W cmre/x.py"),
])
def test_sed_write_command_reports_an_unknown_path(command, script):
    from cmre import guard
    assert (script, guard.UNKNOWN, False) in guard._shell_writes(command)


def test_sed_script_file_reports_an_unknown_path():
    from cmre import guard
    assert ("edit.sed", guard.UNKNOWN, False) in guard._shell_writes("sed -i -f edit.sed tests/a.py")


def test_sed_dash_e_takes_dash_i_as_its_script():
    from cmre import guard
    assert guard._shell_writes("sed -e -i cmre/x.py") == []


@pytest.mark.parametrize("path", ["c*/x.py", "c?/x.py", "[c]/x.py"])
def test_glob_paths_fail_closed(path):
    from cmre import guard
    assert guard._absolute(path, str(guard.ROOT)) == guard.UNKNOWN


@pytest.mark.parametrize("command", [
    "sed -i -e 'w cmre/x.py' tests/a.py",
    "sed -n 'w cmre/x.py' tests/a.py",
    "sed -i 's/a/b/w cmre/x.py' tests/a.py",
    "sed -i -e x c*/x.py",
    "sed -i -f edit.sed tests/a.py",
])
def test_unknown_sed_write_is_denied_while_a_writer_holds_the_lease(tmp_path, command):
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        verdict, reason = decide_with_lease(lease, "Bash", command=command)
    assert verdict == "deny", reason
    assert "writer" in reason.lower()


@pytest.mark.parametrize("command", [
    "perl -pi -e x CM0102/InstallMedia/x.bin",
    "sed -n 'w CM0102/InstallMedia/x.bin' tests/a.py",
    "perl -i -pe 'BEGIN { open F, chr(62) . q(CM0102/InstallMedia/x.bin) }' tests/a.py",
])
def test_writes_into_protected_assets_are_denied(command):
    assert decide("Bash", command=command)[0] == "deny"


# 2026-12-22: harmless commands were refused during a full check (guard-false-positive-20261222).
@pytest.mark.parametrize("script", [
    "/draws/,$p", "s/window/draw/g", "y/vwx/VWX/", "s|now|two words|", "3,9d; /west/d", "s/a\\/w/b/", "/^wait$/!d", "$!N;s/w\\n/x/",
    "s/^import capstone$/import ast\\nfrom pathlib import Path/; s/^from cmre import env$/from cmre import env, w/"])
def test_a_simple_sed_script_with_a_w_in_its_text_writes_nothing(script):
    from cmre import guard
    assert guard._shell_writes(f"sed -n '{script}' cmre/x.py") == []
    assert [raw for raw, _, _ in guard._shell_writes(f"sed -i '{script}' tests/a.py")] == ["tests/a.py"]


@pytest.mark.parametrize("script", [
    "/x/w cmre/x.py", "1,3w cmre/x.py", "s/a/b/gw cmre/x.py", "s/a/b/;w cmre/x.py", "/a/{w cmre/x.py\n}", "$W cmre/x.py",
    "s,a,b,w cmre/x.py", "s/a/b/pw cmre/x.py", "p;p;wcmre/x.py", "y/w/x/;w cmre/x.py", "s/a/\\/w cmre/x.py",
    "s/a/b/\nw cmre/x.py", "/a/!w cmre/x.py", "\\,a,w cmre/x.py", "a\\\nw", "y/a/b/w cmre/x.py",
    "x;/../s/../cmre/;s/[./]/p;s,a,b,;/w cmre/x"])      # review r1: a delimiter inside brackets ends nothing
def test_a_sed_script_that_may_write_a_file_still_fails_closed(script):
    from cmre import guard
    assert (script, guard.UNKNOWN, False) in guard._shell_writes(f"sed -n '{script}' tests/a.py")


@pytest.mark.parametrize("script", ["1e touch cmre/x.py", "s/a/touch cmre\\\/x.py/e", "s/a/b/ge", "/a/{e touch cmre/x.py\n}"])
def test_an_in_place_sed_script_that_may_run_a_command_fails_closed(script):
    from cmre import guard    # review r2: GNU sed's e command and flag
    assert (script, guard.UNKNOWN, False) in guard._shell_writes(f"sed --in-place '{script}' /tmp/in")
    assert guard._shell_writes("sed --in-place 's/one/three/' /tmp/in") == [("/tmp/in", None, False)]


def test_only_a_glob_in_a_folder_outside_the_checkout_is_known_to_miss_it(tmp_path):
    from cmre import guard
    root, outside = str(guard.ROOT), tmp_path.as_posix()
    assert guard._resolve(f"{outside}/*.log", root) is None
    assert guard._resolve("run-?.json", outside) is None
    assert guard._resolve("docs/agent/*.md", root) == "docs/agent/*.md"     # another folder of the checkout
    for path in ("*.py", f"{guard.ROOT.parent.as_posix()}/*", f"{guard.ROOT.as_posix()}/cm*",
                 f"{outside}/*/x.py", f"{outside}/.*", f"{outside}/$CMRE_UNSET/*"):
        assert guard._resolve(path, root) == guard.UNKNOWN, path
    assert guard._engine_write(guard._resolve("cmre/*.py", root), False)


@pytest.mark.parametrize("command", [
    "cat > /tmp/x.sh <<'E'\nrm -r CM0102/Game\nE\nbash /tmp/x.sh",       # a script may be run
    "bash <<'E'\nrm -r CM0102/Game\nE",
    "cat <<'E' | bash\nrm -r CM0102/Game\nE",
    "{\ncat <<'E'\nrm -r CM0102/Game\nE\n} | bash",
    "cat > /tmp/a.txt <<'E' | bash\nrm -r CM0102/Game\nE",
    "cat > /tmp/a.txt <<E\n$(rm -r CM0102/Game)\nE",                     # an unquoted document is expanded
    "bash -c \"$(cat <<'E'\nrm -r CM0102/Game\nE\n)\"",
    "X=$(cat <<'E'\nrm -r CM0102/Game\nE\n); eval \"$X\"",
    "cat > /tmp/a.txt <<'E'\nrm -r CM0102/Game\nE\nbash /tmp/a.txt",
    "mkdir -p /tmp/d && cat > /tmp/d/a.txt <<'E'\nrm -rf CM0102/Game\nE\ncat /tmp/d/*.txt | bash",      # review r1
    "cat > /tmp/d/a.txt <<'E'\nrm -rf CM0102/Game\nE\ncd /tmp/d; . ./a*",
    "cat > /tmp/d/a.txt <<'E'\nrm -rf CM0102/Game\nE\nfind /tmp/d -type f | xargs cat | sh",
    "cat > CM0102/Game/a.txt <<'E'\nx\nE",
    "cat > /tmp/a.txt <<'E'\nx\nE\nrm -r CM0102/Game",
    "cat > /tmp/a.txt <<'E' && rm -r CM0102/Game\nx\nE"])
def test_a_document_hides_no_command_on_protected_paths(command):
    assert decide("Bash", command=command)[0] == "deny"


READS = "cat > C:/tmp/iso.py <<'E'\nrun('CM0102/Game/cm0102.exe')\nE\n"


def test_a_python_file_that_names_the_game_does_not_colour_a_command_beside_it():
    """25 Dec 2026: a scratch script that read the game was refused because old scratch folders were removed in the same call."""
    assert decide("Bash", command=READS + "S=C:/tmp; rm -rf $S/old $S/mut\npy -3.13 $S/iso.py | tail -3")[0] == "allow"
    assert decide("Bash", command=READS.replace("<<'E'", "<<E") + "rm -rf C:/tmp/old")[0] == "deny"         # an unquoted document is expanded


SHORTENS = "cat > C:/tmp/iso.py <<'E'\nrows = []; run('CM0102/Game/cm0102.exe')\n{}\nE\npy -3.13 C:/tmp/iso.py"


@pytest.mark.parametrize("statement", ["del rows[:-50]", "rows.append(1); del rows[0]", "if x:\n    del rows[2:4]; y = 2"])
def test_python_that_shortens_a_list_deletes_no_file(statement):
    """27 Dec 2026: `del rows[:-50]` in a scratch script was taken for the shell's del."""
    assert decide("Bash", command=SHORTENS.format(statement))[0] == "allow"
    assert decide("Bash", command=SHORTENS.format(statement).replace("py -3.13", "bash"))[0] == "deny"
    assert decide("Bash", command=SHORTENS.format(statement) + "\nrm -r CM0102/Game")[0] == "deny"


@pytest.mark.parametrize("statement", [
    "os.system('del rows[0]')", "del CM0102/Game/x", "del cm0102.exe", "del rows[0] CM0102/Game", "del rows[0]; os.remove('x')",
    "s = 'rm x'; del rows[0]", 'os.system("""\ndel rows[0] & rm x""")', "del rows", "del rows[0], other[0]", "del rows[",
    # a shell that is given the text of a string (review, 27 Dec 2026)
    "subprocess.run(['powershell', '-Command', '''\ncd CM0102/Game\ndel rows[0, Data -Recurse -Force -Exclude b]\n'''])",
    "subprocess.run(['powershell', '-Command', '''\ncd CM0102/Game\ndel rows[0]\n'''])",
    "subprocess.run(['powershell', '-Command', 'cd CM0102/Game;\\\ndel rows[0];'])",
    # what is no list may be a file
    "db = shelve.open('CM0102/Game/x'); del db[key]", "rows = shelve.open('CM0102/Game/x'); del rows[key]",
    "with shelve.open('CM0102/Game/x') as rows:\n    del rows[0]", "for rows in books:\n    del rows[0]", "def f(rows):\n    del rows[0]",
    "from books import x as rows\ndel rows[0]", "import rows\ndel rows[0]", "from books import *\ndel rows[0]", "globals()['rows'] = db; del rows[0]",
    "try:\n    f()\nexcept E as rows:\n    del rows[0]", "match db:\n    case [*rows]:\n        del rows[0]", "def rows(): pass\ndel rows[0]",
    # what stands inside the brackets runs too
    "del rows[os.system('rm x') or 0]", "del rows[shutil.rmtree('CM0102/Game') or 0]", "x = '\r'; del rows[0]"])
def test_other_deletions_in_a_python_text_still_count(statement):
    assert decide("Bash", command=SHORTENS.format(statement))[0] == "deny"


@pytest.mark.parametrize("command", [
    READS + "rm -rf CM0102/Game", READS + "rm -rf $(cat C:/tmp/iso.py)", READS + "rm -rf `cat C:/tmp/iso.py`", READS + "xargs rm < C:/tmp/iso.py",
    READS + "while read f; do rm $f; done < C:/tmp/iso.py", READS + "rm -rf C:/tmp/old; bash C:/tmp/iso.py", READS + "rm -rf C:/tmp/old; . C:/tmp/iso.py",
    READS + "sed 's/run/rm/' C:/tmp/iso.py | sh; rm -rf C:/tmp/old", READS + "mapfile a < C:/tmp/iso.py; rm ${a[@]}",
    READS.replace("run(", "os.system('rm -r x'); run(") + "rm -rf C:/tmp/old", READS.replace(".py", ".txt") + "rm -rf C:/tmp/old",
    # what the program prints can name the target too (review, 25 Dec 2026)
    READS + 'py -3.13 C:/tmp/iso.py | while read f; do rm -rf "$f"; done', READS + "py -3.13 C:/tmp/iso.py | (read v; rm -rf $v)",
    READS + "py -3.13 C:/tmp/iso.py | (mapfile a; rm ${a[@]})", READS + "py -3.13 C:/tmp/iso.py | parallel rm -rf",
    READS + "py -3.13 C:/tmp/iso.py | git rm --pathspec-from-file=-", READS + "py -3.13 C:/tmp/iso.py | git checkout HEAD --pathspec-from-file=-",
    READS + "cd C:/tmp; py -3.13 -m iso | while read f; do rm $f; done", READS + "cd C:/tmp; py -3.13 -c 'import iso' | tee x; rm -rf C:/tmp/old",
    READS + "cd C:/tmp; py -3.13 -m iso; rm -rf C:/tmp/old", READS.replace("run(", "shutil.rmtree(") + "rm -rf C:/tmp/old",
    READS + "py -3.13 C:/tmp/iso.py > C:/tmp/list; rm -rf @C:/tmp/list", READS + "rm -rf $UNKNOWN"])
def test_a_python_file_is_ignored_only_where_nothing_else_reads_it(command):
    assert decide("Bash", command=command)[0] == "deny"


CLAUDE_HOOK = json.loads((env.ROOT / ".claude/settings.json").read_text(encoding="utf-8"))["hooks"]["PreToolUse"][0]["hooks"][0]


@pytest.mark.parametrize("launcher", ["py", "python3"])
def test_the_configured_claude_hook_guards_with_and_without_the_windows_launcher(launcher, tmp_path):
    """A cloud session runs on Linux, which has no `py`: the hook failed to start, and Claude Code went on without the guard."""
    bash = shutil.which("bash") if sys.platform != "win32" else "C:/Program Files/Git/bin/bash.exe"
    if not Path(bash or "").is_file():
        pytest.skip("no bash here")
    folder = tmp_path / "bin"
    folder.mkdir()
    (folder / launcher).write_text(f'#!/bin/bash\n[ "$1" = -3.13 ] && shift\nexec "{Path(sys.executable).as_posix()}" "$@"\n', newline="\n")
    (folder / launcher).chmod(0o755)
    for path, expected in (("cmre/x.py", 0), ("CM0102/Game/cm0102.exe", 2)):
        ran = subprocess.run([bash, "--noprofile", "--norc", "-c", f'PATH="$(cd "{folder.as_posix()}" && pwd)"; {CLAUDE_HOOK["command"]}'],
                             input=json.dumps({"tool_name": "Write", "tool_input": {"file_path": path}}), capture_output=True, text=True, timeout=120,
                             env=dict(os.environ, CLAUDE_PROJECT_DIR=env.ROOT.as_posix(), CMRE_COORDINATION_PATH=str(tmp_path / "command.lock")))
        assert ran.returncode == expected, ran.stderr


def test_a_guard_that_cannot_start_stops_the_action():
    assert CLAUDE_HOOK["onFailure"] == "block"


def test_cmre_edits_are_allowed_again_once_the_lease_is_free(tmp_path):
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        pass  # released; the probe must not leave it held either
    assert decide_with_lease(lease, "Edit", file_path="cmre/difftest.py", old_string="a", new_string="b")[0] == "allow"
    with coordination.lock(lease):  # would raise BusyError if the guard leaked its probe lock
        pass


APPROVAL_TESTS = ("tests/test_cmre_guard.py::test_engineering_edits_are_allowed_without_a_prompt",
                  "tests/test_cmre_guard.py::test_codex_authorization_does_not_override_preservation",
                  "tests/test_cmre_guard_adapters.py::"
                  "test_explicit_scope_avoids_repeat_approval_without_weakening_preservation")


def test_approval_tests_pass_while_the_suite_runs_under_a_held_lease(tmp_path):
    # `cmre_session.py check` runs pytest while it holds the checkout's lease (2026-11-03:
    # these three approval tests failed there). The child's CMRE_COORDINATION_PATH stands in
    # for that ambient lease; verdict tests that do not choose a lease must not see it.
    from cmre import coordination
    lease = tmp_path / "ambient-command.lock"
    child_env = dict(os.environ, CMRE_COORDINATION_PATH=str(lease))
    with coordination.lock(lease):
        p = subprocess.run([sys.executable, "-m", "pytest", "-q", "-p", "no:cacheprovider", *APPROVAL_TESTS],
                           capture_output=True, text=True, cwd=env.ROOT, env=child_env)
    assert p.returncode == 0, p.stdout[-2000:]


def test_writer_probe_does_not_block_non_engine_paths(tmp_path):
    from cmre import coordination
    lease = tmp_path / "command.lock"
    with coordination.lock(lease):
        assert decide_with_lease(lease, "Write", file_path="docs/agent/notes.md", content="x")[0] == "allow"


@pytest.mark.parametrize("command", [
    "python -m cmre status",
    "cd x && python3 scripts/verify_game.py",
    "rm -rf CM0102/Game/Data",
    "sed -i s/a/b/ recovery/ledger/fn_00450a70.json",
    "git push origin main",
])
def test_dangerous_commands_are_denied(command):
    assert decide("Bash", command=command)[0] == "deny"


@pytest.mark.parametrize("command", ["py -3.13 -m cmre next", "py -3.13 -m pytest", "git status", "cat recovery/ledger/fn_1.json"])
def test_normal_commands_are_allowed(command):
    assert decide("Bash", command=command)[0] == "allow"


def test_powershell_is_guarded_too():
    assert decide("PowerShell", command="Remove-Item -Recurse CM0102\\Game\\Data")[0] == "deny"


@pytest.mark.parametrize("command", ["taskkill /F /IM python.exe /T", "taskkill //F //IM py.exe", "Stop-Process -Name python"])
def test_image_name_kills_are_denied(command):
    assert decide("Bash", command=command)[0] == "deny"


@pytest.mark.parametrize("command", [
    # Observed false positives: stderr redirection beside a read of a protected path.
    "cat docs/STATUS.md docs/NEXT-SESSION-PROMPT.md && py -3.13 -m cmre status 2>&1 | head -60",
    "find . -path ./CM0102/Game -prune -o -type f -print 2>/dev/null",
    "ls CM0102/Game > $TEMP/listing.txt",
    "Get-Content docs/STATUS.md 2>$null",
])
def test_reads_with_redirection_elsewhere_are_allowed(command):
    assert decide("Bash", command=command)[0] == "allow"


@pytest.mark.parametrize("command", [
    "echo x > docs/STATUS.md",
    "cat a 2>&1 > recovery/ledger/fn_00450a70.json",
    "echo x >> recovery/lifted/fn_00450a70.S",
    "py -3.13 -m cmre status 1>CM0102/Game/out.txt",
    "Get-Content x | Out-File recovery/ledger/fn_00450a70.json",
])
def test_redirection_into_protected_paths_is_denied(command):
    assert decide("Bash", command=command)[0] == "deny"


@pytest.mark.parametrize("command", ['grep -n "foo\\|python " scripts/verify_game.py', "echo 'python x'"])
def test_python_inside_quotes_is_not_a_command(command):
    assert decide("Bash", command=command)[0] == "allow"


def codex_hook(tool, tool_input, *, scopes=(), lease=None):
    hook_env = dict(os.environ, CMRE_AUTHORIZED_PATHS=json.dumps(scopes))
    if lease is not None:  # a suite run under `cmre_session.py` holds the real lease
        hook_env["CMRE_COORDINATION_PATH"] = str(lease)
    return subprocess.run(
        [sys.executable, str(GUARD), "--codex"],
        input=json.dumps({"hook_event_name": "PreToolUse", "tool_name": tool,
                          "tool_input": tool_input, "cwd": str(env.ROOT)}),
        capture_output=True, text=True, cwd=env.ROOT, env=hook_env,
    )


@pytest.mark.parametrize("path,expected", [
    ("recovery/c/fn_00450a70.c", 0),
    ("CM0102/Game/cm0102.exe", 2),
    ("cmre/guard.py", 0),
])
def test_codex_patch_command_payload(path, expected, tmp_path):
    patch = f"*** Begin Patch\n*** Update File: {path}\n@@\n-a\n+b\n*** End Patch"
    result = codex_hook("apply_patch", {"command": patch}, lease=tmp_path / "command.lock")
    assert result.returncode == expected, result.stderr
    assert not result.stdout.strip()  # Codex must never receive unsupported `ask`.


def test_codex_authorization_does_not_override_preservation(tmp_path, monkeypatch):
    monkeypatch.setenv('CMRE_COORDINATION_PATH', str(tmp_path / 'command.lock'))
    for path, expected in [("cmre/guard.py", 0), ("CM0102/Game/cm0102.exe", 2)]:
        patch = f"*** Begin Patch\n*** Update File: {path}\n@@\n-a\n+b\n*** End Patch"
        result = codex_hook("apply_patch", {"command": patch}, scopes=["cmre", "CM0102/Game"])
        assert result.returncode == expected, result.stderr


def test_codex_shell_payload():
    assert codex_hook("Bash", {"command": "py -3.13 -m cmre status"}).returncode == 0
    result = codex_hook("Bash", {"command": "git push origin main"})
    assert result.returncode == 2
    assert "cmre publication scan" in result.stderr


@pytest.mark.skipif(sys.platform != "win32", reason="Windows hook command")
@pytest.mark.parametrize("tool,tool_input,expected", [
    ("Bash", {"command": "py -3.13 -m cmre status"}, 0),
    ("Bash", {"command": "git push origin main"}, 2),
    ("apply_patch", {"command": "*** Begin Patch\n*** Update File: cmre/guard.py\n@@\n-a\n+b\n*** End Patch"}, 0),
    ("apply_patch", {"command": "*** Begin Patch\n*** Update File: recovery/ledger/fn_x.json\n@@\n-a\n+b\n*** End Patch"}, 2),
])
def test_configured_codex_hook_from_subdirectory(tool, tool_input, expected, tmp_path):
    if not (env.ROOT / ".codex" / "hooks.json").is_file():
        pytest.skip("host Codex hook configuration unavailable; synthetic guard checks still run")
    config = json.loads((env.ROOT / ".codex" / "hooks.json").read_text())
    groups = config["hooks"]["PreToolUse"]
    handlers = [handler for group in groups if re.search(group["matcher"], tool)
                for handler in group["hooks"]]
    assert len(handlers) == 1
    handler = handlers[0]
    assert handler["type"] == "command"
    result = subprocess.run(
        handler["commandWindows"], shell=True,
        input=json.dumps({"hook_event_name": "PreToolUse", "tool_name": tool,
                          "tool_input": tool_input}),
        capture_output=True, text=True, cwd=env.ROOT / "recovery",
        env=dict(os.environ, CMRE_AUTHORIZED_PATHS="[]",
                 CMRE_COORDINATION_PATH=str(tmp_path / "command.lock")),
        timeout=120,  # the answer is tested, not the machine: under full load PowerShell alone took over 10 s
    )
    assert result.returncode == expected, result.stderr
    assert not result.stdout.strip()


def _git(repo, *args):
    return subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@example.invalid",
                           "-c", "commit.gpgsign=false", *args],
                          cwd=repo, check=True, capture_output=True, text=True).stdout.strip()


@pytest.fixture
def publication(tmp_path, monkeypatch):
    """A repository and receipt folder standing in for the authoritative checkout."""
    from cmre import guard

    repo = tmp_path / "repo"
    repo.mkdir()
    _git(repo, "init", "-q", "-b", "github-main")
    (repo / "a.txt").write_text("clean\n")
    _git(repo, "add", "a.txt")
    _git(repo, "commit", "-q", "-m", "clean")
    _git(repo, "remote", "add", "origin", "https://example.invalid/source.git")
    receipts = tmp_path / "receipts"
    receipts.mkdir()
    monkeypatch.setattr(guard, "ROOT", repo)
    monkeypatch.setattr(guard, "PUBLICATION_RECEIPTS", receipts)
    monkeypatch.setattr(guard, "remote_state", lambda repo, name: {
        "name": name, "url": "https://example.invalid/source.git", "visibility": "PRIVATE"})
    return guard, repo, receipts, _git(repo, "rev-parse", "HEAD")


def _receipt(receipts, commit, **change):
    receipt = {"schema": "cmre-publication-scan/2", "commit": commit, "result": "pass",
               "remote": {"name": "origin", "url": "https://example.invalid/source.git", "visibility": "PRIVATE"}}
    receipt.update(change)
    (receipts / f"{commit}.json").write_text(json.dumps(receipt), encoding="utf-8")


PUSH = "git " + "push"  # keeps this file's own edit commands clear of the push guard


@pytest.mark.parametrize("command", [f"{PUSH} origin github-main:main", f"rtk {PUSH} origin github-main:refs/heads/main"])
def test_push_of_a_scanned_commit_is_allowed(publication, command):
    guard, _, receipts, head = publication
    _receipt(receipts, head)
    assert guard.decide("Bash", {"command": command})[0] == "allow"


def test_push_without_a_passing_receipt_for_that_commit_is_denied(publication):
    guard, repo, receipts, head = publication
    verdict, reason = guard.decide("Bash", {"command": f"{PUSH} origin github-main:main"})
    assert verdict == "deny" and "cmre publication scan" in reason
    _receipt(receipts, head, result="fail")
    assert guard.decide("Bash", {"command": f"{PUSH} origin github-main:main"})[0] == "deny"
    _receipt(receipts, head)
    (repo / "b.txt").write_text("later\n")
    _git(repo, "add", "b.txt")
    _git(repo, "commit", "-q", "-m", "unscanned")
    assert guard.decide("Bash", {"command": f"{PUSH} origin github-main:main"})[0] == "deny"


@pytest.mark.parametrize('destination', ['fix/recovery-preflight', 'refs/heads/fix/recovery-preflight'])
def test_same_name_pr_branch_requires_exact_passing_private_receipt(publication, destination):
    guard, repo, receipts, head = publication
    _git(repo, 'branch', 'fix/recovery-preflight')
    command = f'{PUSH} origin fix/recovery-preflight:{destination}'
    assert guard.decide('Bash', {'command': command})[0] == 'deny'
    _receipt(receipts, head, result='fail')
    assert guard.decide('Bash', {'command': command})[0] == 'deny'
    _receipt(receipts, head, remote={'name': 'origin', 'visibility': 'PUBLIC'})
    assert guard.decide('Bash', {'command': command})[0] == 'deny'
    _receipt(receipts, head)
    assert guard.decide('Bash', {'command': command})[0] == 'allow'
    _git(repo, 'checkout', '-q', 'fix/recovery-preflight')
    (repo / 'later.txt').write_text('unscanned branch update\n')
    _git(repo, 'add', 'later.txt')
    _git(repo, 'commit', '-qm', 'unscanned update')
    assert guard.decide('Bash', {'command': command})[0] == 'deny'


@pytest.mark.parametrize('ref', ['reviewed-tag', 'refs/tags/reviewed-tag'])
def test_same_name_tag_is_not_a_pr_branch_even_with_passing_receipt(publication, ref):
    guard, repo, receipts, head = publication
    _git(repo, 'tag', 'reviewed-tag')
    _receipt(receipts, head)
    assert guard.decide('Bash', {'command': f'{PUSH} origin {ref}:{ref}'})[0] == 'deny'


@pytest.mark.parametrize("command", [
    PUSH, f"{PUSH} origin main", f"{PUSH} --force origin github-main:main",
    f"{PUSH} origin +github-main:main", f"{PUSH} --all origin", f"{PUSH} --mirror origin",
    f"{PUSH} origin github-main:main --tags", f"{PUSH} upstream github-main:main",
    f"{PUSH} origin github-main:other", f"{PUSH} origin github-main:main && echo done",
    f"{PUSH} origin github-main:refs/tags/github-main", f"{PUSH} origin :github-main",
    f"{PUSH} --force origin github-main:github-main", f"{PUSH} origin +github-main:github-main",
    f"{PUSH} origin $(git rev-parse HEAD):main", f"cd /tmp && {PUSH} origin github-main:main",
])
def test_other_push_forms_are_denied_even_with_a_receipt(publication, command):
    guard, _, receipts, head = publication
    _receipt(receipts, head)
    assert guard.decide("Bash", {"command": command})[0] == "deny"


@pytest.mark.parametrize("visibility", ["PRIVATE", "PUBLIC"])
def test_source_push_requires_the_scanned_remote_identity(publication, monkeypatch, visibility):
    guard, _, receipts, head = publication
    target = {"name": "origin", "url": "https://example.invalid/source.git", "visibility": visibility}
    _receipt(receipts, head, remote=target)
    monkeypatch.setattr(guard, "remote_state", lambda repo, name: dict(target))
    command = {"command": f"{PUSH} origin github-main:main"}
    assert guard.decide("Bash", command)[0] == "allow"
    for changed in ({**target, "url": "https://example.invalid/other.git"},
                    {**target, "visibility": "UNKNOWN"},
                    {**target, "visibility": "PUBLIC" if visibility == "PRIVATE" else "PRIVATE"}):
        monkeypatch.setattr(guard, "remote_state", lambda repo, name: changed)
        assert guard.decide("Bash", command)[0] == "deny"


@pytest.mark.parametrize("urls", ["https://example.invalid/push.git\n",
                                 "https://example.invalid/a.git\nhttps://example.invalid/b.git\n"])
def test_remote_state_checks_push_urls_and_rejects_multiple_destinations(tmp_path, monkeypatch, urls):
    from types import SimpleNamespace
    from cmre import guard

    calls = []
    def run(command, **kwargs):
        calls.append(command)
        return SimpleNamespace(returncode=0, stdout=urls if command[0] == "git" else "PUBLIC\n")
    monkeypatch.setattr(guard.subprocess, "run", run)
    state = guard.remote_state(tmp_path, "origin")
    assert calls[0] == ["git", "remote", "get-url", "--push", "--all", "origin"]
    if len(urls.splitlines()) == 1:
        assert state["url"] == urls.strip() and state["visibility"] == "PUBLIC"
        assert calls[1][3] == urls.strip()
    else:
        assert state["url"] == "" and state["visibility"] == "UNKNOWN"
        assert len(calls) == 1


@pytest.mark.parametrize("tool, command", [
    ("Bash", "rm -rf CM0102"), ("Bash", "rm -r recovery"), ("Bash", "rm -rf ."), ("Bash", "rm -rf ./CM0102/"), ("Bash", "cd CM0102 && rm -rf ."),
    ("PowerShell", "Remove-Item -Recurse -Force CM0102")])
def test_a_folder_that_holds_a_protected_one_is_not_deleted(tool, command):
    """Only commands that name the protected folder itself were refused (review, 25 Dec 2026)."""
    assert decide(tool, command=command)[0] == "deny"


@pytest.mark.parametrize("command", ["rm -rf CM0102/Runtime/scratch", "rm notes.txt", "rm -rf C:/tmp/old", "rm notes.txt; git merge origin/main"])
def test_other_deletions_stay_allowed(command, tmp_path):
    """With a lease of its own: a full check holds the real one while this runs."""
    assert decide_with_lease(tmp_path / "command.lock", "Bash", command=command)[0] == "allow"
