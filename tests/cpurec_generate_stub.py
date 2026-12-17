"""A stand-in for cpurec.transliterate in generate_dir's worker processes (imported by name in a spawned child)."""
import os
import time
from pathlib import Path

time.sleep(float(os.environ.get("CPUREC_STUB_IMPORT_DELAY", "0")))   # a slow start-up (import, digest)


def _leave_file(va):
    """A source left on disk as if the worker had written it before being killed or dying."""
    Path(os.environ["CPUREC_STUB_DIR"], f"fn_{va:08x}.c").write_text("partial", encoding="utf-8")


def generate(va, pins):
    if va == 0x3:
        time.sleep(600)                       # a lift that does not finish
    if va == 0x4:
        raise RuntimeError("boom")
    if va == 0x5:
        os._exit(3)                           # the process dies
    if va == 0x8:
        _leave_file(va)
        time.sleep(600)                       # killed by the timeout after its file is written
    if va == 0x9:
        _leave_file(va)
        os._exit(4)                           # dies after its file is written
    if va == 0x2:
        return None, "unsupported instruction x"
    if va == 0xB:                             # the worker's inventory, as generate_dir's entries extended it
        from cmre import inventory
        return f"/* supplementary {sorted(inventory.load().supplementary)} */\n", None
    return f"/* fn {va:#x} pins {sorted(pins)} */\n", None
