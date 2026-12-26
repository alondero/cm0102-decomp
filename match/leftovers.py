"""Which parts of a saved game mean nothing? The game's own code, played on a stack full of something else and with a shifted heap.

The original writes records to the disk without setting every byte of them: such a byte holds what an earlier function left on the stack.
It also writes heap addresses, which follow the order in which memory was taken. Both differ in a build whose functions do the same with
other stack frames. Here a stub in front of every function with a stack frame fills the unused stack below it with a pattern and goes on
with the game's own instructions; in two more runs one block of memory taken at the start moves every later one. A program that sets what
it uses cannot notice. In all else a build of C++ has to save the same. The executables hold the game's code: they stay local."""
from __future__ import annotations

import hashlib

import match

PATTERNS = (0x00000000, 0xFFFFFFFF, 0x5A5A5A5A, 0xA7C3E19B)        # a leftover can be equal to one of them by chance
SHIFTS = (0x10100, 0x20300)
RUNS = [(pattern, 0) for pattern in PATTERNS] + [(PATTERNS[0], shift) for shift in SHIFTS]
HEAP = (0x40000000, 0x60000000)     # the rig's stand-in heap (`rig.standin.heap` in a run's report)
START, NEW = 0x005CCCD0, 0x00944CF1  # VA: the game's main function, which runs once, and `operator new`
BESIDE = 256        # bytes filled below a frame: what a callee is handed lies there
# instructions that do the same at another address
MOVABLE = {"push", "mov", "sub", "xor", "test", "lea", "cmp", "and", "or", "movsx", "movzx", "add", "fld", "nop", "inc", "dec"}


def head(code: bytes, va: int, least: int) -> int:
    """How many bytes of whole instructions stand in front that can be moved elsewhere, at least `least`; 0 if the function has none."""
    import capstone

    reader = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    reader.detail = True
    taken, targets = 0, set()
    for at in reader.disasm(code, va):
        if taken < least:
            if at.mnemonic not in MOVABLE:
                return 0
            taken += at.size
        if at.group(capstone.CS_GRP_JUMP) and at.operands and at.operands[0].type == capstone.x86.X86_OP_IMM:
            targets.add(at.operands[0].imm)
    return taken if taken >= least and not any(va < t < va + taken for t in targets) else 0


def frame(code: bytes, va: int) -> int:
    """The bytes of local variables that the first instructions make room for; 0 without any."""
    import capstone

    room = large = 0
    for n, at in enumerate(capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32).disasm(code[:96], va)):
        if n > 16 or at.mnemonic.startswith(("j", "ret")):
            break
        if at.mnemonic == "sub" and at.op_str.startswith("esp, "):
            return room + int(at.op_str[5:], 0)
        if at.mnemonic == "mov" and at.op_str.startswith("eax, 0x"):
            large = int(at.op_str[5:], 16)
        elif at.mnemonic == "call":         # a large frame: the size in eax, and a helper that touches each page of it
            return room + large if 0x1000 <= large < 0x40000 else room
        elif at.mnemonic == "push" and at.op_str == "ecx":
            room += 4
    return room


