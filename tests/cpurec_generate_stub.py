"""A stand-in for cpurec.transliterate in generate_dir's worker processes (imported by name in a spawned child)."""
import os
import time


def generate(va, pins):
    if va == 0x3:
        time.sleep(600)                       # a lift that does not finish
    if va == 0x4:
        raise RuntimeError("boom")
    if va == 0x5:
        os._exit(3)                           # the process dies
    if va == 0x2:
        return None, "unsupported instruction x"
    return f"/* fn {va:#x} pins {sorted(pins)} */\n", None
