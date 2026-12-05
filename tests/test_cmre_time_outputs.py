"""Opt-in time-import outputs (docs/adr/0023-time-import-outputs.md).

GetSystemTimeAsFileTime, GetSystemTime and GetLocalTime cannot fail, so Windows
always fills the caller's buffer. With `time_outputs` the stubs write a seeded
FILETIME/SYSTEMTIME; without it they write nothing, byte for byte as before."""
import random
import struct
from types import SimpleNamespace

import pytest

from cmre import difftest, emu, imports
from test_cmre_controlled_files import ENTRY, OUT, call_import, canonical_fixture, synthetic_image

K = "KERNEL32.dll!"
TIME_IMPORTS = (K + "GetSystemTimeAsFileTime", K + "GetSystemTime", K + "GetLocalTime")
NOTHING = lambda address, size: None  # noqa: E731
FILETIME_SLOT, SYSTEMTIME_SLOT, LOCALTIME_SLOT = 0x402030, 0x402034, 0x402038


def test_time_imports_write_nothing_without_the_key():
    for name in TIME_IMPORTS:
        assert imports.outputs(name, (0x2000,), 1, 3, 4, NOTHING) == []
        assert imports.outputs(name, (0x2000,), 0, 3, 4, NOTHING) == []


def test_file_time_output_is_a_valid_seeded_filetime():
    out = imports.outputs(K + "GetSystemTimeAsFileTime", (0x2000,), 0, 3, 4, NOTHING, time_outputs=True)
    assert [address for address, _ in out] == [0x2000] and len(out[0][1]) == 8
    ft, = struct.unpack("<Q", out[0][1])
    assert ft == imports.seeded_filetime(3, 4)
    assert imports.systemtime(ft) is not None
    assert imports.seeded_filetime(3, 4) != imports.seeded_filetime(3, 5)
    assert imports.seeded_filetime(3, 4) != imports.seeded_filetime(2, 4)


def test_system_and_local_time_outputs_are_the_seeded_filetime_as_systemtime():
    expected = imports.systemtime(imports.seeded_filetime(9, 1))
    for name in (K + "GetSystemTime", K + "GetLocalTime"):  # local time has a zero bias, as FileTimeToLocalFileTime
        assert imports.outputs(name, (0x3000,), 1, 9, 1, NOTHING, time_outputs=True) == [(0x3000, expected)]


def test_the_key_changes_no_other_import():
    for name, args, value in ((K + "DeleteFileA", (1, 2), 1), (K + "FindFirstFileA", (0x1000, 0x2000), 0x2345),
                              (K + "FileTimeToSystemTime", (0x10, 0x20), 1), (K + "GetLastError", (), 7)):
        read = lambda a, n: struct.pack("<Q", 125911584000000000)[:n]  # noqa: E731
        assert (imports.outputs(name, args, value, 1, 5, read, time_outputs=True)
                == imports.outputs(name, args, value, 1, 5, read))


@pytest.mark.parametrize("hints", [{"time_outputs": True}, {"c_hints": {"time_outputs": True}},
                                   {"time_outputs": False}])
def test_hints_accept_a_boolean_key(hints):
    difftest.validate_hints(hints)


@pytest.mark.parametrize("hints", [{"time_outputs": 1}, {"c_hints": {"time_outputs": "yes"}},
                                   {"time_outputs": True, "import_transcript": []}])
def test_hints_refuse_a_bad_key_or_a_transcript(hints):
    with pytest.raises(ValueError):
        difftest.validate_hints(hints)


def _transcript_fixture():
    fixture = canonical_fixture([])
    fixture.pop("file_inputs")
    fixture["import_transcript"] = []
    return fixture


def test_hints_refuse_a_fixture_transcript_with_the_key():
    difftest.validate_hints({"fixtures": [_transcript_fixture()], "arg_count": 0})
    difftest.validate_hints({"fixtures": [_transcript_fixture()], "arg_count": 0, "time_outputs": False})
    with pytest.raises(ValueError, match="time_outputs"):
        difftest.validate_hints({"fixtures": [_transcript_fixture()], "arg_count": 0, "time_outputs": True})
    with pytest.raises(ValueError, match="time_outputs"):
        difftest.validate_hints({"fixtures": [_transcript_fixture()], "arg_count": 0,
                                 "c_hints": {"time_outputs": True}})


