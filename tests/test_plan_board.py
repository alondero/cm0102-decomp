import json
import threading
import urllib.request

import pytest

from scripts import cmre_board, cmre_farm_dashboard


def board_at(tmp_path):
    return tmp_path / "board.json"


FIELDS = {"source_body_bytes": 3400953}


def read_field(field):
    if field not in FIELDS:
        raise cmre_board.BoardError(f"cmre status has no field {field}")
    return FIELDS[field]


def run(tmp_path, *argv, clock=1000.0):
    return cmre_board.main([*argv], path=board_at(tmp_path), now=lambda: clock, read_field=read_field)


def test_a_missing_board_reads_as_an_empty_plan(tmp_path):
    board = cmre_board.load(board_at(tmp_path))
    assert board["target"] is None and board["next"] == [] and board["recent"] == []


def test_target_records_the_measure_it_is_judged_by(tmp_path):
    run(tmp_path, "target", "Accept 100 KB of mechanical C", "--field", "source_body_bytes",
        "--start", "3400953", "--goal", "3500953")
    target = cmre_board.load(board_at(tmp_path))["target"]
    assert target == {"text": "Accept 100 KB of mechanical C", "set_at": 1000.0, "progress": [],
                      "metric": {"field": "source_body_bytes", "start": 3400953, "goal": 3500953}}


def test_a_new_target_archives_the_old_one_with_its_outcome(tmp_path):
    run(tmp_path, "target", "First")
    run(tmp_path, "note", "halfway", clock=1500.0)
    run(tmp_path, "target", "Second", "--outcome", "missed: 0 bytes", clock=2000.0)
    board = cmre_board.load(board_at(tmp_path))
    assert board["target"]["text"] == "Second"
    assert board["past_targets"] == [{"text": "First", "set_at": 1000.0, "closed_at": 2000.0,
                                      "outcome": "missed: 0 bytes"}]


def test_replacing_a_target_needs_its_outcome(tmp_path, capsys):
    run(tmp_path, "target", "First")
    with pytest.raises(SystemExit):
        run(tmp_path, "target", "Second")
    assert "--outcome" in capsys.readouterr().err
    assert cmre_board.load(board_at(tmp_path))["target"]["text"] == "First"


def test_done_keeps_what_and_why_newest_first_and_bounded(tmp_path):
    for n in range(cmre_board.RECENT_LIMIT + 3):
        run(tmp_path, "done", f"step {n}", "--why", f"reason {n}", clock=float(n))
    recent = cmre_board.load(board_at(tmp_path))["recent"]
    assert len(recent) == cmre_board.RECENT_LIMIT
    assert recent[0] == {"at": float(cmre_board.RECENT_LIMIT + 2), "what": f"step {cmre_board.RECENT_LIMIT + 2}",
                         "why": f"reason {cmre_board.RECENT_LIMIT + 2}"}


def test_next_replaces_the_ordered_step_list(tmp_path):
    run(tmp_path, "next", "a", "b")
    run(tmp_path, "next", "c")
    assert cmre_board.load(board_at(tmp_path))["next"] == ["c"]


def test_note_needs_a_target(tmp_path, capsys):
    with pytest.raises(SystemExit):
        run(tmp_path, "note", "progress without a target")
    assert "target" in capsys.readouterr().err


def test_show_prints_target_next_and_recent(tmp_path, capsys):
    run(tmp_path, "goal", "Standalone faithful game from rebuilt source")
    run(tmp_path, "target", "Accept 100 KB", "--field", "source_body_bytes", "--start", "10", "--goal", "20")
    run(tmp_path, "note", "driver run 1: 3 accepted")
    run(tmp_path, "next", "review nine callees", "run the driver")
    run(tmp_path, "done", "plan board", "--why", "sessions lacked a measured target")
    capsys.readouterr()
    run(tmp_path, "show")
    text = capsys.readouterr().out
    for expected in ("Standalone faithful game", "Accept 100 KB", "source_body_bytes 10 -> 20",
                     "driver run 1: 3 accepted", "1. review nine callees", "2. run the driver",
                     "plan board (why: sessions lacked a measured target)"):
        assert expected in text


def test_a_damaged_board_is_refused_not_overwritten(tmp_path, capsys):
    board_at(tmp_path).write_text("{not json", encoding="utf-8")
    with pytest.raises(SystemExit):
        run(tmp_path, "done", "x", "--why", "y")
    assert board_at(tmp_path).read_text(encoding="utf-8") == "{not json"


def test_the_board_is_written_with_unix_line_endings(tmp_path):
    run(tmp_path, "done", "x", "--why", "y")
    assert b"\r" not in board_at(tmp_path).read_bytes()


def test_dashboard_serves_the_board(tmp_path):
    run(tmp_path, "target", "Accept 100 KB")
    dashboard = cmre_farm_dashboard.Dashboard(farm_root=tmp_path / "farm", reports=tmp_path / "reports",
                                              board=board_at(tmp_path))
    server = cmre_farm_dashboard.ExclusiveServer(("127.0.0.1", 0), cmre_farm_dashboard.handler_for(dashboard))
    thread = threading.Thread(target=server.serve_forever, daemon=True)
    thread.start()
    try:
        with urllib.request.urlopen(f"http://127.0.0.1:{server.server_port}/api/plan", timeout=10) as reply:
            data = json.load(reply)
    finally:
        server.shutdown()
        server.server_close()
    assert data["target"]["text"] == "Accept 100 KB" and data["error"] is None


