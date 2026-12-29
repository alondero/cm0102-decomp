"""The game with all its code from match/: what the original's code section held is gone.

    whole.py build OUT              OUT gets cm0102.exe and hybrid-manifest.json
    whole.py check [OUT]            build it, play three days and save, like `play.py check`

An exact source goes back to the address of its function, as the compiler made it, with its tables, cleanups and handlers. Every
other source stands in a section of its own, and a jump leads there from the old address. All that no source fills is
int3, and the rig ends a run that comes to one of these (`stray_entries`), so nothing can use original code unseen. The data (texts, tables of virtual functions, constants, pictures) are
the user's own game, as before: the executable stays local."""
from __future__ import annotations

import argparse
import bisect
import hashlib
import struct
import sys
import time
from concurrent.futures import ThreadPoolExecutor, as_completed
from pathlib import Path

import match
import play

TRAP = 0xCC


def text_pieces(va: int, data: bytes, source: str) -> list[tuple[int, bytes]]:
    """(address, bytes) of all code that an exact source compiles to. Refuses one that is not exact."""
    result = match.compare(data, match.game(), va, source)
    if result.status != "EXACT":
        raise match.Unresolved(f"{result.status} {result.why}")
    obj = match.Coff(data)
    linker, out, done = match.Linker(obj, match.game(), va, source), [], set()
    while todo := [k for k in linker.queue if k not in done]:
        done.add(todo[0])
        code = linker.link(todo[0])
        if obj.sections[todo[0] - 1].name.startswith(".text"):
            out.append((linker.placed[todo[0]] & 0xFFFFFFFF, code))
    return out


def rebuilt(low: int, size: int, pieces: list[tuple[int, bytes]], jumps: dict[int, bytes]) -> tuple[bytearray, bytearray]:
    """(the code section, 1 for each byte that a source filled)"""
    text, filled = bytearray([TRAP]) * size, bytearray(size)
    for va, code in [*pieces, *jumps.items()]:
        at = va - low
        if not 0 <= at <= size - len(code):
            raise ValueError(f"{va:#x} is outside the code section")
        if any(filled[at + i] and text[at + i] != b for i, b in enumerate(code)):
            raise ValueError(f"two sources fill {va:#x} differently")
        text[at:at + len(code)] = code
        filled[at:at + len(code)] = b"\1" * len(code)
    return text, filled


def named(linker) -> set[int]:
    """The addresses that the code of an object needs from others: functions and data. Its tables of virtual functions are the game's own."""
    obj, out = linker.obj, set()
    for section in (s for s in obj.sections if s.name.startswith(".text")):
        for _, number, _ in section.relocs:
            symbol = obj.symbols[number]
            if symbol.section == 0 and symbol.default is None and symbol.name != "__except_list":
                out.add(linker.external(symbol.name))
    return out


def unfilled(low: int, original: bytes, filled: bytes, replaced: dict[int, int]) -> list[tuple[int, int]]:
    """(address, bytes) of what the original has in places that no source fills, without the bodies that a jump replaces and without padding"""
    known = bytearray(filled)
    for va, size in replaced.items():
        known[va - low:va - low + size] = b"\1" * len(known[va - low:va - low + size])
    out, at = [], 0
    while (at := known.find(0, at)) >= 0:
        end = known.find(1, at)
        end = len(known) if end < 0 else end
        if original[at:end].strip(b"\x90\xcc\0"):
            out.append((low + at, end - at))
        at = end
    return out


def pointers(sections: list[tuple[int, bytes]], low: int, filled: bytes, code: list[tuple[int, int]]) -> dict[int, int]:
    """place in the data -> address in the code that nothing fills. A number that only looks like an address is among them."""
    starts, out = [a for a, _ in code], {}
    for base, data in sections:
        for i, (value,) in enumerate(struct.iter_unpack("<I", data[:len(data) & ~3])):
            if low <= value < low + len(filled) and not filled[value - low]:
                k = bisect.bisect_right(starts, value) - 1
                if k >= 0 and value < code[k][0] + code[k][1]:
                    out[base + 4 * i] = value
    return out