def test_entry_policy_refuses_a_transcript_case_with_the_key():
    opts = difftest.Options(1, 100, 0, 0, 0.0, 0, {"args": [], "time_outputs": True})
    case = emu.Case({"eflags": 0x202}, [], bytes(emu.ARENA_SIZE), {}, 1, None, [])
    with pytest.raises(ValueError, match="time_outputs"):
        difftest._entry_policy(case, opts)


def test_stub_outputs_tolerates_a_machine_without_the_switch():
    """Machine-shaped doubles predate the switch (test_cmre_find_pattern, test_cmre_file_io_outputs)."""
    writes = []
    fake = SimpleNamespace(uc=None, import_seed=3, import_count=4, find_patterns={},
                           _transcript_write=lambda address, blob: writes.append((address, blob)))
    emu.Machine._stub_outputs(fake, K + "GetSystemTimeAsFileTime", (0x2000,), 0)
    assert writes == []
    fake.time_outputs = True
    emu.Machine._stub_outputs(fake, K + "GetSystemTimeAsFileTime", (0x2000,), 0)
    assert writes == [(0x2000, struct.pack("<Q", imports.seeded_filetime(3, 4)))]


def test_worker_hints_cannot_opt_in():
    with pytest.raises(ValueError):
        difftest.validate_hints({"c_hints": {"time_outputs": True}}, worker=True)


def _case(hints):
    opts = difftest.Options(1, 100, 0, 0, 0.0, 0, {"args": [], **hints})
    return difftest.make_case(random.Random(0), opts, [], list(difftest.arena_templates()))


def test_cases_carry_the_key_and_composition_strips_it():
    assert _case({}).time_outputs is False
    assert _case({"time_outputs": False}).time_outputs is False
    opted = _case({"time_outputs": True})
    assert opted.time_outputs is True
    assert difftest.without_controlled_files(opted).time_outputs is False


def _machine(code):
    image = synthetic_image(code)
    image.imports.update({FILETIME_SLOT: K + "GetSystemTimeAsFileTime", SYSTEMTIME_SLOT: K + "GetSystemTime",
                          LOCALTIME_SLOT: K + "GetLocalTime"})
    return emu.Machine(image)


def _run(machine, time_outputs, seed=17):
    case = emu.Case({"eflags": 0x202}, [], bytes(emu.ARENA_SIZE), {}, seed)
    case.time_outputs = time_outputs
    return machine.run(ENTRY, case, 1000)


def _arena(result, offset, size):
    address = OUT + offset
    page = result.memory.get(address & ~(emu.PAGE - 1))
    return None if page is None else page[address & (emu.PAGE - 1):][:size]


def test_machine_writes_outputs_only_for_an_opted_in_case():
    code = (call_import(FILETIME_SLOT, [OUT]) + call_import(SYSTEMTIME_SLOT, [OUT + 0x10])
            + call_import(LOCALTIME_SLOT, [OUT + 0x20]) + b"\xc3")
    machine = _machine(code)
    opted = _run(machine, True)
    assert opted.outcome == "return"
    assert _arena(opted, 0, 8) == struct.pack("<Q", imports.seeded_filetime(17, 0))
    assert _arena(opted, 0x10, 16) == imports.systemtime(imports.seeded_filetime(17, 1))
    assert _arena(opted, 0x20, 16) == imports.systemtime(imports.seeded_filetime(17, 2))
    plain = _run(machine, False)  # the same machine: the switch is per run, never sticky
    assert plain.outcome == "return"
    assert (_arena(plain, 0, 0x30) or bytes(0x30)) == bytes(0x30)


def test_composition_cases_strip_the_key_in_every_composition_runner():
    import inspect
    from cmre import composition, composition_diagnostic
    from scripts import cmre_paired_diagnostics as paired
    opts = difftest.Options(1, 100, 0, 0, 0.0, 0, {"args": [], "time_outputs": True})
    case = composition.composition_case(random.Random(0), opts, [], list(difftest.arena_templates()))
    assert case.time_outputs is False
    # The canonical composition, its diagnostic and the paired collector build one corpus.
    assert inspect.getsource(composition).count("difftest.make_case(") == 1  # inside composition_case only
    assert "difftest.make_case(" in inspect.getsource(composition.composition_case)
    for module in (composition, composition_diagnostic, paired):
        assert "composition_case(rng" in inspect.getsource(module)
    for module in (composition_diagnostic, paired):
        assert "difftest.make_case(" not in inspect.getsource(module)