def test_dashboard_reports_a_damaged_board(tmp_path):
    board_at(tmp_path).write_text("{not json", encoding="utf-8")
    dashboard = cmre_farm_dashboard.Dashboard(farm_root=tmp_path / "farm", reports=tmp_path / "reports",
                                              board=board_at(tmp_path))
    assert dashboard.plan()["error"]


def test_the_page_has_a_plan_section():
    page = (cmre_farm_dashboard.ASSETS / "index.html").read_text(encoding="utf-8")
    script = (cmre_farm_dashboard.ASSETS / "app.js").read_text(encoding="utf-8")
    assert 'id="plan"' in page and "/api/plan" in script


def test_target_start_defaults_to_the_live_field_value(tmp_path):
    run(tmp_path, "target", "Accept 100 KB", "--field", "source_body_bytes", "--goal", "3500953")
    assert cmre_board.load(board_at(tmp_path))["target"]["metric"]["start"] == 3400953


def test_a_field_cmre_status_does_not_report_is_refused_even_with_a_start(tmp_path, capsys):
    with pytest.raises(SystemExit):
        run(tmp_path, "target", "Typo", "--field", "source_body_byte", "--start", "1", "--goal", "2")
    assert "source_body_byte" in capsys.readouterr().err
    assert not board_at(tmp_path).exists()


@pytest.mark.parametrize("damage", [{"next": None}, {"recent": [{"what": "x"}]}, {"target": {"text": "t"}},
                                     {"past_targets": "none"}, {"next": [1]}])
def test_a_board_with_a_malformed_field_is_refused(tmp_path, damage):
    board_at(tmp_path).write_text(json.dumps(cmre_board.empty() | damage), encoding="utf-8")
    with pytest.raises(cmre_board.BoardError):
        cmre_board.load(board_at(tmp_path))


def test_each_write_keeps_the_previous_board_as_a_backup(tmp_path):
    run(tmp_path, "next", "a")
    run(tmp_path, "next", "b")
    backup = json.loads(board_at(tmp_path).with_name("board.json.bak").read_text(encoding="utf-8"))
    assert backup["next"] == ["a"] and cmre_board.load(board_at(tmp_path))["next"] == ["b"]


def test_a_second_writer_waits_for_the_lock_and_then_gives_up(tmp_path, capsys):
    lock = board_at(tmp_path).with_name("board.json.lock")
    lock.write_text("held", encoding="utf-8")
    with pytest.raises(SystemExit):
        cmre_board.main(["next", "a"], path=board_at(tmp_path), now=lambda: 1.0, read_field=read_field,
                        lock_wait=0.2)
    assert "another writer" in capsys.readouterr().err
    assert not board_at(tmp_path).exists() and lock.exists()


def test_the_lock_is_released_after_a_write_and_after_a_refusal(tmp_path):
    lock = board_at(tmp_path).with_name("board.json.lock")
    run(tmp_path, "next", "a")
    assert not lock.exists()
    with pytest.raises(SystemExit):
        run(tmp_path, "note", "no target yet")
    assert not lock.exists()


def test_concurrent_writers_lose_no_update(tmp_path):
    def add(n):
        cmre_board.main(["done", f"step {n}", "--why", "w"], path=board_at(tmp_path), read_field=read_field)

    threads = [threading.Thread(target=add, args=(n,)) for n in range(8)]
    for thread in threads:
        thread.start()
    for thread in threads:
        thread.join()
    assert sorted(row["what"] for row in cmre_board.load(board_at(tmp_path))["recent"]) == [f"step {n}" for n in range(8)]


def test_a_writer_waits_while_the_released_lock_is_still_being_deleted(tmp_path, monkeypatch):
    # Windows refuses to open a file whose deletion is pending (PermissionError, not FileExistsError): the lock the
    # previous writer just released is in that state for a moment. The next writer must wait, not drop its update.
    real_open, refusals = cmre_board.os.open, []

    def pending_delete_once(path, *args):
        if str(path).endswith(".lock") and not refusals:
            refusals.append(path)
            raise PermissionError(13, "Access is denied", str(path))
        return real_open(path, *args)

    monkeypatch.setattr(cmre_board.os, "open", pending_delete_once)
    cmre_board.main(["done", "after a pending delete", "--why", "w"], path=board_at(tmp_path), read_field=read_field)
    assert refusals
    assert [row["what"] for row in cmre_board.load(board_at(tmp_path))["recent"]] == ["after a pending delete"]


def test_a_plan_that_fails_to_render_does_not_stop_the_inventory_refresh():
    script = (cmre_farm_dashboard.ASSETS / "app.js").read_text(encoding="utf-8")
    body = script.split("async function refreshInventory() {")[1].split("\n}\n")[0]
    assert "try { renderPlan(); } catch {}" in body