def build(exact: dict[int, str], others: dict[int, str], original: bytes) -> tuple[bytes, dict]:
    """(the executable, its manifest)"""
    exe, manifest = play.build(others, original)
    objects = match.compile_all({f"fn_{va:08x}": s for va, s in exact.items()})
    pieces, problems, needed = [], dict(manifest["excluded"]), {}
    objects |= match.compile_all({f"fn_{va:08x}": s for va, s in others.items()})
    for va, source in sorted(exact.items()):
        data, error = objects[f"fn_{va:08x}"]
        try:
            if data is None:
                raise match.Unresolved("does not compile: " + error)
            pieces += text_pieces(va, data, source)
            needed[va] = named(match.Linker(match.Coff(data), match.game(), va, source))
        except match.Unresolved as e:
            problems[f"{va:#010x}"] = str(e)
    if missing := sorted(set(match.game().functions) - set(exact) - set(others)):
        problems |= {f"{va:#010x}": "no source" for va in missing}
    if problems:
        raise SystemExit(f"{len(problems)} functions cannot be in the build: {dict(list(problems.items())[:5])}")
    low, old = match.game().sections[0]
    needed |= {va: named(match.Linker(match.Coff(objects[f"fn_{va:08x}"][0]), match.game(), va, source)) for va, source in others.items()}
    jumps = {int(r["va"], 16): bytes.fromhex(r["patch_bytes"]) for r in manifest["replaced"]}
    text, filled = rebuilt(low, len(old), pieces, jumps)
    starts = {va for va, _ in pieces} | set(jumps)
    if missing := {f"fn_{a:08x}": f"fn_{va:08x}" for va, found in needed.items() for a in found if low <= a < low + len(old) and a not in starts}:
        raise SystemExit(f"code that no source gives, and one that needs it: {missing}")
    left = unfilled(low, old, filled, {va: match.game().functions[va] for va in jumps})
    import pefile

    pe = pefile.PE(data=original, fast_load=True)
    at, room = pe.sections[0].PointerToRawData, pe.sections[0].SizeOfRawData
    out = bytearray(exe)
    out[at:at + room] = bytes(text[:room]).ljust(room, bytes([TRAP]))
    return bytes(out), manifest | {
        "made_by": "match/whole.py", "output_sha256": hashlib.sha256(out).hexdigest(),
        "whole": {"exact_functions": len(exact), "filled_bytes": sum(filled), "left_out": [[f"{a:#010x}", n] for a, n in left],
                  "pointers_to_nothing": {f"{a:#010x}": f"{v:#010x}" for a, v in pointers(match.game().sections[1:3], low, filled, left).items()}}}


def write(out: Path) -> dict:
    import json

    exe, manifest = build(match.load(match.SRC), match.load(play.PLAYS), play.env.TARGET.read_bytes())
    out.mkdir(parents=True, exist_ok=True)
    (out / "cm0102.exe").write_bytes(exe)
    (out / "hybrid-manifest.json").write_text(json.dumps(manifest, indent=1), encoding="utf-8")
    return manifest


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("what", choices=("build", "check"))
    parser.add_argument("out", type=Path, nargs="?", default=play.env.ROOT / "CM0102/Runtime/whole")
    parser.add_argument("scenarios", nargs="*", default=list(play.CHECKED))
    parser.add_argument("--seconds", type=int, default=play.LIMIT)
    a = parser.parse_args()
    begun, manifest = time.time(), write(a.out)
    whole = manifest["whole"]
    print(f"{whole['exact_functions']} exact and {manifest['replaced_functions']} played functions in {time.time() - begun:.0f} s; "
          f"{len(whole['left_out'])} pieces of the original's code, {sum(n for _, n in whole['left_out']):,} bytes, come from no source; "
          f"{len(whole['pointers_to_nothing'])} numbers in the data may point there", flush=True)
    if a.what == "build":
        return 0
    good = True
    with ThreadPoolExecutor(play.side_by_side(a.out, len(a.scenarios))) as pool:
        games = {pool.submit(play.play, a.out, name, a.seconds): name for name in a.scenarios}
        for done in as_completed(games):
            said = done.result()
            good = good and said["verdict"] == "match"
            print(f"{games[done]}: {said['verdict']}, {len(said['reached'])} functions ran" + (f" {said['suspect']} {said['where']} {said['error']}" if said["verdict"] != "match" else ""), flush=True)
    return not good


if __name__ == "__main__":
    sys.exit(main())