def stub(moved: bytes, va: int, at: int, pattern: int, deep: int, shift: int = 0) -> bytes:
    """Fill the stack below, then the function's first instructions, then on behind them in the game's own code. With `shift`, first take
    so much memory."""
    def word(n: int) -> bytes:
        return (n & 0xFFFFFFFF).to_bytes(4, "little")
    code = (b"\x8d\xa4\x24" + word(-deep)                   # lea esp, [esp - deep]: the registers are kept below what is filled
            + b"\x9c\x60\xfc")                              # pushfd; pushad; cld
    if shift:
        code += b"\x68" + word(shift) + b"\xb8" + word(NEW) + b"\xff\xd0\x59"               # push shift; mov eax, NEW; call eax; pop ecx
    code += (b"\x8d\x7c\x24\x24"                            # lea edi, [esp + 36]
             + b"\xb9" + word(deep // 4) + b"\xb8" + word(pattern)
             + b"\xf3\xab\x61\x9d"                          # rep stosd; popad; popfd
             + b"\x8d\xa4\x24" + word(deep)                 # lea esp, [esp + deep]
             + moved)
    return code + b"\xe9" + word(va + len(moved) - (at + len(code) + 5))


def build(original: bytes, without: set[int], pattern: int, shift: int = 0) -> tuple[bytes, dict]:
    """(the executable, its manifest) with such a stub in front of every function with a frame that allows one."""
    import pefile

    from cmre import hybrid
    base = hybrid.image_end(pefile.PE(data=original, fast_load=True))
    game, blob, rows = match.game(), bytearray(), []
    for va, size in sorted(game.functions.items()):
        code = game.read(va, size)
        if va in without or not (room := frame(code, va)) or not (taken := head(code, va, 5)):
            continue
        at = base + len(blob)
        made = stub(code[:taken], va, at, pattern, (room + BESIDE + 3) & ~3, shift if va == START else 0)
        rows.append({"va": f"{va:#010x}", "body_bytes": size, "source": "the game's own code", "source_sha256": "", "compiled_va": f"{at:#010x}",
                     "compiled_text": [f"{at:#010x}", f"{at + len(made):#010x}"], "patch_bytes": hybrid.jmp_rel32(va, at).hex()})
        blob += made + b"\xcc" * (-len(made) % 16)
    if not any(row["va"] == f"{START:#010x}" for row in rows):
        raise SystemExit("no stub in front of the game's main function, which shifts the heap")
    exe = hybrid.splice(original, bytes(blob), {int(r["va"], 16): int(r["compiled_va"], 16) for r in rows})
    return exe, {"schema": "cmre-hybrid/1", "made_by": "match/leftovers.py", "target_sha256": hashlib.sha256(original).hexdigest(),
                 "output_sha256": hashlib.sha256(exe).hexdigest(), "section": {"va": f"{base:#010x}", "bytes": len(blob)},
                 "replaced_functions": len(rows), "replaced_body_bytes": 0, "replaced": rows, "linked": [], "excluded": {}, "unaccepted": []}


Pairs = dict[str, tuple[bytes, bytes]]      # member of the save: its bytes in the original's save and in another
Places = set[tuple[str, int]]


def _word(data: bytes, at: int) -> int:
    return int.from_bytes(data[at:at + 4], "little")


def _moved(one: bytes, two: bytes, at: int, moved: int) -> int | None:
    """The start of the 32-bit value around byte `at` that is larger by `moved` in the second and an address of the heap in both."""
    return next((s for s in range(max(0, at - 3), at + 1) if s + 4 <= min(len(one), len(two)) and _word(two, s) - _word(one, s) == moved
                 and all(HEAP[0] <= _word(d, s) < HEAP[1] for d in (one, two))), None)


def learn(stacks: list[tuple[Places, Pairs]], heaps: list[tuple[Places, Pairs, int]]) -> dict:
    """What the original's saves say: `bits`, member -> offset -> the bits that follow the stack (or, in no whole address, the heap), and
    `addresses`, member -> where an address of the heap begins: a value that moved by exactly as much as the heap in every such run."""
    bits: dict[str, dict[str, int]] = {}
    found = [{(m, s) for m, at in places if (s := _moved(*pairs[m], at, moved)) is not None} for places, pairs, moved in heaps]
    addresses = set.intersection(*found) if found else set()
    for places, pairs in [*stacks, *((places, pairs) for places, pairs, _ in heaps)]:
        for member, at in places:
            if not any((member, at - n) in addresses for n in range(4)):
                one, two = pairs[member]
                row = bits.setdefault(member, {})
                row[str(at)] = row.get(str(at), 0) | (one[at] ^ two[at])
    where: dict[str, list[int]] = {}
    for member, at in sorted(addresses):
        where.setdefault(member, []).append(at)
    return {"bits": bits, "addresses": where}


def meant(places: Places, pairs: Pairs, known: dict) -> Places:
    """The differences that remain: in a bit that the original sets, or at an address that stands for another object than elsewhere in the
    save. Two objects that change places everywhere are not seen."""
    left = set()
    ours, theirs = {}, {}
    for member, (one, two) in pairs.items():
        for start in known["addresses"].get(member, []):
            a, b = _word(one, start), _word(two, start)
            ours.setdefault(a, set()).add(b)
            theirs.setdefault(b, set()).add(a)
    for member, at in places:
        if member not in pairs:
            left.add((member, at))
            continue
        one, two = pairs[member]
        starts = known["addresses"].get(member, [])
        start = next((s for s in range(at - 3, at + 1) if s in starts), None)
        if start is not None:
            a, b = _word(one, start), _word(two, start)
            if all(HEAP[0] <= word < HEAP[1] for word in (a, b)) and len(ours[a]) == len(theirs[b]) == 1:
                continue
        if (one[at] ^ two[at]) & ~known["bits"].get(member, {}).get(str(at), 0):
            left.add((member, at))
    return left
